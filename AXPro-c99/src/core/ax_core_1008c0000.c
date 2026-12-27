/* helpers around 0x1008c0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1008ce648(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008ce648 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1008ce688 */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x1008ce690 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39c38, 0x0));  /* table 101c39c38, 64 entries */  /* 0x1008ce774 */
    return 0;  /* 0x1008ce774 */
    /* 0x1008ce7b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39c58, 0x1));  /* table 101c39c58, 64 entries */  /* 0x1008ce7e4 */
    return 0;  /* 0x1008ce7e4 */
    return (uint64_t)0;  /* 0x1008ce7fc */
    t2 = (uint64_t)__Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x1008ce80c */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x8);  /* 0x1008ce81c */
    /* 0x1008ce848: umull x8, w8, w9 */
    t3 = (uint64_t)__Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x1008ce878 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x8);  /* 0x1008ce888 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((((((0x3fda3cde / 0xc65939e9) + 0x13968851) >> 0x3e) * 0xf6a2967e) < 0x7c67760 ? 1 : 0)));  /* 0x1008ce894 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x1008ce89c */
    return 0;  /* 0x1008ce89c */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x1008ce8a4 */
    t5 = (0x7fe61a40 & ~ (((((0x3fda3cde / 0xc65939e9) + 0x13968851) >> 0x3e) * 0xf6a2967e) < 0x7c67760 ? 1 : 0)) | ((((((0x3fda3cde / 0xc65939e9) + 0x13968851) >> 0x3e) * 0xf6a2967e) < 0x7c67760 ? 1 : 0) & ~ 0x7fe61a40);  /* 0x1008ce8dc */
    t6 = (0xddd3d5a2 ^ t5) | ~ (0xa235cfe2 | ~ (((((0x3fda3cde / 0xc65939e9) + 0x13968851) >> 0x3e) * 0xf6a2967e) < 0x7c67760 ? 1 : 0));  /* 0x1008ce8e8 */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x1008ce900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + ((t6 == 0x8706c99 ? 1 : 0))));  /* runtime-computed target */  /* 0x1008ce914 */
    return 0;  /* 0x1008ce914 */
}

uint64_t sub_1008ce918(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008ce918 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x1008ce970: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39c78, 0x0));  /* table 101c39c78, 64 entries */  /* 0x1008cea34 */
    return 0;  /* 0x1008cea34 */
L_1008cea38:;
    return (uint64_t)a0;  /* 0x1008cea4c */
L_1008cea50:;
    /* decoy store removed: slot never read */
L_1008ceab0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (0x1)));  /* runtime-computed target */  /* 0x1008ceae0 */
    return 0;  /* 0x1008ceae0 */
L_1008ceae4:;
    __Block_object_dispose(*(uint64_t *)(a0 + 0x40), 0x8, a2);  /* 0x1008ceaec */
L_1008ceaf0:;
    __Block_object_dispose(*(uint64_t *)(a0 + 0x40), 0x8, a2);  /* 0x1008ceb50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39c88, 0x1));  /* table 101c39c88, 64 entries */  /* 0x1008ceb64 */
    return 0;  /* 0x1008ceb64 */
L_1008ceb68:;
    /* 0x1008cebac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xf9d8c592 / 0x1591bbad) + 0x119219e42) >> 0x3d) == 0x640a3807)) {
        goto L_1008cebf8;  /* 0x1008cebd4 */
    }
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x1008cebdc */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x1008cebe4 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x1008cebec */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008cebf4 */
L_1008cebf8:;
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x1008cec64 */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x1008cec6c */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x1008cec74 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008cec7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x0)));  /* runtime-computed target */  /* 0x1008cec90 */
    return 0;  /* 0x1008cec90 */
}

uint64_t sub_1008cec94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1008cec94 */
{
    uint64_t r_ba4 = 0;  /* reconstructed temporary */
    uint64_t r_e18 = 0;  /* reconstructed temporary */
    uint64_t r_d44 = 0;  /* reconstructed temporary */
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
    uint64_t v8_818 = 0;  /* reconstructed temporary */
    uint64_t v8_8c4 = 0;  /* reconstructed temporary */
    uint64_t v8_b68 = 0;  /* reconstructed temporary */
    uint64_t v9_838 = 0;  /* reconstructed temporary */
    uint64_t v10_814 = 0;  /* reconstructed temporary */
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
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1380];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39cd8, 0x0));  /* table 101c39cd8, 64 entries */  /* 0x1008d046c */
    return 0;  /* 0x1008d046c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) == 0x0)) goto L_1008d1834;  /* 0x1008d0490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a6e8, 0x1));  /* table 101c3a6e8, 64 entries */  /* 0x1008d04f8 */
    return 0;  /* 0x1008d04f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a6f8, 0x0));  /* table 101c3a6f8, 64 entries */  /* 0x1008d056c */
    return 0;  /* 0x1008d056c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d6494);  /* runtime-computed target */  /* 0x1008d0594 */
    return 0;  /* 0x1008d0594 */
    goto L_1008d061c;  /* 0x1008d0598 */
L_1008d059c:;
    /* decoy store removed: slot never read */
    /* 0x1008d05d0: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a748, 0x0));  /* table 101c3a748, 64 entries */  /* 0x1008d0618 */
    return 0;  /* 0x1008d0618 */
L_1008d061c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a758, 0x0));  /* table 101c3a758, 64 entries */  /* 0x1008d0694 */
    return 0;  /* 0x1008d0694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a768, 0x1));  /* table 101c3a768, 64 entries */  /* 0x1008d0748 */
    return 0;  /* 0x1008d0748 */
    /* decoy store removed: slot never read */
    if (((w22 - 0x97d41829) + ((w22 + 0xd1c3335e) + 0xe7eb0631) > 0xd444da16)) goto L_1008d074c;  /* 0x1008d07ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10))) == 0x101c3abd8)) goto L_1008d08e4;  /* 0x1008d07cc */
    v10_814 = 0x66aeac11 & ~ ((0x6fbaef32 / 0x979c2d39) + 0x41f90c2f) + (0xb3e4a7db & ~ ((0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db) - 0xb3e4a7db);  /* 0x1008d0814 */
    v8_818 = ((0x6fbaef32 / 0x979c2d39) + 0x41f90c2f) + (0xb3e4a7db & ~ ((0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db) - 0xb3e4a7db) & ~ 0x66aeac11;  /* 0x1008d0818 */
    v9_838 = ((0x6fbaef32 / 0x979c2d39) + 0x41f90c2f) + (0xb3e4a7db & ~ ((0x6fbaef32 / 0x979c2d39) ^ 0xb3e4a7db) - 0xb3e4a7db) | ~ 0x16b92eaa;  /* 0x1008d0838 */
    /* decoy store removed: slot never read */
    v8_8c4 = ((w20 & ~ 0xf1058ba91a595cb8) | (0xf1058ba91a595cb8 & ~ w20) ^ (w20 & ~ 0x102ea6e7) | (0x102ea6e7 & ~ w20) == 0x46595160 ? 1 : 0);  /* 0x1008d08c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a7a8, v8_8c4));  /* table 101c3a7a8, 64 entries */  /* 0x1008d08d8 */
    return 0;  /* 0x1008d08d8 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), a1, a2);  /* 0x1008d08e0 */
    /* 0x1008d091c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a7b8, 0x0));  /* table 101c3a7b8, 64 entries */  /* 0x1008d0944 */
    return 0;  /* 0x1008d0944 */
L_1008d0948:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a7c8, 0x1));  /* table 101c3a7c8, 64 entries */  /* 0x1008d09b0 */
    return 0;  /* 0x1008d09b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a7d8, 0x0));  /* table 101c3a7d8, 64 entries */  /* 0x1008d0a54 */
    return 0;  /* 0x1008d0a54 */
    goto L_1008d0948;  /* 0x1008d0a58 */
L_1008d0a5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a7e8, 0x0));  /* table 101c3a7e8, 64 entries */  /* 0x1008d0ab8 */
    return 0;  /* 0x1008d0ab8 */
    /* decoy store removed: slot never read */
    v8_b68 = (0x1f78a267db3572f8 | w28) * (0x1f78a267db3572f8 & w28) + (0x1f78a267db3572f8 & ~ w28) * (w28 & ~ 0x1f78a267db3572f8) | 0xc8807c69;  /* 0x1008d0b68 */
    /* decoy store removed: slot never read */
    if (((v8_b68 + w24) - (w24 & v8_b68) == 0xb2b8184)) goto L_1008d0b1c;  /* 0x1008d0b98 */
    r_ba4 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), "objectForKeyedSubscript:", 1, *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x8)) + (0)));  /* 0x1008d0ba4 */
    uint64_t t_bac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ba4);  /* 0x1008d0bac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a828, 0x1));  /* table 101c3a828, 64 entries */  /* 0x1008d0c64 */
    return 0;  /* 0x1008d0c64 */
    /* 0x1008d0c8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a838, 0x1));  /* table 101c3a838, 64 entries */  /* 0x1008d0cc8 */
    return 0;  /* 0x1008d0cc8 */
    goto L_1008d0a5c;  /* 0x1008d0ccc */
L_1008d0cd0:;
    /* 0x1008d0d0c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a848, 0x1));  /* table 101c3a848, 64 entries */  /* 0x1008d0d3c */
    return 0;  /* 0x1008d0d3c */
    r_d44 = objc_msgSend(0x4008000000000212, *(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x1008d0d44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x872703c6 + a0) ^ 0x74c0924f) - 0xcca44cd2) + 0xfa31f174) > 0xea626b79)) goto L_1008d0db8;  /* 0x1008d0e10 */
    r_e18 = objc_msgSend(r_d44, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1008d0e18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a888, 0x0));  /* table 101c3a888, 64 entries */  /* 0x1008d0ef8 */
    return 0;  /* 0x1008d0ef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a898, r_e18));  /* table 101c3a898, 64 entries */  /* 0x1008d0f0c */
    return 0;  /* 0x1008d0f0c */
    uint64_t t_f14 = sub_1008cec94(t_bac, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), r_d44, a3, a4, a5);  /* 0x1008d0f14 */
    _objc_retainAutoreleasedReturnValue(t_f14);  /* 0x1008d0f1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a8a8, 0x0));  /* table 101c3a8a8, 64 entries */  /* 0x1008d0f7c */
    return 0;  /* 0x1008d0f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a8b8, 0x1));  /* table 101c3a8b8, 64 entries */  /* 0x1008d0ff4 */
    return 0;  /* 0x1008d0ff4 */
    /* decoy store removed: slot never read */
    t1 = w23 & ~ (((0x251666f0 / 0x7155ae21) ^ 0xb057d74e) | ~ 0xc98b582f) | ~ (((0x251666f0 / 0x7155ae21) ^ 0x4fa828b1) | 0xc98b582f);  /* 0x1008d108c */
    t2 = (((0x251666f0 / 0x7155ae21) ^ 0xb057d74e) | ~ 0xc98b582f) | ~ (((0x251666f0 / 0x7155ae21) ^ 0x4fa828b1) | 0xc98b582f) & ~ w23;  /* 0x1008d1090 */
    t3 = (((0x251666f0 / 0x7155ae21) ^ 0xb057d74e) | ~ 0xc98b582f) | ~ (((0x251666f0 / 0x7155ae21) ^ 0x4fa828b1) | 0xc98b582f) & w23;  /* 0x1008d1098 */
    t4 = (((0x251666f0 / 0x7155ae21) ^ 0xb057d74e) | ~ 0xc98b582f) | ~ (((0x251666f0 / 0x7155ae21) ^ 0x4fa828b1) | 0xc98b582f) | w23;  /* 0x1008d109c */
    /* decoy store removed: slot never read */
    if (((t4 * t3 + (t2 * t1)) != 0x3c36147d)) goto L_1008d10c8;  /* 0x1008d10c4 */
    goto L_1008d1050;  /* 0x1008d10c4 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1008d10e4;  /* 0x1008d10e0 */
    goto L_1008d1670;  /* 0x1008d10e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aab8, 0x1));  /* table 101c3aab8, 64 entries */  /* 0x1008d114c */
    return 0;  /* 0x1008d114c */
    _objc_release(x23);  /* 0x1008d1154 */
    _objc_release(x23);  /* 0x1008d11b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aac8, 0x0));  /* table 101c3aac8, 64 entries */  /* 0x1008d11c4 */
    return 0;  /* 0x1008d11c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aad8, 0x0));  /* table 101c3aad8, 64 entries */  /* 0x1008d1228 */
    return 0;  /* 0x1008d1228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aae8, 0x1));  /* table 101c3aae8, 64 entries */  /* 0x1008d1284 */
    return 0;  /* 0x1008d1284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aae8, 0x1));  /* table 101c3aae8, 64 entries */  /* 0x1008d12e0 */
    return 0;  /* 0x1008d12e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1008d1394: umull x9, w8, w9 */
    t5 = (((w21 & ~ 0x5d855ace) | (0x5d855ace & ~ w21) ^ (w21 & ~ 0xb0a702f6) | (0xb0a702f6 & ~ w21) | 0x1f4d9df2) + 0xa1d7a1a5) - 0x0;  /* 0x1008d139c */
    /* decoy store removed: slot never read */
    if ((0xf329d4a4 < (t5 + 0x0))) goto L_1008d1350;  /* 0x1008d13c4 */
    /* decoy store removed: slot never read */
    if ((0x1 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x40)))) goto L_1008d13ec;  /* 0x1008d13e8 */
    goto L_1008d0698;  /* 0x1008d13e8 */
    /* 0x1008d1424: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x281f0f45 / 0x91b9105d) | 0xe522f284) != 0x5ad6df71)) goto L_1008d1498;  /* 0x1008d1494 */
    goto L_1008d1454;  /* 0x1008d1494 */
    t6 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x60), *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x1008d14ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = t6;  /* 0x1008d14b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ab48, 0x0));  /* table 101c3ab48, 64 entries */  /* 0x1008d151c */
    return 0;  /* 0x1008d151c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ab58, 0x0));  /* table 101c3ab58, 64 entries */  /* 0x1008d1588 */
    return 0;  /* 0x1008d1588 */
    /* 0x1008d15d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008d1610: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ab78, 0x1));  /* table 101c3ab78, 64 entries */  /* 0x1008d1648 */
    return 0;  /* 0x1008d1648 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101c3ab78, 0x1)) == 0x0)) goto L_1008d1834;  /* 0x1008d166c */
    goto L_1008d059c;  /* 0x1008d166c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ab98, 0x0));  /* table 101c3ab98, 64 entries */  /* 0x1008d16e8 */
    return 0;  /* 0x1008d16e8 */
    _objc_release(x22);  /* 0x1008d16f0 */
    /* 0x1008d1710: umull x8, w8, w9 */
    t7 = ((((0x1bf027fe / 0x41ba95e0) >> 0x37) + 0xe28be861) & ~ 0xbce8be75) - (0xbce8be75 & ~ (((0x1bf027fe / 0x41ba95e0) >> 0x37) + 0xe28be861));  /* 0x1008d172c */
    _objc_release(x22);  /* 0x1008d1744 */
    /* decoy store removed: slot never read */
    if ((t7 < 0xff836e27)) goto L_1008d175c;  /* 0x1008d1758 */
    goto L_1008d16f4;  /* 0x1008d1758 */
    /* 0x1008d17a4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3abc8, 0x0));  /* table 101c3abc8, 64 entries */  /* 0x1008d1830 */
    return 0;  /* 0x1008d1830 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d66e8);  /* runtime-computed target */  /* 0x1008d186c */
    return 0;  /* 0x1008d186c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aa48, 0x0));  /* table 101c3aa48, 64 entries */  /* 0x1008d18c4 */
    return 0;  /* 0x1008d18c4 */
    /* decoy store removed: slot never read */
    /* 0x1008d1958: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aaa8, 0x0));  /* table 101c3aaa8, 64 entries */  /* 0x1008d1978 */
    return 0;  /* 0x1008d1978 */
    goto L_1008d1ad4;  /* 0x1008d197c */
L_1008d1980:;
    /* decoy store removed: slot never read */
    /* 0x1008d19d4: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aa28, 0x0));  /* table 101c3aa28, 64 entries */  /* 0x1008d1a00 */
    return 0;  /* 0x1008d1a00 */
    t8 = ((((0x4c7e414a / 0x5c902ac0) ^ 0x180c620) & 0x1a1cf29) | ~ 0x304bd6bc) * ((((0x4c7e414a / 0x5c902ac0) ^ 0x180c620) & 0x1a1cf29) & ~ 0x304bd6bc);  /* 0x1008d1a50 */
    t9 = ((((0x4c7e414a / 0x5c902ac0) ^ 0x180c620) & 0x1a1cf29) | 0x304bd6bc) * ((((0x4c7e414a / 0x5c902ac0) ^ 0x180c620) & 0x1a1cf29) & 0x304bd6bc) + t8;  /* 0x1008d1a5c */
    /* decoy store removed: slot never read */
    t10 = (((0x8eac95c2 / 0x36a1582d) + 0x134f2476) | 0x53e6ed27) & ~ (((0x8eac95c2 / 0x36a1582d) + 0x134f2476) & 0x53e6ed27) * 0x48576255;  /* 0x1008d1ab0 */
    /* decoy store removed: slot never read */
    if ((t10 < 0x7dfc5beb)) goto L_1008d1a94;  /* 0x1008d1acc */
    goto L_1008d40c4;  /* 0x1008d1acc */
L_1008d1ad4:;
    /* 0x1008d1af8: umull x8, w8, w9 */
    /* 0x1008d1b18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((((0xf00e4109 / 0xba618f) >> 0x3f) + 0x833a74b3) >> 0x1) >> 0x3b) < 0x95ade6e5)) goto L_1008d6948;  /* 0x1008d1b44 */
    goto L_1008d6940;  /* 0x1008d1b44 */
    /* 0x1008d1b70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a038, 0x1));  /* table 101c3a038, 64 entries */  /* 0x1008d1ba4 */
    return 0;  /* 0x1008d1ba4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = ax_selector("objectForKeyedSubscript:");  /* 0x1008d1c24 */
    ax_indirect_jump(ax_dispatch(0x101c3a048, 0x1));  /* table 101c3a048, 64 entries */  /* 0x1008d1c2c */
    return 0;  /* 0x1008d1c2c */
    /* ldr x8, [x28 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x30)))) goto L_1008d1d1c;  /* 0x1008d1c54 */
    /* decoy store removed: slot never read */
    /* 0x1008d1ce8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a078, 0x0));  /* table 101c3a078, 64 entries */  /* 0x1008d1d10 */
    return 0;  /* 0x1008d1d10 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint64_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x1008d1d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a088, 0x1));  /* table 101c3a088, 64 entries */  /* 0x1008d1d7c */
    return 0;  /* 0x1008d1d7c */
    t11 = 0xecbda728 & ~ ((w24 & ~ (0x8cba0019 / 0x43655647)) | ((0x8cba0019 / 0x43655647) & ~ w24) ^ (w24 & ~ 0) | (0 & ~ w24) & 0x98290710);  /* 0x1008d1dbc */
    t12 = ((w24 & ~ (0x8cba0019 / 0x43655647)) | ((0x8cba0019 / 0x43655647) & ~ w24) ^ (w24 & ~ 0) | (0 & ~ w24) & 0x98290710) & ~ 0xecbda728;  /* 0x1008d1dc0 */
    /* ldr x8, [x28 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((t12 - t11) != 0x38ab6e46)) goto L_1008d1df0;  /* 0x1008d1dec */
    goto L_1008d1d80;  /* 0x1008d1dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a0a8, 0x1));  /* table 101c3a0a8, 64 entries */  /* 0x1008d1e64 */
    return 0;  /* 0x1008d1e64 */
    /* 0x1008d1ea0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a0b8, 0x1));  /* table 101c3a0b8, 64 entries */  /* 0x1008d1ed8 */
    return 0;  /* 0x1008d1ed8 */
    /* decoy store removed: slot never read */
    /* 0x1008d1f7c: umull x8, w8, w9 */
    /* 0x1008d1f98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a0d8, 0x0));  /* table 101c3a0d8, 64 entries */  /* 0x1008d1fc0 */
    return 0;  /* 0x1008d1fc0 */
    t13 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), "objectForKeyedSubscript:", 1, *(uint64_t *)((x0) + (0)));  /* 0x1008d1fcc */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1008d1fd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = ((0x8c25a0dde53d7f97 | a0) * (0x8c25a0dde53d7f97 & a0) + (0x8c25a0dde53d7f97 & ~ a0) * (a0 & ~ 0x8c25a0dde53d7f97) != 0x57b43c13 ? 1 : 0);  /* 0x1008d20b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a0f8, t15));  /* table 101c3a0f8, 64 entries */  /* 0x1008d20cc */
    return 0;  /* 0x1008d20cc */
    t16 = ((((0xeb92c422 / 0x9908b25e) & 0xf0d772eb) ^ 0x246fb370) | ~ 0x7b91f5d4) * ((((0xeb92c422 / 0x9908b25e) & 0xf0d772eb) ^ 0x246fb370) & ~ 0x7b91f5d4);  /* 0x1008d2110 */
    t17 = ((((0xeb92c422 / 0x9908b25e) & 0xf0d772eb) ^ 0x246fb370) | 0x7b91f5d4) * ((((0xeb92c422 / 0x9908b25e) & 0xf0d772eb) ^ 0x246fb370) & 0x7b91f5d4) + t16;  /* 0x1008d211c */
    /* decoy store removed: slot never read */
    if ((t17 != 0xaa48c62f)) goto L_1008d2144;  /* 0x1008d2140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a118, 0x0));  /* table 101c3a118, 64 entries */  /* 0x1008d21e0 */
    return 0;  /* 0x1008d21e0 */
    /* decoy store removed: slot never read */
    /* 0x1008d2270: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a138, 0x0));  /* table 101c3a138, 64 entries */  /* 0x1008d2298 */
    return 0;  /* 0x1008d2298 */
    t18 = objc_msgSend(0x400800000000021e, *(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x1008d22a0 */
    /* 0x1008d22e0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a158, 0x0));  /* table 101c3a158, 64 entries */  /* 0x1008d2340 */
    return 0;  /* 0x1008d2340 */
    t19 = objc_msgSend(t14, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1008d234c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1008d2360 */
    ax_indirect_jump(ax_dispatch(0x101c3a168, t19));  /* table 101c3a168, 64 entries */  /* 0x1008d2368 */
    return 0;  /* 0x1008d2368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a178, 0x0));  /* table 101c3a178, 64 entries */  /* 0x1008d23f0 */
    return 0;  /* 0x1008d23f0 */
    /* decoy store removed: slot never read */
    if (((((0x9b7974d7 / 0x4af33497) * 0x6f4133b9) | 0xe037b924) == 0xc17f2a79)) goto L_1008d23f4;  /* 0x1008d2448 */
    t20 = objc_msgSend(0x4008000000000213, *(uint64_t *)(((uint64_t)ax_frame) + 0x68));  /* 0x1008d2450 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a1a8, 0x0));  /* table 101c3a1a8, 64 entries */  /* 0x1008d24f0 */
    return 0;  /* 0x1008d24f0 */
    t21 = objc_msgSend(t14, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1008d24fc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1008d2510 */
    ax_indirect_jump(ax_dispatch(0x101c3a1b8, t21));  /* table 101c3a1b8, 64 entries */  /* 0x1008d2518 */
    return 0;  /* 0x1008d2518 */
    /* 0x1008d254c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a1d8, 0x1));  /* table 101c3a1d8, 64 entries */  /* 0x1008d25d0 */
    return 0;  /* 0x1008d25d0 */
    t22 = sub_10062cba4(t14, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), t20, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x10, a5);  /* 0x1008d25d8 */
    _objc_retainAutoreleasedReturnValue(t22);  /* 0x1008d25e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a1f8, 0x0));  /* table 101c3a1f8, 64 entries */  /* 0x1008d26a8 */
    return 0;  /* 0x1008d26a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a218, 0x0));  /* table 101c3a218, 64 entries */  /* 0x1008d2774 */
    return 0;  /* 0x1008d2774 */
    t23 = ax_msg(0, "length", 1, t20);  /* 0x1008d2780 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t23;  /* 0x1008d2784 */
    /* 0x1008d27ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a228, 0x1));  /* table 101c3a228, 64 entries */  /* 0x1008d2808 */
    return 0;  /* 0x1008d2808 */
    _objc_release(0);  /* 0x1008d2810 */
    /* 0x1008d2848: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1008d2864 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a238, 0x1));  /* table 101c3a238, 64 entries */  /* 0x1008d2878 */
    return 0;  /* 0x1008d2878 */
    /* 0x1008d28b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008d2914: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a258, 0x1));  /* table 101c3a258, 64 entries */  /* 0x1008d2944 */
    return 0;  /* 0x1008d2944 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1008d2964 */
    if ((t23 == 0x0)) goto L_1008d2980;  /* 0x1008d297c */
    goto L_1008d1834;  /* 0x1008d297c */
    /* 0x1008d29b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a3f8, 0x1));  /* table 101c3a3f8, 64 entries */  /* 0x1008d2a00 */
    return 0;  /* 0x1008d2a00 */
L_1008d2a04:;
    _objc_release(0xc28a2a5);  /* 0x1008d2a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a408, 0x1));  /* table 101c3a408, 64 entries */  /* 0x1008d2a64 */
    return 0;  /* 0x1008d2a64 */
    _objc_release(0xc28a2a5);  /* 0x1008d2a6c */
    goto L_1008d2a04;  /* 0x1008d2a70 */
L_1008d2a74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a418, 0x1));  /* table 101c3a418, 64 entries */  /* 0x1008d2ae4 */
    return 0;  /* 0x1008d2ae4 */
    t24 = ((((0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c) & ~ 0x2b0f587a) << 0x1) - (((0x21fb39d6 / 0x725c06aa) ^ 0xedd1837c) ^ 0x2b0f587a);  /* 0x1008d2b14 */
    /* decoy store removed: slot never read */
    if (((0x96fb7548 & ~ t24) | ~ (0x96fb7548 | ~ t24) > 0x91d30b9)) goto L_1008d2b48;  /* 0x1008d2b44 */
    goto L_1008d2ae8;  /* 0x1008d2b44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a438, 0x0));  /* table 101c3a438, 64 entries */  /* 0x1008d2b74 */
    return 0;  /* 0x1008d2b74 */
    /* 0x1008d2b94: umull x9, w8, w9 */
    /* 0x1008d2bac: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xf32ff86c / 0xd8be5c9) * 0x62529d5c + 0xc203f5b4) | 0xfc5110b) == 0xc77e96b4)) goto L_1008d2bc4;  /* 0x1008d2c18 */
    t25 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x1008d2c30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a468, 0x1));  /* table 101c3a468, 64 entries */  /* 0x1008d2ca0 */
    return 0;  /* 0x1008d2ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a478, 0x1));  /* table 101c3a478, 64 entries */  /* 0x1008d2d00 */
    return 0;  /* 0x1008d2d00 */
    /* 0x1008d2d40: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d2d74);  /* runtime-computed target */  /* 0x1008d2d70 */
    return 0;  /* 0x1008d2d70 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_1008d4afc;  /* 0x1008d2d90 */
    goto L_1008d1b48;  /* 0x1008d2d90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a348, 0x1));  /* table 101c3a348, 64 entries */  /* 0x1008d2dfc */
    return 0;  /* 0x1008d2dfc */
    goto L_1008d5978;  /* 0x1008d2e04 */
L_1008d2e08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d6880);  /* runtime-computed target */  /* 0x1008d2e2c */
    return 0;  /* 0x1008d2e2c */
    t26 = (((0x7a5f7e03 / 0x5ea29296) ^ 0x88200830) & 0x982bfb39) | (((0x7a5f7e03 / 0x5ea29296) ^ 0x64400404) & ~ 0x982bfb39) + 0xf690ff98;  /* 0x1008d2e84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a388, 0x1));  /* table 101c3a388, 64 entries */  /* 0x1008d2eec */
    return 0;  /* 0x1008d2eec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a3a8, 0x1));  /* table 101c3a3a8, 64 entries */  /* 0x1008d2fd8 */
    return 0;  /* 0x1008d2fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a8f8, 0x0));  /* table 101c3a8f8, 64 entries */  /* 0x1008d3050 */
    return 0;  /* 0x1008d3050 */
L_1008d3054:;
    t27 = (((((*(uint32_t *)((ax_dispatch(0x101c3a8f8, 0x0)) + 0x54c)) + 0x8d7c30) * 0x7192dfd3 + 0x10f080bf) * 0x5f666b8) < 0x8a7e933a ? 1 : 0);  /* 0x1008d308c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39ed8, t27));  /* table 101c39ed8, 64 entries */  /* 0x1008d30a0 */
    return 0;  /* 0x1008d30a0 */
    t28 = sub_1001b04a0(0x3a6993f6, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d30b4 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x1008d30bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d64f8);  /* runtime-computed target */  /* 0x1008d30e0 */
    return 0;  /* 0x1008d30e0 */
    t30 = (0x587df5ac & ~ ((0xd49a06fa / 0x82bb8c4d) * 0xcf10be84)) | (((0xd49a06fa / 0x82bb8c4d) * 0xcf10be84) & ~ 0x587df5ac) & 0xb809d728;  /* 0x1008d313c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a2e8, 0x0));  /* table 101c3a2e8, 64 entries */  /* 0x1008d31b4 */
    return 0;  /* 0x1008d31b4 */
    goto L_1008d52b4;  /* 0x1008d31b8 */
L_1008d31bc:;
    t31 = (((0xd293b6d6 & ~ (0x9e186378 / 0x45bf472)) | ((0x9e186378 / 0x45bf472) & ~ 0xd293b6d6) ^ 0x6e7c4af) & ~ 0x8428961c) << 0x1;  /* 0x1008d3208 */
    t32 = t31 - (((0xd293b6d6 & ~ (0x9e186378 / 0x45bf472)) | ((0x9e186378 / 0x45bf472) & ~ 0xd293b6d6) ^ 0x6e7c4af) ^ 0x8428961c);  /* 0x1008d320c */
    /* decoy store removed: slot never read */
L_1008d3228:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d3b14);  /* runtime-computed target */  /* 0x1008d3238 */
    return 0;  /* 0x1008d3238 */
L_1008d323c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0x101a27000;  /* 0x1008d323c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0x101a27000;  /* 0x1008d3240 */
    /* 0x1008d3274: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d18, 0x1));  /* table 101c39d18, 64 entries */  /* 0x1008d32b8 */
    return 0;  /* 0x1008d32b8 */
L_1008d32bc:;
    _objc_retain(t29);  /* 0x1008d32c8 */
L_1008d32cc:;
    t33 = (uint64_t)_objc_retain(t29);  /* 0x1008d331c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d28, 0x1));  /* table 101c39d28, 64 entries */  /* 0x1008d3338 */
    return 0;  /* 0x1008d3338 */
L_1008d333c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = ax_selector("class");  /* 0x1008d3348 */
    t34 = ax_msg(0x4008000000000212, "class", 1, 0xc28a2a5);  /* 0x1008d334c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = ax_selector("isKindOfClass:");  /* 0x1008d335c */
    /* decoy store removed: slot never read */
L_1008d33ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d48, 0x1));  /* table 101c39d48, 64 entries */  /* 0x1008d341c */
    return 0;  /* 0x1008d341c */
L_1008d3420:;
    ax_msg(t29, "isKindOfClass:", 1, t34);  /* 0x1008d3428 */
    /* 0x1008d3470: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1008d34ac:;
    /* 0x1008d34b8: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d68, 0x1));  /* table 101c39d68, 64 entries */  /* 0x1008d34e8 */
    return 0;  /* 0x1008d34e8 */
L_1008d34ec:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d78, 0));  /* table 101c39d78, 64 entries */  /* 0x1008d3500 */
    return 0;  /* 0x1008d3500 */
L_1008d3504:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39da8, 0x0));  /* table 101c39da8, 64 entries */  /* 0x1008d3594 */
    return 0;  /* 0x1008d3594 */
L_1008d3598:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d35d0);  /* runtime-computed target */  /* 0x1008d35b0 */
    return 0;  /* 0x1008d35b0 */
L_1008d35b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d35d0);  /* runtime-computed target */  /* 0x1008d35cc */
    return 0;  /* 0x1008d35cc */
L_1008d35d0:;
    /* decoy store removed: slot never read */
L_1008d3658:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39dd8, 0x1));  /* table 101c39dd8, 64 entries */  /* 0x1008d369c */
    return 0;  /* 0x1008d369c */
L_1008d36a0:;
    t35 = sub_1001b04a0(0x1018dfb0e, 0x81, t34, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d36a8 */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x1008d36b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x50cfd306 / 0x3d1d4408) * 0x46026216 + 0x22509b49) | 0x19b029e3) == 0x4efd0ded)) {
        goto L_1008d3718;  /* 0x1008d3710 */
    }
L_1008d3718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39df8, 0x0));  /* table 101c39df8, 64 entries */  /* 0x1008d3774 */
    return 0;  /* 0x1008d3774 */
L_1008d3778:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e08, 0x0));  /* table 101c39e08, 64 entries */  /* 0x1008d37d4 */
    return 0;  /* 0x1008d37d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xee5e11f0 / 0x1f11f0c2) | 0xa0524000) & 0xa8f2e508) != 0xd11d1a2b)) goto L_1008d3b14;  /* 0x1008d38bc */
    goto L_1008d3890;  /* 0x1008d38bc */
    _objc_release(t29);  /* 0x1008d38c4 */
    _objc_release(t29);  /* 0x1008d390c */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101c3aa08, (((t36 - 0x876dbf0e1b5c3522) + 0x1018dda70) - (((sp - 0x1) - 0x30) - 0x30) < 0x48ccab94 ? 1 : 0));  /* 0x1008d3918 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x1008d3920 */
    return 0;  /* 0x1008d3920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a318, 0x0));  /* table 101c3a318, 64 entries */  /* 0x1008d3978 */
    return 0;  /* 0x1008d3978 */
    /* 0x1008d399c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a988, 0x0));  /* table 101c3a988, 64 entries */  /* 0x1008d3a10 */
    return 0;  /* 0x1008d3a10 */
    _objc_release(0);  /* 0x1008d3a18 */
L_1008d3a20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ac38, 0x0));  /* table 101c3ac38, 64 entries */  /* 0x1008d3a90 */
    return 0;  /* 0x1008d3a90 */
L_1008d3a94:;
    _objc_release(t29);  /* 0x1008d3a98 */
L_1008d3a9c:;
    t38 = (((0x67fd548c / 0xd7f90a71) & 0x9bf90a48) | 0x7c8bb162) * (((0x67fd548c / 0xd7f90a71) & 0x9bf90a48) & 0x7c8bb162) + (((0x67fd548c / 0xd7f90a71) & 0x9bf90a48) | ~ 0x7c8bb162) * (((0x67fd548c / 0xd7f90a71) & 0x9bf90a48) & ~ 0x7c8bb162);  /* 0x1008d3ad4 */
    /* 0x1008d3ae0: umull x8, w8, w9 */
    _objc_release(t29);  /* 0x1008d3afc */
    /* decoy store removed: slot never read */
    if (((t38 >> 0x3d) == 0xfb6889c)) goto L_1008d3a9c;  /* 0x1008d3b10 */
L_1008d3b14:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x1008d3b18 */
    __Unwind_Resume(0, 0x81, t34);  /* 0x1008d3b20 */
    t39 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x1008d3b30 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x1008d3b38 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t40;  /* 0x1008d3b3c */
    /* 0x1008d3b7c: umull x8, w8, w9 */
    t41 = (0xc76485f & ~ (((0x35bd5b3f / 0xe450450c) >> 0x3f) * 0x6467c5d4)) | ((((0x35bd5b3f / 0xe450450c) >> 0x3f) * 0x6467c5d4) & ~ 0xc76485f);  /* 0x1008d3ba4 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101c3a678, ((t41 ^ 0xf76b947f) | ~ ((((0x35bd5b3f / 0xe450450c) >> 0x3f) * 0x6467c5d4) | ~ 0xfb1ddc20) > 0x26cf7c1d ? 1 : 0));  /* 0x1008d3bdc */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x1008d3be4 */
    return 0;  /* 0x1008d3be4 */
    t43 = (((0x2613cd65 / 0xb045c2c9) | ~ 0xe3908ce8) & ((0x2613cd65 / 0xb045c2c9) | 0xe3908ce8) & 0x3a0c47f0) + (((0x2613cd65 / 0xb045c2c9) | ~ 0xe3908ce8) & ((0x2613cd65 / 0xb045c2c9) | 0xe3908ce8) | 0x3a0c47f0);  /* 0x1008d3c30 */
    /* decoy store removed: slot never read */
    if (((t43 + (t43 ^ 0x23f6dca6)) - (t43 & ~ 0x23f6dca6) == 0x36953d5f)) goto L_1008d3c70;  /* 0x1008d3c6c */
    goto L_1008d3c78;  /* 0x1008d3c6c */
    _objc_release(0xe10c2c57);  /* 0x1008d3c74 */
    _objc_release(0xe10c2c57);  /* 0x1008d3cb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a9c8, 0x0));  /* table 101c3a9c8, 64 entries */  /* 0x1008d3cc4 */
    return 0;  /* 0x1008d3cc4 */
L_1008d3cc8:;
    t44 = (0x96211290 | (t43 & ~ 0x23f6dca6)) * (0x96211290 & (t43 & ~ 0x23f6dca6)) + (0x96211290 & ~ (t43 & ~ 0x23f6dca6)) * ((t43 & ~ 0x23f6dca6) & ~ 0x96211290);  /* 0x1008d3cf0 */
    /* 0x1008d3d08: umull x12, w11, w12 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101c39e18, (0x8928c032 < (((t44 + 0x6f479889) - (ax_dispatch(0x101c3a9c8, 0x0)) - 0x6f479889) - 0x0 + 0x0) ? 1 : 0));  /* 0x1008d3d30 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x1008d3d38 */
    return 0;  /* 0x1008d3d38 */
L_1008d3d3c:;
    /* decoy store removed: slot never read */
L_1008d3dd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e38, 0x1));  /* table 101c39e38, 64 entries */  /* 0x1008d3e20 */
    return 0;  /* 0x1008d3e20 */
L_1008d3e24:;
    t46 = sub_1001b04a0(0x60c7f12a, 0x81, 0x7c8bb162, 0x5, 0x10, a5);  /* 0x1008d3e2c */
    t47 = (uint64_t)_objc_retainAutoreleasedReturnValue(t46);  /* 0x1008d3e34 */
    /* 0x1008d3e7c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e48, 0x0));  /* table 101c39e48, 64 entries */  /* 0x1008d3ea4 */
    return 0;  /* 0x1008d3ea4 */
L_1008d3ea8:;
    /* 0x1008d3ec4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e58, 0x0));  /* table 101c39e58, 64 entries */  /* 0x1008d3efc */
    return 0;  /* 0x1008d3efc */
L_1008d3f00:;
    /* 0x1008d3f2c: umull x10, w10, w11 */
    /* 0x1008d3f48: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e68, 0x0));  /* table 101c39e68, 64 entries */  /* 0x1008d3f70 */
    return 0;  /* 0x1008d3f70 */
    /* 0x1008d3fbc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a2a8, 0x1));  /* table 101c3a2a8, 64 entries */  /* 0x1008d4048 */
    return 0;  /* 0x1008d4048 */
    goto L_1008d423c;  /* 0x1008d404c */
L_1008d4050:;
    _objc_release(0x60c7d00b);  /* 0x1008d4054 */
L_1008d4058:;
    /* 0x1008d4074: umull x8, w8, w9 */
    /* 0x1008d4090: umull x8, w8, w9 */
    _objc_release(0x60c7d00b);  /* 0x1008d40ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ac08, 0x1));  /* table 101c3ac08, 64 entries */  /* 0x1008d40c0 */
    return 0;  /* 0x1008d40c0 */
L_1008d40c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d4058);  /* runtime-computed target */  /* 0x1008d40dc */
    return 0;  /* 0x1008d40dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a9a8, 0x0));  /* table 101c3a9a8, 64 entries */  /* 0x1008d4180 */
    return 0;  /* 0x1008d4180 */
    /* 0x1008d41a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xdb09b721 / 0xeea0d7c5) >> 0x3b) * 0x2dba4585 + 0x877d8bcf) > 0x9713333e)) goto L_1008d41e0;  /* 0x1008d41dc */
    goto L_1008d41e8;  /* 0x1008d41dc */
    _objc_release(0xc28a2a5);  /* 0x1008d41e4 */
    _objc_release(0xc28a2a5);  /* 0x1008d41ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d4208);  /* runtime-computed target */  /* 0x1008d4204 */
    return 0;  /* 0x1008d4204 */
    _objc_release(t36);  /* 0x1008d420c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d38c8);  /* runtime-computed target */  /* 0x1008d4238 */
    return 0;  /* 0x1008d4238 */
L_1008d423c:;
    _objc_release(t36);  /* 0x1008d4240 */
    goto L_1008d3b14;  /* 0x1008d4244 */
L_1008d4248:;
    t48 = sub_1001b04a0(0x8008d9ad6665762b, 0x81, 0x7c8bb162, 0x5, 0x10, a5);  /* 0x1008d4254 */
    t49 = (uint64_t)_objc_retainAutoreleasedReturnValue(t48);  /* 0x1008d425c */
    /* 0x1008d42c8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a578, 0x1));  /* table 101c3a578, 64 entries */  /* 0x1008d42f0 */
    return 0;  /* 0x1008d42f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a968, 0x0));  /* table 101c3a968, 64 entries */  /* 0x1008d43c8 */
    return 0;  /* 0x1008d43c8 */
    _objc_release(0x48e07731);  /* 0x1008d43d0 */
    _objc_release(0x48e07731);  /* 0x1008d441c */
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101c3a688, ((((((t47 - 0x26bc8e565c48ff82) | 0x234a03e5) - t49) - 0x1bb86d42) + t49) < 0x5c7fe9df ? 1 : 0));  /* 0x1008d4428 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x1008d4430 */
    return 0;  /* 0x1008d4430 */
    _objc_release(0xc28a2a5);  /* 0x1008d4438 */
    _objc_release(t36);  /* 0x1008d4440 */
    /* 0x1008d4478: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a698, 0x0));  /* table 101c3a698, 64 entries */  /* 0x1008d44dc */
    return 0;  /* 0x1008d44dc */
    _objc_release(t49);  /* 0x1008d44e4 */
    _objc_release(0x1bb86d42);  /* 0x1008d44ec */
    _objc_release(t49);  /* 0x1008d4538 */
    _objc_release(0x1bb86d42);  /* 0x1008d4540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a6a8, 0x1));  /* table 101c3a6a8, 64 entries */  /* 0x1008d4554 */
    return 0;  /* 0x1008d4554 */
    t51 = objc_msgSend(0x48e07731, *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x1008d456c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = t51;  /* 0x1008d4570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a6b8, 0x0));  /* table 101c3a6b8, 64 entries */  /* 0x1008d45f4 */
    return 0;  /* 0x1008d45f4 */
    /* decoy store removed: slot never read */
    /* 0x1008d4650: umull x15, w15, w12 */
    t52 = ((((((((0xec964086 / 0x25523af) + 0xdba162e2) - 0xc8791c5e) - 0xdba162e2) >> 0x1) >> 0x3d) | 0x653ca6c8) > 0xf88b9111 ? 1 : 0);  /* 0x1008d4660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3aa68, t52));  /* table 101c3aa68, 64 entries */  /* 0x1008d4674 */
    return 0;  /* 0x1008d4674 */
    /* 0x1008d46b4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a668, 0x0));  /* table 101c3a668, 64 entries */  /* 0x1008d46e0 */
    return 0;  /* 0x1008d46e0 */
    _objc_release(0xcade4ccd);  /* 0x1008d46e8 */
    _objc_release(t51);  /* 0x1008d46f0 */
    _objc_release(t47);  /* 0x1008d46f8 */
    _objc_release(0x48e07731);  /* 0x1008d4700 */
    /* 0x1008d4704: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc28a2a5 + 0x20) = q0;  /* 0x1008d4708 */
    *(uint64_t *)(0xc28a2a5 + 0x28) = q0;  /* 0x1008d4708 */
    *(uint64_t *)(0xc28a2a5) = q0;  /* 0x1008d470c */
    *(uint64_t *)(0xc28a2a5 + 0x8) = q0;  /* 0x1008d470c */
    t53 = (((0x1bb86d42 & ~ (0xb428832 / 0xe7dc2f45)) | ((0xb428832 / 0xe7dc2f45) & ~ 0x1bb86d42) & 0xb6bdf700) & t49) + (((0x1bb86d42 & ~ (0xb428832 / 0xe7dc2f45)) | ((0xb428832 / 0xe7dc2f45) & ~ 0x1bb86d42) & 0xb6bdf700) | t49);  /* 0x1008d4744 */
    _objc_release(0xcade4ccd);  /* 0x1008d475c */
    _objc_release(t51);  /* 0x1008d4764 */
    _objc_release(t47);  /* 0x1008d476c */
    _objc_release(0x48e07731);  /* 0x1008d4774 */
    /* 0x1008d4778: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc28a2a5 + 0x20) = q0;  /* 0x1008d477c */
    *(uint64_t *)(0xc28a2a5 + 0x28) = q0;  /* 0x1008d477c */
    *(uint64_t *)(0xc28a2a5) = q0;  /* 0x1008d4780 */
    *(uint64_t *)(0xc28a2a5 + 0x8) = q0;  /* 0x1008d4780 */
    /* decoy store removed: slot never read */
    if ((t53 < 0xb8fccc12)) goto L_1008d4798;  /* 0x1008d4794 */
    goto L_1008d46e4;  /* 0x1008d4794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f88, 0x1));  /* table 101c39f88, 64 entries */  /* 0x1008d4814 */
    return 0;  /* 0x1008d4814 */
    _objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x1008d4818 */
    /* 0x1008d4858: umull x8, w8, w9 */
    _objc_retain(0);  /* 0x1008d4870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f98, 0x1));  /* table 101c39f98, 64 entries */  /* 0x1008d4884 */
    return 0;  /* 0x1008d4884 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x1008d4890 */
    t54 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10);  /* 0x1008d48a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39fa8, 0x1));  /* table 101c39fa8, 64 entries */  /* 0x1008d48fc */
    return 0;  /* 0x1008d48fc */
    /* 0x1008d492c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39fb8, 0x0));  /* table 101c39fb8, 64 entries */  /* 0x1008d4954 */
    return 0;  /* 0x1008d4954 */
    /* 0x1008d498c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t55 = (((0x8b066398 / 0xcc6d5251) + 0x73bd9511) - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) | ~ 0xe1277ac2) * (((0x8b066398 / 0xcc6d5251) + 0x73bd9511) - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) & ~ 0xe1277ac2);  /* 0x1008d49f8 */
    t56 = (((0x8b066398 / 0xcc6d5251) + 0x73bd9511) - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) | 0xe1277ac2) * (((0x8b066398 / 0xcc6d5251) + 0x73bd9511) - (0x73bd9511 & (0x8b066398 / 0xcc6d5251)) & 0xe1277ac2) + t55;  /* 0x1008d4a04 */
    t57 = ((t56 | 0x987767ea) * (t56 & 0x987767ea) + (t56 & ~ 0x987767ea) * (0x987767ea & ~ t56) == 0x23abe19e ? 1 : 0);  /* 0x1008d4a24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39fd8, t57));  /* table 101c39fd8, 64 entries */  /* 0x1008d4a38 */
    return 0;  /* 0x1008d4a38 */
    /* decoy store removed: slot never read */
    if ((t54 == 0x0)) goto L_1008d4afc;  /* 0x1008d4a58 */
    /* 0x1008d4acc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39ff8, 0x1));  /* table 101c39ff8, 64 entries */  /* 0x1008d4af8 */
    return 0;  /* 0x1008d4af8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d4b24);  /* runtime-computed target */  /* 0x1008d4b18 */
    return 0;  /* 0x1008d4b18 */
    _objc_release(0x1);  /* 0x1008d4b20 */
    _objc_release(0x1);  /* 0x1008d4b74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a4c8, 0x1));  /* table 101c3a4c8, 64 entries */  /* 0x1008d4b88 */
    return 0;  /* 0x1008d4b88 */
    t58 = 0x35fbe909 & ~ (0x1ddedfab & ~ ((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd)) | (((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) & ~ 0x1ddedfab);  /* 0x1008d4bc8 */
    t59 = (0x1ddedfab & ~ ((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd)) | (((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) & ~ 0x1ddedfab) & ~ 0x35fbe909;  /* 0x1008d4bcc */
    t60 = (0x1ddedfab & ~ ((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd)) | (((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) & ~ 0x1ddedfab) & 0x35fbe909;  /* 0x1008d4bd4 */
    t61 = (0x1ddedfab & ~ ((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd)) | (((0x21770135 / 0x1a1afe17) * 0xb5f1d8cd) & ~ 0x1ddedfab) | 0x35fbe909;  /* 0x1008d4bd8 */
    /* decoy store removed: slot never read */
    if (((t61 * t60 + (t59 * t58)) < 0x70c577fc)) goto L_1008d4e5c;  /* 0x1008d4c04 */
    goto L_1008d4e50;  /* 0x1008d4c04 */
    /* decoy store removed: slot never read */
    t62 = ((0x7f98567 / 0x3153ad46) | 0x6f6e7cb7) * ((0x7f98567 / 0x3153ad46) & 0x6f6e7cb7) + ((0x7f98567 / 0x3153ad46) | ~ 0x6f6e7cb7) * ((0x7f98567 / 0x3153ad46) & ~ 0x6f6e7cb7);  /* 0x1008d4cb0 */
    /* decoy store removed: slot never read */
    if ((((0x2fd6d40b & ~ t62) | (t62 & ~ 0x2fd6d40b) * 0xd54ae794) < 0xe4718297)) goto L_1008d4c8c;  /* 0x1008d4cdc */
    goto L_1008d5978;  /* 0x1008d4cdc */
    /* decoy store removed: slot never read */
    /* 0x1008d4d7c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a628, 0x1));  /* table 101c3a628, 64 entries */  /* 0x1008d4dac */
    return 0;  /* 0x1008d4dac */
    t63 = sub_1001b04a0(0x367, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d4db8 */
    t64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t63);  /* 0x1008d4dc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a638, 0x1));  /* table 101c3a638, 64 entries */  /* 0x1008d4e4c */
    return 0;  /* 0x1008d4e4c */
    /* 0x1008d4e50: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x2590f420 + 0x20) = q0;  /* 0x1008d4e54 */
    *(uint64_t *)(0x2590f420 + 0x28) = q0;  /* 0x1008d4e54 */
    *(uint64_t *)(0x2590f420) = q0;  /* 0x1008d4e58 */
    *(uint64_t *)(0x2590f420 + 0x8) = q0;  /* 0x1008d4e58 */
    /* 0x1008d4eb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x2590f420) = q0;  /* 0x1008d4eb4 */
    *(uint64_t *)(0x2590f420 + 0x8) = q0;  /* 0x1008d4eb4 */
    *(uint64_t *)(0x2590f420 + 0x20) = q0;  /* 0x1008d4eb8 */
    *(uint64_t *)(0x2590f420 + 0x28) = q0;  /* 0x1008d4eb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a4e8, 0x1));  /* table 101c3a4e8, 64 entries */  /* 0x1008d4ecc */
    return 0;  /* 0x1008d4ecc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a508, 0x1));  /* table 101c3a508, 64 entries */  /* 0x1008d4f5c */
    return 0;  /* 0x1008d4f5c */
    t65 = sub_1001b04a0(0x1018e0b0b, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d4f68 */
    t66 = (uint64_t)_objc_retainAutoreleasedReturnValue(t65);  /* 0x1008d4f70 */
    /* 0x1008d4fd4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t67 = ((0x59d84736 / 0xd92e6d5e) | 0xb7fb0398) * ((0x59d84736 / 0xd92e6d5e) & 0xb7fb0398) + ((0x59d84736 / 0xd92e6d5e) | ~ 0xb7fb0398) * ((0x59d84736 / 0xd92e6d5e) & ~ 0xb7fb0398);  /* 0x1008d502c */
    /* decoy store removed: slot never read */
    if ((((t67 & 0x987b8726) - 0x728849c3) < 0x195bf278)) goto L_1008d5008;  /* 0x1008d5050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a538, 0x0));  /* table 101c3a538, 64 entries */  /* 0x1008d50bc */
    return 0;  /* 0x1008d50bc */
    /* 0x1008d5100: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t68 = ((0x10673d40 & ~ (0xd8920a79 / 0x8e12eed6)) | ((0xd8920a79 / 0x8e12eed6) & ~ 0x10673d40) ^ 0xb76023b2) | ~ ((0xd8920a79 / 0x8e12eed6) | ~ 0xa7071ef2);  /* 0x1008d518c */
    /* 0x1008d5190: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if ((((t68 >> 0x3e) + 0xfa54377) < 0xd435b582)) goto L_1008d3a20;  /* 0x1008d51b4 */
    goto L_1008d515c;  /* 0x1008d51b4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0xdaabdb9c12e901e1;  /* 0x1008d51bc */
    /* 0x1008d521c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1008d5284: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    if ((((0xba2f458a / 0x17f57ab7 + 0xf133b052) >> 0x3e) < 0xc794955d)) goto L_1008d1b48;  /* 0x1008d52a4 */
    goto L_1008d5274;  /* 0x1008d52a4 */
    _objc_release(0x1e8e6389);  /* 0x1008d52b0 */
L_1008d52b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a2f8, 0x1));  /* table 101c3a2f8, 64 entries */  /* 0x1008d5318 */
    return 0;  /* 0x1008d5318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f08, 0x1));  /* table 101c39f08, 64 entries */  /* 0x1008d5384 */
    return 0;  /* 0x1008d5384 */
    t69 = ((0x75c82893 / 0xf49c0945) | 0x452a793a) * ((0x75c82893 / 0xf49c0945) & 0x452a793a) + ((0x75c82893 / 0xf49c0945) & ~ 0x452a793a) * (0x452a793a & ~ (0x75c82893 / 0xf49c0945));  /* 0x1008d53b4 */
    /* decoy store removed: slot never read */
    if ((t69 != 0x4afde135)) goto L_1008d53e8;  /* 0x1008d53e4 */
    goto L_1008d538c;  /* 0x1008d53e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f28, 0x1));  /* table 101c39f28, 64 entries */  /* 0x1008d543c */
    return 0;  /* 0x1008d543c */
L_1008d5440:;
L_1008d5444:;
    /* decoy store removed: slot never read */
    t70 = ax_dispatch(0x101c39e78, ((0x3611e8865b55e56 & ~ ((ax_dispatch(0x101c39f28, 0x1)) ^ 0x3611e8865b55e56)) > 0x7e304124 ? 1 : 0));  /* 0x1008d54a4 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1008d54ac */
    return 0;  /* 0x1008d54ac */
L_1008d54b0:;
    t71 = sub_1001b04a0(0xecfb5951, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d54bc */
    t72 = (uint64_t)_objc_retainAutoreleasedReturnValue(t71);  /* 0x1008d54c4 */
    /* decoy store removed: slot never read */
    /* 0x1008d551c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39e88, 0x0));  /* table 101c39e88, 64 entries */  /* 0x1008d5544 */
    return 0;  /* 0x1008d5544 */
    /* 0x1008d5590: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t73 = ((((0xc8ec6d33 / 0x1bb27ef9) & ~ (0xb2f71cac ^ (0xc8ec6d33 / 0x1bb27ef9)) | 0xcd84f19f) + 0xfba7c2bc) > 0x5800060d ? 1 : 0);  /* 0x1008d5604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a2c8, t73));  /* table 101c3a2c8, 64 entries */  /* 0x1008d5618 */
    return 0;  /* 0x1008d5618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5e8, 0x0));  /* table 101c3a5e8, 64 entries */  /* 0x1008d566c */
    return 0;  /* 0x1008d566c */
L_1008d5670:;
    _objc_release(0x1e8e6389);  /* 0x1008d5674 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1008d5690:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1008d56bc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1008d56bc */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1008d56c0 */
    }
    ___stack_chk_fail(t72, 0x81, 0xc28a2a5);  /* 0x1008d56c4 */
L_1008d56c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39ea8, 0x1));  /* table 101c39ea8, 64 entries */  /* 0x1008d574c */
    return 0;  /* 0x1008d574c */
L_1008d5750:;
    *(uint64_t *)(0x9b225d49 + 0x10) = t72;  /* 0x1008d5750 */
L_1008d5754:;
    /* 0x1008d5798: umull x10, w10, w11 */
    *(uint64_t *)(0x9b225d49 + 0x10) = t72;  /* 0x1008d57b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39eb8, 0x1));  /* table 101c39eb8, 64 entries */  /* 0x1008d57c4 */
    return 0;  /* 0x1008d57c4 */
L_1008d57c8:;
    t74 = sub_1001b04a0(0xecfb59d2, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d57d4 */
    t75 = (uint64_t)_objc_retainAutoreleasedReturnValue(t74);  /* 0x1008d57dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39ec8, 0x0));  /* table 101c39ec8, 64 entries */  /* 0x1008d584c */
    return 0;  /* 0x1008d584c */
L_1008d5850:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39ed8, 0x0));  /* table 101c39ed8, 64 entries */  /* 0x1008d589c */
    return 0;  /* 0x1008d589c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a318, 0x0));  /* table 101c3a318, 64 entries */  /* 0x1008d58f8 */
    return 0;  /* 0x1008d58f8 */
    _objc_release(t75);  /* 0x1008d5900 */
    /* 0x1008d5938: umull x8, w8, w9 */
    _objc_release(t75);  /* 0x1008d5954 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a328, 0x0));  /* table 101c3a328, 64 entries */  /* 0x1008d5968 */
    return 0;  /* 0x1008d5968 */
    _objc_release(0x17435b51);  /* 0x1008d5970 */
    goto L_1008d423c;  /* 0x1008d5974 */
L_1008d5978:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a918, 0x0));  /* table 101c3a918, 64 entries */  /* 0x1008d5a14 */
    return 0;  /* 0x1008d5a14 */
    /* decoy store removed: slot never read */
    if (((0x5199adac6adf1a7e & (ax_dispatch(0x101c3a918, 0x0))) == 0xebbb57ad)) goto L_1008d5a18;  /* 0x1008d5a5c */
    goto L_1008d4ce0;  /* 0x1008d5a5c */
    /* decoy store removed: slot never read */
    /* 0x1008d5aec: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5a8, 0x1));  /* table 101c3a5a8, 64 entries */  /* 0x1008d5b18 */
    return 0;  /* 0x1008d5b18 */
    t76 = sub_1001b04a0(0xa65d9ae9, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d5b24 */
    t77 = (uint64_t)_objc_retainAutoreleasedReturnValue(t76);  /* 0x1008d5b2c */
    /* 0x1008d5b94: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5b8, 0x1));  /* table 101c3a5b8, 64 entries */  /* 0x1008d5bc8 */
    return 0;  /* 0x1008d5bc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5c8, 0x1));  /* table 101c3a5c8, 64 entries */  /* 0x1008d5c14 */
    return 0;  /* 0x1008d5c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5c8, 0x1));  /* table 101c3a5c8, 64 entries */  /* 0x1008d5c64 */
    return 0;  /* 0x1008d5c64 */
    t78 = sub_1001b04a0(0xa65d9b6a, 0x81, 0xc28a2a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x20), 0x10, a5);  /* 0x1008d5c74 */
    t79 = (uint64_t)_objc_retainAutoreleasedReturnValue(t78);  /* 0x1008d5c7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5d8, 0x0));  /* table 101c3a5d8, 64 entries */  /* 0x1008d5d0c */
    return 0;  /* 0x1008d5d0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5e8, 0x0));  /* table 101c3a5e8, 64 entries */  /* 0x1008d5d64 */
    return 0;  /* 0x1008d5d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a5f8, 0x1));  /* table 101c3a5f8, 64 entries */  /* 0x1008d5dd4 */
    return 0;  /* 0x1008d5dd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d38c8);  /* runtime-computed target */  /* 0x1008d5e04 */
    return 0;  /* 0x1008d5e04 */
L_1008d5e08:;
L_1008d5e18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39d08, 0x1));  /* table 101c39d08, 64 entries */  /* 0x1008d5e84 */
    return 0;  /* 0x1008d5e84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a3e8, 0x1));  /* table 101c3a3e8, 64 entries */  /* 0x1008d5f68 */
    return 0;  /* 0x1008d5f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f68, 0x1));  /* table 101c39f68, 64 entries */  /* 0x1008d5fe8 */
    return 0;  /* 0x1008d5fe8 */
    _objc_release(0x6633d07d);  /* 0x1008d5ff0 */
    /* 0x1008d6010: umull x8, w8, w9 */
    /* 0x1008d602c: umull x8, w8, w9 */
    _objc_release(0x6633d07d);  /* 0x1008d6048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a308, 0x1));  /* table 101c3a308, 64 entries */  /* 0x1008d605c */
    return 0;  /* 0x1008d605c */
    _objc_release(0x4feb72a8);  /* 0x1008d6064 */
    _objc_release(0x4feb72a8);  /* 0x1008d60b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a928, 0x1));  /* table 101c3a928, 64 entries */  /* 0x1008d60c8 */
    return 0;  /* 0x1008d60c8 */
    t80 = (0x124a9ba56 | (ax_dispatch(0x101c3a928, 0x1))) * (0x124a9ba56 & (ax_dispatch(0x101c3a928, 0x1))) + (0x124a9ba56 & ~ (ax_dispatch(0x101c3a928, 0x1))) * ((ax_dispatch(0x101c3a928, 0x1)) & ~ 0x124a9ba56);  /* 0x1008d6100 */
    /* decoy store removed: slot never read */
    if (((t80 & 0xd7abf945) < 0xffd38234)) goto L_1008d0470;  /* 0x1008d6130 */
    goto L_1008d60cc;  /* 0x1008d6130 */
L_1008d6134:;
L_1008d614c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d6178);  /* runtime-computed target */  /* 0x1008d6174 */
    return 0;  /* 0x1008d6174 */
L_1008d6178:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0xf80) - 0x40) - 0x80) - 0x40) - 0x80) - 0x30) - 0x40) - 0x80) - 0x30) - 0x40) - 0x80;  /* 0x1008d6178 */
    /* 0x1008d61a0: umull x10, w9, w10 */
    /* 0x1008d61b8: bfxil w10, w9, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39cf8, 0x0));  /* table 101c39cf8, 64 entries */  /* 0x1008d6200 */
    return 0;  /* 0x1008d6200 */
    t81 = objc_msgSend(0, 0x1);  /* 0x1008d6218 */
    t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x1008d6220 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t82;  /* 0x1008d6224 */
    t83 = (((0x149d79cc / 0x4c6f50d) ^ 0x89df8b05) | 0xcc8a8201) * (((0x149d79cc / 0x4c6f50d) ^ 0x89df8b05) & 0xcc8a8201) + (((0x149d79cc / 0x4c6f50d) ^ 0x89df8b05) | ~ 0xcc8a8201) * (((0x149d79cc / 0x4c6f50d) ^ 0x89df8b05) & ~ 0xcc8a8201);  /* 0x1008d626c */
    /* 0x1008d6278: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t83 >> 0x3e) < 0xbbd555b1)) goto L_1008d62ac;  /* 0x1008d62a0 */
    _objc_release(0x4feb72a8);  /* 0x1008d62a8 */
    _objc_release(0x4feb72a8);  /* 0x1008d62b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d9ad008d5f6c);  /* runtime-computed target */  /* 0x1008d62c4 */
    return 0;  /* 0x1008d62c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a658, 0x0));  /* table 101c3a658, 64 entries */  /* 0x1008d6340 */
    return 0;  /* 0x1008d6340 */
L_1008d6344:;
    /* decoy store removed: slot never read */
    if ((((0xffffffff7df34107 | (ax_dispatch(0x101c3a658, 0x0))) + 0xfba12699) < 0xc9121e26)) goto L_1008d56c8;  /* 0x1008d63a0 */
    goto L_1008d6344;  /* 0x1008d63a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a728, 0x1));  /* table 101c3a728, 64 entries */  /* 0x1008d643c */
    return 0;  /* 0x1008d643c */
    t84 = ((0x5f6dcbce / 0xc2969351) | 0x621b73a2) + (0xf81b7b66 & ~ (((0x5f6dcbce / 0xc2969351) | 0x621b73a2) ^ 0xf81b7b66) - 0xf81b7b66);  /* 0x1008d6464 */
    /* decoy store removed: slot never read */
    if (((t84 | 0x36e4ddbd) == 0xac49fa5f)) goto L_1008d6440;  /* 0x1008d6490 */
    goto L_1008d059c;  /* 0x1008d6490 */
    /* 0x1008d64c8: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a718, 0x1));  /* table 101c3a718, 64 entries */  /* 0x1008d64f4 */
    return 0;  /* 0x1008d64f4 */
    /* 0x1008d6524: umull x9, w9, w10 */
    t85 = ((((0xcfaa31e / 0x182d5d55) & 0x8046a888) >> 0x3) >> 0x34) & ~ (0x8008d9ad008d061c ^ ((((0xcfaa31e / 0x182d5d55) & 0x8046a888) >> 0x3) >> 0x34));  /* 0x1008d6530 */
    /* decoy store removed: slot never read */
    if ((t85 == 0xa71be768)) goto L_1008d64f8;  /* 0x1008d6554 */
    goto L_1008d531c;  /* 0x1008d6554 */
    t86 = (0xb6ca50c0 | ~ (ax_dispatch(0x101c39ef8, (t85 == 0xa71be768 ? 1 : 0)))) * (0xb6ca50c0 & ~ (ax_dispatch(0x101c39ef8, (t85 == 0xa71be768 ? 1 : 0))));  /* 0x1008d6584 */
    t87 = (0xb6ca50c0 | (ax_dispatch(0x101c39ef8, (t85 == 0xa71be768 ? 1 : 0)))) * (0xb6ca50c0 & (ax_dispatch(0x101c39ef8, (t85 == 0xa71be768 ? 1 : 0)))) + t86;  /* 0x1008d6590 */
    /* decoy store removed: slot never read */
    if ((((t87 + 0xc3e1897c) & 0x6b50b7fc) > 0x2ff95202)) goto L_1008d65d4;  /* 0x1008d65d0 */
    goto L_1008d6558;  /* 0x1008d65d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a568, 0x1));  /* table 101c3a568, 64 entries */  /* 0x1008d66d4 */
    return 0;  /* 0x1008d66d4 */
L_1008d66d8:;
    _objc_release(0xeab279c7);  /* 0x1008d66dc */
    _objc_release(0xfa987b4a);  /* 0x1008d66e4 */
L_1008d66e8:;
    _objc_release(0xeab279c7);  /* 0x1008d6778 */
    _objc_release(0xfa987b4a);  /* 0x1008d6780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3ac28, 0x1));  /* table 101c3ac28, 64 entries */  /* 0x1008d6794 */
    return 0;  /* 0x1008d6794 */
    _objc_release(0x1);  /* 0x1008d679c */
    /* 0x1008d67c0: eon w8, w8, w20 */
    /* 0x1008d67d8: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x1008d67f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3a908, 0x1));  /* table 101c3a908, 64 entries */  /* 0x1008d6808 */
    return 0;  /* 0x1008d6808 */
    t88 = (0xaf80f7f8 | ~ (((ax_dispatch(0x101c3a908, 0x1)) | ~ 0xc02b5ffa59e3b780 + 0xc02b5ffb07bbcccd) + 0x1)) & ~ (0xaf80f7f8 & ~ (((ax_dispatch(0x101c3a908, 0x1)) | ~ 0xc02b5ffa59e3b780 + 0xc02b5ffb07bbcccd) + 0x1));  /* 0x1008d684c */
    /* decoy store removed: slot never read */
    if ((t88 >= 0x56fa1fe)) goto L_1008d680c;  /* 0x1008d6874 */
    goto L_1008d51b8;  /* 0x1008d6874 */
    _objc_release(0x3e2ef8e6);  /* 0x1008d687c */
    t89 = ((((0xe1204ed8 / 0xaaeae0b7) + 0x91ae0f1e) - ((0xe1204ed8 / 0xaaeae0b7) & 0x91ae0f1e) & ~ 0x1) << 0x1) - (((0xe1204ed8 / 0xaaeae0b7) + 0x91ae0f1e) - ((0xe1204ed8 / 0xaaeae0b7) & 0x91ae0f1e) ^ 0x1);  /* 0x1008d68ac */
    _objc_release(0x3e2ef8e6);  /* 0x1008d68d0 */
    /* decoy store removed: slot never read */
    if (((t89 + 0xd4b71032) > 0x44e0b4d0)) goto L_1008d6878;  /* 0x1008d68e4 */
    goto L_1008d5e88;  /* 0x1008d68e4 */
    /* 0x1008d6914: umull x9, w9, w10 */
    t90 = (((0x8682bc7c84b5256d | ((ax_dispatch(0x101c3a3c8, ((t89 + 0xd4b71032) > 0x44e0b4d0 ? 1 : 0))) | 0xed8ee479)) >> 0x3d) > 0x77b9aa3b ? 1 : 0);  /* 0x1008d6928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c39f38, t90));  /* table 101c39f38, 64 entries */  /* 0x1008d693c */
    return 0;  /* 0x1008d693c */
L_1008d6940:;
    _objc_release(0x1);  /* 0x1008d6944 */
    _objc_release(0x1);  /* 0x1008d69a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c3abe8, 0x0));  /* table 101c3abe8, 64 entries */  /* 0x1008d69b4 */
    return 0;  /* 0x1008d69b4 */
    /* 0x1008d69e4: umull x10, w10, w11 */
    t91 = (((0x7843b59277f7ee04 | ~ (ax_dispatch(0x101c3abe8, 0x0))) >> 0x3d) | ~ 0x457febf) | ~ (((0x7843b59277f7ee04 | ~ (ax_dispatch(0x101c3abe8, 0x0))) >> 0x3d) | 0x457febf);  /* 0x1008d69fc */
    /* decoy store removed: slot never read */
    if ((t91 < 0xbad1079e)) goto L_1008d62c8;  /* 0x1008d6a24 */
    goto L_1008d69b8;  /* 0x1008d6a24 */
    /* 0x1008d6a50: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101c3abe8, 0x0)) | ~ 0x457febf + 0x457febf) == 0xe9a382ec)) goto L_1008d6a28;  /* 0x1008d6a88 */
    goto L_1008d5a60;  /* 0x1008d6a88 */
L_1008d0470:;  /* target 0x1008d0470 was not a block leader */
    /* control continues at the address above */
L_1008d0698:;  /* target 0x1008d0698 was not a block leader */
    /* control continues at the address above */
L_1008d074c:;  /* target 0x1008d074c was not a block leader */
    /* control continues at the address above */
L_1008d08e4:;  /* target 0x1008d08e4 was not a block leader */
    /* control continues at the address above */
L_1008d0b1c:;  /* target 0x1008d0b1c was not a block leader */
    /* control continues at the address above */
L_1008d0db8:;  /* target 0x1008d0db8 was not a block leader */
    /* control continues at the address above */
L_1008d1050:;  /* target 0x1008d1050 was not a block leader */
    /* control continues at the address above */
L_1008d10c8:;  /* target 0x1008d10c8 was not a block leader */
    /* control continues at the address above */
L_1008d10e4:;  /* target 0x1008d10e4 was not a block leader */
    /* control continues at the address above */
L_1008d1350:;  /* target 0x1008d1350 was not a block leader */
    /* control continues at the address above */
L_1008d13ec:;  /* target 0x1008d13ec was not a block leader */
    /* control continues at the address above */
L_1008d1454:;  /* target 0x1008d1454 was not a block leader */
    /* control continues at the address above */
L_1008d1498:;  /* target 0x1008d1498 was not a block leader */
    /* control continues at the address above */
L_1008d1670:;  /* target 0x1008d1670 was not a block leader */
    /* control continues at the address above */
L_1008d16f4:;  /* target 0x1008d16f4 was not a block leader */
    /* control continues at the address above */
L_1008d175c:;  /* target 0x1008d175c was not a block leader */
    /* control continues at the address above */
L_1008d1834:;  /* target 0x1008d1834 was not a block leader */
    /* control continues at the address above */
L_1008d1a94:;  /* target 0x1008d1a94 was not a block leader */
    /* control continues at the address above */
L_1008d1b48:;  /* target 0x1008d1b48 was not a block leader */
    /* control continues at the address above */
L_1008d1d1c:;  /* target 0x1008d1d1c was not a block leader */
    /* control continues at the address above */
L_1008d1d80:;  /* target 0x1008d1d80 was not a block leader */
    /* control continues at the address above */
L_1008d1df0:;  /* target 0x1008d1df0 was not a block leader */
    /* control continues at the address above */
L_1008d2144:;  /* target 0x1008d2144 was not a block leader */
    /* control continues at the address above */
L_1008d23f4:;  /* target 0x1008d23f4 was not a block leader */
    /* control continues at the address above */
L_1008d2980:;  /* target 0x1008d2980 was not a block leader */
    /* control continues at the address above */
L_1008d2ae8:;  /* target 0x1008d2ae8 was not a block leader */
    /* control continues at the address above */
L_1008d2b48:;  /* target 0x1008d2b48 was not a block leader */
    /* control continues at the address above */
L_1008d2bc4:;  /* target 0x1008d2bc4 was not a block leader */
    /* control continues at the address above */
L_1008d3890:;  /* target 0x1008d3890 was not a block leader */
    /* control continues at the address above */
L_1008d3c70:;  /* target 0x1008d3c70 was not a block leader */
    /* control continues at the address above */
L_1008d3c78:;  /* target 0x1008d3c78 was not a block leader */
    /* control continues at the address above */
L_1008d41e0:;  /* target 0x1008d41e0 was not a block leader */
    /* control continues at the address above */
L_1008d41e8:;  /* target 0x1008d41e8 was not a block leader */
    /* control continues at the address above */
L_1008d46e4:;  /* target 0x1008d46e4 was not a block leader */
    /* control continues at the address above */
L_1008d4798:;  /* target 0x1008d4798 was not a block leader */
    /* control continues at the address above */
L_1008d4afc:;  /* target 0x1008d4afc was not a block leader */
    /* control continues at the address above */
L_1008d4c8c:;  /* target 0x1008d4c8c was not a block leader */
    /* control continues at the address above */
L_1008d4ce0:;  /* target 0x1008d4ce0 was not a block leader */
    /* control continues at the address above */
L_1008d4e50:;  /* target 0x1008d4e50 was not a block leader */
    /* control continues at the address above */
L_1008d4e5c:;  /* target 0x1008d4e5c was not a block leader */
    /* control continues at the address above */
L_1008d5008:;  /* target 0x1008d5008 was not a block leader */
    /* control continues at the address above */
L_1008d515c:;  /* target 0x1008d515c was not a block leader */
    /* control continues at the address above */
L_1008d51b8:;  /* target 0x1008d51b8 was not a block leader */
    /* control continues at the address above */
L_1008d5274:;  /* target 0x1008d5274 was not a block leader */
    /* control continues at the address above */
L_1008d531c:;  /* target 0x1008d531c was not a block leader */
    /* control continues at the address above */
L_1008d538c:;  /* target 0x1008d538c was not a block leader */
    /* control continues at the address above */
L_1008d53e8:;  /* target 0x1008d53e8 was not a block leader */
    /* control continues at the address above */
L_1008d5a18:;  /* target 0x1008d5a18 was not a block leader */
    /* control continues at the address above */
L_1008d5a60:;  /* target 0x1008d5a60 was not a block leader */
    /* control continues at the address above */
L_1008d5e88:;  /* target 0x1008d5e88 was not a block leader */
    /* control continues at the address above */
L_1008d60cc:;  /* target 0x1008d60cc was not a block leader */
    /* control continues at the address above */
L_1008d62ac:;  /* target 0x1008d62ac was not a block leader */
    /* control continues at the address above */
L_1008d62c8:;  /* target 0x1008d62c8 was not a block leader */
    /* control continues at the address above */
L_1008d6440:;  /* target 0x1008d6440 was not a block leader */
    /* control continues at the address above */
L_1008d64f8:;  /* target 0x1008d64f8 was not a block leader */
    /* control continues at the address above */
L_1008d6558:;  /* target 0x1008d6558 was not a block leader */
    /* control continues at the address above */
L_1008d65d4:;  /* target 0x1008d65d4 was not a block leader */
    /* control continues at the address above */
L_1008d680c:;  /* target 0x1008d680c was not a block leader */
    /* control continues at the address above */
L_1008d6878:;  /* target 0x1008d6878 was not a block leader */
    /* control continues at the address above */
L_1008d6948:;  /* target 0x1008d6948 was not a block leader */
    /* control continues at the address above */
L_1008d69b8:;  /* target 0x1008d69b8 was not a block leader */
    /* control continues at the address above */
L_1008d6a28:;  /* target 0x1008d6a28 was not a block leader */
    /* control continues at the address above */
}