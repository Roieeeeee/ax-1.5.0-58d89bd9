/* helpers around 0x1014a0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014a0070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014a0070 */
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
    uint64_t v0_cec = 0;  /* reconstructed temporary */
    uint64_t v0_d48 = 0;  /* reconstructed temporary */
    uint64_t v1_c2c = 0;  /* reconstructed temporary */
    uint64_t v8_984 = 0;  /* reconstructed temporary */
    uint64_t v8_bc8 = 0;  /* reconstructed temporary */
    uint64_t v8_c20 = 0;  /* reconstructed temporary */
    uint64_t v10_a08 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x9c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1014a00e8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x37a0e49c / 0xd9a72a76) ^ 0x756e9a39) >> 0x3e) - 0x4f2cd0f1) == 0xd26ae66c)) {
        goto L_1014a0858;  /* 0x1014a082c */
    }
L_1014a0858:;
    /* 0x1014a0874: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8210, 0x1));  /* table 101ff8210, 64 entries */  /* 0x1014a08d0 */
    return 0;  /* 0x1014a08d0 */
L_1014a08d4:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1014a20a0;  /* 0x1014a08f0 */
L_1014a08f4:;
    /* 0x1014a08f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x1014a08fc */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x1014a08fc */
    *(uint64_t *)(a0) = q0;  /* 0x1014a0900 */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x1014a0900 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_1014a20a0;  /* 0x1014a091c */
L_1014a0920:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v8_984 = ax_dispatch(0x101ff8240, (((((0xb2e1c317 / 0xb8424571) ^ 0x11705001) & ~ 0xe6832cb4) + 0xf1e5f323) > 0x84af112f ? 1 : 0));  /* 0x1014a0984 */
    ax_indirect_jump(v8_984);  /* runtime-computed target */  /* 0x1014a098c */
    return 0;  /* 0x1014a098c */
L_1014a0990:;
    /* 0x1014a0990: fmov w10, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff82d0, 0x0));  /* table 101ff82d0, 64 entries */  /* 0x1014a09b4 */
    return 0;  /* 0x1014a09b4 */
L_1014a09b8:;
    /* 0x1014a09f4: umull x10, w10, w11 */
    v10_a08 = (((((0x1406df9d / 0x6801f705) | 0xe31b7e25) & ~ ((0x1406df9d / 0x6801f705) ^ 0xe31b7e25) ^ 0x74dc40d2) >> 0x3d) != 0x9e3e03e9 ? 1 : 0);  /* 0x1014a0a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff82e0, v10_a08));  /* table 101ff82e0, 64 entries */  /* 0x1014a0a1c */
    return 0;  /* 0x1014a0a1c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1014a0a4c;  /* 0x1014a0a38 */
    /* [x22 + 0x8] = a0; (untracked base) */  /* 0x1014a0a3c */
    /* ldr x8, [x22 + 0x10] (untracked base) */
    __ZdlPvm(a0, x0 - a0, a2);  /* 0x1014a0a48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff86c0, 0x1));  /* table 101ff86c0, 64 entries */  /* 0x1014a0b24 */
    return 0;  /* 0x1014a0b24 */
    /* decoy store removed: slot never read */
    if ((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) == 0x0)) goto L_1014a0c4c;  /* 0x1014a0b40 */
    /* 0x1014a0b98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8780, 0x1));  /* table 101ff8780, 64 entries */  /* 0x1014a0bc0 */
    return 0;  /* 0x1014a0bc0 */
    v8_bc8 = *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x190);  /* 0x1014a0bc8 */
    __ZdlPvm((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0, v8_bc8 - ((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0), a2);  /* 0x1014a0bd4 */
    v8_c20 = *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x190);  /* 0x1014a0c20 */
    v1_c2c = (v8_c20 + 0x560aa8c47f25a4c2) - ((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x560aa8c47f25a4c2;  /* 0x1014a0c2c */
    __ZdlPvm((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0, v1_c2c, a2);  /* 0x1014a0c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8790, 0x1));  /* table 101ff8790, 64 entries */  /* 0x1014a0c48 */
    return 0;  /* 0x1014a0c48 */
    uint64_t t_c54 = sub_1015d6c8c(0x1020f5c78, v1_c2c, a2, a3, a4, a5);  /* 0x1014a0c54 */
    /* 0x1014a0c64: ccmp x21, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((t_c54 != 0x2)) goto L_1014a0c80;  /* 0x1014a0c7c */
    goto L_1014a0d78;  /* 0x1014a0c7c */
    /* 0x1014a0cbc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff87b0, 0x0));  /* table 101ff87b0, 64 entries */  /* 0x1014a0ce8 */
    return 0;  /* 0x1014a0ce8 */
    v0_cec = *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) + 0x990);  /* 0x1014a0cec */
    uint64_t t_d04 = sub_1015dd2d4(v0_cec, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0d04 */
    v0_d48 = *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) + 0x990);  /* 0x1014a0d48 */
    uint64_t t_d60 = sub_1015dd2d4(v0_d48, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff87c0, 0x1));  /* table 101ff87c0, 64 entries */  /* 0x1014a0d74 */
    return 0;  /* 0x1014a0d74 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d8c */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d8c */
    *(uint64_t *)(a0) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d90 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d90 */
    uint64_t t_d94 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_d60, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998));  /* 0x1014a0d94 */
    /* 0x1014a0d98: scvtf d0, x0 */
    /* 0x1014a0d9c: fdiv d0, d0, d9 */
    /* ldrb w1, [x220] (untracked base) */
    /* ldrb w2, [x22 + 0x1] (untracked base) */
    uint64_t t_db0 = sub_1015d86fc(*(uint32_t *)(0x1020f89ac + 0x20) + 0x1020f5000, x0, x0, *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0db0 */
    goto L_1014a20a0;  /* 0x1014a0db8 */
L_1014a0dbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8410, t_db0));  /* table 101ff8410, 40 entries */  /* 0x1014a0dd0 */
    return 0;  /* 0x1014a0dd0 */
    *(uint16_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) = 0;  /* 0x1014a0de4 */
    /* 0x1014a0de8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x18) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0dec */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x28) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df0 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x38) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df4 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x48) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df8 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x58) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0dfc */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x68) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e00 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x78) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e04 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x88) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e08 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x98) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e0c */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xa8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e10 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xb8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e14 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xc8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e18 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xd8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e1c */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xe8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e20 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xf8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e24 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x178) = 0;  /* 0x1014a0e28 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e30 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x100) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e34 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x108) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e34 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x120) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e38 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x128) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e38 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x140) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e3c */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x148) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e3c */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x160) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e58 */
    /* 0x1014a0e70: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    if (((0xcc2920a4 >> (*(uint32_t *)(0x1020f89ac + 0x20))) < 0x5ebc0000)) goto L_1014a1d04;  /* 0x1014a0e9c */
    goto L_1014a1dfc;  /* 0x1014a0e9c */
    *(uint64_t *)(0x1020f8000 + 0x90) = 0;  /* 0x1014a0ea0 */
    /* 0x1014a0ea4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f8000 + 0x70) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0ea8 */
    *(uint64_t *)(0x1020f8000 + 0x78) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0ea8 */
    *(uint64_t *)(0x1020f8000 + 0x50) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eac */
    *(uint64_t *)(0x1020f8000 + 0x58) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eac */
    *(uint64_t *)(0x1020f8000 + 0x30) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb0 */
    *(uint64_t *)(0x1020f8000 + 0x38) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb0 */
    *(uint64_t *)(0x1020f8000 + 0x10) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb4 */
    *(uint64_t *)(0x1020f8000 + 0x18) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb4 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb8 */
    /* [x22 + 0x8] = 0; (untracked base) */  /* 0x1014a0ebc */
    /* [x22 + 0x10] = 0; (untracked base) */  /* 0x1014a0ebc */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1014a0ec0 */
    uint64_t t_ecc = sub_10150065c(0x1020f8000, 0, x0, *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0ecc */
    /* 0x1014a0f54: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8430, 0x1));  /* table 101ff8430, 36 entries */  /* 0x1014a0fd8 */
    return 0;  /* 0x1014a0fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8440, t_ecc));  /* table 101ff8440, 34 entries */  /* 0x1014a0fec */
    return 0;  /* 0x1014a0fec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8660, 0x1));  /* table 101ff8660, 64 entries */  /* 0x1014a1074 */
    return 0;  /* 0x1014a1074 */
L_1014a108c:;
    /* 0x1014a10cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101ff8450, ((0x59000000 >> (*(uint32_t *)(0x1020f89ac + 0x20))) >> (*(uint32_t *)(0x1020f89ac + 0x20)) != 0x40410000 ? 1 : 0));  /* 0x1014a10ec */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x1014a10f4 */
    return 0;  /* 0x1014a10f4 */
    *(uint64_t *)(0x1) = 0;  /* 0x1014a10f8 */
    *(uint64_t *)(0x1) = 0;  /* 0x1014a1148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8460, 0x1));  /* table 101ff8460, 30 entries */  /* 0x1014a1160 */
    return 0;  /* 0x1014a1160 */
    /* decoy store removed: slot never read */
    if ((x28 == (*(uint32_t *)(0x1020f89ac + 0x20)))) goto L_1014a1afc;  /* 0x1014a117c */
    t2 = sub_1014a2d34(x28 + (*(uint32_t *)(0x1020f89ac + 0x20)), 0x1, *(uint32_t *)(0x1020f89ac + 0x20), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a118c */
    /* 0x1014a11f4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8490, 0x1));  /* table 101ff8490, 24 entries */  /* 0x1014a1264 */
    return 0;  /* 0x1014a1264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff84a0, t2));  /* table 101ff84a0, 22 entries */  /* 0x1014a1278 */
    return 0;  /* 0x1014a1278 */
    /* 0x1014a12a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x16482f8f1 >> (*(uint32_t *)(0x1020f89ac + 0x20))) * 0x9fe50000) > 0xa29f0000)) goto L_1014a1344;  /* 0x1014a12d8 */
L_1014a12dc:;
    /* ldp x9, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff84c0, 0x0));  /* table 101ff84c0, 18 entries */  /* 0x1014a1340 */
    return 0;  /* 0x1014a1340 */
    goto L_1014a12dc;  /* 0x1014a1344 */
L_1014a1348:;
    /* decoy store removed: slot never read */
    if ((x0 < 0xffffffff421fffff)) goto L_1014a13d0;  /* 0x1014a1360 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8500, 0x1));  /* table 101ff8500, 10 entries */  /* 0x1014a13cc */
    return 0;  /* 0x1014a13cc */
    /* decoy store removed: slot never read */
    if (((((0x488dc0c5 / 0xde820f15) ^ 0x13000000) & 0xf30c0000) < 0xf3d70000)) goto L_1014a1428;  /* 0x1014a141c */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(0x1);  /* 0x1014a1424 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(0x1);  /* 0x1014a1474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff84f0, 0x1));  /* table 101ff84f0, 12 entries */  /* 0x1014a148c */
    return 0;  /* 0x1014a148c */
L_1014a1490:;
    t3 = ((*(uint32_t *)(0x1020f89ac + 0x20) + 0x50afffff) & ~ 0xd8630000) << (*(uint32_t *)(0x1020f89ac + 0x20)) - ((*(uint32_t *)(0x1020f89ac + 0x20) + 0x50afffff) ^ 0xd8630000);  /* 0x1014a14e0 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x9a4f0000)) goto L_1014a1614;  /* 0x1014a1508 */
    /* decoy store removed: slot never read */
    t4 = (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) >> (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a151c */
    /* decoy store removed: slot never read */
    if ((t4 != (*(uint32_t *)(0x1020f89ac + 0x20)))) goto L_1014a1b20;  /* 0x1014a1538 */
    t5 = (((ax_dispatch(0x101ff84f0, 0x1)) - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) > (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) ? ((ax_dispatch(0x101ff84f0, 0x1)) - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) : (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a1550 */
    t6 = (((ax_dispatch(0x101ff84f0, 0x1)) - 0xe6750000) < (*(uint32_t *)(0x1020f89ac + 0x20)) ? t5 : *(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a1560 */
    /* decoy store removed: slot never read */
    if ((t6 == (*(uint32_t *)(0x1020f89ac + 0x20)))) goto L_1014a16bc;  /* 0x1014a157c */
    t7 = sub_101548f50(x22 + (*(uint32_t *)(0x1020f89ac + 0x20)), t6, *(uint32_t *)(0x1020f89ac + 0x20), x0 + (*(uint32_t *)(0x1020f89ac + 0x20)), 0x1020f5268, a5);  /* 0x1014a1588 */
    t8 = 0x1dd10000 & ~ (0x8a3d2d73 / 0xef8e9fc7) + ((0x8a3d2d73 / 0xef8e9fc7) ^ 0xd5ce0000) - ((0x8a3d2d73 / 0xef8e9fc7) & ~ 0xd5ce0000);  /* 0x1014a15c0 */
    t9 = (0x8a3d2d73 / 0xef8e9fc7) + ((0x8a3d2d73 / 0xef8e9fc7) ^ 0xd5ce0000) - ((0x8a3d2d73 / 0xef8e9fc7) & ~ 0xd5ce0000) & ~ 0x1dd10000;  /* 0x1014a15c4 */
    /* decoy store removed: slot never read */
    if (((((t8 | t9) ^ 0x6dc90000) & 0xf5f80000) > 0xc1d40000)) goto L_1014a1820;  /* 0x1014a1610 */
    goto L_1014a1618;  /* 0x1014a1610 */
    goto L_1014a1490;  /* 0x1014a1614 */
L_1014a1618:;
    /* 0x1014a1654: umull x8, w8, w9 */
    t10 = (0x642b0000 & ~ (0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20)))) | ((0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) & ~ 0x642b0000);  /* 0x1014a1680 */
    /* ldp x25, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101ff8590, ((t10 ^ 0xdc5c0000) | ~ ((0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) | ~ 0xb8770000) < 0xe650000 ? 1 : 0));  /* 0x1014a16b0 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1014a16b8 */
    return 0;  /* 0x1014a16b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff85a0, 0x0));  /* table 101ff85a0, 64 entries */  /* 0x1014a1764 */
    return 0;  /* 0x1014a1764 */
    *(uint64_t *)((t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(0x1);  /* 0x1014a176c */
    *(uint64_t *)((t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(0x1);  /* 0x1014a1774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a178c);  /* runtime-computed target */  /* 0x1014a1788 */
    return 0;  /* 0x1014a1788 */
    /* decoy store removed: slot never read */
    if ((0xe650000 == x0)) goto L_1014a1824;  /* 0x1014a17b0 */
    *(uint64_t *)((t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + -0x10) = *(uint64_t *)(0xe650000 + -0x10);  /* 0x1014a17bc */
    *(uint64_t *)((t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(0xe650000 + 0x8);  /* 0x1014a17c0 */
    /* decoy store removed: slot never read */
    if ((0xe650000 == x0)) goto L_1014a17e0;  /* 0x1014a17dc */
    goto L_1014a17b4;  /* 0x1014a17dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a1860);  /* runtime-computed target */  /* 0x1014a181c */
    return 0;  /* 0x1014a181c */
    goto L_1014a1618;  /* 0x1014a1820 */
L_1014a1824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a1860);  /* runtime-computed target */  /* 0x1014a185c */
    return 0;  /* 0x1014a185c */
L_1014a1860:;
    t12 = (((0xd112fbff << (*(uint32_t *)(0x1020f89ac + 0x20))) - 0xd13afbff) | ~ 0xa6270000) * (((0xd112fbff << (*(uint32_t *)(0x1020f89ac + 0x20))) - 0xd13afbff) & ~ 0xa6270000);  /* 0x1014a1888 */
    t13 = (((0xd112fbff << (*(uint32_t *)(0x1020f89ac + 0x20))) - 0xd13afbff) | 0xa6270000) * (((0xd112fbff << (*(uint32_t *)(0x1020f89ac + 0x20))) - 0xd13afbff) & 0xa6270000) + t12;  /* 0x1014a1894 */
    /* [x22 + 0x0] = t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18a4 */
    /* [x22 + 0x8] = (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18a4 */
    /* ldr x12, [x22 + 0x10] (untracked base) */
    /* [x22 + 0x10] = t7 + t6; (untracked base) */  /* 0x1014a18ac */
    /* decoy store removed: slot never read */
    if (((t13 | 0xb1100000) < 0x6b000000)) goto L_1014a18f8;  /* 0x1014a18c0 */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(0x1020f89ac + 0x20)))) goto L_1014a19a8;  /* 0x1014a18dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a1934);  /* runtime-computed target */  /* 0x1014a18f4 */
    return 0;  /* 0x1014a18f4 */
    /* [x22 + 0x0] = 0x8008a8d3014a1934; (untracked base) */  /* 0x1014a18f8 */
    /* [x22 + 0x8] = (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18f8 */
    /* [x22 + 0x10] = t7 + t6; (untracked base) */  /* 0x1014a18fc */
    goto L_1014a1860;  /* 0x1014a1900 */
L_1014a1904:;
    __ZdlPvm(x0, ((x0 + 0xfa4d58a997ef0000) - x0) - 0xfa4d58a997ef0000, 0x6b000000);  /* 0x1014a1928 */
    __ZdlPvm(x0, x0 - x0, 0x6b000000);  /* 0x1014a1988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8620, 0x0));  /* table 101ff8620, 64 entries */  /* 0x1014a19a4 */
    return 0;  /* 0x1014a19a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8630, 0x1));  /* table 101ff8630, 64 entries */  /* 0x1014a1a2c */
    return 0;  /* 0x1014a1a2c */
    /* 0x1014a1a4c: umull x8, w8, w9 */
    /* [x22 + 0x8] = (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1a7c */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101ff8640, ((((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000) & 0x5d3e0000) < 0x36f30000 ? 1 : 0));  /* 0x1014a1a88 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1014a1a90 */
    return 0;  /* 0x1014a1a90 */
    /* [x22 + 0x8] = (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1a94 */
    /* 0x1014a1ab4: umull x8, w8, w9 */
    /* [x22 + 0x8] = (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1ae4 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101ff8640, ((((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000) & 0x5d3e0000) < 0x36f30000 ? 1 : 0));  /* 0x1014a1af0 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1014a1af8 */
    return 0;  /* 0x1014a1af8 */
    t16 = ((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a1b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8650, t16));  /* table 101ff8650, 64 entries */  /* 0x1014a1b18 */
    return 0;  /* 0x1014a1b18 */
    goto L_1014a108c;  /* 0x1014a1b1c */
L_1014a1b20:;
    t17 = ((((0xc8dc31db / 0x3cd07b82) + 0x68010000) - ((0xc8dc31db / 0x3cd07b82) & 0x68010000) & 0x29b40000) & ~ 0x4c190000) - (0x4c190000 & ~ (((0xc8dc31db / 0x3cd07b82) + 0x68010000) - ((0xc8dc31db / 0x3cd07b82) & 0x68010000) & 0x29b40000));  /* 0x1014a1b6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101ff8540 */  /* 0x1014a1bec */
        case 0: goto L_1014a1ba4;
        case 1: goto L_1014a1bf0;
    }
    t18 = sub_101548d44(((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20, x0 - x0, 0x6b000000, (t7 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)), 0x1020f5268, a5);  /* 0x1014a1bf4 */
    __builtin_trap();  /* brk ##1 */  /* 0x1014a1bf8 */
L_1014a1bfc:;
    goto L_1014a2410;  /* 0x1014a1bfc */
L_1014a1c00:;
    goto L_1014a2410;  /* 0x1014a1c00 */
L_1014a1c04:;
    goto L_1014a2410;  /* 0x1014a1c04 */
L_1014a1c08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff83c0, 0x0));  /* table 101ff83c0, 50 entries */  /* 0x1014a1c8c */
    return 0;  /* 0x1014a1c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8700, 0x1));  /* table 101ff8700, 64 entries */  /* 0x1014a1d00 */
    return 0;  /* 0x1014a1d00 */
L_1014a1d04:;
    t19 = (0x38e64c3ca86364d8 & ~ (ax_dispatch(0x101ff8700, 0x1))) << (*(uint32_t *)(0x1020f89ac + 0x20)) - (0x38e64c3ca86364d8 ^ (ax_dispatch(0x101ff8700, 0x1)));  /* 0x1014a1d3c */
    t20 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x16200000;  /* 0x1014a1d68 */
    *(uint64_t *)(t20) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d6c */
    *(uint64_t *)(t20 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d6c */
    *(uint64_t *)(t20 + 0x1f) = 0;  /* 0x1014a1d70 */
    *(uint64_t *)(t20 + 0x24) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d74 */
    *(uint64_t *)(t20 + 0x34) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d78 */
    /* decoy store removed: slot never read */
    if ((((t19 | ~ 0x101ff8700) * 0xb4670000) == 0x95590000)) goto L_1014a1d04;  /* 0x1014a1d8c */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101ff8740, ((*(uint32_t *)(0x1020f89ac + 0x20) + 0x16200000) == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0));  /* 0x1014a1da4 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1014a1dac */
    return 0;  /* 0x1014a1dac */
    /* 0x1014a1dd0: umull x13, w13, w14 */
    t22 = (((0x8008a59c & (*(uint32_t *)(0x2d0c0000 + 0x4b0))) + 0xca890000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) < 0x5ebc0000 ? 1 : 0);  /* 0x1014a1de4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8720, t22));  /* table 101ff8720, 64 entries */  /* 0x1014a1df8 */
    return 0;  /* 0x1014a1df8 */
    t23 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(0x1020f89ac + 0x20) + 0x16200000);  /* 0x1014a1dfc */
    *(uint64_t *)(t23 + 0x1f) = 0;  /* 0x1014a1e00 */
    *(uint64_t *)(t23) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e04 */
    *(uint64_t *)(t23 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e04 */
    *(uint64_t *)(t23 + 0x24) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e08 */
    *(uint64_t *)(t23 + 0x34) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e0c */
    goto L_1014a1d04;  /* 0x1014a1e10 */
L_1014a1e14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8750, 0x1));  /* table 101ff8750, 64 entries */  /* 0x1014a1e74 */
    return 0;  /* 0x1014a1e74 */
L_1014a1e78:;
    /* 0x1014a1ea8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0xffffffff0864cd4c >> (*(uint32_t *)(0x1020f89ac + 0x20))) > 0xe0400000)) goto L_1014a1e78;  /* 0x1014a1ed4 */
    goto L_1014a0990;  /* 0x1014a1ed4 */
L_1014a1ed8:;
    *(uint64_t *)(0x101ff8750 + 0xca8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28);  /* 0x1014a1ed8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a27a0);  /* runtime-computed target */  /* 0x1014a1f00 */
    return 0;  /* 0x1014a1f00 */
L_1014a1f04:;
    /* 0x1014a1f08: fcmp d1, #0.0 */
    /* decoy store removed: slot never read */
    if (((0xffffffff0864cd4c >> (*(uint32_t *)(0x1020f89ac + 0x20))) != 0xe0400000)) goto L_1014a1c08;  /* 0x1014a1f20 */
    goto L_1014a20a0;  /* 0x1014a1f20 */
L_1014a1f24:;
    /* 0x1014a1f54: umull x8, w8, w9 */
    t24 = (0x724f944b08240000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28))) & (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28));  /* 0x1014a1f5c */
    /* decoy store removed: slot never read */
    if ((t24 < 0xa8460000)) goto L_1014a1fc4;  /* 0x1014a1f80 */
L_1014a1f84:;
    t25 = sub_1015cfa80(*(uint64_t *)(0x1020f8000 + 0x9a0), 0x1bf00000, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28), *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28) + 0x1014a2000, 0x1020f5268, a5);  /* 0x1014a1fa8 */
    *(uint64_t *)(0x8008a8d3014a27a0 + 0xc90) = t25;  /* 0x1014a1fb0 */
    /* 0x1014a1fbc: fadd d0, d8, d0 */
    *(uint64_t *)(0x0 + 0xc98) = 0x66666666;  /* 0x1014a1fc0 */
L_1014a1fc4:;
    /* 0x1014a1ffc: umull x8, w8, w9 */
    t26 = sub_1015cfa80(*(uint64_t *)(0x1020f8000 + 0x9a0), 0x1bf00000, 0x66666666, 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2040 */
    *(uint64_t *)(0x8008a8d3014a27a0 + 0xc90) = t26;  /* 0x1014a2058 */
    /* 0x1014a2064: fadd d0, d8, d0 */
    *(uint64_t *)(0x0 + 0xc98) = 0x66666666;  /* 0x1014a2068 */
    /* decoy store removed: slot never read */
    if ((((0x41002466 >> 0x66666666) >> 0x66666666) > 0xb906666)) goto L_1014a1fc4;  /* 0x1014a207c */
    goto L_1014a26a8;  /* 0x1014a207c */
L_1014a2080:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff83e0, 0xb906666));  /* table 101ff83e0, 46 entries */  /* 0x1014a2094 */
    return 0;  /* 0x1014a2094 */
L_1014a2098:;
    t27 = sub_1014a300c(t26, 0x1bf00000, 0x66666666, 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2098 */
L_1014a20a0:;
    /* decoy store removed: slot never read */
L_1014a2118:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff87e0, 0x0));  /* table 101ff87e0, 64 entries */  /* 0x1014a2158 */
    return 0;  /* 0x1014a2158 */
L_1014a215c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1014a2174:;
        return (uint64_t)0x66666666;  /* 0x1014a219c */
    }
    ___stack_chk_fail(0x66666666, 0x1bf00000, 0x66666666);  /* 0x1014a21a0 */
L_1014a21a4:;
    /* 0x1014a21e0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0xf9536e6e >> 0x66666666) > 0x70456666)) goto L_1014a1e78;  /* 0x1014a2208 */
    goto L_1014a1e78;  /* 0x1014a2208 */
L_1014a220c:;
    /* 0x1014a2234: umull x9, w9, w10 */
    /* 0x1014a2258: fsub d1, d10, d0 */
    /* 0x1014a225c: fmov d2, #1.00000000 */
    /* 0x1014a2260: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    if ((((0xb864e44c >> 0x66666666) * 0x112e6666) == 0x76386666)) goto L_1014a220c;  /* 0x1014a2278 */
    goto L_1014a2080;  /* 0x1014a2278 */
L_1014a227c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff83f0, 0x0));  /* table 101ff83f0, 44 entries */  /* 0x1014a2318 */
    return 0;  /* 0x1014a2318 */
L_1014a231c:;
    /* 0x1014a2370: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((0x8b150420 >> 0x66666666) < 0x321b6666)) goto L_1014a2574;  /* 0x1014a23a4 */
    goto L_1014a254c;  /* 0x1014a23a4 */
L_1014a23a8:;
    /* 0x1014a23d4: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((((0x15f9ff2f >> 0x66666666) | 0x28c46666) & 0x66666666) > 0xb68a6666)) goto L_1014a2b2c;  /* 0x1014a240c */
    goto L_1014a2b34;  /* 0x1014a240c */
L_1014a2410:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff86d0, 0x1));  /* table 101ff86d0, 64 entries */  /* 0x1014a24bc */
    return 0;  /* 0x1014a24bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff86e0, 0x0));  /* table 101ff86e0, 64 entries */  /* 0x1014a252c */
    return 0;  /* 0x1014a252c */
    t28 = (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) == 0x66666666 ? 1 : 0);  /* 0x1014a2534 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff86f0, t28));  /* table 101ff86f0, 64 entries */  /* 0x1014a2548 */
    return 0;  /* 0x1014a2548 */
L_1014a254c:;
    *(uint64_t *)(0x81236600) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a2550 */
    *(uint64_t *)(0x81236600 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a2550 */
    *(uint64_t *)(0x81236600 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a2558 */
    *(uint64_t *)(0x81236600 + 0x28) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a2558 */
    /* 0x1014a255c: fcmp s0, #0.0 */
    *(uint64_t *)(0xe1866666 + 0x9a8) = /* csinc */ 0;  /* 0x1014a2568 */
    *(uint64_t *)(0x101ff86f0 + 0xca8) = 0;  /* 0x1014a2570 */
L_1014a2574:;
    *(uint64_t *)(0x81236600 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a25b4 */
    *(uint64_t *)(0x81236600 + 0x28) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a25b4 */
    *(uint64_t *)(0x81236600) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a25bc */
    *(uint64_t *)(0x81236600 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a25bc */
    /* 0x1014a25c0: fcmp s0, #0.0 */
    *(uint64_t *)(0xe1866666 + 0x9a8) = /* csinc */ 0;  /* 0x1014a25cc */
    *(uint64_t *)(0x101ff86f0 + 0xca8) = 0;  /* 0x1014a25d4 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101ff86e0, 0x0)) | ~ 0x6d91ced8 + 0x6d91ced8) == 0x90790000)) goto L_1014a254c;  /* 0x1014a25e8 */
    goto L_1014a227c;  /* 0x1014a25e8 */
L_1014a25ec:;
    *(uint64_t *)(0 + 0xc90) = 0;  /* 0x1014a25ec */
    *(uint64_t *)(0x0 + 0xc98) = 0;  /* 0x1014a25f0 */
L_1014a25f4:;
    t29 = (0x40200000 | (ax_dispatch(0x101ff86e0, 0x0))) * (0x40200000 & (ax_dispatch(0x101ff86e0, 0x0))) + (0x40200000 | ~ (ax_dispatch(0x101ff86e0, 0x0))) * (0x40200000 & ~ (ax_dispatch(0x101ff86e0, 0x0)));  /* 0x1014a2640 */
    *(uint64_t *)(0 + 0xc90) = 0;  /* 0x1014a2660 */
    *(uint64_t *)(0x0 + 0xc98) = 0;  /* 0x1014a2664 */
    /* decoy store removed: slot never read */
    /* 0x1014a2674: movi d0, #0000000000000000 */
    if (((t29 | 0xa70e0000) > 0x2b050000)) goto L_1014a1ed8;  /* 0x1014a267c */
    goto L_1014a25f4;  /* 0x1014a267c */
    goto L_1014a2410;  /* 0x1014a2680 */
L_1014a2684:;
    /* 0x1014a2684: scvtf d10, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8260, 0x101ff86f0));  /* table 101ff8260, 64 entries */  /* 0x1014a26a4 */
    return 0;  /* 0x1014a26a4 */
L_1014a26a8:;
    /* 0x1014a26ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20)) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b0 */
    *(uint64_t *)(((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28)) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b0 */
    *(uint64_t *)(((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)))) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b4 */
    *(uint64_t *)(((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x8)) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b4 */
    /* 0x1014a26b8: fdiv d10, d10, d9 */
    t30 = sub_1014a2d34(0, (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)), *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a26c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8290, t30));  /* table 101ff8290, 64 entries */  /* 0x1014a26e4 */
    return 0;  /* 0x1014a26e4 */
L_1014a26e8:;
    /* 0x1014a26ec: fmov w10, s0 */
    t31 = (ax_dispatch(0x101ff8290, t30)) & (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a26f0 */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101ff82a0, (t31 > (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)))) ? 1 : 0));  /* 0x1014a2708 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1014a2710 */
    return 0;  /* 0x1014a2710 */
L_1014a2714:;
    /* 0x1014a274c: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8330, 0x0));  /* table 101ff8330, 64 entries */  /* 0x1014a2784 */
    return 0;  /* 0x1014a2784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a0a20);  /* runtime-computed target */  /* 0x1014a279c */
    return 0;  /* 0x1014a279c */
L_1014a27a0:;
    /* 0x1014a27d8: umull x11, w11, w12 */
    t33 = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) < 0xeddc0000 ? 1 : 0);  /* 0x1014a27ec */
    /* 0x1014a27f4: fcmp d1, #0.0 */
    t34 = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) == 0xeddc0000 ? 1 : 0);  /* 0x1014a27f8 */
    /* 0x1014a27fc: fsub d2, d8, d1 */
    /* 0x1014a2808: fcmp d2, d3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8390, t33));  /* table 101ff8390, 56 entries */  /* 0x1014a2820 */
    return 0;  /* 0x1014a2820 */
L_1014a2824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff83a0, /* csinc */ 0));  /* table 101ff83a0, 54 entries */  /* 0x1014a2834 */
    return 0;  /* 0x1014a2834 */
L_1014a2838:;
    /* 0x1014a2838: fcmp d1, #0.0 */
    t35 = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) != 0xeddc0000 ? 1 : 0);  /* 0x1014a283c */
    /* decoy store removed: slot never read */
    /* 0x1014a284c: fmov d0, d10 */
    ax_indirect_jump(ax_dispatch(0x101ff8370, t35));  /* table 101ff8370, 60 entries */  /* 0x1014a2858 */
    return 0;  /* 0x1014a2858 */
L_1014a285c:;
    /* decoy store removed: slot never read */
    /* 0x1014a287c: fmov d0, d1 */
    ax_indirect_jump(0x8008a8d3014a27a0);  /* runtime-computed target */  /* 0x1014a2884 */
    return 0;  /* 0x1014a2884 */
L_1014a2888:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8300, 0xd8c999a));  /* table 101ff8300, 64 entries */  /* 0x1014a2898 */
    return 0;  /* 0x1014a2898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a8d3014a0a20);  /* runtime-computed target */  /* 0x1014a28b0 */
    return 0;  /* 0x1014a28b0 */
    t36 = ((*(uint64_t *)(0xb0196666 + 0x10)) - 0x5a59d93b7dab0000) - ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10);  /* 0x1014a28c0 */
    __ZdlPvm((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, t36 + 0x5a59d93b7dab0000, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a28cc */
    t37 = (*(uint64_t *)(0xb0196666 + 0x10)) - ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10);  /* 0x1014a291c */
    __ZdlPvm((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, t37, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8710, 0x1));  /* table 101ff8710, 64 entries */  /* 0x1014a2938 */
    return 0;  /* 0x1014a2938 */
    __Unwind_Resume(ax_dispatch(0x101ff8340, ((t29 | 0xa70e0000) > 0x2b050000 ? 1 : 0)), t37, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2940 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, t37, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2944 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, t37, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8670, 0x1));  /* table 101ff8670, 64 entries */  /* 0x1014a2998 */
    return 0;  /* 0x1014a2998 */
    /* 0x1014a299c: scvtf d0, x0 */
    /* 0x1014a29a0: fdiv d0, d0, d9 */
    t38 = sub_1015d7848(0x19ba8e99a, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a29b0 */
    t39 = (((0x91254299 / 0x6bec8040) + 0x3fc8999a) + 0x3f05999a) - (((0x91254299 / 0x6bec8040) + 0x3fc8999a) & 0x3f05999a) & ~ 0xc1c8999a;  /* 0x1014a29f4 */
    t40 = (((0x91254299 / 0x6bec8040) + 0x3fc8999a) + 0x3f05999a) - (((0x91254299 / 0x6bec8040) + 0x3fc8999a) & 0x3f05999a) ^ 0xc1c8999a;  /* 0x1014a29f8 */
    t41 = (((0x91254299 / 0x6bec8040) + 0x3fc8999a) + 0x3f05999a) - (((0x91254299 / 0x6bec8040) + 0x3fc8999a) & 0x3f05999a) + t40;  /* 0x1014a29fc */
    /* decoy store removed: slot never read */
    if (((t41 - t39) == 0xfdbf999a)) goto L_1014a2788;  /* 0x1014a2a24 */
    goto L_1014a289c;  /* 0x1014a2a24 */
L_1014a2a28:;
    _CFAbsoluteTimeGetCurrent(t38, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a28 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a2c */
L_1014a2a30:;
    t42 = (((((0x7994f15f / 0x38a4aaa7) & ~ 0x1bf00000) - (0x1bf00000 & ~ (0x7994f15f / 0x38a4aaa7)) + 0xb719999a) ^ 0x1aa0999a) < 0xd079999a ? 1 : 0);  /* 0x1014a2a74 */
    t43 = (uint64_t)_CFAbsoluteTimeGetCurrent(0, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a78 */
    /* 0x1014a2a7c: fmov d8, d0 */
    t44 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t43, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a80 */
    /* 0x1014a2a98: fcmp d8, d0 */
    /* 0x1014a2a9c: ccmp x0, #0, #4, lt */
    t45 = (((((0x7994f15f / 0x38a4aaa7) & ~ 0x1bf00000) - (0x1bf00000 & ~ (0x7994f15f / 0x38a4aaa7)) + 0xb719999a) ^ 0x1aa0999a) != 0xd079999a ? 1 : 0);  /* 0x1014a2aa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8250, t42));  /* table 101ff8250, 64 entries */  /* 0x1014a2ab4 */
    return 0;  /* 0x1014a2ab4 */
L_1014a2ab8:;
    /* 0x1014a2b08: fcmp s0, #0.0 */
    /* 0x1014a2b10: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff82f0, 0x0));  /* table 101ff82f0, 64 entries */  /* 0x1014a2b28 */
    return 0;  /* 0x1014a2b28 */
L_1014a2b2c:;
    *(uint64_t *)(t42 + 0xc90) = 0;  /* 0x1014a2b2c */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1014a2b30 */
L_1014a2b34:;
    /* 0x1014a2b60: umull x12, w12, w13 */
    t46 = ((0x1bd3275fe | ~ (/* csinc */ 0)) - (ax_dispatch(0x101ff82f0, 0x0)) >> (*(uint32_t *)(0x1020f5000 + 0xc98)) > 0xdb570000 ? 1 : 0);  /* 0x1014a2b74 */
    *(uint64_t *)(t42 + 0xc90) = 0;  /* 0x1014a2b78 */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1014a2b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8360, t46));  /* table 101ff8360, 62 entries */  /* 0x1014a2b94 */
    return 0;  /* 0x1014a2b94 */
L_1014a2b98:;
    t47 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(*(uint64_t *)(0x1020f5000 + 0xc90), 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2b98 */
    /* 0x1014a2b9c: scvtf d0, x0 */
    /* 0x1014a2ba0: fdiv d0, d0, d9 */
    t48 = sub_1015d6b00(*(uint32_t *)(t45 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2bb0 */
    t49 = sub_1015d6c98(*(uint32_t *)(t45 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2bb8 */
L_1014a2bbc:;
    /* 0x1014a2bfc: umull x9, w8, w9 */
    t50 = (0x6bb0000 == (0x4900000 >> (*(uint32_t *)(t45 + 0xca8))) + (0x4900000 >> (*(uint32_t *)(t45 + 0xca8)) - 0x136140000) ? 1 : 0);  /* 0x1014a2c18 */
    t51 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t49, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2c1c */
    /* 0x1014a2c20: scvtf d0, x0 */
    /* 0x1014a2c24: fdiv d0, d0, d9 */
    t52 = sub_1015d6b00(*(uint32_t *)(t45 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c34 */
    t53 = sub_1015d6c98(*(uint32_t *)(t45 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8400, t50));  /* table 101ff8400, 42 entries */  /* 0x1014a2c50 */
    return 0;  /* 0x1014a2c50 */
    t54 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c54 */
    _bzero(t54, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c5c */
    /* 0x1014a2c60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xa00) = *(uint32_t *)(t45 + 0xca8);  /* 0x1014a2c64 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x9f0) = *(uint32_t *)(t45 + 0xca8);  /* 0x1014a2c68 */
    t55 = (uint64_t)_memcpy(0xb0196666, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c78 */
    t56 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c80 */
    t57 = sub_10154915c(*(uint32_t *)(t45 + 0xca8) + 0xb0196666, t56, *(uint32_t *)(t45 + 0xca8), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c84 */
    t58 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c8c */
    _memcpy(*(uint32_t *)(t45 + 0xca8) + 0xb0196666, t58, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2c94 */
    /* 0x1014a2cc0: umull x8, w8, w9 */
    t59 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2cd8 */
    _bzero(t59, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2ce0 */
    /* 0x1014a2ce4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0xa00) = *(uint32_t *)(t45 + 0xca8);  /* 0x1014a2ce8 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + 0x9f0) = *(uint32_t *)(t45 + 0xca8);  /* 0x1014a2cec */
    t60 = (uint64_t)_memcpy(0xb0196666, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2cfc */
    t61 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2d04 */
    t62 = sub_10154915c(*(uint32_t *)(t45 + 0xca8) + 0xb0196666, t61, *(uint32_t *)(t45 + 0xca8), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2d08 */
    t63 = ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x66665b96) - 0x20) - 0x10) - 0x40) - 0xa10) - 0xa0) - 0x20) - 0x10) - 0x40) - 0xa10) + (*(uint32_t *)(t45 + 0xca8));  /* 0x1014a2d10 */
    _memcpy(*(uint32_t *)(t45 + 0xca8) + 0xb0196666, t63, *(uint32_t *)(t45 + 0xca8));  /* 0x1014a2d18 */
    /* decoy store removed: slot never read */
    if (((0xfe844af5 >> (*(uint32_t *)(t45 + 0xca8))) == 0x5b210000)) goto L_1014a2c54;  /* 0x1014a2d30 */
    goto L_1014a0b28;  /* 0x1014a2d30 */
L_1014a0a4c:;  /* target 0x1014a0a4c was not a block leader */
    /* control continues at the address above */
L_1014a0b28:;  /* target 0x1014a0b28 was not a block leader */
    /* control continues at the address above */
L_1014a0c4c:;  /* target 0x1014a0c4c was not a block leader */
    /* control continues at the address above */
L_1014a0c80:;  /* target 0x1014a0c80 was not a block leader */
    /* control continues at the address above */
L_1014a0d78:;  /* target 0x1014a0d78 was not a block leader */
    /* control continues at the address above */
L_1014a1344:;  /* target 0x1014a1344 was not a block leader */
    /* control continues at the address above */
L_1014a13d0:;  /* target 0x1014a13d0 was not a block leader */
    /* control continues at the address above */
L_1014a1428:;  /* target 0x1014a1428 was not a block leader */
    /* control continues at the address above */
L_1014a1614:;  /* target 0x1014a1614 was not a block leader */
    /* control continues at the address above */
L_1014a16bc:;  /* target 0x1014a16bc was not a block leader */
    /* control continues at the address above */
L_1014a17b4:;  /* target 0x1014a17b4 was not a block leader */
    /* control continues at the address above */
L_1014a17e0:;  /* target 0x1014a17e0 was not a block leader */
    /* control continues at the address above */
L_1014a1820:;  /* target 0x1014a1820 was not a block leader */
    /* control continues at the address above */
L_1014a18f8:;  /* target 0x1014a18f8 was not a block leader */
    /* control continues at the address above */
L_1014a19a8:;  /* target 0x1014a19a8 was not a block leader */
    /* control continues at the address above */
L_1014a1afc:;  /* target 0x1014a1afc was not a block leader */
    /* control continues at the address above */
L_1014a1ba4:;  /* target 0x1014a1ba4 was not a block leader */
    /* control continues at the address above */
L_1014a1bf0:;  /* target 0x1014a1bf0 was not a block leader */
    /* control continues at the address above */
L_1014a1dfc:;  /* target 0x1014a1dfc was not a block leader */
    /* control continues at the address above */
L_1014a2788:;  /* target 0x1014a2788 was not a block leader */
    /* control continues at the address above */
L_1014a289c:;  /* target 0x1014a289c was not a block leader */
    /* control continues at the address above */
L_1014a2c54:;  /* target 0x1014a2c54 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014a2d34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014a2d34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff87f0, 0x1));  /* table 101ff87f0, 64 entries */  /* 0x1014a2e44 */
    return 0;  /* 0x1014a2e44 */
L_1014a2e48:;
    t1 = sub_1015c6474(a0, a1, a2, a3, a4, a5);  /* 0x1014a2e4c */
L_1014a2e50:;
    /* 0x1014a2e88: umull x8, w8, w9 */
    t2 = sub_1015c6474(a0, a1, a2, a3, a4, a5);  /* 0x1014a2ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8800, 0x1));  /* table 101ff8800, 64 entries */  /* 0x1014a2ed4 */
    return 0;  /* 0x1014a2ed4 */
L_1014a2ed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8810, ((a2 - 0x800000000000) < a0 ? 0 : ((a2 - 0x1) >= 0x10 ? 0 : t2))));  /* table 101ff8810, 64 entries */  /* 0x1014a2eec */
    return 0;  /* 0x1014a2eec */
L_1014a2ef0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8820, 0x1));  /* table 101ff8820, 64 entries */  /* 0x1014a2f68 */
    return 0;  /* 0x1014a2f68 */
L_1014a2f6c:;
    return (uint64_t)0x0;  /* 0x1014a2f80 */
L_1014a2f84:;
    t3 = sub_100fe7cbc(a0, a1, a2, a3, a4, a5);  /* 0x1014a2f90 */
L_1014a2f94:;
    /* 0x1014a2fc8: umull x9, w8, w9 */
    t4 = sub_100fe7cbc(a0, a1, a2, a3, a4, a5);  /* 0x1014a2ff4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x1)));  /* runtime-computed target */  /* 0x1014a3008 */
    return 0;  /* 0x1014a3008 */
}

uint64_t sub_1014a300c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014a300c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x510];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8840, 0x0));  /* table 101ff8840, 64 entries */  /* 0x1014a3198 */
    return 0;  /* 0x1014a3198 */
L_1014a319c:;
    t1 = sub_1015dcb90(a0, a1, a2, a3, a4, a5);  /* 0x1014a31a4 */
    t2 = sub_100fe2b34(t1, a1, a2, a3, a4, a5);  /* 0x1014a31a8 */
    t3 = sub_1015d6ab4(0x1020f5c78, a1, a2, a3, a4, a5);  /* 0x1014a31b4 */
    t4 = sub_1015d2088(0x1020f5c80, a1, a2, a3, a4, a5);  /* 0x1014a31c0 */
    t5 = sub_1015d0950(0x1020f5c88, a1, a2, a3, a4, a5);  /* 0x1014a31cc */
    *(uint64_t *)(0x1020f5000 + 0xca0) = 0;  /* 0x1014a31d4 */
    *(uint64_t *)(0x1020f5000 + 0xca8) = 0;  /* 0x1014a31dc */
    *(uint64_t *)(0x101fd1000 + 0xa00) = 0x2;  /* 0x1014a31e8 */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1014a31ec */
    /* 0x1014a31f0: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1014a3248:;
    t6 = (((((((0x97ec83c7 / 0x1466e712) & 0x6dd14709) + 0xb15852d0) - 0x12e59d16) - 0xb15852d0) * 0x284047a3) > 0x31a6c636 ? 1 : 0);  /* 0x1014a3294 */
    t7 = sub_1015dcb90(t5, a1, a2, a3, a4, a5);  /* 0x1014a32a0 */
    t8 = sub_100fe2b34(t7, a1, a2, a3, a4, a5);  /* 0x1014a32a4 */
    t9 = sub_1015d6ab4(0x1020f5c78, a1, a2, a3, a4, a5);  /* 0x1014a32b0 */
    t10 = sub_1015d2088(0x1020f5c80, a1, a2, a3, a4, a5);  /* 0x1014a32bc */
    t11 = sub_1015d0950(0x1020f5c88, a1, a2, a3, a4, a5);  /* 0x1014a32c8 */
    *(uint64_t *)(0x1020f5000 + 0xca0) = 0;  /* 0x1014a32d0 */
    *(uint64_t *)(0x1020f5000 + 0xca8) = 0;  /* 0x1014a32d8 */
    *(uint64_t *)(0x101fd1000 + 0xa00) = 0x2;  /* 0x1014a32e4 */
    *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) = 0;  /* 0x1014a32e8 */
    /* 0x1014a32ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) = q0;  /* 0x1014a32f0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x28) = q0;  /* 0x1014a32f4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x38) = q0;  /* 0x1014a32f8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x48) = q0;  /* 0x1014a32fc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x58) = q0;  /* 0x1014a3300 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x68) = q0;  /* 0x1014a3304 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x78) = q0;  /* 0x1014a3308 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x88) = q0;  /* 0x1014a330c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x98) = q0;  /* 0x1014a3310 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xa8) = q0;  /* 0x1014a3314 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xb8) = q0;  /* 0x1014a3318 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xc8) = q0;  /* 0x1014a331c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xd8) = q0;  /* 0x1014a3320 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xe8) = q0;  /* 0x1014a3324 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xf8) = q0;  /* 0x1014a3328 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x178) = 0;  /* 0x1014a332c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x8) = q0;  /* 0x1014a3334 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x100) = q0;  /* 0x1014a3338 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x108) = q0;  /* 0x1014a3338 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x120) = q0;  /* 0x1014a333c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x128) = q0;  /* 0x1014a333c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x140) = q0;  /* 0x1014a3340 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x148) = q0;  /* 0x1014a3340 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x160) = q0;  /* 0x1014a3344 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8850, t6));  /* table 101ff8850, 64 entries */  /* 0x1014a3364 */
    return 0;  /* 0x1014a3364 */
L_1014a3368:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8860, 0x0));  /* table 101ff8860, 64 entries */  /* 0x1014a33d4 */
    return 0;  /* 0x1014a33d4 */
L_1014a33d8:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x1f) = 0;  /* 0x1014a33dc */
    /* 0x1014a33e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) = q0;  /* 0x1014a33e4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x8) = q0;  /* 0x1014a33e4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x24) = q0;  /* 0x1014a33e8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x34) = q0;  /* 0x1014a33ec */
L_1014a33f0:;
    t12 = ((((0x4ac38c30 / 0x89a057cf) | 0x5223d2bf) & ~ ((0x4ac38c30 / 0x89a057cf) ^ 0x5223d2bf) + 0x2f060606) - 0x59b10f94) - 0x2f060606;  /* 0x1014a3418 */
    /* 0x1014a343c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) = q0;  /* 0x1014a3440 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x8) = q0;  /* 0x1014a3440 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x1f) = 0;  /* 0x1014a3444 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x24) = q0;  /* 0x1014a3448 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x18) + 0x34) = q0;  /* 0x1014a344c */
    /* decoy store removed: slot never read */
    if (((0x487f84a4 & ~ t12) | (t12 & ~ 0x487f84a4) > 0xb70f3740)) goto L_1014a3464;  /* 0x1014a3460 */
    goto L_1014a33f0;  /* 0x1014a3460 */
L_1014a3464:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8880, 0x0));  /* table 101ff8880, 64 entries */  /* 0x1014a348c */
    return 0;  /* 0x1014a348c */
L_1014a3490:;
    /* 0x1014a34dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8890, 0x1));  /* table 101ff8890, 64 entries */  /* 0x1014a350c */
    return 0;  /* 0x1014a350c */
L_1014a3510:;
    *(uint64_t *)(0x1020f895c) = 0;  /* 0x1014a3518 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1014a3534:;
        return (uint64_t)t11;  /* 0x1014a3550 */
    }
    ___stack_chk_fail(t11, a1, a2);  /* 0x1014a3554 */
L_1014a3558:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff88c0, 0x1));  /* table 101ff88c0, 64 entries */  /* 0x1014a35d8 */
    return 0;  /* 0x1014a35d8 */
L_1014a35dc:;
    _bzero(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x180, 0x86c);  /* 0x1014a35e4 */
    /* 0x1014a35e8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xa00) = q0;  /* 0x1014a35ec */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x9f0) = q0;  /* 0x1014a35f0 */
    t13 = (uint64_t)_memcpy(0xd176b5456212c5eb, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10, 0x180);  /* 0x1014a3600 */
    t14 = sub_10154915c(0xd176b5456212c76b, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x180, 0x180, a3, a4, a5);  /* 0x1014a360c */
    _memcpy(0xd176b5456212c783, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x198, 0x878);  /* 0x1014a361c */
L_1014a3620:;
    _bzero(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x180, 0x86c);  /* 0x1014a3680 */
    /* 0x1014a3684: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0xa00) = q0;  /* 0x1014a3688 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x9f0) = q0;  /* 0x1014a368c */
    t15 = (uint64_t)_memcpy(0xd176b5456212c5eb, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10, 0x180);  /* 0x1014a369c */
    t16 = sub_10154915c(0xd176b5456212c76b, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x180, 0x180, a3, a4, a5);  /* 0x1014a36a8 */
    _memcpy(0xd176b5456212c783, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x198, 0x878);  /* 0x1014a36b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc165481)) + (0x1)));  /* runtime-computed target */  /* 0x1014a36d0 */
    return 0;  /* 0x1014a36d0 */
L_1014a36d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff88b0, 0x0));  /* table 101ff88b0, 64 entries */  /* 0x1014a36ec */
    return 0;  /* 0x1014a36ec */
L_1014a36f0:;
    __ZdlPvm(0x101fd1000, (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x190)) - 0xd176b5456212c5eb) - 0x101fd1000) + 0xd176b5456212c5eb, 0x878);  /* 0x1014a3708 */
L_1014a370c:;
    t17 = ((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x190)) & ~ 0x101fd1000) - (0x101fd1000 & ~ (*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xa10) + 0x190)));  /* 0x1014a3768 */
    __ZdlPvm(0x101fd1000, t17, 0x878);  /* 0x1014a3770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff88d0, 0x1));  /* table 101ff88d0, 64 entries */  /* 0x1014a3784 */
    return 0;  /* 0x1014a3784 */
}

uint64_t sub_1014a3788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014a3788 */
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
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t t216 = 0;  /* reconstructed temporary */
    uint64_t t217 = 0;  /* reconstructed temporary */
    uint64_t t218 = 0;  /* reconstructed temporary */
    uint64_t t219 = 0;  /* reconstructed temporary */
    uint64_t t220 = 0;  /* reconstructed temporary */
    uint64_t t221 = 0;  /* reconstructed temporary */
    uint64_t t222 = 0;  /* reconstructed temporary */
    uint64_t t223 = 0;  /* reconstructed temporary */
    uint64_t t224 = 0;  /* reconstructed temporary */
    uint64_t t225 = 0;  /* reconstructed temporary */
    uint64_t t226 = 0;  /* reconstructed temporary */
    uint64_t t227 = 0;  /* reconstructed temporary */
    uint64_t t228 = 0;  /* reconstructed temporary */
    uint64_t t229 = 0;  /* reconstructed temporary */
    uint64_t t230 = 0;  /* reconstructed temporary */
    uint64_t t231 = 0;  /* reconstructed temporary */
    uint64_t t232 = 0;  /* reconstructed temporary */
    uint64_t t233 = 0;  /* reconstructed temporary */
    uint64_t t234 = 0;  /* reconstructed temporary */
    uint64_t t235 = 0;  /* reconstructed temporary */
    uint64_t t236 = 0;  /* reconstructed temporary */
    uint64_t t237 = 0;  /* reconstructed temporary */
    uint64_t t238 = 0;  /* reconstructed temporary */
    uint64_t t239 = 0;  /* reconstructed temporary */
    uint64_t t240 = 0;  /* reconstructed temporary */
    uint64_t t241 = 0;  /* reconstructed temporary */
    uint64_t t242 = 0;  /* reconstructed temporary */
    uint64_t t243 = 0;  /* reconstructed temporary */
    uint64_t t244 = 0;  /* reconstructed temporary */
    uint64_t t245 = 0;  /* reconstructed temporary */
    uint64_t t246 = 0;  /* reconstructed temporary */
    uint64_t t247 = 0;  /* reconstructed temporary */
    uint64_t t248 = 0;  /* reconstructed temporary */
    uint64_t t249 = 0;  /* reconstructed temporary */
    uint64_t t250 = 0;  /* reconstructed temporary */
    uint64_t t251 = 0;  /* reconstructed temporary */
    uint64_t t252 = 0;  /* reconstructed temporary */
    uint64_t t253 = 0;  /* reconstructed temporary */
    uint64_t t254 = 0;  /* reconstructed temporary */
    uint64_t t255 = 0;  /* reconstructed temporary */
    uint64_t t256 = 0;  /* reconstructed temporary */
    uint64_t t257 = 0;  /* reconstructed temporary */
    uint64_t t258 = 0;  /* reconstructed temporary */
    uint64_t t259 = 0;  /* reconstructed temporary */
    uint64_t t260 = 0;  /* reconstructed temporary */
    uint64_t t261 = 0;  /* reconstructed temporary */
    uint64_t t262 = 0;  /* reconstructed temporary */
    uint64_t t263 = 0;  /* reconstructed temporary */
    uint64_t t264 = 0;  /* reconstructed temporary */
    uint64_t t265 = 0;  /* reconstructed temporary */
    uint64_t t266 = 0;  /* reconstructed temporary */
    uint64_t t267 = 0;  /* reconstructed temporary */
    uint64_t t268 = 0;  /* reconstructed temporary */
    uint64_t t269 = 0;  /* reconstructed temporary */
    uint64_t t270 = 0;  /* reconstructed temporary */
    uint64_t t271 = 0;  /* reconstructed temporary */
    uint64_t t272 = 0;  /* reconstructed temporary */
    uint64_t t273 = 0;  /* reconstructed temporary */
    uint64_t t274 = 0;  /* reconstructed temporary */
    uint64_t t275 = 0;  /* reconstructed temporary */
    uint64_t t276 = 0;  /* reconstructed temporary */
    uint64_t t277 = 0;  /* reconstructed temporary */
    uint64_t t278 = 0;  /* reconstructed temporary */
    uint64_t t279 = 0;  /* reconstructed temporary */
    uint64_t t280 = 0;  /* reconstructed temporary */
    uint64_t t281 = 0;  /* reconstructed temporary */
    uint64_t t282 = 0;  /* reconstructed temporary */
    uint64_t t283 = 0;  /* reconstructed temporary */
    uint64_t t284 = 0;  /* reconstructed temporary */
    uint64_t t285 = 0;  /* reconstructed temporary */
    uint64_t t286 = 0;  /* reconstructed temporary */
    uint64_t t287 = 0;  /* reconstructed temporary */
    uint64_t t288 = 0;  /* reconstructed temporary */
    uint64_t t289 = 0;  /* reconstructed temporary */
    uint64_t t290 = 0;  /* reconstructed temporary */
    uint64_t t291 = 0;  /* reconstructed temporary */
    uint64_t t292 = 0;  /* reconstructed temporary */
    uint64_t t293 = 0;  /* reconstructed temporary */
    uint64_t t294 = 0;  /* reconstructed temporary */
    uint64_t t295 = 0;  /* reconstructed temporary */
    uint64_t t296 = 0;  /* reconstructed temporary */
    uint64_t t297 = 0;  /* reconstructed temporary */
    uint64_t t298 = 0;  /* reconstructed temporary */
    uint64_t t299 = 0;  /* reconstructed temporary */
    uint64_t t300 = 0;  /* reconstructed temporary */
    uint64_t t301 = 0;  /* reconstructed temporary */
    uint64_t t302 = 0;  /* reconstructed temporary */
    uint64_t t303 = 0;  /* reconstructed temporary */
    uint64_t t304 = 0;  /* reconstructed temporary */
    uint64_t t305 = 0;  /* reconstructed temporary */
    uint64_t t306 = 0;  /* reconstructed temporary */
    uint64_t t307 = 0;  /* reconstructed temporary */
    uint64_t t308 = 0;  /* reconstructed temporary */
    uint64_t t309 = 0;  /* reconstructed temporary */
    uint64_t t310 = 0;  /* reconstructed temporary */
    uint64_t t311 = 0;  /* reconstructed temporary */
    uint64_t t312 = 0;  /* reconstructed temporary */
    uint64_t t313 = 0;  /* reconstructed temporary */
    uint64_t t314 = 0;  /* reconstructed temporary */
    uint64_t t315 = 0;  /* reconstructed temporary */
    uint64_t t316 = 0;  /* reconstructed temporary */
    uint64_t t317 = 0;  /* reconstructed temporary */
    uint64_t t318 = 0;  /* reconstructed temporary */
    uint64_t t319 = 0;  /* reconstructed temporary */
    uint64_t t320 = 0;  /* reconstructed temporary */
    uint64_t t321 = 0;  /* reconstructed temporary */
    uint64_t t322 = 0;  /* reconstructed temporary */
    uint64_t t323 = 0;  /* reconstructed temporary */
    uint64_t t324 = 0;  /* reconstructed temporary */
    uint64_t t325 = 0;  /* reconstructed temporary */
    uint64_t t326 = 0;  /* reconstructed temporary */
    uint64_t t327 = 0;  /* reconstructed temporary */
    uint64_t t328 = 0;  /* reconstructed temporary */
    uint64_t t329 = 0;  /* reconstructed temporary */
    uint64_t t330 = 0;  /* reconstructed temporary */
    uint64_t t331 = 0;  /* reconstructed temporary */
    uint64_t t332 = 0;  /* reconstructed temporary */
    uint64_t t333 = 0;  /* reconstructed temporary */
    uint64_t t334 = 0;  /* reconstructed temporary */
    uint64_t t335 = 0;  /* reconstructed temporary */
    uint64_t t336 = 0;  /* reconstructed temporary */
    uint64_t t337 = 0;  /* reconstructed temporary */
    uint64_t t338 = 0;  /* reconstructed temporary */
    uint64_t t339 = 0;  /* reconstructed temporary */
    uint64_t t340 = 0;  /* reconstructed temporary */
    uint64_t t341 = 0;  /* reconstructed temporary */
    uint64_t t342 = 0;  /* reconstructed temporary */
    uint64_t t343 = 0;  /* reconstructed temporary */
    uint64_t t344 = 0;  /* reconstructed temporary */
    uint64_t t345 = 0;  /* reconstructed temporary */
    uint64_t t346 = 0;  /* reconstructed temporary */
    uint64_t t347 = 0;  /* reconstructed temporary */
    uint64_t t348 = 0;  /* reconstructed temporary */
    uint64_t t349 = 0;  /* reconstructed temporary */
    uint64_t t350 = 0;  /* reconstructed temporary */
    uint64_t t351 = 0;  /* reconstructed temporary */
    uint64_t t352 = 0;  /* reconstructed temporary */
    uint64_t t353 = 0;  /* reconstructed temporary */
    uint64_t t354 = 0;  /* reconstructed temporary */
    uint64_t t355 = 0;  /* reconstructed temporary */
    uint64_t t356 = 0;  /* reconstructed temporary */
    uint64_t t357 = 0;  /* reconstructed temporary */
    uint64_t t358 = 0;  /* reconstructed temporary */
    uint64_t t359 = 0;  /* reconstructed temporary */
    uint64_t t360 = 0;  /* reconstructed temporary */
    uint64_t t361 = 0;  /* reconstructed temporary */
    uint64_t t362 = 0;  /* reconstructed temporary */
    uint64_t t363 = 0;  /* reconstructed temporary */
    uint64_t t364 = 0;  /* reconstructed temporary */
    uint64_t t365 = 0;  /* reconstructed temporary */
    uint64_t t366 = 0;  /* reconstructed temporary */
    uint64_t t367 = 0;  /* reconstructed temporary */
    uint64_t t368 = 0;  /* reconstructed temporary */
    uint64_t t369 = 0;  /* reconstructed temporary */
    uint64_t t370 = 0;  /* reconstructed temporary */
    uint64_t t371 = 0;  /* reconstructed temporary */
    uint64_t t372 = 0;  /* reconstructed temporary */
    uint64_t t373 = 0;  /* reconstructed temporary */
    uint64_t t374 = 0;  /* reconstructed temporary */
    uint64_t t375 = 0;  /* reconstructed temporary */
    uint64_t t376 = 0;  /* reconstructed temporary */
    uint64_t t377 = 0;  /* reconstructed temporary */
    uint64_t t378 = 0;  /* reconstructed temporary */
    uint64_t t379 = 0;  /* reconstructed temporary */
    uint64_t t380 = 0;  /* reconstructed temporary */
    uint64_t t381 = 0;  /* reconstructed temporary */
    uint64_t t382 = 0;  /* reconstructed temporary */
    uint64_t t383 = 0;  /* reconstructed temporary */
    uint64_t t384 = 0;  /* reconstructed temporary */
    uint64_t t385 = 0;  /* reconstructed temporary */
    uint64_t t386 = 0;  /* reconstructed temporary */
    uint64_t t387 = 0;  /* reconstructed temporary */
    uint64_t t388 = 0;  /* reconstructed temporary */
    uint64_t t389 = 0;  /* reconstructed temporary */
    uint64_t t390 = 0;  /* reconstructed temporary */
    uint64_t t391 = 0;  /* reconstructed temporary */
    uint64_t t392 = 0;  /* reconstructed temporary */
    uint64_t t393 = 0;  /* reconstructed temporary */
    uint64_t t394 = 0;  /* reconstructed temporary */
    uint64_t t395 = 0;  /* reconstructed temporary */
    uint64_t t396 = 0;  /* reconstructed temporary */
    uint64_t t397 = 0;  /* reconstructed temporary */
    uint64_t t398 = 0;  /* reconstructed temporary */
    uint64_t t399 = 0;  /* reconstructed temporary */
    uint64_t t400 = 0;  /* reconstructed temporary */
    uint64_t t401 = 0;  /* reconstructed temporary */
    uint64_t t402 = 0;  /* reconstructed temporary */
    uint64_t t403 = 0;  /* reconstructed temporary */
    uint64_t t404 = 0;  /* reconstructed temporary */
    uint64_t t405 = 0;  /* reconstructed temporary */
    uint64_t t406 = 0;  /* reconstructed temporary */
    uint64_t t407 = 0;  /* reconstructed temporary */
    uint64_t t408 = 0;  /* reconstructed temporary */
    uint64_t t409 = 0;  /* reconstructed temporary */
    uint64_t t410 = 0;  /* reconstructed temporary */
    uint64_t t411 = 0;  /* reconstructed temporary */
    uint64_t t412 = 0;  /* reconstructed temporary */
    uint64_t t413 = 0;  /* reconstructed temporary */
    uint64_t t414 = 0;  /* reconstructed temporary */
    uint64_t t415 = 0;  /* reconstructed temporary */
    uint64_t t416 = 0;  /* reconstructed temporary */
    uint64_t t417 = 0;  /* reconstructed temporary */
    uint64_t t418 = 0;  /* reconstructed temporary */
    uint64_t t419 = 0;  /* reconstructed temporary */
    uint64_t t420 = 0;  /* reconstructed temporary */
    uint64_t t421 = 0;  /* reconstructed temporary */
    uint64_t t422 = 0;  /* reconstructed temporary */
    uint64_t t423 = 0;  /* reconstructed temporary */
    uint64_t t424 = 0;  /* reconstructed temporary */
    uint64_t t425 = 0;  /* reconstructed temporary */
    uint64_t t426 = 0;  /* reconstructed temporary */
    uint64_t t427 = 0;  /* reconstructed temporary */
    uint64_t t428 = 0;  /* reconstructed temporary */
    uint64_t t429 = 0;  /* reconstructed temporary */
    uint64_t t430 = 0;  /* reconstructed temporary */
    uint64_t t431 = 0;  /* reconstructed temporary */
    uint64_t t432 = 0;  /* reconstructed temporary */
    uint64_t t433 = 0;  /* reconstructed temporary */
    uint64_t t434 = 0;  /* reconstructed temporary */
    uint64_t t435 = 0;  /* reconstructed temporary */
    uint64_t t436 = 0;  /* reconstructed temporary */
    uint64_t t437 = 0;  /* reconstructed temporary */
    uint64_t t438 = 0;  /* reconstructed temporary */
    uint64_t t439 = 0;  /* reconstructed temporary */
    uint64_t t440 = 0;  /* reconstructed temporary */
    uint64_t t441 = 0;  /* reconstructed temporary */
    uint64_t t442 = 0;  /* reconstructed temporary */
    uint64_t t443 = 0;  /* reconstructed temporary */
    uint64_t t444 = 0;  /* reconstructed temporary */
    uint64_t t445 = 0;  /* reconstructed temporary */
    uint64_t t446 = 0;  /* reconstructed temporary */
    uint64_t t447 = 0;  /* reconstructed temporary */
    uint64_t t448 = 0;  /* reconstructed temporary */
    uint64_t t449 = 0;  /* reconstructed temporary */
    uint64_t t450 = 0;  /* reconstructed temporary */
    uint64_t t451 = 0;  /* reconstructed temporary */
    uint64_t t452 = 0;  /* reconstructed temporary */
    uint64_t t453 = 0;  /* reconstructed temporary */
    uint64_t t454 = 0;  /* reconstructed temporary */
    uint64_t t455 = 0;  /* reconstructed temporary */
    uint64_t t456 = 0;  /* reconstructed temporary */
    uint64_t t457 = 0;  /* reconstructed temporary */
    uint64_t t458 = 0;  /* reconstructed temporary */
    uint64_t t459 = 0;  /* reconstructed temporary */
    uint64_t t460 = 0;  /* reconstructed temporary */
    uint64_t t461 = 0;  /* reconstructed temporary */
    uint64_t t462 = 0;  /* reconstructed temporary */
    uint64_t t463 = 0;  /* reconstructed temporary */
    uint64_t t464 = 0;  /* reconstructed temporary */
    uint64_t t465 = 0;  /* reconstructed temporary */
    uint64_t t466 = 0;  /* reconstructed temporary */
    uint64_t t467 = 0;  /* reconstructed temporary */
    uint64_t t468 = 0;  /* reconstructed temporary */
    uint64_t t469 = 0;  /* reconstructed temporary */
    uint64_t t470 = 0;  /* reconstructed temporary */
    uint64_t t471 = 0;  /* reconstructed temporary */
    uint64_t t472 = 0;  /* reconstructed temporary */
    uint64_t t473 = 0;  /* reconstructed temporary */
    uint64_t t474 = 0;  /* reconstructed temporary */
    uint64_t t475 = 0;  /* reconstructed temporary */
    uint64_t t476 = 0;  /* reconstructed temporary */
    uint64_t t477 = 0;  /* reconstructed temporary */
    uint64_t t478 = 0;  /* reconstructed temporary */
    uint64_t t479 = 0;  /* reconstructed temporary */
    uint64_t t480 = 0;  /* reconstructed temporary */
    uint64_t t481 = 0;  /* reconstructed temporary */
    uint64_t t482 = 0;  /* reconstructed temporary */
    uint64_t t483 = 0;  /* reconstructed temporary */
    uint64_t t484 = 0;  /* reconstructed temporary */
    uint64_t t485 = 0;  /* reconstructed temporary */
    uint64_t t486 = 0;  /* reconstructed temporary */
    uint64_t t487 = 0;  /* reconstructed temporary */
    uint64_t t488 = 0;  /* reconstructed temporary */
    uint64_t t489 = 0;  /* reconstructed temporary */
    uint64_t t490 = 0;  /* reconstructed temporary */
    uint64_t t491 = 0;  /* reconstructed temporary */
    uint64_t t492 = 0;  /* reconstructed temporary */
    uint64_t t493 = 0;  /* reconstructed temporary */
    uint64_t t494 = 0;  /* reconstructed temporary */
    uint64_t t495 = 0;  /* reconstructed temporary */
    uint64_t t496 = 0;  /* reconstructed temporary */
    uint64_t t497 = 0;  /* reconstructed temporary */
    uint64_t t498 = 0;  /* reconstructed temporary */
    uint64_t t499 = 0;  /* reconstructed temporary */
    uint64_t t500 = 0;  /* reconstructed temporary */
    uint64_t t501 = 0;  /* reconstructed temporary */
    uint64_t t502 = 0;  /* reconstructed temporary */
    uint64_t t503 = 0;  /* reconstructed temporary */
    uint64_t t504 = 0;  /* reconstructed temporary */
    uint64_t t505 = 0;  /* reconstructed temporary */
    uint64_t t506 = 0;  /* reconstructed temporary */
    uint64_t t507 = 0;  /* reconstructed temporary */
    uint64_t t508 = 0;  /* reconstructed temporary */
    uint64_t t509 = 0;  /* reconstructed temporary */
    uint64_t t510 = 0;  /* reconstructed temporary */
    uint64_t t511 = 0;  /* reconstructed temporary */
    uint64_t t512 = 0;  /* reconstructed temporary */
    uint64_t t513 = 0;  /* reconstructed temporary */
    uint64_t t514 = 0;  /* reconstructed temporary */
    uint64_t t515 = 0;  /* reconstructed temporary */
    uint64_t t516 = 0;  /* reconstructed temporary */
    uint64_t t517 = 0;  /* reconstructed temporary */
    uint64_t t518 = 0;  /* reconstructed temporary */
    uint64_t t519 = 0;  /* reconstructed temporary */
    uint64_t t520 = 0;  /* reconstructed temporary */
    uint64_t t521 = 0;  /* reconstructed temporary */
    uint64_t t522 = 0;  /* reconstructed temporary */
    uint64_t t523 = 0;  /* reconstructed temporary */
    uint64_t t524 = 0;  /* reconstructed temporary */
    uint64_t t525 = 0;  /* reconstructed temporary */
    uint64_t t526 = 0;  /* reconstructed temporary */
    uint64_t t527 = 0;  /* reconstructed temporary */
    uint64_t t528 = 0;  /* reconstructed temporary */
    uint64_t t529 = 0;  /* reconstructed temporary */
    uint64_t t530 = 0;  /* reconstructed temporary */
    uint64_t t531 = 0;  /* reconstructed temporary */
    uint64_t t532 = 0;  /* reconstructed temporary */
    uint64_t t533 = 0;  /* reconstructed temporary */
    uint64_t t534 = 0;  /* reconstructed temporary */
    uint64_t t535 = 0;  /* reconstructed temporary */
    uint64_t t536 = 0;  /* reconstructed temporary */
    uint64_t t537 = 0;  /* reconstructed temporary */
    uint64_t t538 = 0;  /* reconstructed temporary */
    uint64_t t539 = 0;  /* reconstructed temporary */
    uint64_t t540 = 0;  /* reconstructed temporary */
    uint64_t t541 = 0;  /* reconstructed temporary */
    uint64_t t542 = 0;  /* reconstructed temporary */
    uint64_t t543 = 0;  /* reconstructed temporary */
    uint64_t t544 = 0;  /* reconstructed temporary */
    uint64_t t545 = 0;  /* reconstructed temporary */
    uint64_t t546 = 0;  /* reconstructed temporary */
    uint64_t t547 = 0;  /* reconstructed temporary */
    uint64_t t548 = 0;  /* reconstructed temporary */
    uint64_t t549 = 0;  /* reconstructed temporary */
    uint64_t t550 = 0;  /* reconstructed temporary */
    uint64_t t551 = 0;  /* reconstructed temporary */
    uint64_t t552 = 0;  /* reconstructed temporary */
    uint64_t t553 = 0;  /* reconstructed temporary */
    uint64_t t554 = 0;  /* reconstructed temporary */
    uint64_t t555 = 0;  /* reconstructed temporary */
    uint64_t t556 = 0;  /* reconstructed temporary */
    uint64_t t557 = 0;  /* reconstructed temporary */
    uint64_t t558 = 0;  /* reconstructed temporary */
    uint64_t t559 = 0;  /* reconstructed temporary */
    uint64_t t560 = 0;  /* reconstructed temporary */
    uint64_t t561 = 0;  /* reconstructed temporary */
    uint64_t t562 = 0;  /* reconstructed temporary */
    uint64_t t563 = 0;  /* reconstructed temporary */
    uint64_t t564 = 0;  /* reconstructed temporary */
    uint64_t t565 = 0;  /* reconstructed temporary */
    uint64_t t566 = 0;  /* reconstructed temporary */
    uint64_t t567 = 0;  /* reconstructed temporary */
    uint64_t t568 = 0;  /* reconstructed temporary */
    uint64_t t569 = 0;  /* reconstructed temporary */
    uint64_t t570 = 0;  /* reconstructed temporary */
    uint64_t t571 = 0;  /* reconstructed temporary */
    uint64_t t572 = 0;  /* reconstructed temporary */
    uint64_t t573 = 0;  /* reconstructed temporary */
    uint64_t t574 = 0;  /* reconstructed temporary */
    uint64_t t575 = 0;  /* reconstructed temporary */
    uint64_t t576 = 0;  /* reconstructed temporary */
    uint64_t t577 = 0;  /* reconstructed temporary */
    uint64_t t578 = 0;  /* reconstructed temporary */
    uint64_t t579 = 0;  /* reconstructed temporary */
    uint64_t t580 = 0;  /* reconstructed temporary */
    uint64_t t581 = 0;  /* reconstructed temporary */
    uint64_t t582 = 0;  /* reconstructed temporary */
    uint64_t t583 = 0;  /* reconstructed temporary */
    uint64_t t584 = 0;  /* reconstructed temporary */
    uint64_t t585 = 0;  /* reconstructed temporary */
    uint64_t t586 = 0;  /* reconstructed temporary */
    uint64_t t587 = 0;  /* reconstructed temporary */
    uint64_t t588 = 0;  /* reconstructed temporary */
    uint64_t t589 = 0;  /* reconstructed temporary */
    uint64_t t590 = 0;  /* reconstructed temporary */
    uint64_t t591 = 0;  /* reconstructed temporary */
    uint64_t t592 = 0;  /* reconstructed temporary */
    uint64_t t593 = 0;  /* reconstructed temporary */
    uint64_t t594 = 0;  /* reconstructed temporary */
    uint64_t t595 = 0;  /* reconstructed temporary */
    uint64_t t596 = 0;  /* reconstructed temporary */
    uint64_t t597 = 0;  /* reconstructed temporary */
    uint64_t t598 = 0;  /* reconstructed temporary */
    uint64_t t599 = 0;  /* reconstructed temporary */
    uint64_t t600 = 0;  /* reconstructed temporary */
    uint64_t t601 = 0;  /* reconstructed temporary */
    uint64_t t602 = 0;  /* reconstructed temporary */
    uint64_t t603 = 0;  /* reconstructed temporary */
    uint64_t t604 = 0;  /* reconstructed temporary */
    uint64_t t605 = 0;  /* reconstructed temporary */
    uint64_t t606 = 0;  /* reconstructed temporary */
    uint64_t t607 = 0;  /* reconstructed temporary */
    uint64_t t608 = 0;  /* reconstructed temporary */
    uint64_t t609 = 0;  /* reconstructed temporary */
    uint64_t t610 = 0;  /* reconstructed temporary */
    uint64_t t611 = 0;  /* reconstructed temporary */
    uint64_t t612 = 0;  /* reconstructed temporary */
    uint64_t t613 = 0;  /* reconstructed temporary */
    uint64_t t614 = 0;  /* reconstructed temporary */
    uint64_t t615 = 0;  /* reconstructed temporary */
    uint64_t t616 = 0;  /* reconstructed temporary */
    uint64_t t617 = 0;  /* reconstructed temporary */
    uint64_t t618 = 0;  /* reconstructed temporary */
    uint64_t t619 = 0;  /* reconstructed temporary */
    uint64_t t620 = 0;  /* reconstructed temporary */
    uint64_t t621 = 0;  /* reconstructed temporary */
    uint64_t t622 = 0;  /* reconstructed temporary */
    uint64_t t623 = 0;  /* reconstructed temporary */
    uint64_t t624 = 0;  /* reconstructed temporary */
    uint64_t t625 = 0;  /* reconstructed temporary */
    uint64_t t626 = 0;  /* reconstructed temporary */
    uint64_t t627 = 0;  /* reconstructed temporary */
    uint64_t t628 = 0;  /* reconstructed temporary */
    uint64_t t629 = 0;  /* reconstructed temporary */
    uint64_t t630 = 0;  /* reconstructed temporary */
    uint64_t t631 = 0;  /* reconstructed temporary */
    uint64_t t632 = 0;  /* reconstructed temporary */
    uint64_t t633 = 0;  /* reconstructed temporary */
    uint64_t t634 = 0;  /* reconstructed temporary */
    uint64_t t635 = 0;  /* reconstructed temporary */
    uint64_t t636 = 0;  /* reconstructed temporary */
    uint64_t t637 = 0;  /* reconstructed temporary */
    uint64_t t638 = 0;  /* reconstructed temporary */
    uint64_t t639 = 0;  /* reconstructed temporary */
    uint64_t t640 = 0;  /* reconstructed temporary */
    uint64_t t641 = 0;  /* reconstructed temporary */
    uint64_t t642 = 0;  /* reconstructed temporary */
    uint64_t t643 = 0;  /* reconstructed temporary */
    uint64_t t644 = 0;  /* reconstructed temporary */
    uint64_t t645 = 0;  /* reconstructed temporary */
    uint64_t t646 = 0;  /* reconstructed temporary */
    uint64_t t647 = 0;  /* reconstructed temporary */
    uint64_t t648 = 0;  /* reconstructed temporary */
    uint64_t t649 = 0;  /* reconstructed temporary */
    uint64_t t650 = 0;  /* reconstructed temporary */
    uint64_t t651 = 0;  /* reconstructed temporary */
    uint64_t t652 = 0;  /* reconstructed temporary */
    uint64_t t653 = 0;  /* reconstructed temporary */
    uint64_t t654 = 0;  /* reconstructed temporary */
    uint64_t t655 = 0;  /* reconstructed temporary */
    uint64_t t656 = 0;  /* reconstructed temporary */
    uint64_t t657 = 0;  /* reconstructed temporary */
    uint64_t t658 = 0;  /* reconstructed temporary */
    uint64_t t659 = 0;  /* reconstructed temporary */
    uint64_t t660 = 0;  /* reconstructed temporary */
    uint64_t t661 = 0;  /* reconstructed temporary */
    uint64_t t662 = 0;  /* reconstructed temporary */
    uint64_t t663 = 0;  /* reconstructed temporary */
    uint64_t t664 = 0;  /* reconstructed temporary */
    uint64_t t665 = 0;  /* reconstructed temporary */
    uint64_t t666 = 0;  /* reconstructed temporary */
    uint64_t t667 = 0;  /* reconstructed temporary */
    uint64_t t668 = 0;  /* reconstructed temporary */
    uint64_t t669 = 0;  /* reconstructed temporary */
    uint64_t t670 = 0;  /* reconstructed temporary */
    uint64_t t671 = 0;  /* reconstructed temporary */
    uint64_t t672 = 0;  /* reconstructed temporary */
    uint64_t t673 = 0;  /* reconstructed temporary */
    uint64_t t674 = 0;  /* reconstructed temporary */
    uint64_t t675 = 0;  /* reconstructed temporary */
    uint64_t t676 = 0;  /* reconstructed temporary */
    uint64_t t677 = 0;  /* reconstructed temporary */
    uint64_t t678 = 0;  /* reconstructed temporary */
    uint64_t t679 = 0;  /* reconstructed temporary */
    uint64_t t680 = 0;  /* reconstructed temporary */
    uint64_t t681 = 0;  /* reconstructed temporary */
    uint64_t t682 = 0;  /* reconstructed temporary */
    uint64_t t683 = 0;  /* reconstructed temporary */
    uint64_t t684 = 0;  /* reconstructed temporary */
    uint64_t t685 = 0;  /* reconstructed temporary */
    uint64_t t686 = 0;  /* reconstructed temporary */
    uint64_t t687 = 0;  /* reconstructed temporary */
    uint64_t t688 = 0;  /* reconstructed temporary */
    uint64_t t689 = 0;  /* reconstructed temporary */
    uint64_t t690 = 0;  /* reconstructed temporary */
    uint64_t t691 = 0;  /* reconstructed temporary */
    uint64_t t692 = 0;  /* reconstructed temporary */
    uint64_t t693 = 0;  /* reconstructed temporary */
    uint64_t t694 = 0;  /* reconstructed temporary */
    uint64_t t695 = 0;  /* reconstructed temporary */
    uint64_t t696 = 0;  /* reconstructed temporary */
    uint64_t t697 = 0;  /* reconstructed temporary */
    uint64_t t698 = 0;  /* reconstructed temporary */
    uint64_t t699 = 0;  /* reconstructed temporary */
    uint64_t t700 = 0;  /* reconstructed temporary */
    uint64_t t701 = 0;  /* reconstructed temporary */
    uint64_t t702 = 0;  /* reconstructed temporary */
    uint64_t t703 = 0;  /* reconstructed temporary */
    uint64_t t704 = 0;  /* reconstructed temporary */
    uint64_t t705 = 0;  /* reconstructed temporary */
    uint64_t t706 = 0;  /* reconstructed temporary */
    uint64_t t707 = 0;  /* reconstructed temporary */
    uint64_t t708 = 0;  /* reconstructed temporary */
    uint64_t t709 = 0;  /* reconstructed temporary */
    uint64_t t710 = 0;  /* reconstructed temporary */
    uint64_t t711 = 0;  /* reconstructed temporary */
    uint64_t t712 = 0;  /* reconstructed temporary */
    uint64_t t713 = 0;  /* reconstructed temporary */
    uint64_t t714 = 0;  /* reconstructed temporary */
    uint64_t t715 = 0;  /* reconstructed temporary */
    uint64_t t716 = 0;  /* reconstructed temporary */
    uint64_t t717 = 0;  /* reconstructed temporary */
    uint64_t t718 = 0;  /* reconstructed temporary */
    uint64_t t719 = 0;  /* reconstructed temporary */
    uint64_t t720 = 0;  /* reconstructed temporary */
    uint64_t t721 = 0;  /* reconstructed temporary */
    uint64_t t722 = 0;  /* reconstructed temporary */
    uint64_t t723 = 0;  /* reconstructed temporary */
    uint64_t t724 = 0;  /* reconstructed temporary */
    uint64_t t725 = 0;  /* reconstructed temporary */
    uint64_t t726 = 0;  /* reconstructed temporary */
    uint64_t t727 = 0;  /* reconstructed temporary */
    uint64_t t728 = 0;  /* reconstructed temporary */
    uint64_t t729 = 0;  /* reconstructed temporary */
    uint64_t t730 = 0;  /* reconstructed temporary */
    uint64_t t731 = 0;  /* reconstructed temporary */
    uint64_t t732 = 0;  /* reconstructed temporary */
    uint64_t t733 = 0;  /* reconstructed temporary */
    uint64_t t734 = 0;  /* reconstructed temporary */
    uint64_t t735 = 0;  /* reconstructed temporary */
    uint64_t t736 = 0;  /* reconstructed temporary */
    uint64_t t737 = 0;  /* reconstructed temporary */
    uint64_t t738 = 0;  /* reconstructed temporary */
    uint64_t t739 = 0;  /* reconstructed temporary */
    uint64_t t740 = 0;  /* reconstructed temporary */
    uint64_t t741 = 0;  /* reconstructed temporary */
    uint64_t t742 = 0;  /* reconstructed temporary */
    uint64_t t743 = 0;  /* reconstructed temporary */
    uint64_t t744 = 0;  /* reconstructed temporary */
    uint64_t t745 = 0;  /* reconstructed temporary */
    uint64_t t746 = 0;  /* reconstructed temporary */
    uint64_t t747 = 0;  /* reconstructed temporary */
    uint64_t t748 = 0;  /* reconstructed temporary */
    uint64_t t749 = 0;  /* reconstructed temporary */
    uint64_t t750 = 0;  /* reconstructed temporary */
    uint64_t t751 = 0;  /* reconstructed temporary */
    uint64_t t752 = 0;  /* reconstructed temporary */
    uint64_t t753 = 0;  /* reconstructed temporary */
    uint64_t t754 = 0;  /* reconstructed temporary */
    uint64_t t755 = 0;  /* reconstructed temporary */
    uint64_t t756 = 0;  /* reconstructed temporary */
    uint64_t t757 = 0;  /* reconstructed temporary */
    uint64_t t758 = 0;  /* reconstructed temporary */
    uint64_t t759 = 0;  /* reconstructed temporary */
    uint64_t t760 = 0;  /* reconstructed temporary */
    uint64_t t761 = 0;  /* reconstructed temporary */
    uint64_t t762 = 0;  /* reconstructed temporary */
    uint64_t t763 = 0;  /* reconstructed temporary */
    uint64_t t764 = 0;  /* reconstructed temporary */
    uint64_t t765 = 0;  /* reconstructed temporary */
    uint64_t t766 = 0;  /* reconstructed temporary */
    uint64_t t767 = 0;  /* reconstructed temporary */
    uint64_t t768 = 0;  /* reconstructed temporary */
    uint64_t t769 = 0;  /* reconstructed temporary */
    uint64_t t770 = 0;  /* reconstructed temporary */
    uint64_t t771 = 0;  /* reconstructed temporary */
    uint64_t t772 = 0;  /* reconstructed temporary */
    uint64_t t773 = 0;  /* reconstructed temporary */
    uint64_t t774 = 0;  /* reconstructed temporary */
    uint64_t t775 = 0;  /* reconstructed temporary */
    uint64_t t776 = 0;  /* reconstructed temporary */
    uint64_t t777 = 0;  /* reconstructed temporary */
    uint64_t t778 = 0;  /* reconstructed temporary */
    uint64_t t779 = 0;  /* reconstructed temporary */
    uint64_t t780 = 0;  /* reconstructed temporary */
    uint64_t t781 = 0;  /* reconstructed temporary */
    uint64_t t782 = 0;  /* reconstructed temporary */
    uint64_t t783 = 0;  /* reconstructed temporary */
    uint64_t t784 = 0;  /* reconstructed temporary */
    uint64_t t785 = 0;  /* reconstructed temporary */
    uint64_t t786 = 0;  /* reconstructed temporary */
    uint64_t t787 = 0;  /* reconstructed temporary */
    uint64_t t788 = 0;  /* reconstructed temporary */
    uint64_t t789 = 0;  /* reconstructed temporary */
    uint64_t t790 = 0;  /* reconstructed temporary */
    uint64_t t791 = 0;  /* reconstructed temporary */
    uint64_t t792 = 0;  /* reconstructed temporary */
    uint64_t t793 = 0;  /* reconstructed temporary */
    uint64_t t794 = 0;  /* reconstructed temporary */
    uint64_t t795 = 0;  /* reconstructed temporary */
    uint64_t t796 = 0;  /* reconstructed temporary */
    uint64_t t797 = 0;  /* reconstructed temporary */
    uint64_t t798 = 0;  /* reconstructed temporary */
    uint64_t t799 = 0;  /* reconstructed temporary */
    uint64_t t800 = 0;  /* reconstructed temporary */
    uint64_t t801 = 0;  /* reconstructed temporary */
    uint64_t t802 = 0;  /* reconstructed temporary */
    uint64_t t803 = 0;  /* reconstructed temporary */
    uint64_t t804 = 0;  /* reconstructed temporary */
    uint64_t t805 = 0;  /* reconstructed temporary */
    uint64_t t806 = 0;  /* reconstructed temporary */
    uint64_t t807 = 0;  /* reconstructed temporary */
    uint64_t t808 = 0;  /* reconstructed temporary */
    uint64_t t809 = 0;  /* reconstructed temporary */
    uint64_t t810 = 0;  /* reconstructed temporary */
    uint64_t t811 = 0;  /* reconstructed temporary */
    uint64_t t812 = 0;  /* reconstructed temporary */
    uint64_t t813 = 0;  /* reconstructed temporary */
    uint64_t t814 = 0;  /* reconstructed temporary */
    uint64_t t815 = 0;  /* reconstructed temporary */
    uint64_t t816 = 0;  /* reconstructed temporary */
    uint64_t t817 = 0;  /* reconstructed temporary */
    uint64_t t818 = 0;  /* reconstructed temporary */
    uint64_t t819 = 0;  /* reconstructed temporary */
    uint64_t t820 = 0;  /* reconstructed temporary */
    uint64_t t821 = 0;  /* reconstructed temporary */
    uint64_t t822 = 0;  /* reconstructed temporary */
    uint64_t t823 = 0;  /* reconstructed temporary */
    uint64_t t824 = 0;  /* reconstructed temporary */
    uint64_t t825 = 0;  /* reconstructed temporary */
    uint64_t t826 = 0;  /* reconstructed temporary */
    uint64_t t827 = 0;  /* reconstructed temporary */
    uint64_t t828 = 0;  /* reconstructed temporary */
    uint64_t t829 = 0;  /* reconstructed temporary */
    uint64_t t830 = 0;  /* reconstructed temporary */
    uint64_t t831 = 0;  /* reconstructed temporary */
    uint64_t t832 = 0;  /* reconstructed temporary */
    uint64_t t833 = 0;  /* reconstructed temporary */
    uint64_t t834 = 0;  /* reconstructed temporary */
    uint64_t t835 = 0;  /* reconstructed temporary */
    uint64_t t836 = 0;  /* reconstructed temporary */
    uint64_t t837 = 0;  /* reconstructed temporary */
    uint64_t t838 = 0;  /* reconstructed temporary */
    uint64_t t839 = 0;  /* reconstructed temporary */
    uint64_t t840 = 0;  /* reconstructed temporary */
    uint64_t t841 = 0;  /* reconstructed temporary */
    uint64_t t842 = 0;  /* reconstructed temporary */
    uint64_t t843 = 0;  /* reconstructed temporary */
    uint64_t t844 = 0;  /* reconstructed temporary */
    uint64_t t845 = 0;  /* reconstructed temporary */
    uint64_t t846 = 0;  /* reconstructed temporary */
    uint64_t t847 = 0;  /* reconstructed temporary */
    uint64_t t848 = 0;  /* reconstructed temporary */
    uint64_t t849 = 0;  /* reconstructed temporary */
    uint64_t t850 = 0;  /* reconstructed temporary */
    uint64_t t851 = 0;  /* reconstructed temporary */
    uint64_t t852 = 0;  /* reconstructed temporary */
    uint64_t t853 = 0;  /* reconstructed temporary */
    uint64_t t854 = 0;  /* reconstructed temporary */
    uint64_t t855 = 0;  /* reconstructed temporary */
    uint64_t t856 = 0;  /* reconstructed temporary */
    uint64_t t857 = 0;  /* reconstructed temporary */
    uint64_t t858 = 0;  /* reconstructed temporary */
    uint64_t t859 = 0;  /* reconstructed temporary */
    uint64_t t860 = 0;  /* reconstructed temporary */
    uint64_t t861 = 0;  /* reconstructed temporary */
    uint64_t t862 = 0;  /* reconstructed temporary */
    uint64_t t863 = 0;  /* reconstructed temporary */
    uint64_t t864 = 0;  /* reconstructed temporary */
    uint64_t t865 = 0;  /* reconstructed temporary */
    uint64_t t866 = 0;  /* reconstructed temporary */
    uint64_t t867 = 0;  /* reconstructed temporary */
    uint64_t t868 = 0;  /* reconstructed temporary */
    uint64_t t869 = 0;  /* reconstructed temporary */
    uint64_t t870 = 0;  /* reconstructed temporary */
    uint64_t t871 = 0;  /* reconstructed temporary */
    uint64_t t872 = 0;  /* reconstructed temporary */
    uint64_t t873 = 0;  /* reconstructed temporary */
    uint64_t t874 = 0;  /* reconstructed temporary */
    uint64_t t875 = 0;  /* reconstructed temporary */
    uint64_t t876 = 0;  /* reconstructed temporary */
    uint64_t t877 = 0;  /* reconstructed temporary */
    uint64_t t878 = 0;  /* reconstructed temporary */
    uint64_t t879 = 0;  /* reconstructed temporary */
    uint64_t t880 = 0;  /* reconstructed temporary */
    uint64_t t881 = 0;  /* reconstructed temporary */
    uint64_t t882 = 0;  /* reconstructed temporary */
    uint64_t t883 = 0;  /* reconstructed temporary */
    uint64_t t884 = 0;  /* reconstructed temporary */
    uint64_t t885 = 0;  /* reconstructed temporary */
    uint64_t t886 = 0;  /* reconstructed temporary */
    uint64_t t887 = 0;  /* reconstructed temporary */
    uint64_t t888 = 0;  /* reconstructed temporary */
    uint64_t t889 = 0;  /* reconstructed temporary */
    uint64_t t890 = 0;  /* reconstructed temporary */
    uint64_t t891 = 0;  /* reconstructed temporary */
    uint64_t t892 = 0;  /* reconstructed temporary */
    uint64_t t893 = 0;  /* reconstructed temporary */
    uint64_t t894 = 0;  /* reconstructed temporary */
    uint64_t t895 = 0;  /* reconstructed temporary */
    uint64_t t896 = 0;  /* reconstructed temporary */
    uint64_t t897 = 0;  /* reconstructed temporary */
    uint64_t t898 = 0;  /* reconstructed temporary */
    uint64_t t899 = 0;  /* reconstructed temporary */
    uint64_t t900 = 0;  /* reconstructed temporary */
    uint64_t t901 = 0;  /* reconstructed temporary */
    uint64_t t902 = 0;  /* reconstructed temporary */
    uint64_t t903 = 0;  /* reconstructed temporary */
    uint64_t t904 = 0;  /* reconstructed temporary */
    uint64_t t905 = 0;  /* reconstructed temporary */
    uint64_t t906 = 0;  /* reconstructed temporary */
    uint64_t t907 = 0;  /* reconstructed temporary */
    uint64_t t908 = 0;  /* reconstructed temporary */
    uint64_t t909 = 0;  /* reconstructed temporary */
    uint64_t t910 = 0;  /* reconstructed temporary */
    uint64_t t911 = 0;  /* reconstructed temporary */
    uint64_t t912 = 0;  /* reconstructed temporary */
    uint64_t t913 = 0;  /* reconstructed temporary */
    uint64_t t914 = 0;  /* reconstructed temporary */
    uint64_t t915 = 0;  /* reconstructed temporary */
    uint64_t t916 = 0;  /* reconstructed temporary */
    uint64_t t917 = 0;  /* reconstructed temporary */
    uint64_t t918 = 0;  /* reconstructed temporary */
    uint64_t t919 = 0;  /* reconstructed temporary */
    uint64_t t920 = 0;  /* reconstructed temporary */
    uint64_t t921 = 0;  /* reconstructed temporary */
    uint64_t t922 = 0;  /* reconstructed temporary */
    uint64_t t923 = 0;  /* reconstructed temporary */
    uint64_t t924 = 0;  /* reconstructed temporary */
    uint64_t t925 = 0;  /* reconstructed temporary */
    uint64_t t926 = 0;  /* reconstructed temporary */
    uint64_t t927 = 0;  /* reconstructed temporary */
    uint64_t t928 = 0;  /* reconstructed temporary */
    uint64_t t929 = 0;  /* reconstructed temporary */
    uint64_t t930 = 0;  /* reconstructed temporary */
    uint64_t t931 = 0;  /* reconstructed temporary */
    uint64_t t932 = 0;  /* reconstructed temporary */
    uint64_t t933 = 0;  /* reconstructed temporary */
    uint64_t t934 = 0;  /* reconstructed temporary */
    uint64_t t935 = 0;  /* reconstructed temporary */
    uint64_t t936 = 0;  /* reconstructed temporary */
    uint64_t t937 = 0;  /* reconstructed temporary */
    uint64_t t938 = 0;  /* reconstructed temporary */
    uint64_t t939 = 0;  /* reconstructed temporary */
    uint64_t t940 = 0;  /* reconstructed temporary */
    uint64_t t941 = 0;  /* reconstructed temporary */
    uint64_t t942 = 0;  /* reconstructed temporary */
    uint64_t t943 = 0;  /* reconstructed temporary */
    uint64_t t944 = 0;  /* reconstructed temporary */
    uint64_t t945 = 0;  /* reconstructed temporary */
    uint64_t t946 = 0;  /* reconstructed temporary */
    uint64_t t947 = 0;  /* reconstructed temporary */
    uint64_t t948 = 0;  /* reconstructed temporary */
    uint64_t t949 = 0;  /* reconstructed temporary */
    uint64_t t950 = 0;  /* reconstructed temporary */
    uint64_t t951 = 0;  /* reconstructed temporary */
    uint64_t t952 = 0;  /* reconstructed temporary */
    uint64_t t953 = 0;  /* reconstructed temporary */
    uint64_t t954 = 0;  /* reconstructed temporary */
    uint64_t t955 = 0;  /* reconstructed temporary */
    uint64_t t956 = 0;  /* reconstructed temporary */
    uint64_t t957 = 0;  /* reconstructed temporary */
    uint64_t t958 = 0;  /* reconstructed temporary */
    uint64_t t959 = 0;  /* reconstructed temporary */
    uint64_t t960 = 0;  /* reconstructed temporary */
    uint64_t t961 = 0;  /* reconstructed temporary */
    uint64_t t962 = 0;  /* reconstructed temporary */
    uint64_t t963 = 0;  /* reconstructed temporary */
    uint64_t t964 = 0;  /* reconstructed temporary */
    uint64_t t965 = 0;  /* reconstructed temporary */
    uint64_t t966 = 0;  /* reconstructed temporary */
    uint64_t t967 = 0;  /* reconstructed temporary */
    uint64_t t968 = 0;  /* reconstructed temporary */
    uint64_t t969 = 0;  /* reconstructed temporary */
    uint64_t t970 = 0;  /* reconstructed temporary */
    uint64_t t971 = 0;  /* reconstructed temporary */
    uint64_t t972 = 0;  /* reconstructed temporary */
    uint64_t t973 = 0;  /* reconstructed temporary */
    uint64_t t974 = 0;  /* reconstructed temporary */
    uint64_t t975 = 0;  /* reconstructed temporary */
    uint64_t t976 = 0;  /* reconstructed temporary */
    uint64_t t977 = 0;  /* reconstructed temporary */
    uint64_t t978 = 0;  /* reconstructed temporary */
    uint64_t t979 = 0;  /* reconstructed temporary */
    uint64_t t980 = 0;  /* reconstructed temporary */
    uint64_t t981 = 0;  /* reconstructed temporary */
    uint64_t t982 = 0;  /* reconstructed temporary */
    uint64_t t983 = 0;  /* reconstructed temporary */
    uint64_t t984 = 0;  /* reconstructed temporary */
    uint64_t t985 = 0;  /* reconstructed temporary */
    uint64_t t986 = 0;  /* reconstructed temporary */
    uint64_t t987 = 0;  /* reconstructed temporary */
    uint64_t t988 = 0;  /* reconstructed temporary */
    uint64_t t989 = 0;  /* reconstructed temporary */
    uint64_t t990 = 0;  /* reconstructed temporary */
    uint64_t t991 = 0;  /* reconstructed temporary */
    uint64_t t992 = 0;  /* reconstructed temporary */
    uint64_t t993 = 0;  /* reconstructed temporary */
    uint64_t t994 = 0;  /* reconstructed temporary */
    uint64_t t995 = 0;  /* reconstructed temporary */
    uint64_t t996 = 0;  /* reconstructed temporary */
    uint64_t t997 = 0;  /* reconstructed temporary */
    uint64_t t998 = 0;  /* reconstructed temporary */
    uint64_t t999 = 0;  /* reconstructed temporary */
    uint64_t t1000 = 0;  /* reconstructed temporary */
    uint64_t t1001 = 0;  /* reconstructed temporary */
    uint64_t t1002 = 0;  /* reconstructed temporary */
    uint64_t t1003 = 0;  /* reconstructed temporary */
    uint64_t t1004 = 0;  /* reconstructed temporary */
    uint64_t t1005 = 0;  /* reconstructed temporary */
    uint64_t t1006 = 0;  /* reconstructed temporary */
    uint64_t t1007 = 0;  /* reconstructed temporary */
    uint64_t t1008 = 0;  /* reconstructed temporary */
    uint64_t t1009 = 0;  /* reconstructed temporary */
    uint64_t t1010 = 0;  /* reconstructed temporary */
    uint64_t t1011 = 0;  /* reconstructed temporary */
    uint64_t t1012 = 0;  /* reconstructed temporary */
    uint64_t t1013 = 0;  /* reconstructed temporary */
    uint64_t t1014 = 0;  /* reconstructed temporary */
    uint64_t t1015 = 0;  /* reconstructed temporary */
    uint64_t t1016 = 0;  /* reconstructed temporary */
    uint64_t t1017 = 0;  /* reconstructed temporary */
    uint64_t t1018 = 0;  /* reconstructed temporary */
    uint64_t t1019 = 0;  /* reconstructed temporary */
    uint64_t t1020 = 0;  /* reconstructed temporary */
    uint64_t t1021 = 0;  /* reconstructed temporary */
    uint64_t t1022 = 0;  /* reconstructed temporary */
    uint64_t t1023 = 0;  /* reconstructed temporary */
    uint64_t t1024 = 0;  /* reconstructed temporary */
    uint64_t t1025 = 0;  /* reconstructed temporary */
    uint64_t t1026 = 0;  /* reconstructed temporary */
    uint64_t t1027 = 0;  /* reconstructed temporary */
    uint64_t t1028 = 0;  /* reconstructed temporary */
    uint64_t t1029 = 0;  /* reconstructed temporary */
    uint64_t t1030 = 0;  /* reconstructed temporary */
    uint64_t t1031 = 0;  /* reconstructed temporary */
    uint64_t t1032 = 0;  /* reconstructed temporary */
    uint64_t t1033 = 0;  /* reconstructed temporary */
    uint64_t t1034 = 0;  /* reconstructed temporary */
    uint64_t t1035 = 0;  /* reconstructed temporary */
    uint64_t t1036 = 0;  /* reconstructed temporary */
    uint64_t t1037 = 0;  /* reconstructed temporary */
    uint64_t t1038 = 0;  /* reconstructed temporary */
    uint64_t t1039 = 0;  /* reconstructed temporary */
    uint64_t t1040 = 0;  /* reconstructed temporary */
    uint64_t t1041 = 0;  /* reconstructed temporary */
    uint64_t t1042 = 0;  /* reconstructed temporary */
    uint64_t t1043 = 0;  /* reconstructed temporary */
    uint64_t t1044 = 0;  /* reconstructed temporary */
    uint64_t t1045 = 0;  /* reconstructed temporary */
    uint64_t t1046 = 0;  /* reconstructed temporary */
    uint64_t t1047 = 0;  /* reconstructed temporary */
    uint64_t t1048 = 0;  /* reconstructed temporary */
    uint64_t t1049 = 0;  /* reconstructed temporary */
    uint64_t t1050 = 0;  /* reconstructed temporary */
    uint64_t t1051 = 0;  /* reconstructed temporary */
    uint64_t t1052 = 0;  /* reconstructed temporary */
    uint64_t t1053 = 0;  /* reconstructed temporary */
    uint64_t t1054 = 0;  /* reconstructed temporary */
    uint64_t t1055 = 0;  /* reconstructed temporary */
    uint64_t t1056 = 0;  /* reconstructed temporary */
    uint64_t t1057 = 0;  /* reconstructed temporary */
    uint64_t t1058 = 0;  /* reconstructed temporary */
    uint64_t t1059 = 0;  /* reconstructed temporary */
    uint64_t t1060 = 0;  /* reconstructed temporary */
    uint64_t t1061 = 0;  /* reconstructed temporary */
    uint64_t t1062 = 0;  /* reconstructed temporary */
    uint64_t t1063 = 0;  /* reconstructed temporary */
    uint64_t t1064 = 0;  /* reconstructed temporary */
    uint64_t t1065 = 0;  /* reconstructed temporary */
    uint64_t t1066 = 0;  /* reconstructed temporary */
    uint64_t t1067 = 0;  /* reconstructed temporary */
    uint64_t t1068 = 0;  /* reconstructed temporary */
    uint64_t t1069 = 0;  /* reconstructed temporary */
    uint64_t t1070 = 0;  /* reconstructed temporary */
    uint64_t t1071 = 0;  /* reconstructed temporary */
    uint64_t t1072 = 0;  /* reconstructed temporary */
    uint64_t t1073 = 0;  /* reconstructed temporary */
    uint64_t t1074 = 0;  /* reconstructed temporary */
    uint64_t v0_250 = 0;  /* reconstructed temporary */
    uint64_t v1_128 = 0;  /* reconstructed temporary */
    uint64_t v1_230 = 0;  /* reconstructed temporary */
    uint64_t v1_9d0 = 0;  /* reconstructed temporary */
    uint64_t v1_9f8 = 0;  /* reconstructed temporary */
    uint64_t v1_a90 = 0;  /* reconstructed temporary */
    uint64_t v1_b6c = 0;  /* reconstructed temporary */
    uint64_t v3_b58 = 0;  /* reconstructed temporary */
    uint64_t v3_b90 = 0;  /* reconstructed temporary */
    uint64_t v8_280 = 0;  /* reconstructed temporary */
    uint64_t v8_37c = 0;  /* reconstructed temporary */
    uint64_t v8_52c = 0;  /* reconstructed temporary */
    uint64_t v8_564 = 0;  /* reconstructed temporary */
    uint64_t v8_7b0 = 0;  /* reconstructed temporary */
    uint64_t v8_7ec = 0;  /* reconstructed temporary */
    uint64_t v8_85c = 0;  /* reconstructed temporary */
    uint64_t v8_884 = 0;  /* reconstructed temporary */
    uint64_t v8_8c0 = 0;  /* reconstructed temporary */
    uint64_t v8_8f0 = 0;  /* reconstructed temporary */
    uint64_t v8_994 = 0;  /* reconstructed temporary */
    uint64_t v8_d7c = 0;  /* reconstructed temporary */
    uint64_t v8_e60 = 0;  /* reconstructed temporary */
    uint64_t v8_e90 = 0;  /* reconstructed temporary */
    uint64_t v8_ee8 = 0;  /* reconstructed temporary */
    uint64_t v8_f54 = 0;  /* reconstructed temporary */
    uint64_t v8_fb4 = 0;  /* reconstructed temporary */
    uint64_t v8_fe8 = 0;  /* reconstructed temporary */
    uint64_t v9_528 = 0;  /* reconstructed temporary */
    uint64_t v9_bb8 = 0;  /* reconstructed temporary */
    uint64_t v9_be8 = 0;  /* reconstructed temporary */
    uint64_t v14_190 = 0;  /* reconstructed temporary */
    uint64_t v14_340 = 0;  /* reconstructed temporary */
    uint64_t v15_45c = 0;  /* reconstructed temporary */
    uint64_t v15_48c = 0;  /* reconstructed temporary */
    uint64_t v15_4f0 = 0;  /* reconstructed temporary */
    uint64_t v15_514 = 0;  /* reconstructed temporary */
    uint64_t v15_544 = 0;  /* reconstructed temporary */
    uint64_t v15_78 = 0;  /* reconstructed temporary */
    uint64_t v16_458 = 0;  /* reconstructed temporary */
    uint64_t v17_1f4 = 0;  /* reconstructed temporary */
    uint64_t v17_510 = 0;  /* reconstructed temporary */
    uint64_t v17_9d4 = 0;  /* reconstructed temporary */
    uint64_t v17_a30 = 0;  /* reconstructed temporary */
    uint64_t v17_a50 = 0;  /* reconstructed temporary */
    uint64_t v17_ad4 = 0;  /* reconstructed temporary */
    uint64_t v17_b2c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s18 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff88e0, 0x1));  /* table 101ff88e0, 64 entries */  /* 0x1014a5bb8 */
    return 0;  /* 0x1014a5bb8 */
L_1014a5bbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x66b + 0x2eb0)) + (0x1)));  /* runtime-computed target */  /* 0x1014a5c24 */
    return 0;  /* 0x1014a5c24 */
L_1014a5c28:;
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1014a5c28 */
L_1014a5c2c:;
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1014a5c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x66b + 0x2ea0)) + (0x1)));  /* runtime-computed target */  /* 0x1014a5c7c */
    return 0;  /* 0x1014a5c7c */
    t1 = sub_1001850e0(*(uint64_t *)((*(uint64_t *)(0x66b + 0x2ea0)) + (0x1)), 0x6507004, a2, a3, a4, a5);  /* 0x1014a5c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffa0f0, t1));  /* table 101ffa0f0, 64 entries */  /* 0x1014a5c98 */
    return 0;  /* 0x1014a5c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffa100, 0x1));  /* table 101ffa100, 64 entries */  /* 0x1014a5d18 */
    return 0;  /* 0x1014a5d18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffa120, 0x0));  /* table 101ffa120, 64 entries */  /* 0x1014a5db0 */
    return 0;  /* 0x1014a5db0 */
    t2 = sub_100af9a94(0x101fd1cb0, 0xda, a2, a3, a4, a5);  /* 0x1014a5dc0 */
    /* decoy store removed: slot never read */
    goto L_1014a5dd8;  /* 0x1014a5dc8 */
L_1014a5dcc:;
    _objc_begin_catch(t2, 0xda, a2);  /* 0x1014a5dcc */
    /* decoy store removed: slot never read */
L_1014a5dd8:;
    /* 0x1014a5e3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xdea03d06 / 0x78cdbc60) >> 0x3e) * 0xc335e326) != 0xde47b24a)) goto L_1014a5eb8;  /* 0x1014a5e74 */
    /* 0x1014a5e80: svc #0x80 */
    /* 0x1014a5e88: svc #0x80 */
    goto L_1014a5ea4;  /* 0x1014a5e90 */
L_1014a5e94:;
    /* 0x1014a5ea0: svc #0x80 */
L_1014a5ea4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = 0x101552cb8;  /* 0x1014a5eb4 */
    /* 0x1014a5eec: umull x8, w8, w9 */
    /* 0x1014a5f0c: svc #0x80 */
    /* 0x1014a5f14: svc #0x80 */
    goto L_1014a5f30;  /* 0x1014a5f1c */
L_1014a5f20:;
    /* 0x1014a5f2c: svc #0x80 */
L_1014a5f30:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = 0x101552cb8;  /* 0x1014a5f40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8df0, 0x0));  /* table 101ff8df0, 64 entries */  /* 0x1014a5f58 */
    return 0;  /* 0x1014a5f58 */
    /* 0x1014a5fa4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e00, 0x0));  /* table 101ff8e00, 64 entries */  /* 0x1014a5ff4 */
    return 0;  /* 0x1014a5ff4 */
L_1014a5ff8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e10, 0x1));  /* table 101ff8e10, 64 entries */  /* 0x1014a6080 */
    return 0;  /* 0x1014a6080 */
    goto L_1014a5ff8;  /* 0x1014a608c */
L_1014a6090:;
    /* indirect call through *(uint64_t *)(((uint64_t)ax_frame) + 0x120) */  /* 0x1014a6090 */
    _getpid();  /* 0x1014a6094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e20, 0x1));  /* table 101ff8e20, 64 entries */  /* 0x1014a60ec */
    return 0;  /* 0x1014a60ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e30, 0x1));  /* table 101ff8e30, 64 entries */  /* 0x1014a6150 */
    return 0;  /* 0x1014a6150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e30, 0x1));  /* table 101ff8e30, 64 entries */  /* 0x1014a61b4 */
    return 0;  /* 0x1014a61b4 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1014a61d8;  /* 0x1014a61d4 */
    goto L_1014a62c8;  /* 0x1014a61d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff8e60, 0x1));  /* table 101ff8e60, 64 entries */  /* 0x1014a62bc */
    return 0;  /* 0x1014a62bc */
    _kill(0, 0x9, 0x1);  /* 0x1014a62c4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) = 0x0;  /* 0x1014a62d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2950)) + (0x0)));  /* runtime-computed target */  /* 0x1014a63b8 */
    return 0;  /* 0x1014a63b8 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x140), *(uint64_t *)(((uint64_t)ax_frame) + 0x140), 0x1);  /* 0x1014a63c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2940)) + (0x0)));  /* runtime-computed target */  /* 0x1014a644c */
    return 0;  /* 0x1014a644c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2930)) + (0x0)));  /* runtime-computed target */  /* 0x1014a64a8 */
    return 0;  /* 0x1014a64a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2930)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6504 */
    return 0;  /* 0x1014a6504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2920)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6524 */
    return 0;  /* 0x1014a6524 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x140), 0x1);  /* 0x1014a6528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2910)) + (0x0)));  /* runtime-computed target */  /* 0x1014a65bc */
    return 0;  /* 0x1014a65bc */
    /* 0x1014a6610: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2900)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6640 */
    return 0;  /* 0x1014a6640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28f0)) + (((*(uint32_t *)(0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6660 */
    return 0;  /* 0x1014a6660 */
    /* 0x1014a668c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28d0)) + (0x1)));  /* runtime-computed target */  /* 0x1014a6740 */
    return 0;  /* 0x1014a6740 */
L_1014a6748:;
    /* 0x1014a6770: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2870)) + (0x1)));  /* runtime-computed target */  /* 0x1014a6818 */
    return 0;  /* 0x1014a6818 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2860)) + (0x1)));  /* runtime-computed target */  /* 0x1014a6834 */
    return 0;  /* 0x1014a6834 */
    /* decoy store removed: slot never read */
    /* 0x1014a68d4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2840)) + (0x1)));  /* runtime-computed target */  /* 0x1014a6908 */
    return 0;  /* 0x1014a6908 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x140), 0x1);  /* 0x1014a690c */
L_1014a6910:;
    /* 0x1014a6938: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x26d0)) + (0x1)));  /* runtime-computed target */  /* 0x1014a69d8 */
    return 0;  /* 0x1014a69d8 */
    __Unwind_Resume(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x140), 0x1);  /* 0x1014a69e0 */
    t3 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x140), 0x1, a3, a4, a5);  /* 0x1014a69e4 */
L_1014a69e8:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) */  /* 0x1014a69f0 */
    _getpid();  /* 0x1014a69f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1440)));  /* runtime-computed target */  /* 0x1014a6a0c */
    return 0;  /* 0x1014a6a0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1430)) + ((0 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6a2c */
    return 0;  /* 0x1014a6a2c */
    _kill(0, 0x0, 0x1);  /* 0x1014a6a34 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) = 0x8e7a461a;  /* 0x1014a6a48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a5a1a)) + ((((0x1800000 << 0x8e7a461a) - 0x2bf44000) > 0xa9c7461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6ab4 */
    return 0;  /* 0x1014a6ab4 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), 0x1);  /* 0x1014a6ac0 */
    t4 = (0x4d27117f37f7c52a | 0) * (0x4d27117f37f7c52a & 0) + (0x4d27117f37f7c52a | ~ 0) * (0x4d27117f37f7c52a & ~ 0) & 0xec60461a;  /* 0x1014a6b08 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), 0x1);  /* 0x1014a6b24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a5a0a)) + ((t4 > 0xad4e461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6b3c */
    return 0;  /* 0x1014a6b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a59fa)) + ((0 == 0x8e7a461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6b5c */
    return 0;  /* 0x1014a6b5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a59ea)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6c00 */
    return 0;  /* 0x1014a6c00 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), 0x1);  /* 0x1014a6c04 */
    t5 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), 0x1);  /* 0x1014a6c4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a59da)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6c64 */
    return 0;  /* 0x1014a6c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a59ca)) + (((*(uint32_t *)(t5)) == 0x8e7a461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6c80 */
    return 0;  /* 0x1014a6c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a5a1a)) + ((((0x1800000 << 0x8e7a461a) - 0x2bf44000) > 0xa9c7461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6cec */
    return 0;  /* 0x1014a6cec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a59aa)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6d54 */
    return 0;  /* 0x1014a6d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a5a6a)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6dbc */
    return 0;  /* 0x1014a6dbc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) */  /* 0x1014a6dc8 */
    _getpid();  /* 0x1014a6dcc */
    goto L_1014a69e8;  /* 0x1014a6dd0 */
L_1014a6dd4:;
    /* 0x1014a6e48: umull x10, w10, w13 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0xb70)) + ((((0x8e9b8823 >> 0x8e7a461a) ^ 0xc843461a) + ((0x8e9b8823 >> 0x8e7a461a) & 0x8e7a461a) > 0x4d18461a ? 1 : 0)));  /* 0x1014a6e7c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1014a6e84 */
    return 0;  /* 0x1014a6e84 */
L_1014a6e88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d70)) + ((0 == 0x8e7a461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a6ea4 */
    return 0;  /* 0x1014a6ea4 */
L_1014a6ea8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d60)) + (0x0)));  /* runtime-computed target */  /* 0x1014a6f54 */
    return 0;  /* 0x1014a6f54 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a64aa)) + (((*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d60)) + (0x0))) == 0x8e7a461a ? 1 : 0)));  /* 0x1014a6f6c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1014a6f74 */
    return 0;  /* 0x1014a6f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a62ba)) + 0x8));  /* runtime-computed target */  /* 0x1014a6fb0 */
    return 0;  /* 0x1014a6fb0 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8e7a649a)) + ((((((0x64b99dca / 0x64e1e883) + 0x68ed461a) & 0x992d461a) | 0x26d2461a) < 0x2fb9461a ? 1 : 0)));  /* 0x1014a702c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1014a7034 */
    return 0;  /* 0x1014a7034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2430)) + (0x1)));  /* runtime-computed target */  /* 0x1014a70a0 */
    return 0;  /* 0x1014a70a0 */
    /* indirect call through *(uint64_t *)(0x115c461a) */  /* 0x1014a70a8 */
    _getpid();  /* 0x1014a70ac */
    /* indirect call through *(uint64_t *)(0x115c461a) */  /* 0x1014a7108 */
    _getpid();  /* 0x1014a710c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2420)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7120 */
    return 0;  /* 0x1014a7120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2410)) + ((0 > 0x8e7a461a ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a7144 */
    return 0;  /* 0x1014a7144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a71a4 */
    return 0;  /* 0x1014a71a4 */
    _kill(0, 0x8e7a461a, 0x1);  /* 0x1014a71ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a720c */
    return 0;  /* 0x1014a720c */
    *(uint64_t *)(0x101fd4000) = *(uint32_t *)(0x19008f61a);  /* 0x1014a7214 */
    *(uint64_t *)(0x101fd4000) = *(uint32_t *)(0x19008f61a);  /* 0x1014a7268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a727c */
    return 0;  /* 0x1014a727c */
    t9 = ((((*(uint32_t *)(0x19008f61a) + 0x840007) + 0x0) - ((*(uint32_t *)(0x19008f61a) + 0x840007) & 0x0) + 0x20e50000) < 0x652d0000 ? 1 : 0);  /* 0x1014a72c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23c0)) + (t9)));  /* runtime-computed target */  /* 0x1014a72dc */
    return 0;  /* 0x1014a72dc */
    _nanosleep(0x101fd4000, 0x101fd4000, 0x1);  /* 0x1014a72e8 */
    _nanosleep(0x101fd4000, 0x101fd4000, 0x1);  /* 0x1014a7348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014a735c */
    return 0;  /* 0x1014a735c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23a0)) + ((0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a7378 */
    return 0;  /* 0x1014a7378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2390)) + (0x1)));  /* runtime-computed target */  /* 0x1014a73d4 */
    return 0;  /* 0x1014a73d4 */
    t10 = (uint64_t)___error(0, 0x101fd4000, 0x1);  /* 0x1014a73d8 */
    t11 = (uint64_t)___error(t10, 0x101fd4000, 0x1);  /* 0x1014a73dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2380)) + 0x8));  /* runtime-computed target */  /* 0x1014a73f8 */
    return 0;  /* 0x1014a73f8 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2370)) + (((*(uint32_t *)(t11)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a740c */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1014a7414 */
    return 0;  /* 0x1014a7414 */
    /* 0x1014a7434: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x7e4d461a + 0x2350)));  /* runtime-computed target */  /* 0x1014a7488 */
    return 0;  /* 0x1014a7488 */
L_1014a748c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2d30)) + (0x0)));  /* runtime-computed target */  /* 0x1014a74f8 */
    return 0;  /* 0x1014a74f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) */  /* 0x1014a7510 */
    /* 0x1014a751c: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2300)) + ((0x3534461a != (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7530 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x1014a7538 */
    return 0;  /* 0x1014a7538 */
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22f0)) + ((((0x42766ee048803328 << (*(uint32_t *)(0x19008f61a))) - 0x42766ee068833328) < 0x80b60000 ? 1 : 0)));  /* 0x1014a75a0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x1014a75a8 */
    return 0;  /* 0x1014a75a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a70)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7638 */
    return 0;  /* 0x1014a7638 */
    t15 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x115c461a, 0x1, a3, a4, a5);  /* 0x1014a7644 */
    t16 = ((((*(uint32_t *)(0x19008f61a) + 0x26808404) ^ 0x3ec80000) + 0xf9b70000) | ~ 0x6b860000) * ((((*(uint32_t *)(0x19008f61a) + 0x26808404) ^ 0x3ec80000) + 0xf9b70000) & ~ 0x6b860000);  /* 0x1014a7688 */
    t17 = ((((*(uint32_t *)(0x19008f61a) + 0x26808404) ^ 0x3ec80000) + 0xf9b70000) | 0x6b860000) * ((((*(uint32_t *)(0x19008f61a) + 0x26808404) ^ 0x3ec80000) + 0xf9b70000) & 0x6b860000) + t16;  /* 0x1014a7694 */
    t18 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x115c461a, 0x1, a3, a4, a5);  /* 0x1014a76b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a60)) + ((t17 == 0x66680000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a76c8 */
    return 0;  /* 0x1014a76c8 */
    t19 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a60)) + ((t17 == 0x66680000 ? 1 : 0)))) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a76d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1af0)) + (t19)));  /* runtime-computed target */  /* 0x1014a7750 */
    return 0;  /* 0x1014a7750 */
    t20 = (((((0x3a00120 << (*(uint32_t *)(0x19008f61a))) - 0x43f14dec) - 0x837b0000) | 0x27960000) | ~ 0x92760000) | ~ (0x92760000 | ~ ((((0x3a00120 << (*(uint32_t *)(0x19008f61a))) - 0x43f14dec) - 0x837b0000) | 0x27960000));  /* 0x1014a7790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6b860000);  /* runtime-computed target */  /* 0x1014a77c0 */
    return 0;  /* 0x1014a77c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(sp + (*(uint32_t *)(0x19008f61a)));  /* runtime-computed target */  /* 0x1014a7818 */
    return 0;  /* 0x1014a7818 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(sp + (*(uint32_t *)(0x19008f61a)));  /* runtime-computed target */  /* 0x1014a7870 */
    return 0;  /* 0x1014a7870 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1ac0)) + (((*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7888 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x1014a7890 */
    return 0;  /* 0x1014a7890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1ab0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a78fc */
    return 0;  /* 0x1014a78fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1aa0)) + 0x8));  /* runtime-computed target */  /* 0x1014a792c */
    return 0;  /* 0x1014a792c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + (*(uint32_t *)(0x19008f61a))));  /* runtime-computed target */  /* 0x1014a7958 */
    return 0;  /* 0x1014a7958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a50)) + (0x1)));  /* runtime-computed target */  /* 0x1014a79c4 */
    return 0;  /* 0x1014a79c4 */
    /* 0x1014a79e8: umull x15, w15, w16 */
    t22 = ((((0xff9aff7d >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xb8800000) & ~ 0x187a0000) < 0x6aaf0000 ? 1 : 0);  /* 0x1014a7a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a40)) + (t22)));  /* runtime-computed target */  /* 0x1014a7a34 */
    return 0;  /* 0x1014a7a34 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a30)) + ((0x1540d762 == (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + (*(uint32_t *)(0x19008f61a)))) ? 1 : 0)));  /* 0x1014a7a50 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x1014a7a5c */
    return 0;  /* 0x1014a7a5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a80)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7ab8 */
    return 0;  /* 0x1014a7ab8 */
    /* 0x1014a7ad8: eon w15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a70)) + (0x0)));  /* runtime-computed target */  /* 0x1014a7b04 */
    return 0;  /* 0x1014a7b04 */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a60)) + (((*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7b1c */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x1014a7b24 */
    return 0;  /* 0x1014a7b24 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) */  /* 0x1014a7b3c */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1680)) + ((0x7e4d461a == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7b5c */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1014a7b64 */
    return 0;  /* 0x1014a7b64 */
    t26 = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7b70 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1670)) + ((t26 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7b88 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1014a7b90 */
    return 0;  /* 0x1014a7b90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1660)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7c0c */
    return 0;  /* 0x1014a7c0c */
    t28 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7c18 */
    t29 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1650)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7c7c */
    return 0;  /* 0x1014a7c7c */
    /* 0x1014a7ce0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1630)) + (((0xffffffff5ebafffe >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) < 0x3af00000 ? 1 : 0)));  /* 0x1014a7d08 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x1014a7d10 */
    return 0;  /* 0x1014a7d10 */
    t31 = sub_1001badf4(t29, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d14 */
    t32 = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d20 */
    t33 = sub_1001badf4(t32, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d90 */
    t34 = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1620)) + (0x0)));  /* runtime-computed target */  /* 0x1014a7db4 */
    return 0;  /* 0x1014a7db4 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1610)) + ((t34 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* 0x1014a7dcc */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1014a7dd4 */
    return 0;  /* 0x1014a7dd4 */
    /* 0x1014a7e18: svc #0x80 */
    /* 0x1014a7e20: svc #0x80 */
    if (((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a)))) {
    L_1014a7e2c:;
        /* 0x1014a7e38: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = *(uint32_t *)(0x19008f61a) + 0x101552000;  /* 0x1014a7e4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1450)) + (0x0)));  /* runtime-computed target */  /* 0x1014a7eb4 */
    return 0;  /* 0x1014a7eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1370)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7f24 */
    return 0;  /* 0x1014a7f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1600)) + (0x1)));  /* runtime-computed target */  /* 0x1014a7fa4 */
    return 0;  /* 0x1014a7fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2800)) + (((*(uint32_t *)(0x19008f61a) + 0x200ffff) < 0xc8670000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a8010 */
    return 0;  /* 0x1014a8010 */
    /* indirect call through *(uint64_t *)(0x3534461a) */  /* 0x1014a8018 */
    _getpid();  /* 0x1014a801c */
    /* indirect call through *(uint64_t *)(0x3534461a) */  /* 0x1014a8070 */
    _getpid();  /* 0x1014a8074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a8088 */
    return 0;  /* 0x1014a8088 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27e0)) + ((0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a80a8 */
    return 0;  /* 0x1014a80a8 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27d0)) + (((((0x599668d4 / 0x8af7efda) - 0x20810000) | 0x7bcf0000) == 0xf32c0000 ? 1 : 0)));  /* 0x1014a80f0 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x1014a80f8 */
    return 0;  /* 0x1014a80f8 */
L_1014a80fc:;
    _kill(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x1014a8164 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a8178 */
    return 0;  /* 0x1014a8178 */
    /* 0x1014a8198: umull x8, w8, w9 */
    t37 = (((((0x6970538f >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) - 0xb9120000) - 0xffd70000) + 0xb9120000) != 0x9e6a0000 ? 1 : 0);  /* 0x1014a81cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27a0)) + (t37)));  /* runtime-computed target */  /* 0x1014a81ec */
    return 0;  /* 0x1014a81ec */
    _kill(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x1014a81f8 */
    goto L_1014a80fc;  /* 0x1014a81fc */
L_1014a8200:;
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8204 */
    /* 0x1014a8238: umull x8, w8, w9 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8254 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2790)) + (((0x736744f17f0d0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0xa66e0000 ? 1 : 0)));  /* 0x1014a8260 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x1014a8268 */
    return 0;  /* 0x1014a8268 */
    /* 0x1014a8288: umull x8, w8, w9 */
    t39 = ((0x8f910959 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xac090000) & ~ ((0x8f910959 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xac090000);  /* 0x1014a82a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2770)) + (((t39 & 0xdf0c0000) > 0x9bc80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a82d4 */
    return 0;  /* 0x1014a82d4 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a82e0 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8340 */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2760)) + ((((0x10a0198a4 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0x10a5198a4) == 0x25bf0000 ? 1 : 0)));  /* 0x1014a834c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x1014a8354 */
    return 0;  /* 0x1014a8354 */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2750)) + ((0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a8368 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1014a8370 */
    return 0;  /* 0x1014a8370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2740)) + (0x0)));  /* runtime-computed target */  /* 0x1014a83f8 */
    return 0;  /* 0x1014a83f8 */
    ___error(0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a83fc */
    t42 = (uint64_t)___error(0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2730)) + ((((0x2c8333c8 / 0x1f6062b2) * 0x24ab0000) != 0x53ad0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a8448 */
    return 0;  /* 0x1014a8448 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2720)) + (((*(uint32_t *)(t42)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a845c */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1014a8464 */
    return 0;  /* 0x1014a8464 */
    t44 = ((((0x40012340 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0x511527e8) & 0x75370000) & ~ 0xd9e70000) - (0xd9e70000 & ~ (((0x40012340 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0x511527e8) & 0x75370000));  /* 0x1014a84a4 */
    /* 0x1014a84b0: umull x9, w8, w9 */
    t45 = (0xcf40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (t44 - (0xcf40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x1014a84bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2700)) + (0x0)));  /* runtime-computed target */  /* 0x1014a8548 */
    return 0;  /* 0x1014a8548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2040)) + (0x1)));  /* runtime-computed target */  /* 0x1014a8564 */
    return 0;  /* 0x1014a8564 */
    _objc_end_catch(t42, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8568 */
    goto L_1014a6910;  /* 0x1014a856c */
L_1014a8570:;
    t46 = sub_1001850e0(0, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1280)) + (0x1)));  /* runtime-computed target */  /* 0x1014a85e0 */
    return 0;  /* 0x1014a85e0 */
L_1014a85e4:;
    t47 = sub_1018d6ab4(t46, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a85f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1270)) + (0x0)));  /* runtime-computed target */  /* 0x1014a860c */
    return 0;  /* 0x1014a860c */
    t48 = sub_1018d6ab4(t47, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8610 */
    goto L_1014a85e4;  /* 0x1014a8614 */
L_1014a8618:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2e40)) + 0x8));  /* runtime-computed target */  /* 0x1014a8640 */
    return 0;  /* 0x1014a8640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b50)) + (0x1)));  /* runtime-computed target */  /* 0x1014a86bc */
    return 0;  /* 0x1014a86bc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014a86d0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b50)) + (0x1)))) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014a86e0 */
    /* 0x1014a86e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a86ec */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a86ec */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014a8750 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014a8764 */
    /* 0x1014a8768: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8770 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b40)) + (0x1)));  /* runtime-computed target */  /* 0x1014a8788 */
    return 0;  /* 0x1014a8788 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b30)) + (((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a87a8 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x1014a87b0 */
    return 0;  /* 0x1014a87b0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) */  /* 0x1014a87c8 */
    /* 0x1014a87d4: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b20)) + (((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a87e8 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x1014a87f0 */
    return 0;  /* 0x1014a87f0 */
    t51 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a87fc */
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a20)) + ((t51 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a8814 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x1014a881c */
    return 0;  /* 0x1014a881c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a10)));  /* runtime-computed target */  /* 0x1014a883c */
    return 0;  /* 0x1014a883c */
    t53 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8848 */
    /* 0x1014a8870: umull x8, w8, w9 */
    t54 = (((0x88b8977 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xd8240000) & 0x95f00000) | ~ (((0x88b8977 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xd8240000) | ~ 0x95f00000);  /* 0x1014a8890 */
    t55 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a88ac */
    /* decoy store removed: slot never read */
    t56 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a00)) + ((t54 > 0x68220000 ? 1 : 0)));  /* 0x1014a88bc */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x1014a88c4 */
    return 0;  /* 0x1014a88c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a893c */
    return 0;  /* 0x1014a893c */
    t57 = sub_1001badf4(t55, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8940 */
    t58 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a894c */
    t59 = sub_1001badf4(t58, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a89b0 */
    t60 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a89bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a89d4 */
    return 0;  /* 0x1014a89d4 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19c0)) + ((t60 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a89ec */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x1014a89f4 */
    return 0;  /* 0x1014a89f4 */
    /* 0x1014a8a00: svc #0x80 */
    /* 0x1014a8a08: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) {
    L_1014a8a14:;
        /* 0x1014a8a20: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101552000;  /* 0x1014a8a34 */
    /* decoy store removed: slot never read */
    /* 0x1014a8a74: umull x9, w8, w9 */
    t62 = 0x4c6f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xffffffffad6f7f7e;  /* 0x1014a8a7c */
    t63 = 0xc8a70000 | ((0x4c6f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + t62);  /* 0x1014a8a8c */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1780)) + ((t63 < 0x3c9d0000 ? 1 : 0)));  /* 0x1014a8aa8 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x1014a8adc */
    return 0;  /* 0x1014a8adc */
    /* indirect call through *(uint64_t *)(0x0) */  /* 0x1014a8ae4 */
    _getpid();  /* 0x1014a8ae8 */
    t65 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x50848011) & 0x9270000) ^ 0xe0850000;  /* 0x1014a8b04 */
    /* indirect call through *(uint64_t *)(0x0) */  /* 0x1014a8b24 */
    _getpid();  /* 0x1014a8b28 */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1770)) + (((t65 + (0xd6f80000 & ~ (t65 ^ 0xd6f80000) - 0xd6f80000)) != 0x500a0000 ? 1 : 0)));  /* 0x1014a8b34 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x1014a8b3c */
    return 0;  /* 0x1014a8b3c */
    /* decoy store removed: slot never read */
    t67 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1760)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a8b50 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x1014a8b58 */
    return 0;  /* 0x1014a8b58 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8b60 */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1740)) + (0x1));  /* 0x1014a8bcc */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x1014a8c1c */
    return 0;  /* 0x1014a8c1c */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014a8c24 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014a8c74 */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1730)) + (0x0));  /* 0x1014a8c80 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x1014a8c88 */
    return 0;  /* 0x1014a8c88 */
    /* decoy store removed: slot never read */
    t70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1710)) + (0x1));  /* 0x1014a8d0c */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1014a8d14 */
    return 0;  /* 0x1014a8d14 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8d20 */
    /* 0x1014a8d5c: umull x8, w8, w9 */
    t71 = ((0xd53f0000 & ~ (0x990833aa / 0x77266614)) | ((0x990833aa / 0x77266614) & ~ 0xd53f0000) ^ 0x70c00000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a8d60 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8d90 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1700)) + (((((t71 + 0x197e0000) - 0xf28a0000) - 0x197e0000) > 0x46030000 ? 1 : 0)));  /* 0x1014a8d9c */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x1014a8da4 */
    return 0;  /* 0x1014a8da4 */
    /* decoy store removed: slot never read */
    t73 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16f0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a8db8 */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x1014a8dc0 */
    return 0;  /* 0x1014a8dc0 */
    t74 = (0xc6fe0000 & (((0xb114cbc0 / 0x60f22f19) & 0x3c890000) ^ 0x665b0000)) | ((((0xb114cbc0 / 0x60f22f19) & 0x3c890000) ^ 0x99a40000) & ~ 0xc6fe0000);  /* 0x1014a8e0c */
    /* decoy store removed: slot never read */
    t75 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16e0)) + ((t74 < 0x800b0000 ? 1 : 0)));  /* 0x1014a8e28 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x1014a8e30 */
    return 0;  /* 0x1014a8e30 */
    ___error(0, 0x0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8e34 */
    /* 0x1014a8e6c: umull x8, w8, w9 */
    t76 = (((0x8f3e95ce / 0x6f8618b4) + 0xf3530000) & 0xfc730000) + (((0x8f3e95ce / 0x6f8618b4) + 0xf3530000) | 0xfc730000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a8e70 */
    t77 = (uint64_t)___error(0, 0x0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8e84 */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16d0)) + ((t76 > 0xc6690000 ? 1 : 0)));  /* 0x1014a8e94 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x1014a8e9c */
    return 0;  /* 0x1014a8e9c */
    t79 = ((*(uint32_t *)(t77)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8ea4 */
    /* decoy store removed: slot never read */
    t80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16c0)) + (t79));  /* 0x1014a8eb0 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x1014a8eb8 */
    return 0;  /* 0x1014a8eb8 */
    t81 = (((0xeb72ce56 / 0x6fe60f19) & 0xdcae0000) | 0xa6950000) * (((0xeb72ce56 / 0x6fe60f19) & 0xdcae0000) & 0xa6950000) + (((0xeb72ce56 / 0x6fe60f19) & 0xdcae0000) & ~ 0xa6950000) * (0xa6950000 & ~ ((0xeb72ce56 / 0x6fe60f19) & 0xdcae0000));  /* 0x1014a8ef8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t82 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16a0)) + (0x0));  /* 0x1014a8fa4 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x1014a8fac */
    return 0;  /* 0x1014a8fac */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b10)) + (0x0));  /* 0x1014a9020 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x1014a9028 */
    return 0;  /* 0x1014a9028 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19b0)) + (0x0));  /* 0x1014a90a8 */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x1014a90b0 */
    return 0;  /* 0x1014a90b0 */
    t85 = ((t76 > 0xc6690000 ? 1 : 0) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a90b8 */
    /* decoy store removed: slot never read */
    t86 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xe50)) + (t85));  /* 0x1014a90c8 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x1014a90d0 */
    return 0;  /* 0x1014a90d0 */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0x197e0000 + 0x20);  /* 0x1014a90d8 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0x197e0000 + 0x20);  /* 0x1014a90d8 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0x197e0000 + 0x40);  /* 0x1014a90e0 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0x197e0000);  /* 0x1014a90e8 */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0x197e0000);  /* 0x1014a90e8 */
    *(uint64_t *)(0xd53f0000 + 0x41) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1014a90f4 */
    *(uint64_t *)(0xd53f0000 + 0x51) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1014a90f8 */
    *(uint64_t *)(0xd53f0000 + 0x64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a9104 */
    *(uint64_t *)(0xd53f0000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9110 */
    *(uint64_t *)(0xd53f0000 + 0x94) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9114 */
    *(uint64_t *)(0xd53f0000 + 0x84) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9118 */
    *(uint64_t *)(0xd53f0000 + 0x74) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a911c */
    *(uint8_t *)(0xd53f0000 + 0xb8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9124 */
    goto L_1014b2e84;  /* 0x1014a9128 */
L_1014a912c:;
    /* 0x1014a9148: umull x8, w8, w9 */
    t87 = 0x162ee9e10 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a914c */
    t88 = (t87 - 0x3adb0000) + (0xea110000 | ~ (t87 - 0x3adb0000)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a916c */
    /* decoy store removed: slot never read */
    switch ((t88 < 0x553f0000 ? 1 : 0)) {  /* table 0xa60e66a7072b5013 */  /* 0x1014a91a4 */
    }
    /* indirect call through *(uint64_t *)(0xa5ff0000) */  /* 0x1014a91ac */
    _getpid();  /* 0x1014a91b0 */
    /* indirect call through *(uint64_t *)(0xa5ff0000) */  /* 0x1014a9218 */
    _getpid();  /* 0x1014a921c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x6e1cbe9a7f70ad8c */  /* 0x1014a9230 */
    }
    t89 = (0 > (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014a923c */
    /* decoy store removed: slot never read */
    switch (t89) {  /* table 0x5049601a28542b60 */  /* 0x1014a9260 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0xa2faab71ef5e4dc3 */  /* 0x1014a92c0 */
    }
    _kill(0, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a92cc */
    _kill(0, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9324 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x397272979bc63dbd */  /* 0x1014a9338 */
    }
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x3a27df037473408e */  /* 0x1014a93e0 */
    }
L_1014a93e4:;
    t90 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c) + 0x1018eb000;  /* 0x1014a943c */
    *(uint64_t *)(0xa5ff0000) = *(uint32_t *)(t90);  /* 0x1014a9444 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0xa89cd3c634a232d4 */  /* 0x1014a9458 */
    }
    *(uint64_t *)(0xa5ff0000) = *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000);  /* 0x1014a9468 */
    goto L_1014a93e4;  /* 0x1014a946c */
L_1014a9470:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x4c77cd362e348178 */  /* 0x1014a94c4 */
    }
    _nanosleep(0xa5ff0000, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a94d0 */
    t91 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) & ~ 0x508b4563e2c06c07;  /* 0x1014a94fc */
    t92 = 0x508b4563e2c06c07 & ~ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a9500 */
    t93 = ((((t91 | t92) | 0x27880000) | ~ 0xf3440000) & (0xf3440000 | ~ ((t91 | t92) | 0x27880000)) == 0x63b40000 ? 1 : 0);  /* 0x1014a952c */
    _nanosleep(0xa5ff0000, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9538 */
    /* decoy store removed: slot never read */
    switch (t93) {  /* table 0xfaad2c3116d11320 */  /* 0x1014a954c */
    }
    /* decoy store removed: slot never read */
    switch ((0 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)) {  /* table 0xabf849512a19f627 */  /* 0x1014a9568 */
    }
    /* decoy store removed: slot never read */
    t94 = ax_dispatch(0x428a3e451d6f92c, (((((0x3a025e2f / 0x7754f6a) - 0x816d0000) * 0xab990000) & 0x16570000) > 0xe8480000 ? 1 : 0));  /* 0x1014a95bc */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x1014a95c4 */
    return 0;  /* 0x1014a95c4 */
L_1014a95c8:;
    /* 0x1014a95fc: umull x9, w8, w9 */
    t95 = (0x27c50000 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + (0x27c50000 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) - 0x169d3ddf3);  /* 0x1014a9608 */
    t96 = (((((t95 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) - 0xf74c0000) - 0xb63e0000) + 0xf74c0000) < 0xfcd20000 ? 1 : 0);  /* 0x1014a9630 */
    t97 = (uint64_t)___error(0, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9634 */
    /* decoy store removed: slot never read */
    switch (t96) {  /* table 0x3765b24f494ca95f */  /* 0x1014a964c */
    }
    ___error(t97, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9650 */
    goto L_1014a95c8;  /* 0x1014a9654 */
L_1014a9658:;
    /* decoy store removed: slot never read */
    t98 = ax_dispatch(0xbdfc055ef33afccc, ((*(uint32_t *)(t97)) == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a9668 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x1014a9670 */
    return 0;  /* 0x1014a9670 */
    /* 0x1014a9690: umull x8, w8, w9 */
    t99 = (0x936f0000 & ~ (0x37f856989e4d2b04 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)))) | ((0x37f856989e4d2b04 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) & ~ 0x936f0000);  /* 0x1014a96b8 */
    /* decoy store removed: slot never read */
    t100 = (t76 > 0xc6690000 ? 1 : 0) & ~ (0xcf914a31 / 0x94a0d874) | (0xcf914a31 / 0x94a0d874) & ~ (t76 > 0xc6690000 ? 1 : 0);  /* 0x1014a9708 */
    t101 = (t100 ^ ((t76 > 0xc6690000 ? 1 : 0) & ~ 0xd53f0000) | (0xd53f0000 & ~ (t76 > 0xc6690000 ? 1 : 0))) | ~ ((0xcf914a31 / 0x94a0d874) | ~ 0xd53f0000);  /* 0x1014a9718 */
    /* decoy store removed: slot never read */
    t102 = ax_dispatch(0x848aa9cfa3634ce4, (((t101 | 0x88ee0000) + 0x95da0000) - (0x95da0000 & (t101 | 0x88ee0000)) > 0xb6260000 ? 1 : 0));  /* 0x1014a974c */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x1014a9754 */
    return 0;  /* 0x1014a9754 */
    t103 = (*(uint32_t *)(0x848aa9cfa3634ce4 + 0xe14)) * (*(uint32_t *)(((t76 > 0xc6690000 ? 1 : 0) & ~ 0xd53f0000) | (0xd53f0000 & ~ (t76 > 0xc6690000 ? 1 : 0)) + 0xe18));  /* 0x1014a9760 */
    t104 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000));  /* 0x1014a9794 */
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x1330)) + ((((t103 + t102) - (t103 & t102) | 0xa5ae0000) == 0xff1d0000 ? 1 : 0)));  /* 0x1014a97a4 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x1014a97ac */
    return 0;  /* 0x1014a97ac */
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x1320)) + ((t104 < (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a97c4 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x1014a97cc */
    return 0;  /* 0x1014a97cc */
    /* 0x1014a97f4: umull x8, w8, w9 */
    /* 0x1014a9810: umull x8, w8, w9 */
    t107 = ((0x20300140 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) | 0x76fa0000) >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000));  /* 0x1014a9814 */
    /* decoy store removed: slot never read */
    t108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x1310)) + ((t107 < 0x4e120000 ? 1 : 0)));  /* 0x1014a9834 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x1014a983c */
    return 0;  /* 0x1014a983c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c60)) + (0x1)));  /* runtime-computed target */  /* 0x1014a98bc */
    return 0;  /* 0x1014a98bc */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0xf80)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a98d4 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x1014a98dc */
    return 0;  /* 0x1014a98dc */
    /* 0x1014a9918: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t110 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0xf70)) + ((((0xc78c76fa >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) | 0x5d580000) < 0x5cf20000 ? 1 : 0)));  /* 0x1014a9948 */
    ax_indirect_jump(t110);  /* runtime-computed target */  /* 0x1014a9950 */
    return 0;  /* 0x1014a9950 */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a9958 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a9958 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0xf3440000 + 0x40);  /* 0x1014a9960 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0xf3440000);  /* 0x1014a9968 */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0xf3440000);  /* 0x1014a9968 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0xf3440000 + 0x40);  /* 0x1014a99ac */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a99b4 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a99b4 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0xf3440000);  /* 0x1014a99bc */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0xf3440000);  /* 0x1014a99bc */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf60)) + (((((((0xdca21c20 / 0x136c963a) + 0x2dac0000) - 0xb0620000) - 0x2dac0000) + 0xfd030000) > 0x96660000 ? 1 : 0)));  /* 0x1014a99cc */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x1014a99d4 */
    return 0;  /* 0x1014a99d4 */
    /* decoy store removed: slot never read */
    /* 0x1014a9a84: umull x14, w14, w11 */
    t112 = ((0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) | ~ 0x55d30000) * ((0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) & ~ 0x55d30000);  /* 0x1014a9a98 */
    t113 = ((0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) | 0x55d30000) * ((0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) & 0x55d30000) + t112;  /* 0x1014a9aa4 */
    /* decoy store removed: slot never read */
    t114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf30)) + (((t113 ^ 0xcdc40000) < 0xc03a0000 ? 1 : 0)));  /* 0x1014a9ac0 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x1014a9ac8 */
    return 0;  /* 0x1014a9ac8 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf20)) + (((t76 > 0xc6690000 ? 1 : 0) != (*(uint32_t *)(0xf3440000)) ? 1 : 0)));  /* 0x1014a9ae0 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x1014a9ae8 */
    return 0;  /* 0x1014a9ae8 */
    t116 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) != (*(uint32_t *)(0xf3440000)) ? 1 : 0);  /* 0x1014a9af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf00)) + (t116)));  /* runtime-computed target */  /* 0x1014a9b08 */
    return 0;  /* 0x1014a9b08 */
    _CFRelease((t76 > 0xc6690000 ? 1 : 0), 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9b10 */
    t117 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) != (*(uint32_t *)(0xf3440000)) ? 1 : 0);  /* 0x1014a9b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf00)) + (t117)));  /* runtime-computed target */  /* 0x1014a9b30 */
    return 0;  /* 0x1014a9b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a9be8 */
    return 0;  /* 0x1014a9be8 */
    t118 = (*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0) + 0x417a5a536f94eb7c) - (0x417a5a536f94eb7c & (*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)));  /* 0x1014a9c38 */
    /* decoy store removed: slot never read */
    t119 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9c68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb60)) + ((t118 != 0xecdf0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014a9c6c */
    return 0;  /* 0x1014a9c6c */
    t120 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9c70 */
    t121 = (a0 == (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80)) ? 1 : 0);  /* 0x1014a9c7c */
    /* decoy store removed: slot never read */
    t122 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9c8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb50)) + (t121)));  /* runtime-computed target */  /* 0x1014a9c90 */
    return 0;  /* 0x1014a9c90 */
    t123 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9c94 */
    t124 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9cb0 */
    t125 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9cbc */
    t126 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9ce0 */
    t127 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9cec */
    /* decoy store removed: slot never read */
    t128 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9d08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb40)) + (0x1)));  /* runtime-computed target */  /* 0x1014a9d0c */
    return 0;  /* 0x1014a9d0c */
    t129 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9d24 */
    t130 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9d34 */
    t131 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x80);  /* 0x1014a9d40 */
    /* decoy store removed: slot never read */
    t132 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb30)) + ((((((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000) & 0x717d0000) * 0x38e00000) > 0x26e10000 ? 1 : 0)));  /* 0x1014a9d64 */
    t133 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x58);  /* 0x1014a9d68 */
    ax_indirect_jump(t132);  /* runtime-computed target */  /* 0x1014a9d6c */
    return 0;  /* 0x1014a9d6c */
    t134 = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (0x0)))) + 0x58);  /* 0x1014a9d70 */
    /* 0x1014a9d78: fmul s18, s6, s7 */
    /* 0x1014a9d80: fmadd s17, s17, s7, s18 */
    /* 0x1014a9d84: fadd s16, s16, s17 */
    /* 0x1014a9d88: fabs s16, s16 */
    /* 0x1014a9d94: fcmp s16, s17 */
    /* decoy store removed: slot never read */
    t135 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb20)) + ((((((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000) & 0x717d0000) * 0x38e00000) >= 0 ? 1 : 0)));  /* 0x1014a9da4 */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x1014a9db4 */
    return 0;  /* 0x1014a9db4 */
    /* decoy store removed: slot never read */
    /* 0x1014a9e3c: fmov v17.2s, #1.00000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x1014a9e44 */
    return 0;  /* 0x1014a9e44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0xe80)) + (0x0)));  /* runtime-computed target */  /* 0x1014a9ec0 */
    return 0;  /* 0x1014a9ec0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) */  /* 0x1014a9ed8 */
    /* decoy store removed: slot never read */
    t136 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x26c0)) + ((0x355d0000 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014a9ef8 */
    ax_indirect_jump(t136);  /* runtime-computed target */  /* 0x1014a9f00 */
    return 0;  /* 0x1014a9f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x26b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014a9fa0 */
    return 0;  /* 0x1014a9fa0 */
    t137 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a9fac */
    t138 = (((0x8f5f7974 / 0x6800ed8) | 0xa22f0000) & ~ ((0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000) | ~ 0x5c8a0000) * (((0x8f5f7974 / 0x6800ed8) | 0xa22f0000) & ~ ((0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000) & ~ 0x5c8a0000);  /* 0x1014a9fdc */
    t139 = (((0x8f5f7974 / 0x6800ed8) | 0xa22f0000) & ~ ((0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000) | 0x5c8a0000) * (((0x8f5f7974 / 0x6800ed8) | 0xa22f0000) & ~ ((0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000) & 0x5c8a0000) + t138;  /* 0x1014a9fe8 */
    t140 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa010 */
    /* decoy store removed: slot never read */
    t141 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x26a0)) + (((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0)));  /* 0x1014aa020 */
    ax_indirect_jump(t141);  /* runtime-computed target */  /* 0x1014aa028 */
    return 0;  /* 0x1014aa028 */
    /* decoy store removed: slot never read */
    t142 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2690)) + ((t140 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aa040 */
    ax_indirect_jump(t142);  /* runtime-computed target */  /* 0x1014aa048 */
    return 0;  /* 0x1014aa048 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2680)) + (0x0)));  /* runtime-computed target */  /* 0x1014aa0b0 */
    return 0;  /* 0x1014aa0b0 */
    /* 0x1014aa120: umull x8, w8, w13 */
    t143 = (0xded5608c3ab06dc >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000));  /* 0x1014aa124 */
    /* decoy store removed: slot never read */
    t144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2330)) + (((t143 | 0xe31f0000) > 0x34e70000 ? 1 : 0)));  /* 0x1014aa150 */
    ax_indirect_jump(t144);  /* runtime-computed target */  /* 0x1014aa158 */
    return 0;  /* 0x1014aa158 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014aa16c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014aa180 */
    /* 0x1014aa184: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000);  /* 0x1014aa18c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000);  /* 0x1014aa18c */
    /* 0x1014aa1d0: umull x8, w8, w13 */
    t145 = ((0xaef2d24e >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) | ~ 0xa5a60000) * ((0xaef2d24e >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) & ~ 0xa5a60000);  /* 0x1014aa1e4 */
    t146 = ((0xaef2d24e >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) | 0xa5a60000) * ((0xaef2d24e >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) & 0xa5a60000) + t145;  /* 0x1014aa1f0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014aa224 */
    *(uint64_t *)((0xaef2d24e >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) & 0xa5a60000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014aa234 */
    /* 0x1014aa238: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) = *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000);  /* 0x1014aa240 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + 0x8) = *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000);  /* 0x1014aa240 */
    /* decoy store removed: slot never read */
    t147 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2320)) + ((t146 < 0xff830000 ? 1 : 0)));  /* 0x1014aa250 */
    ax_indirect_jump(t147);  /* runtime-computed target */  /* 0x1014aa258 */
    return 0;  /* 0x1014aa258 */
    /* decoy store removed: slot never read */
    t148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2310)) + (((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aa278 */
    ax_indirect_jump(t148);  /* runtime-computed target */  /* 0x1014aa280 */
    return 0;  /* 0x1014aa280 */
    t149 = (((0xd052dc30 / 0xf93674ca) ^ 0xcaae0000) | 0x8700000) * (((0xd052dc30 / 0xf93674ca) ^ 0xcaae0000) & 0x8700000) + (((0xd052dc30 / 0xf93674ca) ^ 0xcaae0000) | ~ 0x8700000) * (((0xd052dc30 / 0xf93674ca) ^ 0xcaae0000) & ~ 0x8700000);  /* 0x1014aa2d4 */
    /* decoy store removed: slot never read */
    t150 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2240)) + ((((0xec2d0000 & ~ t149) | (t149 & ~ 0xec2d0000) ^ 0xcad00000) | ~ (t149 | ~ 0x26fd0000) < 0x1a830000 ? 1 : 0)));  /* 0x1014aa328 */
    ax_indirect_jump(t150);  /* runtime-computed target */  /* 0x1014aa330 */
    return 0;  /* 0x1014aa330 */
    t151 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa33c */
    t152 = ((0xd33dbb90 / 0x77c79586) & ~ 0xaf210000) << (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) - ((0xd33dbb90 / 0x77c79586) ^ 0xaf210000);  /* 0x1014aa360 */
    t153 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa3a0 */
    /* decoy store removed: slot never read */
    t154 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2230)) + ((((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0)));  /* 0x1014aa3b0 */
    ax_indirect_jump(t154);  /* runtime-computed target */  /* 0x1014aa3b8 */
    return 0;  /* 0x1014aa3b8 */
    /* decoy store removed: slot never read */
    t155 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2220)) + ((t153 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aa3d0 */
    ax_indirect_jump(t155);  /* runtime-computed target */  /* 0x1014aa3d8 */
    return 0;  /* 0x1014aa3d8 */
    t156 = sub_100008000(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa3e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x2200)) + (0x1)));  /* runtime-computed target */  /* 0x1014aa480 */
    return 0;  /* 0x1014aa480 */
    /* decoy store removed: slot never read */
    t157 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0xdb0)) + ((0x42bb0000 != (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aa49c */
    ax_indirect_jump(t157);  /* runtime-computed target */  /* 0x1014aa4a4 */
    return 0;  /* 0x1014aa4a4 */
    /* decoy store removed: slot never read */
    t158 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x1ed0)) + ((t156 == (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aa4bc */
    ax_indirect_jump(t158);  /* runtime-computed target */  /* 0x1014aa4c4 */
    return 0;  /* 0x1014aa4c4 */
    t159 = sub_100008000(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + 0x1eb0)) + (0x0)));  /* runtime-computed target */  /* 0x1014aa568 */
    return 0;  /* 0x1014aa568 */
    t160 = (((0x3cc2f831 / 0x95b8836) | 0xf5ab0000) & ~ ((0x3cc2f831 / 0x95b8836) ^ 0xf5ab0000) + 0x1a4f0000) - (((0x3cc2f831 / 0x95b8836) | 0xf5ab0000) & ~ ((0x3cc2f831 / 0x95b8836) ^ 0xf5ab0000) & 0x1a4f0000);  /* 0x1014aa5ac */
    /* 0x1014aa5b8: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    t161 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2ca0)) + (((t160 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) < 0xfd710000 ? 1 : 0)));  /* 0x1014aa5d8 */
    ax_indirect_jump(t161);  /* runtime-computed target */  /* 0x1014aa5e0 */
    return 0;  /* 0x1014aa5e0 */
    /* 0x1014aa604: umull x17, w17, w0 */
    t162 = (0xd7efbbd7 >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000));  /* 0x1014aa608 */
    /* decoy store removed: slot never read */
    t163 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c90)) + ((((t162 * 0x8cb10000) | 0x40ea0000) & ~ ((t162 * 0x8cb10000) ^ 0x40ea0000) < 0x5fb20000 ? 1 : 0)));  /* 0x1014aa640 */
    ax_indirect_jump(t163);  /* runtime-computed target */  /* 0x1014aa648 */
    return 0;  /* 0x1014aa648 */
    /* 0x1014aa650: fmov w17, s4 */
    /* decoy store removed: slot never read */
    t164 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c80)) + (((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0)));  /* 0x1014aa66c */
    ax_indirect_jump(t164);  /* runtime-computed target */  /* 0x1014aa674 */
    return 0;  /* 0x1014aa674 */
    /* 0x1014aa67c: fcmp s5, #0.0 */
    /* 0x1014aa684: fcmp s4, #0.0 */
    t165 = ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) != (*(uint32_t *)(0xbf580000 + 0x78)) ? 0 : ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) == (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0));  /* 0x1014aa688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c70)) + (t165)));  /* runtime-computed target */  /* 0x1014aa69c */
    return 0;  /* 0x1014aa69c */
    t166 = ((*(uint32_t *)(0xbf580000 + 0x78) + 0x2a480811) | ~ 0x7c90000) * ((*(uint32_t *)(0xbf580000 + 0x78) + 0x2a480811) & ~ 0x7c90000);  /* 0x1014aa6e0 */
    t167 = ((*(uint32_t *)(0xbf580000 + 0x78) + 0x2a480811) | 0x7c90000) * ((*(uint32_t *)(0xbf580000 + 0x78) + 0x2a480811) & 0x7c90000) + t166;  /* 0x1014aa6ec */
    /* 0x1014aa718: umull x10, w10, w11 */
    t168 = (((t167 - 0x7b690000) + 0x12d7b0000) >> (*(uint32_t *)(0xbf580000 + 0x78)) >> (*(uint32_t *)(0xbf580000 + 0x78)) == 0x56680000 ? 1 : 0);  /* 0x1014aa72c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0xfd0)) + (t168)));  /* runtime-computed target */  /* 0x1014aa744 */
    return 0;  /* 0x1014aa744 */
L_1014aa748:;
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) */  /* 0x1014aa750 */
    /* 0x1014aa77c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014aa81c */
    return 0;  /* 0x1014aa81c */
    _getpid();  /* 0x1014aa820 */
    t169 = ((((0x5cc45484 << (*(uint32_t *)(0xbf580000 + 0x78))) - 0x5dd4d496) * 0xe6420000) & ~ 0x15ce0000) - (0x15ce0000 & ~ (((0x5cc45484 << (*(uint32_t *)(0xbf580000 + 0x78))) - 0x5dd4d496) * 0xe6420000));  /* 0x1014aa860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15b0)) + ((t169 == 0x79070000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014aa888 */
    return 0;  /* 0x1014aa888 */
    /* 0x1014aa8a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t170 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15a0)) + (((((0x58920110 >> (*(uint32_t *)(0xbf580000 + 0x78))) & 0x98b80000) + 0xa8b50000) > 0x7fce0000 ? 1 : 0)));  /* 0x1014aa8e4 */
    ax_indirect_jump(t170);  /* runtime-computed target */  /* 0x1014aa8ec */
    return 0;  /* 0x1014aa8ec */
    /* decoy store removed: slot never read */
    t171 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x1590)) + ((0 > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0)));  /* 0x1014aa904 */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x1014aa90c */
    return 0;  /* 0x1014aa90c */
    _kill(0, *(uint32_t *)(0xbf580000 + 0x78), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aa914 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000);  /* 0x1014aa928 */
    /* decoy store removed: slot never read */
    t172 = ((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0) & ~ (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000));  /* 0x1014aa9a4 */
    t173 = (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)) & ~ ((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0);  /* 0x1014aa9a8 */
    t174 = (((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0) & ~ 0x85d4bbc6) | (0x85d4bbc6 & ~ ((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0));  /* 0x1014aa9ac */
    /* 0x1014aa9d4: umull x8, w8, w9 */
    t175 = ((((t174 ^ (t172 | t173)) - 0xbf580000) - 0xe14e0000) + 0xbf580000) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000));  /* 0x1014aa9d8 */
    /* decoy store removed: slot never read */
    t176 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1560)) + ((t175 > 0x484c0000 ? 1 : 0)));  /* 0x1014aa9f8 */
    ax_indirect_jump(t176);  /* runtime-computed target */  /* 0x1014aaa00 */
    return 0;  /* 0x1014aaa00 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aaa0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1550)) + (0x0)));  /* runtime-computed target */  /* 0x1014aaaa0 */
    return 0;  /* 0x1014aaaa0 */
    t177 = (((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0) & ~ 0x64a132d9229a0000;  /* 0x1014aaabc */
    t178 = 0x64a132d9229a0000 & ~ (((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0);  /* 0x1014aaac0 */
    /* decoy store removed: slot never read */
    t179 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1540)) + (((t177 | t178) != 0xb4fc0000 ? 1 : 0)));  /* 0x1014aaadc */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x1014aaae4 */
    return 0;  /* 0x1014aaae4 */
    /* decoy store removed: slot never read */
    t180 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1530)) + ((0 == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aaafc */
    ax_indirect_jump(t180);  /* runtime-computed target */  /* 0x1014aab04 */
    return 0;  /* 0x1014aab04 */
    /* decoy store removed: slot never read */
    /* 0x1014aab84: umull x8, w8, w26 */
    /* decoy store removed: slot never read */
    t181 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1510)) + (((0xfdbfbfd7 >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) > 0x17540000 ? 1 : 0)));  /* 0x1014aaba0 */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x1014aaba8 */
    return 0;  /* 0x1014aaba8 */
    t182 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aabac */
    /* decoy store removed: slot never read */
    t183 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1500)) + (((*(uint32_t *)(t182)) == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aabc8 */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x1014aabd0 */
    return 0;  /* 0x1014aabd0 */
    goto L_1014aa748;  /* 0x1014aabd4 */
L_1014aabd8:;
L_1014aabdc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x14a0)) + 0x8));  /* runtime-computed target */  /* 0x1014aac50 */
    return 0;  /* 0x1014aac50 */
    /* decoy store removed: slot never read */
    t184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1490)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014aac64 */
    ax_indirect_jump(t184);  /* runtime-computed target */  /* 0x1014aac6c */
    return 0;  /* 0x1014aac6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1470)) + (0x0)));  /* runtime-computed target */  /* 0x1014aad5c */
    return 0;  /* 0x1014aad5c */
    _objc_end_catch(t182, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aad60 */
    goto L_1014a6910;  /* 0x1014aad64 */
L_1014aad68:;
    t185 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aad68 */
    _objc_end_catch(t185, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aad6c */
    goto L_1014a6910;  /* 0x1014aad70 */
L_1014aad74:;
    /* 0x1014aad90: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t186 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e30)) + ((((0xffecefda >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) | 0x7ac00000) < 0x4a260000 ? 1 : 0)));  /* 0x1014aadc0 */
    ax_indirect_jump(t186);  /* runtime-computed target */  /* 0x1014aadc8 */
    return 0;  /* 0x1014aadc8 */
    t187 = ((0xfffffffff31ef03e + (*(uint64_t *)(0x101930000 + 0xdd0))) | 0x30240000) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000));  /* 0x1014aae10 */
    /* 0x1014aae1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e20)) + (((t187 >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) < 0xf9a80000 ? 1 : 0)));  /* 0x1014aae48 */
    ax_indirect_jump(t188);  /* runtime-computed target */  /* 0x1014aae50 */
    return 0;  /* 0x1014aae50 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) */  /* 0x1014aae54 */
    /* 0x1014aae74: umull x8, w8, w9 */
    t189 = ((0x28c6d83f / 0x1d9e675c) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) & 0xe8520000) | ~ ((0x28c6d83f / 0x1d9e675c) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) | 0xe8520000);  /* 0x1014aae8c */
    /* decoy store removed: slot never read */
    t190 = (((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0) + 0xd3ffa1ef) - (((((t139 - 0x42bb0000) - 0xdc0f0000) + 0x42bb0000) < 0xad1b0000 ? 1 : 0) & 0xd3ffa1ef);  /* 0x1014aaed8 */
    /* decoy store removed: slot never read */
    t191 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e00)) + ((((t190 | 0xbc340000) * 0x73e0000) < 0xa6990000 ? 1 : 0)));  /* 0x1014aaf10 */
    ax_indirect_jump(t191);  /* runtime-computed target */  /* 0x1014aaf18 */
    return 0;  /* 0x1014aaf18 */
    t192 = (uint64_t)_getpid();  /* 0x1014aaf1c */
    /* decoy store removed: slot never read */
    t193 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1df0)) + ((t192 > (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aaf34 */
    ax_indirect_jump(t193);  /* runtime-computed target */  /* 0x1014aaf3c */
    return 0;  /* 0x1014aaf3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1dd0)) + (0x0)));  /* runtime-computed target */  /* 0x1014aafcc */
    return 0;  /* 0x1014aafcc */
    _kill(t192, *(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aafd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1dc0)) + (0x1)));  /* runtime-computed target */  /* 0x1014ab054 */
    return 0;  /* 0x1014ab054 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab09c */
    /* decoy store removed: slot never read */
    t194 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1db0);  /* 0x1014ab0a8 */
    ax_indirect_jump(*(uint64_t *)((t194) + (((((0x90d7258f / 0xef050d45) & 0x33ab0000) + 0xd6180000) > 0xbd530000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ab0b4 */
    return 0;  /* 0x1014ab0b4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab0c8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab100 */
    /* decoy store removed: slot never read */
    t195 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab108 */
    t196 = *(uint64_t *)((*(uint64_t *)(t195 + 0x1db0)) + (((((0x90d7258f / 0xef050d45) & 0x33ab0000) + 0xd6180000) > 0xbd530000 ? 1 : 0)));  /* 0x1014ab110 */
    ax_indirect_jump(t196);  /* runtime-computed target */  /* 0x1014ab118 */
    return 0;  /* 0x1014ab118 */
    t197 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x150), *(uint64_t *)(((uint64_t)ax_frame) + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab124 */
    t198 = (t197 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab12c */
    /* decoy store removed: slot never read */
    t199 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab134 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t199 + 0x1d90)) + (t198)));  /* runtime-computed target */  /* 0x1014ab144 */
    return 0;  /* 0x1014ab144 */
    /* decoy store removed: slot never read */
    t200 = ((((0xdb68bb9a / 0x373b3e65) + 0x65aa0000) & 0xbf580000) & ~ (((0xdb68bb9a / 0x373b3e65) + 0x65aa0000) & ~ 0xbf580000) != 0x37850000 ? 1 : 0);  /* 0x1014ab1d0 */
    /* decoy store removed: slot never read */
    t201 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab1d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t201 + 0x1d70)) + (t200)));  /* runtime-computed target */  /* 0x1014ab1e8 */
    return 0;  /* 0x1014ab1e8 */
    ___error(t197, *(uint64_t *)(((uint64_t)ax_frame) + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab1ec */
    t202 = (0x1126638e182a780a | ~ (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) * (0x1126638e182a780a & ~ (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000)));  /* 0x1014ab22c */
    t203 = (0x1126638e182a780a | (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) * (0x1126638e182a780a & (*(uint32_t *)(*(uint32_t *)(t90) + 0x1018eb000))) + t202;  /* 0x1014ab238 */
    t204 = ((t203 | 0x17540000) * (t203 & 0x17540000) + (t203 & ~ 0x17540000) * (0x17540000 & ~ t203) > 0x73c0000 ? 1 : 0);  /* 0x1014ab260 */
    /* decoy store removed: slot never read */
    t205 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab268 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t205 + 0x1d60)) + (t204)));  /* runtime-computed target */  /* 0x1014ab278 */
    return 0;  /* 0x1014ab278 */
    t206 = (((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0) & ~ 0x210cb65bc5aa0000;  /* 0x1014ab2b4 */
    t207 = 0x210cb65bc5aa0000 & ~ (((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0);  /* 0x1014ab2b8 */
    t208 = ((((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0) & ~ t182) | (t182 & ~ (((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0));  /* 0x1014ab2c8 */
    /* decoy store removed: slot never read */
    t209 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab2f4 */
    t210 = *(uint64_t *)((*(uint64_t *)(t209 + 0x1d50)) + (((t206 | t207) ^ (t208 ^ 0x4f400000) > 0x29e60000 ? 1 : 0)));  /* 0x1014ab2fc */
    ax_indirect_jump(t210);  /* runtime-computed target */  /* 0x1014ab304 */
    return 0;  /* 0x1014ab304 */
    t211 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab30c */
    /* decoy store removed: slot never read */
    t212 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab314 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t212 + 0x1d40)) + (t211)));  /* runtime-computed target */  /* 0x1014ab324 */
    return 0;  /* 0x1014ab324 */
    /* 0x1014ab35c: umull x8, w8, w9 */
    t213 = 0xffffffffdf81d6ff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab360 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t214 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab3e0 */
    t215 = *(uint64_t *)((*(uint64_t *)(t214 + 0x1d20)) + ((((0x68260000 | ~ ((0x211d6a0c / 0x97626298) | ~ 0x8f640000)) + 0xf5d0000) > 0x5b560000 ? 1 : 0)));  /* 0x1014ab3e8 */
    ax_indirect_jump(t215);  /* runtime-computed target */  /* 0x1014ab3f0 */
    return 0;  /* 0x1014ab3f0 */
L_1014ab3f8:;
    t216 = 0x1d9b6b464 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab424 */
    /* decoy store removed: slot never read */
    /* 0x1014ab47c: umull x14, w14, w12 */
    t217 = 0x60220000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab480 */
    /* decoy store removed: slot never read */
    t218 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab490 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t218 + 0x1cc0)) + ((t217 > 0xf36d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ab4a0 */
    return 0;  /* 0x1014ab4a0 */
    /* decoy store removed: slot never read */
    t219 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab4ac */
    t220 = *(uint64_t *)((*(uint64_t *)(t219 + 0x1cb0)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014ab4b4 */
    ax_indirect_jump(t220);  /* runtime-computed target */  /* 0x1014ab4bc */
    return 0;  /* 0x1014ab4bc */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab4c0 */
    goto L_1014a6910;  /* 0x1014ab4c4 */
L_1014ab4c8:;
    t221 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ab4c8 */
    /* decoy store removed: slot never read */
    t222 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab4ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t222 + 0x1230)) + (0x70d70000)));  /* runtime-computed target */  /* 0x1014ab4fc */
    return 0;  /* 0x1014ab4fc */
    /* decoy store removed: slot never read */
    t223 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab54c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t223 + 0x1220)) + (0x1)));  /* runtime-computed target */  /* 0x1014ab55c */
    return 0;  /* 0x1014ab55c */
    /* 0x1014ab57c: umull x12, w12, w13 */
    t224 = 0xffffd6f0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab580 */
    t225 = *(uint8_t *)((t221) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014ab59c */
    t226 = *(uint8_t *)(((((t152 ^ 0x25f0000) & 0x6bd0000) | ((t152 ^ 0x4da00000) & ~ 0x6bd0000) != 0x9eb0000 ? 1 : 0)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014ab5a0 */
    /* decoy store removed: slot never read */
    t227 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t227 + 0x1210)) + (((t224 | 0xa57e0000 + 0x59af0000) != 0x4ef50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ab5b8 */
    return 0;  /* 0x1014ab5b8 */
    t228 = (t225 & ~ t226) | (t226 & ~ t225) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5c8 */
    t229 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5cc */
    t230 = (t229 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab5d4 */
    /* decoy store removed: slot never read */
    t231 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t231 + 0x1200)) + (t230)));  /* runtime-computed target */  /* 0x1014ab5ec */
    return 0;  /* 0x1014ab5ec */
    /* decoy store removed: slot never read */
    t232 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab664 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t232 + 0x11f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014ab674 */
    return 0;  /* 0x1014ab674 */
    /* decoy store removed: slot never read */
    t233 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab6c4 */
    t234 = *(uint64_t *)((*(uint64_t *)(t233 + 0x11e0)) + (((((((0x39ec90da / 0x4f201060) & 0x20030000) - 0x951a0000) + 0x124cf0000) | 0x50020000) < 0x489b0000 ? 1 : 0)));  /* 0x1014ab6cc */
    ax_indirect_jump(t234);  /* runtime-computed target */  /* 0x1014ab6d4 */
    return 0;  /* 0x1014ab6d4 */
    t235 = (t228 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab6dc */
    /* decoy store removed: slot never read */
    t236 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab6e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t236 + 0x11d0)) + (t235)));  /* runtime-computed target */  /* 0x1014ab6f4 */
    return 0;  /* 0x1014ab6f4 */
    /* 0x1014ab720: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014ab728: fmov x8, d0 */
    t237 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) >> (*(uint32_t *)(t221 + 0x51));  /* 0x1014ab734 */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x11c0)) + (((t237 | t237) == (*(uint32_t *)(t221 + 0x51)) ? 1 : 0)));  /* 0x1014ab750 */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x1014ab758 */
    return 0;  /* 0x1014ab758 */
    t239 = ((*(uint32_t *)(t221 + 0x64)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x1014ab76c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x11b0)) + (t239)));  /* runtime-computed target */  /* 0x1014ab784 */
    return 0;  /* 0x1014ab784 */
    /* 0x1014ab7b4: umull x11, w11, w12 */
    t240 = ((((((0xad47433c / 0x957e64eb) >> (*(uint32_t *)(t221 + 0x51)) - 0x9b040000) - 0x57180000) + 0x9b040000) & 0xa8a40000) < 0xe3340000 ? 1 : 0);  /* 0x1014ab7f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x11a0)) + (t240)));  /* runtime-computed target */  /* 0x1014ab808 */
    return 0;  /* 0x1014ab808 */
    /* 0x1014ab834: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t241 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1190)) + ((((0xffffffffc9de9f13 >> (*(uint32_t *)(t221 + 0x51))) * 0xd7350000) == 0x65f90000 ? 1 : 0)));  /* 0x1014ab864 */
    ax_indirect_jump(t241);  /* runtime-computed target */  /* 0x1014ab86c */
    return 0;  /* 0x1014ab86c */
    /* decoy store removed: slot never read */
    t242 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1180)) + (((*(uint32_t *)(t221 + 0x64)) == (*(uint32_t *)(t221 + 0x51)) ? 1 : 0)));  /* 0x1014ab8b0 */
    ax_indirect_jump(t242);  /* runtime-computed target */  /* 0x1014ab8b8 */
    return 0;  /* 0x1014ab8b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1170)) + (0x0)));  /* runtime-computed target */  /* 0x1014ab930 */
    return 0;  /* 0x1014ab930 */
    /* 0x1014ab968: umull x16, w16, w17 */
    t243 = ((((0xa1050180 << (*(uint32_t *)(t221 + 0x51))) - 0xb11515d3) * 0x4ba90000) >> (*(uint32_t *)(t221 + 0x51)) > 0x5a520000 ? 1 : 0);  /* 0x1014ab97c */
    t244 = *(uint8_t *)(((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(t221 + 0x51))) + (*(uint32_t *)(t221 + 0x51)));  /* 0x1014ab984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1160)) + (t243)));  /* runtime-computed target */  /* 0x1014ab99c */
    return 0;  /* 0x1014ab99c */
    t245 = (t244 + (*(uint8_t *)((t221 + (*(uint32_t *)(t221 + 0x51))) + (*(uint32_t *)(t221 + 0x51))))) - (t244 & (*(uint8_t *)((t221 + (*(uint32_t *)(t221 + 0x51))) + (*(uint32_t *)(t221 + 0x51)))));  /* 0x1014ab9a8 */
    /* decoy store removed: slot never read */
    t246 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1150)) + (((*(uint32_t *)(t221 + 0x51)) + (*(uint32_t *)(t221 + 0x51)) == (*(uint32_t *)(t221 + 0x64)) ? 1 : 0)));  /* 0x1014ab9c8 */
    ax_indirect_jump(t246);  /* runtime-computed target */  /* 0x1014ab9d0 */
    return 0;  /* 0x1014ab9d0 */
    /* decoy store removed: slot never read */
    t247 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1140)) + (((t245 | (*(uint32_t *)(t221 + 0x51))) == (*(uint32_t *)(t221 + 0x51)) ? 1 : 0)));  /* 0x1014ab9e8 */
    ax_indirect_jump(t247);  /* runtime-computed target */  /* 0x1014ab9f0 */
    return 0;  /* 0x1014ab9f0 */
    t248 = (0x15500000 & ~ ((0x6ad88cf7 / 0x13c28454) | 0x4a070000)) | (((0x6ad88cf7 / 0x13c28454) | 0x4a070000) & ~ 0x15500000) ^ 0x21b80000;  /* 0x1014aba44 */
    t249 = (0xba310000 & ~ (t248 | ~ (((0x6ad88cf7 / 0x13c28454) | 0x4a070000) | ~ 0x3ceb0000))) | ((t248 | ~ (((0x6ad88cf7 / 0x13c28454) | 0x4a070000) | ~ 0x3ceb0000)) & ~ 0xba310000);  /* 0x1014aba6c */
    t250 = ((t249 ^ 0x5f9c0000) | ~ ((t248 | ~ (((0x6ad88cf7 / 0x13c28454) | 0x4a070000) | ~ 0x3ceb0000)) | ~ 0xe5ad0000) > 0x1b40000 ? 1 : 0);  /* 0x1014aba98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x10c0)) + (t250)));  /* runtime-computed target */  /* 0x1014abab0 */
    return 0;  /* 0x1014abab0 */
    /* 0x1014abafc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x1014abb44: eon w15, w15, w16 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1120)) + (0x1)));  /* runtime-computed target */  /* 0x1014abb78 */
    return 0;  /* 0x1014abb78 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(((uint64_t)ax_frame) + 0x70);  /* 0x1014abb84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1100)) + (0x0)));  /* runtime-computed target */  /* 0x1014abba4 */
    return 0;  /* 0x1014abba4 */
    /* 0x1014abbe8: umull x8, w8, w9 */
    /* 0x1014abc14: umull x8, w8, w9 */
    t251 = ((((0x91966e9dc60de63b >> (*(uint32_t *)(t221 + 0x51))) - 0xf4c80000) - 0x39080000) + 0xf4c80000) >> (*(uint32_t *)(t221 + 0x51));  /* 0x1014abc18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x10f0)) + ((t251 > 0x67ac0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014abc40 */
    return 0;  /* 0x1014abc40 */
    /* 0x1014abc44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x10) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abc4c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x18) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abc4c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abc50 */
    t252 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1160)) + (t243)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abc54 */
    /* 0x1014abcb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abcc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x8) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abcc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x20) = *(uint32_t *)(t221 + 0x51);  /* 0x1014abcc4 */
    t253 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x1160)) + (t243)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abcc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x10e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014abce0 */
    return 0;  /* 0x1014abce0 */
    /* decoy store removed: slot never read */
    t254 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2630)) + ((t253 == (*(uint32_t *)(t221 + 0x51)) ? 1 : 0)));  /* 0x1014abcf8 */
    ax_indirect_jump(t254);  /* runtime-computed target */  /* 0x1014abd00 */
    return 0;  /* 0x1014abd00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2460)));  /* runtime-computed target */  /* 0x1014abd4c */
    return 0;  /* 0x1014abd4c */
    t255 = (uint64_t)_dispatch_time(*(uint32_t *)(t221 + 0x51), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014abd60 */
    t256 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t221 + 0x51), *(uint32_t *)(t221 + 0x51), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014abd70 */
    t257 = (uint64_t)_objc_retainAutoreleasedReturnValue(t256);  /* 0x1014abd78 */
    t258 = (uint64_t)_dispatch_after(t255, t257, *(uint32_t *)(t221 + 0x51) + 0x101934000);  /* 0x1014abd90 */
    _objc_release(t257);  /* 0x1014abd98 */
    t259 = sub_100af9a94(*(uint32_t *)(t221 + 0x51) + 0x101fd1000, *(uint32_t *)(t221 + 0x51), *(uint32_t *)(t221 + 0x51) + 0x101934000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abda8 */
    /* decoy store removed: slot never read */
    goto L_1014abdc0;  /* 0x1014abdb0 */
L_1014abdb4:;
    _objc_begin_catch(t259, *(uint32_t *)(t221 + 0x51), *(uint32_t *)(t221 + 0x51) + 0x101934000);  /* 0x1014abdb4 */
    /* decoy store removed: slot never read */
L_1014abdc0:;
    /* 0x1014abe28: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t260 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2620)) + (((0x52fd9250dc44eb38 >> (*(uint32_t *)(t221 + 0x51))) >> (*(uint32_t *)(t221 + 0x51)) != 0x647e0000 ? 1 : 0)));  /* 0x1014abe4c */
    ax_indirect_jump(t260);  /* runtime-computed target */  /* 0x1014abe54 */
    return 0;  /* 0x1014abe54 */
    /* 0x1014abe60: svc #0x80 */
    /* 0x1014abe68: svc #0x80 */
    if (((*(uint32_t *)(t221 + 0x51)) <= (*(uint32_t *)(t221 + 0x51)))) {
    L_1014abe74:;
        /* 0x1014abe80: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) = *(uint32_t *)(t221 + 0x51) + 0x101552000;  /* 0x1014abe94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2610)));  /* runtime-computed target */  /* 0x1014abeac */
    return 0;  /* 0x1014abeac */
    /* 0x1014abeb8: svc #0x80 */
    /* 0x1014abec0: svc #0x80 */
    if (((*(uint32_t *)(t221 + 0x51)) <= (*(uint32_t *)(t221 + 0x51)))) {
    L_1014abecc:;
        /* 0x1014abed8: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) = *(uint32_t *)(t221 + 0x51) + 0x101552000;  /* 0x1014abeec */
    /* 0x1014abef8: svc #0x80 */
    /* 0x1014abf00: svc #0x80 */
    if (((*(uint32_t *)(t221 + 0x51)) <= (*(uint32_t *)(t221 + 0x51)))) {
    L_1014abf0c:;
        /* 0x1014abf18: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) = *(uint32_t *)(t221 + 0x51) + 0x101552000;  /* 0x1014abf28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2610)));  /* runtime-computed target */  /* 0x1014abf40 */
    return 0;  /* 0x1014abf40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x25f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014abfa4 */
    return 0;  /* 0x1014abfa4 */
L_1014abfa8:;
    /* 0x1014abfd0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t261 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x25e0)) + (((((0x49f7c55c / 0x21103dab) & 0xb5080000) >> (*(uint32_t *)(t221 + 0x51)) | 0x8ee70000) == 0xd7260000 ? 1 : 0)));  /* 0x1014ac008 */
    ax_indirect_jump(t261);  /* runtime-computed target */  /* 0x1014ac010 */
    return 0;  /* 0x1014ac010 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) */  /* 0x1014ac014 */
    /* decoy store removed: slot never read */
    /* 0x1014ac084: umull x8, w8, w9 */
    t262 = ((0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t221 + 0x51)) & ~ 0xf570000) * (0xf570000 & ~ (0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t221 + 0x51)));  /* 0x1014ac094 */
    t263 = ((0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t221 + 0x51)) | 0xf570000) * ((0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t221 + 0x51)) & 0xf570000) + t262;  /* 0x1014ac0a0 */
    /* decoy store removed: slot never read */
    t264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x25c0)) + (((t263 | 0x72a40000) < 0x1a3b0000 ? 1 : 0)));  /* 0x1014ac0cc */
    ax_indirect_jump(t264);  /* runtime-computed target */  /* 0x1014ac0d4 */
    return 0;  /* 0x1014ac0d4 */
    _getpid();  /* 0x1014ac0d8 */
    /* 0x1014ac124: umull x9, w8, w9 */
    t265 = (0x8fe70000 < (0x20490000 >> (*(uint32_t *)(t221 + 0x51))) + (0x20490000 >> (*(uint32_t *)(t221 + 0x51)) - 0x1c1499b400000000) ? 1 : 0);  /* 0x1014ac140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x25b0)) + (t265)));  /* runtime-computed target */  /* 0x1014ac158 */
    return 0;  /* 0x1014ac158 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x25a0)) + (0x1)));  /* runtime-computed target */  /* 0x1014ac1a8 */
    return 0;  /* 0x1014ac1a8 */
    /* decoy store removed: slot never read */
    t266 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2590)) + ((0 > (*(uint32_t *)(t221 + 0x51)) ? 1 : 0)));  /* 0x1014ac1c0 */
    ax_indirect_jump(t266);  /* runtime-computed target */  /* 0x1014ac1c8 */
    return 0;  /* 0x1014ac1c8 */
    /* 0x1014ac200: umull x9, w8, w9 */
    t267 = (0xe280000 < (0x510d0000 >> (*(uint32_t *)(t221 + 0x51))) + (0x510d0000 >> (*(uint32_t *)(t221 + 0x51)) - 0x105247c977c30000) ? 1 : 0);  /* 0x1014ac21c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t221 + 0x51))) + 0x2570)) + (0x0)));  /* runtime-computed target */  /* 0x1014ac28c */
    return 0;  /* 0x1014ac28c */
    _kill(0, *(uint32_t *)(t221 + 0x51), *(uint32_t *)(t221 + 0x51));  /* 0x1014ac294 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) = *(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000);  /* 0x1014ac2a8 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51));  /* 0x1014ac2b4 */
    t268 = (((0x42be37f3 / 0xa024a8d8) + 0xac80000) | 0x531e0000) * (((0x42be37f3 / 0xa024a8d8) + 0xac80000) & 0x531e0000) + (((0x42be37f3 / 0xa024a8d8) + 0xac80000) & ~ 0x531e0000) * (0x531e0000 & ~ ((0x42be37f3 / 0xa024a8d8) + 0xac80000));  /* 0x1014ac2ec */
    /* decoy store removed: slot never read */
    t269 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2550)) + ((t268 == 0x8b190000 ? 1 : 0)));  /* 0x1014ac30c */
    ax_indirect_jump(t269);  /* runtime-computed target */  /* 0x1014ac31c */
    return 0;  /* 0x1014ac31c */
    t270 = ((((0xa5f01024 / 0x708ff9ca) & 0x99a80000) | ~ ((0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000) + 0x94cd0000) < 0x405b0000 ? 1 : 0);  /* 0x1014ac354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2540)) + (t270)));  /* runtime-computed target */  /* 0x1014ac36c */
    return 0;  /* 0x1014ac36c */
    t271 = ((((0xa5f01024 / 0x708ff9ca) & 0x99a80000) | ~ ((0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000) + 0x94cd0000) < 0x405b0000 ? 1 : 0);  /* 0x1014ac3a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2540)) + (t271)));  /* runtime-computed target */  /* 0x1014ac3bc */
    return 0;  /* 0x1014ac3bc */
    /* decoy store removed: slot never read */
    t272 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2530)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014ac3d4 */
    ax_indirect_jump(t272);  /* runtime-computed target */  /* 0x1014ac3dc */
    return 0;  /* 0x1014ac3dc */
    /* decoy store removed: slot never read */
    /* 0x1014ac448: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t273 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2510)) + (((0xeff7dfbd >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) == 0xffed0000 ? 1 : 0)));  /* 0x1014ac46c */
    ax_indirect_jump(t273);  /* runtime-computed target */  /* 0x1014ac474 */
    return 0;  /* 0x1014ac474 */
    t274 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51));  /* 0x1014ac478 */
    /* decoy store removed: slot never read */
    t275 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2500)) + (((*(uint32_t *)(t274)) == (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014ac494 */
    ax_indirect_jump(t275);  /* runtime-computed target */  /* 0x1014ac49c */
    return 0;  /* 0x1014ac49c */
    /* 0x1014ac4bc: umull x8, w8, w9 */
    t276 = ((0x8cf6a914 / 0xc690ed0f) >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000)) * 0xd1fd0000) & ~ (0x712e0000 ^ ((0x8cf6a914 / 0xc690ed0f) >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000)) * 0xd1fd0000));  /* 0x1014ac4dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x24e0)) + (0x1)));  /* runtime-computed target */  /* 0x1014ac560 */
    return 0;  /* 0x1014ac560 */
    goto L_1014abfa8;  /* 0x1014ac56c */
L_1014ac570:;
L_1014ac574:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2480)) + (0x0)));  /* runtime-computed target */  /* 0x1014ac634 */
    return 0;  /* 0x1014ac634 */
    /* decoy store removed: slot never read */
    t277 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2470)) + (*(uint32_t *)(t221 + 0x51)));  /* 0x1014ac648 */
    ax_indirect_jump(t277);  /* runtime-computed target */  /* 0x1014ac650 */
    return 0;  /* 0x1014ac650 */
    t278 = (((0xc03045e / 0x92d6741) ^ 0x483e0000) + (((0xc03045e / 0x92d6741) ^ 0x21c00000) | 0xde230000) - 0x513b0000) + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000));  /* 0x1014ac69c */
    /* decoy store removed: slot never read */
    t279 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2650)) + ((t278 > 0x81360000 ? 1 : 0)));  /* 0x1014ac6bc */
    ax_indirect_jump(t279);  /* runtime-computed target */  /* 0x1014ac6c4 */
    return 0;  /* 0x1014ac6c4 */
    t280 = sub_1001badf4(t274, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac6c8 */
    t281 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x101fd1000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac6d4 */
    t282 = sub_1001badf4(t281, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac720 */
    t283 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x101fd1000, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac72c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x2640)) + (0x0)));  /* runtime-computed target */  /* 0x1014ac744 */
    return 0;  /* 0x1014ac744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x1960)) + (0x0)));  /* runtime-computed target */  /* 0x1014ac7b8 */
    return 0;  /* 0x1014ac7b8 */
L_1014ac7bc:;
    /* 0x1014ac7d8: umull x8, w8, w9 */
    t284 = (((0xffffffff9b6bfa64 >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) - 0xb2690000) - 0x360d0000) + 0xb2690000;  /* 0x1014ac7f8 */
    /* decoy store removed: slot never read */
    t285 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x1950)) + (((t284 * 0x8b060000) < 0xfb8d0000 ? 1 : 0)));  /* 0x1014ac82c */
    ax_indirect_jump(t285);  /* runtime-computed target */  /* 0x1014ac834 */
    return 0;  /* 0x1014ac834 */
    goto L_1014ac7bc;  /* 0x1014ac840 */
L_1014ac844:;
    /* indirect call through *(uint64_t *)(((uint64_t)ax_frame) + 0x30) */  /* 0x1014ac844 */
    /* 0x1014ac874: umull x8, w8, w9 */
    t286 = (0x78468200 >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000));  /* 0x1014ac878 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x1930)) + (0x1)));  /* runtime-computed target */  /* 0x1014ac908 */
    return 0;  /* 0x1014ac908 */
    t287 = (uint64_t)_getpid();  /* 0x1014ac90c */
    /* decoy store removed: slot never read */
    t288 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x1920)) + ((t287 > (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014ac924 */
    ax_indirect_jump(t288);  /* runtime-computed target */  /* 0x1014ac92c */
    return 0;  /* 0x1014ac92c */
    /* 0x1014ac960: eon w8, w8, w10 */
    t289 = (((0xffffffffa042ffff << (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) - 0xffffffffb8eeffff) + 0xf3ae0000) - (((0xffffffffa042ffff << (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) - 0xffffffffb8eeffff) & 0xf3ae0000);  /* 0x1014ac980 */
    /* decoy store removed: slot never read */
    /* 0x1014aca00: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t290 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x1900)) + (((0xb24d1f36011d0000 >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) != 0x60f20000 ? 1 : 0)));  /* 0x1014aca24 */
    ax_indirect_jump(t290);  /* runtime-computed target */  /* 0x1014aca2c */
    return 0;  /* 0x1014aca2c */
    _kill(t287, *(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000), *(uint32_t *)(t221 + 0x51));  /* 0x1014aca34 */
    /* 0x1014aca84: umull x8, w8, w9 */
    t291 = (0x182c5efb95d7be >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000));  /* 0x1014aca88 */
    t292 = ((t291 | 0x28f90000) * (t291 & 0x28f90000) + (t291 | ~ 0x28f90000) * (t291 & ~ 0x28f90000) > 0x92450000 ? 1 : 0);  /* 0x1014acabc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000))) + 0x18f0)) + (t292)));  /* runtime-computed target */  /* 0x1014acad4 */
    return 0;  /* 0x1014acad4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acae8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acb64 */
    /* decoy store removed: slot never read */
    t293 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acb6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t293 + 0x18e0)) + (0x1)));  /* runtime-computed target */  /* 0x1014acb7c */
    return 0;  /* 0x1014acb7c */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51));  /* 0x1014acb88 */
    /* decoy store removed: slot never read */
    t294 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acbe8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t294 + 0x18c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014acbf8 */
    return 0;  /* 0x1014acbf8 */
    t295 = (((0x99be0000 & ~ (0x17bf36c2 / 0x348d6e61 + 0x0)) | ((0x17bf36c2 / 0x348d6e61 + 0x0) & ~ 0x99be0000) + 0xc3e20000) > 0x4bac0000 ? 1 : 0);  /* 0x1014acc38 */
    /* decoy store removed: slot never read */
    t296 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t296 + 0x18b0)) + (t295)));  /* runtime-computed target */  /* 0x1014acc50 */
    return 0;  /* 0x1014acc50 */
    t297 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014acc58 */
    /* decoy store removed: slot never read */
    t298 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t298 + 0x18a0)) + (t297)));  /* runtime-computed target */  /* 0x1014acc70 */
    return 0;  /* 0x1014acc70 */
    t299 = 0xa020482e << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc8c */
    t300 = (((t299 - 0xa2e54c7e) ^ 0x35e10000) | 0x87bf0000) & ~ (((t299 - 0xa2e54c7e) ^ 0xca1e0000) & ~ 0x87bf0000) ^ 0x9e7b0000;  /* 0x1014accc8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t301 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014accf4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t301 + 0x1880)) + (0x0)));  /* runtime-computed target */  /* 0x1014acd04 */
    return 0;  /* 0x1014acd04 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51));  /* 0x1014acd08 */
    /* decoy store removed: slot never read */
    t302 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd14 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t302 + 0x1870)) + 0x8));  /* runtime-computed target */  /* 0x1014acd24 */
    return 0;  /* 0x1014acd24 */
    /* 0x1014acd64: umull x8, w8, w9 */
    t303 = 0x33ed04f160f693af >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd68 */
    /* decoy store removed: slot never read */
    t304 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd90 */
    t305 = *(uint64_t *)((*(uint64_t *)(t304 + 0x1860)) + (((t303 & ~ 0x531e0000) - (0x531e0000 & ~ t303) < 0x7ac80000 ? 1 : 0)));  /* 0x1014acd98 */
    ax_indirect_jump(t305);  /* runtime-computed target */  /* 0x1014acda0 */
    return 0;  /* 0x1014acda0 */
    t306 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014acda8 */
    /* decoy store removed: slot never read */
    t307 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acdb0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t307 + 0x1850)) + (t306)));  /* runtime-computed target */  /* 0x1014acdc0 */
    return 0;  /* 0x1014acdc0 */
    /* decoy store removed: slot never read */
    /* 0x1014ace64: umull x8, w8, w9 */
    t308 = 0x5cf0014 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ace68 */
    /* decoy store removed: slot never read */
    t309 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ace80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t309 + 0x1830)) + ((t308 > 0x20ba0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ace90 */
    return 0;  /* 0x1014ace90 */
L_1014ace98:;
    /* decoy store removed: slot never read */
    t310 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x3fffffff;  /* 0x1014acee4 */
    /* decoy store removed: slot never read */
    t311 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acef4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t311 + 0x17d0)) + ((t310 > 0x12980000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014acf04 */
    return 0;  /* 0x1014acf04 */
    /* decoy store removed: slot never read */
    t312 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acf10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t312 + 0x17c0)) + (*(uint32_t *)(t221 + 0x51))));  /* runtime-computed target */  /* 0x1014acf20 */
    return 0;  /* 0x1014acf20 */
    t313 = (((0xcbf3fa97 / 0x71e93a1e - 0x67520000) & 0x1c0d0000 - 0x1c0d0000) - (0xcbf3fa97 / 0x71e93a1e - 0x67520000) < 0x696f0000 ? 1 : 0);  /* 0x1014acf84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t314 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acfc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t314 + 0x17a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014acfd8 */
    return 0;  /* 0x1014acfd8 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51));  /* 0x1014acfdc */
    goto L_1014a6910;  /* 0x1014acfe0 */
L_1014acfe4:;
    t315 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014acfe4 */
    /* 0x1014acfe8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x21630000 + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acfec */
    *(uint64_t *)(0x21630000 + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acfec */
    *(uint64_t *)(0x21630000 + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff0 */
    *(uint64_t *)(0x21630000 + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff0 */
    *(uint64_t *)(0x21630000 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff4 */
    *(uint64_t *)(0x21630000 + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff4 */
    *(uint64_t *)(0x21630000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff8 */
    *(uint64_t *)(0x21630000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff8 */
    *(uint64_t *)(0x3e2d0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acffc */
    *(uint64_t *)(0x3e2d0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acffc */
    t316 = sub_1015a11fc(0x21630000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad004 */
    t317 = sub_1015016dc(0x3e2d0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad00c */
    /* 0x1014ad038: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x21630000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad03c */
    *(uint64_t *)(0x21630000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad03c */
    *(uint64_t *)(0x21630000 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad04c */
    *(uint64_t *)(0x21630000 + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad04c */
    *(uint64_t *)(0x21630000 + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad064 */
    *(uint64_t *)(0x21630000 + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad064 */
    *(uint64_t *)(0x21630000 + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad068 */
    *(uint64_t *)(0x21630000 + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad068 */
    *(uint64_t *)(0x3e2d0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad06c */
    *(uint64_t *)(0x3e2d0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad06c */
    t318 = sub_1015a11fc(0x21630000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad074 */
    t319 = sub_1015016dc(0x3e2d0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(t221 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad07c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x99a80000 + 0x2c50)) + (((0 & ~ 0x12d28f9f1) | (0x12d28f9f1 & ~ 0) > 0x3aed0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ad094 */
    return 0;  /* 0x1014ad094 */
    t320 = ((*(uint64_t *)(0x21630000 + 0x30)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ad0a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x99a80000 + 0x2c40)) + (t320)));  /* runtime-computed target */  /* 0x1014ad0b4 */
    return 0;  /* 0x1014ad0b4 */
    /* 0x1014ad0dc: umull x8, w8, w9 */
    t321 = 0x163be37d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad0e0 */
    /* decoy store removed: slot never read */
    t322 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad110 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t322 + 0x2c30)) + ((((t321 ^ 0x4b4f0000) + 0xf1ed0000) > 0x58f30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ad124 */
    return 0;  /* 0x1014ad124 */
    t323 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ad134 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t322 + 0x2c10)) + (t323)));  /* runtime-computed target */  /* 0x1014ad148 */
    return 0;  /* 0x1014ad148 */
    /* decoy store removed: slot never read */
    t324 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad198 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t324 + 0x2c00)) + (0x1)));  /* runtime-computed target */  /* 0x1014ad1ac */
    return 0;  /* 0x1014ad1ac */
L_1014ad1b0:;
    /* 0x1014ad1ec: umull x8, w8, w9 */
    t325 = 0x6f77ea41 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad1f0 */
    /* decoy store removed: slot never read */
    t326 = *(uint64_t *)((*(uint64_t *)(((0 & ~ 0x12d28f9f1) | (0x12d28f9f1 & ~ 0) > 0x3aed0000 ? 1 : 0) + 0x2f10)) + ((t325 > 0x7d6d0000 ? 1 : 0)));  /* 0x1014ad20c */
    t327 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad214 */
    t328 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad21c */
    t329 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad224 */
    t330 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad22c */
    t331 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad234 */
    t332 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad23c */
    t333 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad244 */
    t334 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad24c */
    t335 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad254 */
    t336 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad25c */
    ax_indirect_jump(t326);  /* runtime-computed target */  /* 0x1014ad264 */
    return 0;  /* 0x1014ad264 */
L_1014ad268:;
    t337 = (*(uint8_t *)(t327)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad270 */
    *(uint8_t *)(t328) = t337;  /* 0x1014ad274 */
    t338 = (*(uint8_t *)(t327 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad280 */
    *(uint8_t *)(t328 + 0x1) = t338;  /* 0x1014ad284 */
    t339 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x2));  /* 0x1014ad290 */
    t340 = (*(uint8_t *)(t327 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad298 */
    *(uint8_t *)(t328 + 0x2) = t339 | t340;  /* 0x1014ad2a0 */
    t341 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x3));  /* 0x1014ad2ac */
    t342 = (*(uint8_t *)(t327 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2b4 */
    *(uint8_t *)(t328 + 0x3) = t341 | t342;  /* 0x1014ad2bc */
    t343 = (*(uint8_t *)(t327 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2c8 */
    *(uint8_t *)(t328 + 0x4) = t343;  /* 0x1014ad2cc */
    t344 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x5));  /* 0x1014ad2d8 */
    t345 = (*(uint8_t *)(t327 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2dc */
    t346 = (t344 | t345) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2e8 */
    *(uint8_t *)(t328 + 0x5) = t346;  /* 0x1014ad2ec */
    t347 = (*(uint8_t *)(t327 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2f8 */
    *(uint8_t *)(t328 + 0x6) = t347;  /* 0x1014ad2fc */
    t348 = (*(uint8_t *)(t327 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad308 */
    *(uint8_t *)(t328 + 0x7) = t348;  /* 0x1014ad30c */
    t349 = (*(uint8_t *)(t327 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad314 */
    t350 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x8));  /* 0x1014ad31c */
    *(uint8_t *)(t328 + 0x8) = t350 | t349;  /* 0x1014ad324 */
    t351 = (*(uint8_t *)(t327 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad330 */
    *(uint8_t *)(t328 + 0x9) = t351;  /* 0x1014ad334 */
    t352 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0xa));  /* 0x1014ad340 */
    t353 = (*(uint8_t *)(t327 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad348 */
    t354 = (t352 | t353) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad354 */
    *(uint8_t *)(t328 + 0xa) = t354;  /* 0x1014ad358 */
    t355 = (*(uint8_t *)(t327 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad364 */
    t356 = (*(uint8_t *)(t327 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad368 */
    t357 = (t355 | t356) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad370 */
    *(uint8_t *)(t328 + 0xb) = t357;  /* 0x1014ad374 */
    t358 = (*(uint8_t *)(t327 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad37c */
    *(uint8_t *)(t328 + 0xc) = t358;  /* 0x1014ad380 */
    t359 = (*(uint8_t *)(t327 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad38c */
    *(uint8_t *)(t328 + 0xd) = t359;  /* 0x1014ad390 */
    t360 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0xe));  /* 0x1014ad39c */
    t361 = (*(uint8_t *)(t327 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3a4 */
    *(uint8_t *)(t328 + 0xe) = t360 | t361;  /* 0x1014ad3ac */
    t362 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0xf));  /* 0x1014ad3b8 */
    t363 = (*(uint8_t *)(t327 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3bc */
    *(uint8_t *)(t328 + 0xf) = t362 | t363;  /* 0x1014ad3c4 */
    t364 = (*(uint8_t *)(t327 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3cc */
    t365 = ((*(uint8_t *)(t327 + 0x10)) - t364) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3d4 */
    *(uint8_t *)(t328 + 0x10) = t365;  /* 0x1014ad3d8 */
    t366 = (*(uint8_t *)(t327 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3e0 */
    *(uint8_t *)(t328 + 0x11) = t366;  /* 0x1014ad3e4 */
    t367 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x12));  /* 0x1014ad3f0 */
    t368 = (*(uint8_t *)(t327 + 0x12)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3f8 */
    *(uint8_t *)(t328 + 0x12) = t367 | t368;  /* 0x1014ad400 */
    t369 = (*(uint8_t *)(t327 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad408 */
    *(uint8_t *)(t328 + 0x13) = t369;  /* 0x1014ad40c */
    t370 = (*(uint8_t *)(t327 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad418 */
    *(uint8_t *)(t328 + 0x14) = t370;  /* 0x1014ad41c */
    t371 = (*(uint8_t *)(t327 + 0x15)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad428 */
    *(uint8_t *)(t328 + 0x15) = t371;  /* 0x1014ad42c */
    t372 = (*(uint8_t *)(t327 + 0x16)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad438 */
    t373 = (*(uint8_t *)(t327 + 0x16)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad43c */
    *(uint8_t *)(t328 + 0x16) = t372 & t373;  /* 0x1014ad444 */
    t374 = (*(uint8_t *)(t327 + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad44c */
    *(uint8_t *)(t328 + 0x17) = t374;  /* 0x1014ad450 */
    *(uint8_t *)(t328 + 0x18) = *(uint8_t *)(t327 + 0x18);  /* 0x1014ad45c */
    t375 = (*(uint8_t *)(t327 + 0x19)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad464 */
    *(uint8_t *)(t328 + 0x19) = t375;  /* 0x1014ad468 */
    t376 = (*(uint8_t *)(t327 + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad474 */
    t377 = (*(uint8_t *)(t327 + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad478 */
    *(uint8_t *)(t328 + 0x1a) = t376 | t377;  /* 0x1014ad480 */
    t378 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x1b));  /* 0x1014ad48c */
    t379 = (*(uint8_t *)(t327 + 0x1b)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad494 */
    t380 = (t378 | t379) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad49c */
    *(uint8_t *)(t328 + 0x1b) = t380;  /* 0x1014ad4a0 */
    t381 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad4a8 */
    t382 = (*(uint8_t *)(t381)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4b0 */
    t383 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad4b8 */
    *(uint8_t *)(t383) = t382;  /* 0x1014ad4bc */
    t384 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t381 + 0x1));  /* 0x1014ad4c8 */
    t385 = (*(uint8_t *)(t381 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4cc */
    *(uint8_t *)(t383 + 0x1) = t384 | t385;  /* 0x1014ad4d4 */
    t386 = (*(uint8_t *)(t381 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4e0 */
    t387 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t381 + 0x2));  /* 0x1014ad4e8 */
    *(uint8_t *)(t383 + 0x2) = t386 & t387;  /* 0x1014ad4f4 */
    t388 = (*(uint8_t *)(t381 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad500 */
    *(uint8_t *)(t383 + 0x3) = t388;  /* 0x1014ad504 */
    t389 = (*(uint8_t *)(t381 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad50c */
    *(uint8_t *)(t383 + 0x4) = t389;  /* 0x1014ad510 */
    t390 = (*(uint8_t *)(t381 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad51c */
    t391 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t381 + 0x5));  /* 0x1014ad524 */
    *(uint8_t *)(t383 + 0x5) = t390 | t391;  /* 0x1014ad530 */
    t392 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t381 + 0x6));  /* 0x1014ad538 */
    t393 = (*(uint8_t *)(t381 + 0x6)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad540 */
    *(uint8_t *)(t383 + 0x6) = t392 & t393;  /* 0x1014ad548 */
    t394 = (*(uint8_t *)(t381 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad554 */
    *(uint8_t *)(t383 + 0x7) = t394;  /* 0x1014ad558 */
    t395 = (*(uint8_t *)(t381 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad564 */
    t396 = ((*(uint8_t *)(t381 + 0x8)) - t395) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad56c */
    *(uint8_t *)(t383 + 0x8) = t396;  /* 0x1014ad570 */
    t397 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t381 + 0x9));  /* 0x1014ad57c */
    t398 = (*(uint8_t *)(t381 + 0x9)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad584 */
    *(uint8_t *)(t383 + 0x9) = t397 & t398;  /* 0x1014ad58c */
    t399 = (*(uint8_t *)(t329)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad594 */
    t400 = ((*(uint8_t *)(t329)) - t399) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad59c */
    *(uint8_t *)(t330) = t400;  /* 0x1014ad5a0 */
    t401 = (*(uint8_t *)(t329 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5ac */
    t402 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0x1));  /* 0x1014ad5b4 */
    *(uint8_t *)(t330 + 0x1) = t401 | t402;  /* 0x1014ad5c0 */
    t403 = (*(uint8_t *)(t329 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5cc */
    *(uint8_t *)(t330 + 0x2) = t403;  /* 0x1014ad5d0 */
    t404 = (*(uint8_t *)(t329 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5dc */
    t405 = ((*(uint8_t *)(t329 + 0x3)) - t404) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5e4 */
    *(uint8_t *)(t330 + 0x3) = t405;  /* 0x1014ad5e8 */
    t406 = (*(uint8_t *)(t329 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5f4 */
    *(uint8_t *)(t330 + 0x4) = t406;  /* 0x1014ad5f8 */
    t407 = (*(uint8_t *)(t329 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad604 */
    *(uint8_t *)(t330 + 0x5) = t407;  /* 0x1014ad608 */
    t408 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0x6));  /* 0x1014ad614 */
    t409 = (*(uint8_t *)(t329 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad61c */
    t410 = (t408 | t409) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad628 */
    *(uint8_t *)(t330 + 0x6) = t410;  /* 0x1014ad62c */
    t411 = (*(uint8_t *)(t329 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad638 */
    t412 = (*(uint8_t *)(t329 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad63c */
    *(uint8_t *)(t330 + 0x7) = t411 & t412;  /* 0x1014ad648 */
    t413 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t329 + 0x8));  /* 0x1014ad654 */
    t414 = (*(uint8_t *)(t329 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad65c */
    *(uint8_t *)(t330 + 0x8) = t413 & t414;  /* 0x1014ad664 */
    t415 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0x9));  /* 0x1014ad670 */
    t416 = (*(uint8_t *)(t329 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad674 */
    t417 = (t415 | t416) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad67c */
    *(uint8_t *)(t330 + 0x9) = t417;  /* 0x1014ad680 */
    t418 = (*(uint8_t *)(t329 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad68c */
    t419 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0xa));  /* 0x1014ad694 */
    *(uint8_t *)(t330 + 0xa) = t418 | t419;  /* 0x1014ad6a0 */
    t420 = (*(uint8_t *)(t329 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6a8 */
    *(uint8_t *)(t330 + 0xb) = t420;  /* 0x1014ad6ac */
    t421 = (*(uint8_t *)(t329 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6b4 */
    t422 = ((*(uint8_t *)(t329 + 0xc)) - t421) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6bc */
    *(uint8_t *)(t330 + 0xc) = t422;  /* 0x1014ad6c0 */
    t423 = (*(uint8_t *)(t329 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6c8 */
    t424 = ((*(uint8_t *)(t329 + 0xd)) - t423) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6d0 */
    *(uint8_t *)(t330 + 0xd) = t424;  /* 0x1014ad6d4 */
    t425 = (*(uint8_t *)(t329 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6dc */
    t426 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0xe));  /* 0x1014ad6e0 */
    *(uint8_t *)(t330 + 0xe) = t425 | t426;  /* 0x1014ad6ec */
    t427 = (*(uint8_t *)(t329 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6f8 */
    *(uint8_t *)(t330 + 0xf) = t427;  /* 0x1014ad6fc */
    t428 = (*(uint8_t *)(t329 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad708 */
    *(uint8_t *)(t330 + 0x10) = t428;  /* 0x1014ad70c */
    /* 0x1014ad718: bfxil w11, w13, #0, #2 */
    *(uint8_t *)(t332) = *(uint8_t *)(t331);  /* 0x1014ad71c */
    t429 = (*(uint8_t *)(t331 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad724 */
    *(uint8_t *)(t332 + 0x1) = t429;  /* 0x1014ad728 */
    t430 = (*(uint8_t *)(t331 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad734 */
    t431 = (*(uint8_t *)(t331 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad738 */
    *(uint8_t *)(t332 + 0x2) = t431 | t430;  /* 0x1014ad740 */
    t432 = (*(uint8_t *)(t331 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad74c */
    *(uint8_t *)(t332 + 0x3) = t432;  /* 0x1014ad750 */
    t433 = (*(uint8_t *)(t331 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad758 */
    *(uint8_t *)(t332 + 0x4) = t433;  /* 0x1014ad75c */
    t434 = (*(uint8_t *)(t331 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad768 */
    t435 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x5));  /* 0x1014ad770 */
    *(uint8_t *)(t332 + 0x5) = t434 | t435;  /* 0x1014ad77c */
    t436 = (*(uint8_t *)(t331 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad788 */
    t437 = ((*(uint8_t *)(t331 + 0x6)) - t436) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad790 */
    *(uint8_t *)(t332 + 0x6) = t437;  /* 0x1014ad794 */
    t438 = (*(uint8_t *)(t331 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad79c */
    t439 = ((*(uint8_t *)(t331 + 0x7)) - t438) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7a4 */
    *(uint8_t *)(t332 + 0x7) = t439;  /* 0x1014ad7a8 */
    t440 = (*(uint8_t *)(t331 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7b4 */
    *(uint8_t *)(t332 + 0x8) = t440;  /* 0x1014ad7b8 */
    t441 = (*(uint8_t *)(t331 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7c4 */
    t442 = (*(uint8_t *)(t331 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7c8 */
    *(uint8_t *)(t332 + 0x9) = t441 | t442;  /* 0x1014ad7d0 */
    t443 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0xa));  /* 0x1014ad7dc */
    t444 = (*(uint8_t *)(t331 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7e0 */
    *(uint8_t *)(t332 + 0xa) = t443 | t444;  /* 0x1014ad7e8 */
    t445 = (*(uint8_t *)(t331 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7f0 */
    t446 = ((*(uint8_t *)(t331 + 0xb)) - t445) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7f8 */
    *(uint8_t *)(t332 + 0xb) = t446;  /* 0x1014ad7fc */
    t447 = (*(uint8_t *)(t331 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad808 */
    *(uint8_t *)(t332 + 0xc) = t447;  /* 0x1014ad80c */
    t448 = (*(uint8_t *)(t331 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad814 */
    t449 = ((*(uint8_t *)(t331 + 0xd)) - t448) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad81c */
    *(uint8_t *)(t332 + 0xd) = t449;  /* 0x1014ad820 */
    t450 = (*(uint8_t *)(t331 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad82c */
    t451 = (*(uint8_t *)(t331 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad830 */
    *(uint8_t *)(t332 + 0xe) = t450 & t451;  /* 0x1014ad83c */
    t452 = (*(uint8_t *)(t331 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad848 */
    t453 = (*(uint8_t *)(t331 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad84c */
    *(uint8_t *)(t332 + 0xf) = t452 | t453;  /* 0x1014ad854 */
    t454 = (*(uint8_t *)(t331 + 0x10)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad85c */
    t455 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t331 + 0x10));  /* 0x1014ad860 */
    *(uint8_t *)(t332 + 0x10) = t454 & t455;  /* 0x1014ad86c */
    t456 = (*(uint8_t *)(t331 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad874 */
    *(uint8_t *)(t332 + 0x11) = t456;  /* 0x1014ad878 */
    t457 = (*(uint8_t *)(t331 + 0x12)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad880 */
    t458 = ((*(uint8_t *)(t331 + 0x12)) - t457) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad888 */
    *(uint8_t *)(t332 + 0x12) = t458;  /* 0x1014ad88c */
    t459 = (*(uint8_t *)(t331 + 0x13)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad898 */
    t460 = (*(uint8_t *)(t331 + 0x13)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad89c */
    *(uint8_t *)(t332 + 0x13) = t459 & t460;  /* 0x1014ad8a4 */
    t461 = (*(uint8_t *)(t331 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8ac */
    *(uint8_t *)(t332 + 0x14) = t461;  /* 0x1014ad8b0 */
    t462 = (*(uint8_t *)(t331 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8bc */
    t463 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x15));  /* 0x1014ad8c4 */
    *(uint8_t *)(t332 + 0x15) = t463 | t462;  /* 0x1014ad8cc */
    t464 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x16));  /* 0x1014ad8d8 */
    t465 = (*(uint8_t *)(t331 + 0x16)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8dc */
    t466 = (t464 | t465) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8e8 */
    *(uint8_t *)(t332 + 0x16) = t466;  /* 0x1014ad8ec */
    t467 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x17));  /* 0x1014ad8f8 */
    t468 = (*(uint8_t *)(t331 + 0x17)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad900 */
    *(uint8_t *)(t332 + 0x17) = t467 | t468;  /* 0x1014ad908 */
    t469 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x18));  /* 0x1014ad910 */
    t470 = (*(uint8_t *)(t331 + 0x18)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad918 */
    *(uint8_t *)(t332 + 0x18) = t469 | t470;  /* 0x1014ad920 */
    t471 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t331 + 0x19));  /* 0x1014ad92c */
    t472 = (*(uint8_t *)(t331 + 0x19)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad934 */
    *(uint8_t *)(t332 + 0x19) = t471 & t472;  /* 0x1014ad93c */
    t473 = (*(uint8_t *)(t331 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad948 */
    *(uint8_t *)(t332 + 0x1a) = t473;  /* 0x1014ad94c */
    t474 = (*(uint8_t *)(t331 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad958 */
    *(uint8_t *)(t332 + 0x1b) = t474;  /* 0x1014ad95c */
    t475 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x1c));  /* 0x1014ad968 */
    t476 = (*(uint8_t *)(t331 + 0x1c)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad970 */
    t477 = (t475 | t476) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad978 */
    *(uint8_t *)(t332 + 0x1c) = t477;  /* 0x1014ad97c */
    t478 = (*(uint8_t *)(t331 + 0x1d)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad984 */
    *(uint8_t *)(t332 + 0x1d) = t478;  /* 0x1014ad988 */
    t479 = (*(uint8_t *)(t331 + 0x1e)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad994 */
    *(uint8_t *)(t332 + 0x1e) = t479;  /* 0x1014ad998 */
    t480 = (*(uint8_t *)(t331 + 0x1f)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9a4 */
    *(uint8_t *)(t332 + 0x1f) = t480;  /* 0x1014ad9a8 */
    t481 = (*(uint8_t *)(t333)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9b0 */
    *(uint8_t *)(t334) = t481;  /* 0x1014ad9b4 */
    t482 = (*(uint8_t *)(t333 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9c0 */
    *(uint8_t *)(t334 + 0x1) = t482;  /* 0x1014ad9c4 */
    t483 = (*(uint8_t *)(t333 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9cc */
    *(uint8_t *)(t334 + 0x2) = t483;  /* 0x1014ad9d0 */
    t484 = (*(uint8_t *)(t333 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9d8 */
    *(uint8_t *)(t334 + 0x3) = t484;  /* 0x1014ad9dc */
    t485 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0x4));  /* 0x1014ad9e8 */
    t486 = (*(uint8_t *)(t333 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9f0 */
    *(uint8_t *)(t334 + 0x4) = t485 | t486;  /* 0x1014ad9f8 */
    t487 = (*(uint8_t *)(t333 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada00 */
    *(uint8_t *)(t334 + 0x5) = t487;  /* 0x1014ada04 */
    t488 = (*(uint8_t *)(t333 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada0c */
    t489 = ((*(uint8_t *)(t333 + 0x6)) - t488) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada14 */
    *(uint8_t *)(t334 + 0x6) = t489;  /* 0x1014ada18 */
    t490 = (*(uint8_t *)(t333 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada20 */
    *(uint8_t *)(t334 + 0x7) = t490;  /* 0x1014ada24 */
    t491 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0x8));  /* 0x1014ada2c */
    t492 = (*(uint8_t *)(t333 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada34 */
    t493 = (t491 | t492) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada40 */
    *(uint8_t *)(t334 + 0x8) = t493;  /* 0x1014ada44 */
    t494 = (*(uint8_t *)(t333 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada4c */
    *(uint8_t *)(t334 + 0x9) = t494;  /* 0x1014ada50 */
    t495 = (*(uint8_t *)(t333 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada5c */
    *(uint8_t *)(t334 + 0xa) = t495;  /* 0x1014ada60 */
    t496 = (*(uint8_t *)(t333 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada68 */
    *(uint8_t *)(t334 + 0xb) = t496;  /* 0x1014ada6c */
    t497 = (*(uint8_t *)(t333 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada7c */
    t498 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0xc));  /* 0x1014ada80 */
    *(uint8_t *)(t334 + 0xc) = t498 | t497;  /* 0x1014ada88 */
    t499 = (*(uint8_t *)(t333 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada90 */
    *(uint8_t *)(t334 + 0xd) = t499;  /* 0x1014ada94 */
    t500 = (*(uint8_t *)(t333 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada9c */
    t501 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0xe));  /* 0x1014adaa0 */
    *(uint8_t *)(t334 + 0xe) = t500 | t501;  /* 0x1014adaac */
    t502 = (*(uint8_t *)(t333 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adab8 */
    *(uint8_t *)(t334 + 0xf) = t502;  /* 0x1014adabc */
    t503 = (*(uint8_t *)(t333 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adac8 */
    *(uint8_t *)(t334 + 0x10) = t503;  /* 0x1014adacc */
    /* 0x1014adad8: bfxil w8, w0, #0, #4 */
    *(uint8_t *)(t334 + 0x11) = *(uint8_t *)(t333 + 0x11);  /* 0x1014adadc */
    t504 = (*(uint8_t *)(t333 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adae8 */
    *(uint8_t *)(t334 + 0x12) = t504;  /* 0x1014adaec */
    t505 = (*(uint8_t *)(t333 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adaf4 */
    *(uint8_t *)(t334 + 0x13) = t505;  /* 0x1014adaf8 */
    t506 = (*(uint8_t *)(t333 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb00 */
    *(uint8_t *)(t334 + 0x14) = t506;  /* 0x1014adb04 */
    t507 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0x15));  /* 0x1014adb0c */
    t508 = (*(uint8_t *)(t333 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb10 */
    t509 = (t507 | t508) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb1c */
    *(uint8_t *)(t334 + 0x15) = t509;  /* 0x1014adb20 */
    t510 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014adb28 */
    t511 = (*(uint8_t *)(t510)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb30 */
    t512 = ((*(uint8_t *)(t510)) - t511) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb38 */
    t513 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014adb40 */
    *(uint8_t *)(t513) = t512;  /* 0x1014adb44 */
    t514 = (*(uint8_t *)(t510 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb50 */
    t515 = ((*(uint8_t *)(t510 + 0x1)) - t514) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb58 */
    *(uint8_t *)(t513 + 0x1) = t515;  /* 0x1014adb5c */
    t516 = (*(uint8_t *)(t510 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb68 */
    *(uint8_t *)(t513 + 0x2) = t516;  /* 0x1014adb6c */
    t517 = (*(uint8_t *)(t510 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb78 */
    *(uint8_t *)(t513 + 0x3) = t517;  /* 0x1014adb7c */
    t518 = (*(uint8_t *)(t510 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb84 */
    *(uint8_t *)(t513 + 0x4) = t518;  /* 0x1014adb88 */
    t519 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t510 + 0x5));  /* 0x1014adb94 */
    t520 = (*(uint8_t *)(t510 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb98 */
    t521 = (t519 | t520) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adba4 */
    *(uint8_t *)(t513 + 0x5) = t521;  /* 0x1014adba8 */
    t522 = (*(uint8_t *)(t510 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbb0 */
    t523 = ((*(uint8_t *)(t510 + 0x6)) - t522) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbb8 */
    *(uint8_t *)(t513 + 0x6) = t523;  /* 0x1014adbbc */
    t524 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t510 + 0x7));  /* 0x1014adbc8 */
    t525 = (*(uint8_t *)(t510 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbcc */
    *(uint8_t *)(t513 + 0x7) = t525 & t524;  /* 0x1014adbd8 */
    t526 = (*(uint8_t *)(t510 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbe4 */
    t527 = (*(uint8_t *)(t510 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbe8 */
    *(uint8_t *)(t513 + 0x8) = t526 & t527;  /* 0x1014adbf4 */
    t528 = (*(uint8_t *)(t510 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbfc */
    *(uint8_t *)(t513 + 0x9) = t528;  /* 0x1014adc00 */
    t529 = (*(uint8_t *)(t335)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc0c */
    t530 = (*(uint8_t *)(t335)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc10 */
    t531 = (t529 | t530) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc18 */
    *(uint8_t *)(t336) = t531;  /* 0x1014adc1c */
    t532 = (*(uint8_t *)(t335 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc28 */
    *(uint8_t *)(t336 + 0x1) = t532;  /* 0x1014adc2c */
    t533 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x2));  /* 0x1014adc38 */
    t534 = (*(uint8_t *)(t335 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc40 */
    *(uint8_t *)(t336 + 0x2) = t533 | t534;  /* 0x1014adc48 */
    t535 = (*(uint8_t *)(t335 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc50 */
    t536 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x3));  /* 0x1014adc58 */
    *(uint8_t *)(t336 + 0x3) = t536 | t535;  /* 0x1014adc60 */
    t537 = (*(uint8_t *)(t335 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc68 */
    *(uint8_t *)(t336 + 0x4) = t537;  /* 0x1014adc6c */
    t538 = (*(uint8_t *)(t335 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc74 */
    t539 = ((*(uint8_t *)(t335 + 0x5)) - t538) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc7c */
    *(uint8_t *)(t336 + 0x5) = t539;  /* 0x1014adc80 */
    t540 = (*(uint8_t *)(t335 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc88 */
    t541 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x6));  /* 0x1014adc90 */
    *(uint8_t *)(t336 + 0x6) = t541 | t540;  /* 0x1014adc98 */
    t542 = (*(uint8_t *)(t335 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adca0 */
    *(uint8_t *)(t336 + 0x7) = t542;  /* 0x1014adca4 */
    t543 = (*(uint8_t *)(t335 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcac */
    *(uint8_t *)(t336 + 0x8) = t543;  /* 0x1014adcb0 */
    t544 = (*(uint8_t *)(t335 + 0x9)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcbc */
    t545 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t335 + 0x9));  /* 0x1014adcc4 */
    *(uint8_t *)(t336 + 0x9) = t544 & t545;  /* 0x1014adcd0 */
    t546 = (*(uint8_t *)(t335 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcdc */
    t547 = (*(uint8_t *)(t335 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adce0 */
    *(uint8_t *)(t336 + 0xa) = t546 | t547;  /* 0x1014adcec */
    t548 = (*(uint8_t *)(t335 + 0xb)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcf4 */
    t549 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t335 + 0xb));  /* 0x1014adcf8 */
    *(uint8_t *)(t336 + 0xb) = t548 & t549;  /* 0x1014add04 */
    t550 = (*(uint8_t *)(t335 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add0c */
    *(uint8_t *)(t336 + 0xc) = t550;  /* 0x1014add10 */
    t551 = (*(uint8_t *)(t335 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add1c */
    *(uint8_t *)(t336 + 0xd) = t551;  /* 0x1014add20 */
    t552 = (*(uint8_t *)(t335 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add28 */
    t553 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t335 + 0xe));  /* 0x1014add30 */
    *(uint8_t *)(t336 + 0xe) = t552 & t553;  /* 0x1014add3c */
    t554 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0xf));  /* 0x1014add48 */
    t555 = (*(uint8_t *)(t335 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add50 */
    *(uint8_t *)(t336 + 0xf) = t554 | t555;  /* 0x1014add58 */
    t556 = (*(uint8_t *)(t335 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add60 */
    *(uint8_t *)(t336 + 0x10) = t556;  /* 0x1014add64 */
    t557 = (*(uint8_t *)(t335 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add6c */
    t558 = ((*(uint8_t *)(t335 + 0x11)) - t557) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add74 */
    *(uint8_t *)(t336 + 0x11) = t558;  /* 0x1014add78 */
    /* 0x1014add84: bfxil w11, w8, #0, #5 */
    *(uint8_t *)(t336 + 0x12) = *(uint8_t *)(t335 + 0x12);  /* 0x1014add88 */
    t559 = (*(uint8_t *)(t335 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add94 */
    *(uint8_t *)(t336 + 0x13) = t559;  /* 0x1014add98 */
    t560 = (*(uint8_t *)(t335 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adda0 */
    *(uint8_t *)(t336 + 0x14) = t560;  /* 0x1014adda4 */
L_1014adda8:;
    t561 = (*(uint8_t *)(t327)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014addd0 */
    *(uint8_t *)(t328) = t561;  /* 0x1014addd4 */
    t562 = (*(uint8_t *)(t327 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014addf0 */
    *(uint8_t *)(t328 + 0x1) = t562;  /* 0x1014addf4 */
    t563 = (*(uint8_t *)(t327 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade04 */
    *(uint8_t *)(t328 + 0x2) = t563;  /* 0x1014ade08 */
    t564 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t327 + 0x3));  /* 0x1014ade14 */
    t565 = (*(uint8_t *)(t327 + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade1c */
    *(uint8_t *)(t328 + 0x3) = t564 & t565;  /* 0x1014ade24 */
    t566 = (*(uint8_t *)(t327 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade38 */
    *(uint8_t *)(t328 + 0x4) = t566;  /* 0x1014ade3c */
    t567 = (*(uint8_t *)(t327 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade44 */
    t568 = ((*(uint8_t *)(t327 + 0x5)) - t567) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade4c */
    *(uint8_t *)(t328 + 0x5) = t568;  /* 0x1014ade50 */
    t569 = (*(uint8_t *)(t327 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade64 */
    *(uint8_t *)(t328 + 0x6) = t569;  /* 0x1014ade68 */
    t570 = (*(uint8_t *)(t327 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade74 */
    *(uint8_t *)(t328 + 0x7) = t570;  /* 0x1014ade78 */
    t571 = (*(uint8_t *)(t327 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade84 */
    t572 = (*(uint8_t *)(t327 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade88 */
    *(uint8_t *)(t328 + 0x8) = t571 & t572;  /* 0x1014ade94 */
    t573 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x9));  /* 0x1014adea0 */
    t574 = (*(uint8_t *)(t327 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adea8 */
    *(uint8_t *)(t328 + 0x9) = t573 | t574;  /* 0x1014adeb4 */
    t575 = (*(uint8_t *)(t327 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adecc */
    *(uint8_t *)(t328 + 0xa) = t575;  /* 0x1014aded0 */
    t576 = (*(uint8_t *)(t327 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aded8 */
    *(uint8_t *)(t328 + 0xb) = t576;  /* 0x1014adedc */
    t577 = (*(uint8_t *)(t327 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adee4 */
    *(uint8_t *)(t328 + 0xc) = t577;  /* 0x1014adee8 */
    t578 = (*(uint8_t *)(t327 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adef4 */
    *(uint8_t *)(t328 + 0xd) = t578;  /* 0x1014adef8 */
    t579 = (*(uint8_t *)(t327 + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf04 */
    *(uint8_t *)(t328 + 0xe) = t579;  /* 0x1014adf08 */
    t580 = (*(uint8_t *)(t327 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf14 */
    *(uint8_t *)(t328 + 0xf) = t580;  /* 0x1014adf18 */
    t581 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x10));  /* 0x1014adf24 */
    t582 = (*(uint8_t *)(t327 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf2c */
    t583 = (t581 | t582) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf38 */
    *(uint8_t *)(t328 + 0x10) = t583;  /* 0x1014adf3c */
    t584 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x11));  /* 0x1014adf48 */
    t585 = (*(uint8_t *)(t327 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf4c */
    *(uint8_t *)(t328 + 0x11) = t584 | t585;  /* 0x1014adf54 */
    t586 = (*(uint8_t *)(t327 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf60 */
    *(uint8_t *)(t328 + 0x12) = t586;  /* 0x1014adf64 */
    t587 = (*(uint8_t *)(t327 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf6c */
    *(uint8_t *)(t328 + 0x13) = t587;  /* 0x1014adf70 */
    t588 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t327 + 0x14));  /* 0x1014adf7c */
    t589 = (*(uint8_t *)(t327 + 0x14)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf88 */
    t590 = (t588 | t589) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf94 */
    *(uint8_t *)(t328 + 0x14) = t590;  /* 0x1014adf98 */
    t591 = (*(uint8_t *)(t327 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfa4 */
    t592 = (*(uint8_t *)(t327 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfa8 */
    t593 = (t591 | t592) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfb4 */
    *(uint8_t *)(t328 + 0x15) = t593;  /* 0x1014adfb8 */
    t594 = (*(uint8_t *)(t327 + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfc0 */
    *(uint8_t *)(t328 + 0x16) = t594;  /* 0x1014adfc4 */
    t595 = (*(uint8_t *)(t327 + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfcc */
    *(uint8_t *)(t328 + 0x17) = t595;  /* 0x1014adfd0 */
    *(uint8_t *)(t328 + 0x18) = *(uint8_t *)(t327 + 0x18);  /* 0x1014adfdc */
    t596 = (*(uint8_t *)(t327 + 0x19)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfe4 */
    t597 = ((*(uint8_t *)(t327 + 0x19)) - t596) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfec */
    *(uint8_t *)(t328 + 0x19) = t597;  /* 0x1014adff0 */
    t598 = (*(uint8_t *)(t327 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adff8 */
    *(uint8_t *)(t328 + 0x1a) = t598;  /* 0x1014adffc */
    t599 = (*(uint8_t *)(t327 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae008 */
    *(uint8_t *)(t328 + 0x1b) = t599;  /* 0x1014ae00c */
    t600 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae014 */
    t601 = (*(uint8_t *)(t600)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae020 */
    t602 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae028 */
    *(uint8_t *)(t602) = t601;  /* 0x1014ae02c */
    t603 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t600 + 0x1));  /* 0x1014ae038 */
    t604 = (*(uint8_t *)(t600 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae040 */
    t605 = (t603 | t604) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae04c */
    *(uint8_t *)(t602 + 0x1) = t605;  /* 0x1014ae050 */
    t606 = (*(uint8_t *)(t600 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae05c */
    *(uint8_t *)(t602 + 0x2) = t606;  /* 0x1014ae060 */
    t607 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t600 + 0x3));  /* 0x1014ae06c */
    t608 = (*(uint8_t *)(t600 + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae074 */
    *(uint8_t *)(t602 + 0x3) = t607 & t608;  /* 0x1014ae07c */
    t609 = (*(uint8_t *)(t600 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae084 */
    t610 = ((*(uint8_t *)(t600 + 0x4)) - t609) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae08c */
    *(uint8_t *)(t602 + 0x4) = t610;  /* 0x1014ae090 */
    t611 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t600 + 0x5));  /* 0x1014ae09c */
    t612 = (*(uint8_t *)(t600 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0a4 */
    *(uint8_t *)(t602 + 0x5) = t611 | t612;  /* 0x1014ae0ac */
    t613 = (*(uint8_t *)(t600 + 0x6)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0b4 */
    t614 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t600 + 0x6));  /* 0x1014ae0b8 */
    *(uint8_t *)(t602 + 0x6) = t613 & t614;  /* 0x1014ae0c4 */
    t615 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t600 + 0x7));  /* 0x1014ae0d0 */
    t616 = (*(uint8_t *)(t600 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0d8 */
    t617 = (t615 | t616) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0e0 */
    *(uint8_t *)(t602 + 0x7) = t617;  /* 0x1014ae0e4 */
    t618 = (*(uint8_t *)(t600 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0f0 */
    *(uint8_t *)(t602 + 0x8) = t618;  /* 0x1014ae0f4 */
    t619 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t600 + 0x9));  /* 0x1014ae100 */
    t620 = (*(uint8_t *)(t600 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae108 */
    t621 = (t619 | t620) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae110 */
    *(uint8_t *)(t602 + 0x9) = t621;  /* 0x1014ae114 */
    t622 = (*(uint8_t *)(t329)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae120 */
    t623 = (*(uint8_t *)(t329)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae124 */
    *(uint8_t *)(t330) = t622 & t623;  /* 0x1014ae130 */
    t624 = (*(uint8_t *)(t329 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae13c */
    *(uint8_t *)(t330 + 0x1) = t624;  /* 0x1014ae140 */
    t625 = (*(uint8_t *)(t329 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae14c */
    t626 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t329 + 0x2));  /* 0x1014ae154 */
    *(uint8_t *)(t330 + 0x2) = t625 & t626;  /* 0x1014ae160 */
    t627 = (*(uint8_t *)(t329 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae168 */
    t628 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0x3));  /* 0x1014ae170 */
    *(uint8_t *)(t330 + 0x3) = t627 | t628;  /* 0x1014ae17c */
    t629 = (*(uint8_t *)(t329 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae184 */
    *(uint8_t *)(t330 + 0x4) = t629;  /* 0x1014ae188 */
    t630 = (*(uint8_t *)(t329 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae190 */
    *(uint8_t *)(t330 + 0x5) = t630;  /* 0x1014ae194 */
    t631 = (*(uint8_t *)(t329 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae19c */
    t632 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0x6));  /* 0x1014ae1a4 */
    *(uint8_t *)(t330 + 0x6) = t632 | t631;  /* 0x1014ae1ac */
    t633 = (*(uint8_t *)(t329 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1b4 */
    *(uint8_t *)(t330 + 0x7) = t633;  /* 0x1014ae1b8 */
    t634 = (*(uint8_t *)(t329 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1c4 */
    *(uint8_t *)(t330 + 0x8) = t634;  /* 0x1014ae1c8 */
    t635 = (*(uint8_t *)(t329 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1d4 */
    *(uint8_t *)(t330 + 0x9) = t635;  /* 0x1014ae1d8 */
    t636 = (*(uint8_t *)(t329 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1e0 */
    *(uint8_t *)(t330 + 0xa) = t636;  /* 0x1014ae1e4 */
    t637 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0xb));  /* 0x1014ae1f0 */
    t638 = (*(uint8_t *)(t329 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1f8 */
    *(uint8_t *)(t330 + 0xb) = t637 | t638;  /* 0x1014ae200 */
    t639 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0xc));  /* 0x1014ae208 */
    t640 = (*(uint8_t *)(t329 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae20c */
    t641 = (t639 | t640) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae218 */
    *(uint8_t *)(t330 + 0xc) = t641;  /* 0x1014ae21c */
    t642 = (*(uint8_t *)(t329 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae228 */
    *(uint8_t *)(t330 + 0xd) = t642;  /* 0x1014ae22c */
    t643 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t329 + 0xe));  /* 0x1014ae238 */
    t644 = (*(uint8_t *)(t329 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae23c */
    t645 = (t643 | t644) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae244 */
    *(uint8_t *)(t330 + 0xe) = t645;  /* 0x1014ae248 */
    t646 = (*(uint8_t *)(t329 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae254 */
    *(uint8_t *)(t330 + 0xf) = t646;  /* 0x1014ae258 */
    t647 = (*(uint8_t *)(t329 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae264 */
    *(uint8_t *)(t330 + 0x10) = t647;  /* 0x1014ae268 */
    t648 = (*(uint8_t *)(t331)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae270 */
    *(uint8_t *)(t332) = t648;  /* 0x1014ae274 */
    t649 = (*(uint8_t *)(t331 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae280 */
    t650 = (*(uint8_t *)(t331 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae284 */
    *(uint8_t *)(t332 + 0x1) = t649 | t650;  /* 0x1014ae28c */
    t651 = (*(uint8_t *)(t331 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae298 */
    t652 = (*(uint8_t *)(t331 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae29c */
    *(uint8_t *)(t332 + 0x2) = t651 & t652;  /* 0x1014ae2a4 */
    t653 = (*(uint8_t *)(t331 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2b0 */
    *(uint8_t *)(t332 + 0x3) = t653;  /* 0x1014ae2b4 */
    t654 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x4));  /* 0x1014ae2c0 */
    t655 = (*(uint8_t *)(t331 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2c4 */
    *(uint8_t *)(t332 + 0x4) = t654 | t655;  /* 0x1014ae2cc */
    t656 = (*(uint8_t *)(t331 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2d8 */
    t657 = ((*(uint8_t *)(t331 + 0x5)) - t656) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2e0 */
    *(uint8_t *)(t332 + 0x5) = t657;  /* 0x1014ae2e4 */
    t658 = (*(uint8_t *)(t331 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2f0 */
    *(uint8_t *)(t332 + 0x6) = t658;  /* 0x1014ae2f4 */
    t659 = (*(uint8_t *)(t331 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae300 */
    *(uint8_t *)(t332 + 0x7) = t659;  /* 0x1014ae304 */
    t660 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x8));  /* 0x1014ae310 */
    t661 = (*(uint8_t *)(t331 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae318 */
    t662 = (t660 | t661) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae324 */
    *(uint8_t *)(t332 + 0x8) = t662;  /* 0x1014ae328 */
    t663 = (*(uint8_t *)(t331 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae330 */
    *(uint8_t *)(t332 + 0x9) = t663;  /* 0x1014ae334 */
    t664 = (*(uint8_t *)(t331 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae33c */
    *(uint8_t *)(t332 + 0xa) = t664;  /* 0x1014ae340 */
    t665 = (*(uint8_t *)(t331 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae34c */
    *(uint8_t *)(t332 + 0xb) = t665;  /* 0x1014ae350 */
    t666 = (*(uint8_t *)(t331 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae35c */
    t667 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0xc));  /* 0x1014ae360 */
    *(uint8_t *)(t332 + 0xc) = t666 | t667;  /* 0x1014ae36c */
    t668 = (*(uint8_t *)(t331 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae378 */
    *(uint8_t *)(t332 + 0xd) = t668;  /* 0x1014ae37c */
    t669 = (*(uint8_t *)(t331 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae388 */
    t670 = (*(uint8_t *)(t331 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae38c */
    *(uint8_t *)(t332 + 0xe) = t669 & t670;  /* 0x1014ae398 */
    t671 = (*(uint8_t *)(t331 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3a4 */
    t672 = (*(uint8_t *)(t331 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3a8 */
    *(uint8_t *)(t332 + 0xf) = t671 | t672;  /* 0x1014ae3b0 */
    t673 = (*(uint8_t *)(t331 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3bc */
    t674 = ((*(uint8_t *)(t331 + 0x10)) - t673) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3c4 */
    *(uint8_t *)(t332 + 0x10) = t674;  /* 0x1014ae3c8 */
    t675 = (*(uint8_t *)(t331 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3d0 */
    t676 = ((*(uint8_t *)(t331 + 0x11)) - t675) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3d8 */
    *(uint8_t *)(t332 + 0x11) = t676;  /* 0x1014ae3dc */
    t677 = (*(uint8_t *)(t331 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3e8 */
    *(uint8_t *)(t332 + 0x12) = t677;  /* 0x1014ae3ec */
    t678 = (*(uint8_t *)(t331 + 0x13)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3f4 */
    t679 = ((*(uint8_t *)(t331 + 0x13)) - t678) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3fc */
    *(uint8_t *)(t332 + 0x13) = t679;  /* 0x1014ae400 */
    t680 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x14));  /* 0x1014ae40c */
    t681 = (*(uint8_t *)(t331 + 0x14)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae410 */
    t682 = (t680 | t681) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae41c */
    *(uint8_t *)(t332 + 0x14) = t682;  /* 0x1014ae420 */
    t683 = (*(uint8_t *)(t331 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae42c */
    t684 = ((*(uint8_t *)(t331 + 0x15)) - t683) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae434 */
    *(uint8_t *)(t332 + 0x15) = t684;  /* 0x1014ae438 */
    t685 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x16));  /* 0x1014ae440 */
    t686 = (*(uint8_t *)(t331 + 0x16)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae444 */
    *(uint8_t *)(t332 + 0x16) = t685 | t686;  /* 0x1014ae44c */
    t687 = (*(uint8_t *)(t331 + 0x17)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae454 */
    t688 = ((*(uint8_t *)(t331 + 0x17)) - t687) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae45c */
    *(uint8_t *)(t332 + 0x17) = t688;  /* 0x1014ae460 */
    t689 = (*(uint8_t *)(t331 + 0x18)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae46c */
    *(uint8_t *)(t332 + 0x18) = t689;  /* 0x1014ae470 */
    t690 = (*(uint8_t *)(t331 + 0x19)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae47c */
    *(uint8_t *)(t332 + 0x19) = t690;  /* 0x1014ae480 */
    t691 = (*(uint8_t *)(t331 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae48c */
    *(uint8_t *)(t332 + 0x1a) = t691;  /* 0x1014ae490 */
    t692 = (*(uint8_t *)(t331 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae498 */
    *(uint8_t *)(t332 + 0x1b) = t692;  /* 0x1014ae49c */
    t693 = (*(uint8_t *)(t331 + 0x1c)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4a4 */
    t694 = ((*(uint8_t *)(t331 + 0x1c)) - t693) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4ac */
    *(uint8_t *)(t332 + 0x1c) = t694;  /* 0x1014ae4b0 */
    t695 = (*(uint8_t *)(t331 + 0x1d)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4b8 */
    t696 = ((*(uint8_t *)(t331 + 0x1d)) - t695) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4c0 */
    *(uint8_t *)(t332 + 0x1d) = t696;  /* 0x1014ae4c4 */
    t697 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t331 + 0x1e));  /* 0x1014ae4d0 */
    t698 = (*(uint8_t *)(t331 + 0x1e)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4d8 */
    *(uint8_t *)(t332 + 0x1e) = t697 | t698;  /* 0x1014ae4e0 */
    t699 = (*(uint8_t *)(t331 + 0x1f)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4e8 */
    t700 = ((*(uint8_t *)(t331 + 0x1f)) - t699) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4f0 */
    *(uint8_t *)(t332 + 0x1f) = t700;  /* 0x1014ae4f4 */
    t701 = (*(uint8_t *)(t333)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae500 */
    t702 = (*(uint8_t *)(t333)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae504 */
    *(uint8_t *)(t334) = t701 & t702;  /* 0x1014ae510 */
    t703 = (*(uint8_t *)(t333 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae51c */
    *(uint8_t *)(t334 + 0x1) = t703;  /* 0x1014ae520 */
    t704 = (*(uint8_t *)(t333 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae528 */
    *(uint8_t *)(t334 + 0x2) = t704;  /* 0x1014ae52c */
    t705 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0x3));  /* 0x1014ae538 */
    t706 = (*(uint8_t *)(t333 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae540 */
    *(uint8_t *)(t334 + 0x3) = t705 | t706;  /* 0x1014ae548 */
    t707 = (*(uint8_t *)(t333 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae554 */
    *(uint8_t *)(t334 + 0x4) = t707;  /* 0x1014ae558 */
    t708 = (*(uint8_t *)(t333 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae564 */
    *(uint8_t *)(t334 + 0x5) = t708;  /* 0x1014ae568 */
    t709 = (*(uint8_t *)(t333 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae570 */
    *(uint8_t *)(t334 + 0x6) = t709;  /* 0x1014ae574 */
    t710 = (*(uint8_t *)(t333 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae57c */
    *(uint8_t *)(t334 + 0x7) = t710;  /* 0x1014ae580 */
    t711 = (*(uint8_t *)(t333 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae588 */
    *(uint8_t *)(t334 + 0x8) = t711;  /* 0x1014ae58c */
    t712 = (*(uint8_t *)(t333 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae594 */
    t713 = ((*(uint8_t *)(t333 + 0x9)) - t712) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae59c */
    *(uint8_t *)(t334 + 0x9) = t713;  /* 0x1014ae5a0 */
    t714 = (*(uint8_t *)(t333 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5ac */
    *(uint8_t *)(t334 + 0xa) = t714;  /* 0x1014ae5b0 */
    t715 = (*(uint8_t *)(t333 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5b8 */
    *(uint8_t *)(t334 + 0xb) = t715;  /* 0x1014ae5bc */
    t716 = (*(uint8_t *)(t333 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5c4 */
    *(uint8_t *)(t334 + 0xc) = t716;  /* 0x1014ae5c8 */
    t717 = (*(uint8_t *)(t333 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5d4 */
    t718 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0xd));  /* 0x1014ae5dc */
    *(uint8_t *)(t334 + 0xd) = t717 | t718;  /* 0x1014ae5e8 */
    t719 = (*(uint8_t *)(t333 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5f0 */
    t720 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0xe));  /* 0x1014ae5f4 */
    *(uint8_t *)(t334 + 0xe) = t720 | t719;  /* 0x1014ae5fc */
    t721 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0xf));  /* 0x1014ae608 */
    t722 = (*(uint8_t *)(t333 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae610 */
    *(uint8_t *)(t334 + 0xf) = t721 | t722;  /* 0x1014ae618 */
    t723 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t333 + 0x10));  /* 0x1014ae620 */
    t724 = (*(uint8_t *)(t333 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae624 */
    t725 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae628 */
    t726 = (t723 | t724) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae634 */
    *(uint8_t *)(t334 + 0x10) = t726;  /* 0x1014ae638 */
    t727 = (*(uint8_t *)(t333 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae640 */
    *(uint8_t *)(t334 + 0x11) = t727;  /* 0x1014ae644 */
    t728 = (*(uint8_t *)(t333 + 0x12)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae64c */
    t729 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t333 + 0x12));  /* 0x1014ae650 */
    *(uint8_t *)(t334 + 0x12) = t728 & t729;  /* 0x1014ae65c */
    t730 = (*(uint8_t *)(t333 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae664 */
    *(uint8_t *)(t334 + 0x13) = t730;  /* 0x1014ae668 */
    t731 = (*(uint8_t *)(t333 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae670 */
    *(uint8_t *)(t334 + 0x14) = t731;  /* 0x1014ae674 */
    t732 = (*(uint8_t *)(t333 + 0x15)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae67c */
    *(uint8_t *)(t334 + 0x15) = t732;  /* 0x1014ae680 */
    t733 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae688 */
    t734 = (*(uint8_t *)(t733)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae690 */
    t735 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae698 */
    *(uint8_t *)(t735) = t734;  /* 0x1014ae69c */
    t736 = (*(uint8_t *)(t733 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6a8 */
    *(uint8_t *)(t735 + 0x1) = t736;  /* 0x1014ae6ac */
    t737 = (*(uint8_t *)(t733 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6b8 */
    *(uint8_t *)(t735 + 0x2) = t737;  /* 0x1014ae6bc */
    t738 = (*(uint8_t *)(t733 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6c8 */
    *(uint8_t *)(t735 + 0x3) = t738;  /* 0x1014ae6cc */
    t739 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t733 + 0x4));  /* 0x1014ae6d8 */
    t740 = (*(uint8_t *)(t733 + 0x4)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6dc */
    *(uint8_t *)(t735 + 0x4) = t739 & t740;  /* 0x1014ae6e4 */
    t741 = (*(uint8_t *)(t733 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6f0 */
    t742 = ((*(uint8_t *)(t733 + 0x5)) - t741) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6f8 */
    *(uint8_t *)(t735 + 0x5) = t742;  /* 0x1014ae6fc */
    t743 = (*(uint8_t *)(t733 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae708 */
    *(uint8_t *)(t735 + 0x6) = t743;  /* 0x1014ae70c */
    t744 = (*(uint8_t *)(t733 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae718 */
    *(uint8_t *)(t735 + 0x7) = t744;  /* 0x1014ae71c */
    t745 = (*(uint8_t *)(t733 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae724 */
    *(uint8_t *)(t735 + 0x8) = t745;  /* 0x1014ae728 */
    t746 = (*(uint8_t *)(t733 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae734 */
    *(uint8_t *)(t735 + 0x9) = t746;  /* 0x1014ae738 */
    t747 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335));  /* 0x1014ae740 */
    t748 = (*(uint8_t *)(t335)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae744 */
    *(uint8_t *)(t336) = t747 | t748;  /* 0x1014ae74c */
    t749 = (*(uint8_t *)(t335 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae758 */
    *(uint8_t *)(t336 + 0x1) = t749;  /* 0x1014ae75c */
    t750 = (*(uint8_t *)(t335 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae768 */
    *(uint8_t *)(t336 + 0x2) = t750;  /* 0x1014ae76c */
    t751 = (*(uint8_t *)(t335 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae774 */
    t752 = ((*(uint8_t *)(t335 + 0x3)) - t751) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae77c */
    *(uint8_t *)(t336 + 0x3) = t752;  /* 0x1014ae780 */
    t753 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x4));  /* 0x1014ae788 */
    t754 = (*(uint8_t *)(t335 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae78c */
    *(uint8_t *)(t336 + 0x4) = t753 | t754;  /* 0x1014ae794 */
    t755 = (*(uint8_t *)(t335 + 0x5)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7a0 */
    t756 = (*(uint8_t *)(t335 + 0x5)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7a4 */
    *(uint8_t *)(t336 + 0x5) = t755 & t756;  /* 0x1014ae7b0 */
    t757 = (*(uint8_t *)(t335 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7bc */
    *(uint8_t *)(t336 + 0x6) = t757;  /* 0x1014ae7c0 */
    t758 = (*(uint8_t *)(t335 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7cc */
    t759 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x7));  /* 0x1014ae7d0 */
    *(uint8_t *)(t336 + 0x7) = t758 | t759;  /* 0x1014ae7dc */
    t760 = (*(uint8_t *)(t335 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7e4 */
    t761 = ((*(uint8_t *)(t335 + 0x8)) - t760) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7ec */
    *(uint8_t *)(t336 + 0x8) = t761;  /* 0x1014ae7f0 */
    t762 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x9));  /* 0x1014ae7fc */
    t763 = (*(uint8_t *)(t335 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae804 */
    *(uint8_t *)(t336 + 0x9) = t762 | t763;  /* 0x1014ae80c */
    t764 = (*(uint8_t *)(t335 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae814 */
    *(uint8_t *)(t336 + 0xa) = t764;  /* 0x1014ae818 */
    t765 = (*(uint8_t *)(t335 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae824 */
    t766 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0xb));  /* 0x1014ae828 */
    *(uint8_t *)(t336 + 0xb) = t765 | t766;  /* 0x1014ae834 */
    t767 = (*(uint8_t *)(t335 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae83c */
    *(uint8_t *)(t336 + 0xc) = t767;  /* 0x1014ae840 */
    t768 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(t335 + 0xd));  /* 0x1014ae848 */
    t769 = (*(uint8_t *)(t335 + 0xd)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae84c */
    *(uint8_t *)(t336 + 0xd) = t768 & t769;  /* 0x1014ae854 */
    t770 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0xe));  /* 0x1014ae85c */
    t771 = (*(uint8_t *)(t335 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae860 */
    *(uint8_t *)(t336 + 0xe) = t770 | t771;  /* 0x1014ae868 */
    t772 = (*(uint8_t *)(t335 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae874 */
    *(uint8_t *)(t336 + 0xf) = t772;  /* 0x1014ae878 */
    t773 = (*(uint8_t *)(t335 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae880 */
    *(uint8_t *)(t336 + 0x10) = t773;  /* 0x1014ae884 */
    t774 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(t335 + 0x11));  /* 0x1014ae890 */
    t775 = (*(uint8_t *)(t335 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae894 */
    *(uint8_t *)(t336 + 0x11) = t774 | t775;  /* 0x1014ae89c */
    t776 = (*(uint8_t *)(t335 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8a4 */
    *(uint8_t *)(t336 + 0x12) = t776;  /* 0x1014ae8a8 */
    t777 = (*(uint8_t *)(t335 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8b4 */
    *(uint8_t *)(t336 + 0x13) = t777;  /* 0x1014ae8b8 */
    t778 = (*(uint8_t *)(t335 + 0x14)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8c4 */
    t779 = (*(uint8_t *)(t335 + 0x14)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8c8 */
    *(uint8_t *)(t336 + 0x14) = t778 & t779;  /* 0x1014ae8d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t725 + 0x2f00)) + (0x0)));  /* runtime-computed target */  /* 0x1014ae8ec */
    return 0;  /* 0x1014ae8ec */
L_1014ae8f0:;
    /* 0x1014ae8fc: ext v4.16b, v5.16b, v5.16b, #8 */
    /* 0x1014ae904: fmov x17, d4 */
    t780 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae908 */
    t781 = t780 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae90c */
    t782 = ((t780 | t781) | (t780 | t781) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014ae91c */
    /* decoy store removed: slot never read */
    t783 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae92c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t735 + 0x2da0)) + (t782)));  /* runtime-computed target */  /* 0x1014ae930 */
    return 0;  /* 0x1014ae930 */
L_1014ae934:;
    t784 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae950 */
    t785 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae95c */
    t786 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae968 */
    t787 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae978 */
    t788 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae984 */
    /* decoy store removed: slot never read */
    t789 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t735 + 0x2d90)) + (0x1)));  /* runtime-computed target */  /* 0x1014ae9a4 */
    return 0;  /* 0x1014ae9a4 */
    t790 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd1000;  /* 0x1014ae9ac */
    t791 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0xbdb90000;  /* 0x1014ae9b8 */
    /* decoy store removed: slot never read */
    t792 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae9c8 */
    t793 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t792 + 0x2250)) + ((t328 == (*(uint8_t *)((t790) + (0xbdb90000))) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ae9d8 */
    return 0;  /* 0x1014ae9d8 */
    t794 = (t791 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014ae9e0 */
    /* decoy store removed: slot never read */
    t795 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae9e8 */
    t796 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t795 + 0x2260)) + (t794)));  /* runtime-computed target */  /* 0x1014ae9f8 */
    return 0;  /* 0x1014ae9f8 */
    t797 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9fc */
    t798 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea18 */
    t799 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea24 */
    t800 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea30 */
    /* decoy store removed: slot never read */
    t801 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aea44 */
    t802 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea50 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t801 + 0x1f20)) + (0x0)));  /* runtime-computed target */  /* 0x1014aea54 */
    return 0;  /* 0x1014aea54 */
L_1014aea58:;
    t803 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea80 */
    t804 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaa4 */
    t805 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeab0 */
    t806 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeabc */
    /* decoy store removed: slot never read */
    t807 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aead0 */
    t808 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeae0 */
    t809 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeae8 */
    t810 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaf0 */
    t811 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaf8 */
    t812 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x2000)) + (0x1)));  /* runtime-computed target */  /* 0x1014aeb04 */
    return 0;  /* 0x1014aeb04 */
    t813 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeb08 */
    /* indirect call through t813 */  /* 0x1014aeb0c */
    _getpid();  /* 0x1014aeb10 */
    t814 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb5c */
    t815 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeb6c */
    /* indirect call through t815 */  /* 0x1014aeb70 */
    _getpid();  /* 0x1014aeb74 */
    /* decoy store removed: slot never read */
    t816 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb84 */
    t817 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1ff0)) + (0x0)));  /* runtime-computed target */  /* 0x1014aeb90 */
    return 0;  /* 0x1014aeb90 */
    t818 = (0 > (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014aeb9c */
    /* decoy store removed: slot never read */
    t819 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebb0 */
    t820 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebb8 */
    t821 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1fe0)) + (t818)));  /* runtime-computed target */  /* 0x1014aebc4 */
    return 0;  /* 0x1014aebc4 */
    t822 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebd8 */
    t823 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebe8 */
    t824 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebf4 */
    /* 0x1014aebfc: umull x8, w8, w9 */
    t825 = 0x40240000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aec00 */
    t826 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec04 */
    /* decoy store removed: slot never read */
    t827 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1fd0)) + ((t825 == 0xe1e20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014aec24 */
    return 0;  /* 0x1014aec24 */
    t828 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec2c */
    _kill(0, t828, t332);  /* 0x1014aec30 */
    t829 = (((0xb2c817a8 / 0x53456939) | ~ 0x88b00000) | ~ 0x68620000) * (((0xb2c817a8 / 0x53456939) | ~ 0x88b00000) & ~ 0x68620000);  /* 0x1014aec60 */
    t830 = (0x68620000 | ~ ((0xb2c817a8 / 0x53456939) | ~ 0x88b00000)) * (0x68620000 & ~ ((0xb2c817a8 / 0x53456939) | ~ 0x88b00000)) + t829;  /* 0x1014aec6c */
    t831 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec70 */
    t832 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec7c */
    t833 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec90 */
    _kill(0, t833, t332);  /* 0x1014aec94 */
    /* decoy store removed: slot never read */
    t834 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeca4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1fc0)) + (((t830 * 0x50db0000) != 0x81fc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014aeca8 */
    return 0;  /* 0x1014aeca8 */
    t835 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aecc0 */
    t836 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aecec */
    t837 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed00 */
    t838 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed0c */
    t839 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed18 */
    t840 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed38 */
    /* decoy store removed: slot never read */
    t841 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed54 */
    t842 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed5c */
    t843 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed64 */
    t844 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1fa0)) + (0x1)));  /* runtime-computed target */  /* 0x1014aed70 */
    return 0;  /* 0x1014aed70 */
    t845 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1018eb000;  /* 0x1014aed78 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(t845);  /* 0x1014aed80 */
    /* 0x1014aedd0: umull x8, w8, w9 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000);  /* 0x1014aedf4 */
    /* decoy store removed: slot never read */
    t846 = *(uint64_t *)((*(uint64_t *)(t807 + 0x1f90)) + (((0xd465a39c00000000 >> (*(uint32_t *)(t845))) > 0x7ce10000 ? 1 : 0)));  /* 0x1014aee00 */
    ax_indirect_jump(t846);  /* runtime-computed target */  /* 0x1014aee08 */
    return 0;  /* 0x1014aee08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t807 + 0x1f70)) + (0x1)));  /* runtime-computed target */  /* 0x1014aee6c */
    return 0;  /* 0x1014aee6c */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t332);  /* 0x1014aee78 */
    t847 = ((*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000) + 0x15c8813f) | ~ t666) * ((*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000) + 0x15c8813f) & ~ t666);  /* 0x1014aeea4 */
    t848 = ((*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000) + 0x15c8813f) | t666) * ((*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000) + 0x15c8813f) & t666) + t847;  /* 0x1014aeeb0 */
    t849 = (t848 | 0x46dd0000) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeec0 */
    t850 = (t848 | 0x46dd0000) | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeec4 */
    t851 = (t848 | 0x46dd0000) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeed0 */
    t852 = (t848 | 0x46dd0000) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeed4 */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t332);  /* 0x1014aeef4 */
    /* decoy store removed: slot never read */
    t853 = *(uint64_t *)((*(uint64_t *)(t807 + 0x1f60)) + (((t852 * t851 + (t850 * t849)) != 0x4ac20000 ? 1 : 0)));  /* 0x1014aef00 */
    ax_indirect_jump(t853);  /* runtime-computed target */  /* 0x1014aef08 */
    return 0;  /* 0x1014aef08 */
    /* decoy store removed: slot never read */
    t854 = *(uint64_t *)((*(uint64_t *)(t807 + 0x1f50)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aef1c */
    ax_indirect_jump(t854);  /* runtime-computed target */  /* 0x1014aef24 */
    return 0;  /* 0x1014aef24 */
    t855 = (uint64_t)___error(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t332);  /* 0x1014aef28 */
    /* decoy store removed: slot never read */
    t856 = *(uint64_t *)((*(uint64_t *)(t807 + 0x1f40)) + (((*(uint32_t *)(t855)) == (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014aef40 */
    ax_indirect_jump(t856);  /* runtime-computed target */  /* 0x1014aef48 */
    return 0;  /* 0x1014aef48 */
    goto L_1014aea58;  /* 0x1014aef4c */
L_1014aef50:;
    /* 0x1014aefb0: umull x8, w8, w9 */
    t857 = (0x60f10000 & ~ ((0x5e1682dd / 0x9e10694b) ^ 0x16810000) >> (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000))) | (((0x5e1682dd / 0x9e10694b) ^ 0x16810000) >> (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000)) & ~ 0x60f10000);  /* 0x1014aefc8 */
    /* decoy store removed: slot never read */
    t858 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000))) + 0x2830)) + (((t857 ^ 0x1b6d0000) < 0x7c0a0000 ? 1 : 0)));  /* 0x1014aeff4 */
    ax_indirect_jump(t858);  /* runtime-computed target */  /* 0x1014af000 */
    return 0;  /* 0x1014af000 */
    /* 0x1014af02c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014af034: fmov x8, d0 */
    t859 = (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) | (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af040 */
    /* decoy store removed: slot never read */
    t860 = *(uint64_t *)((0x60f10000 & ~ ((0x5e1682dd / 0x9e10694b) ^ 0x16810000) >> (*(uint32_t *)(*(uint32_t *)(t845) + 0x1018eb000))) + 0x2bd0);  /* 0x1014af054 */
    ax_indirect_jump(*(uint64_t *)((t860) + (((t859 | t859) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014af060 */
    return 0;  /* 0x1014af060 */
    t861 = ((((0xbf3abdf1 / 0x1c28ac6d) ^ 0x10060000) & ~ 0x8ce80000) - (((0xbf3abdf1 / 0x1c28ac6d) ^ 0x84e80000) & 0x8ce80000) != 0xe6480000 ? 1 : 0);  /* 0x1014af0b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2bc0)) + (t861)));  /* runtime-computed target */  /* 0x1014af0d0 */
    return 0;  /* 0x1014af0d0 */
    t862 = sub_1015aeff0(0xb32d0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t332, t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af0d8 */
    t863 = sub_1015aeff0(0xb32d0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t332, t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af11c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2bb0)) + (0x0)));  /* runtime-computed target */  /* 0x1014af130 */
    return 0;  /* 0x1014af130 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ba0)) + (t863)));  /* runtime-computed target */  /* 0x1014af14c */
    return 0;  /* 0x1014af14c */
    /* decoy store removed: slot never read */
    t864 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b90)) + ((((((0xda22b03f / 0x226e9e7a) & 0x46800000) | 0x184b0000) * 0xad4c0000) > 0x39c30000 ? 1 : 0)));  /* 0x1014af1ac */
    ax_indirect_jump(t864);  /* runtime-computed target */  /* 0x1014af1bc */
    return 0;  /* 0x1014af1bc */
    /* 0x1014af1c4: fmov w17, s5 */
    /* decoy store removed: slot never read */
    t865 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2cb0)) + (((*(uint32_t *)(0xb32d0000 + 0xa4)) & (*(uint32_t *)(0xb32d0000 + 0xa4)) > (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af1e0 */
    ax_indirect_jump(t865);  /* runtime-computed target */  /* 0x1014af1e8 */
    return 0;  /* 0x1014af1e8 */
L_1014af1ec:;
    t866 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af1f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e20)) + (t866)));  /* runtime-computed target */  /* 0x1014af20c */
    return 0;  /* 0x1014af20c */
L_1014af210:;
    t867 = ((*(uint64_t *)(0xb32d0000 + 0x30)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014af21c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e10)) + (t867)));  /* runtime-computed target */  /* 0x1014af230 */
    return 0;  /* 0x1014af230 */
L_1014af234:;
    /* 0x1014af288: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    t868 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e00)) + (((0x1049cb689 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) < 0x5a170000 ? 1 : 0)));  /* 0x1014af2a8 */
    ax_indirect_jump(t868);  /* runtime-computed target */  /* 0x1014af2b0 */
    return 0;  /* 0x1014af2b0 */
L_1014af2b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x27271acbf);  /* runtime-computed target */  /* 0x1014af310 */
    return 0;  /* 0x1014af310 */
L_1014af314:;
    /* decoy store removed: slot never read */
    t869 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2de0)) + (((*(uint64_t *)(0xb32d0000)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af328 */
    ax_indirect_jump(t869);  /* runtime-computed target */  /* 0x1014af330 */
    return 0;  /* 0x1014af330 */
L_1014af334:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2dd0)) + (0x1)));  /* runtime-computed target */  /* 0x1014af3b4 */
    return 0;  /* 0x1014af3b4 */
    /* decoy store removed: slot never read */
    t870 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1350)) + ((0x2ff50000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af3cc */
    ax_indirect_jump(t870);  /* runtime-computed target */  /* 0x1014af3d4 */
    return 0;  /* 0x1014af3d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcb0)) + (0x1)));  /* runtime-computed target */  /* 0x1014af450 */
    return 0;  /* 0x1014af450 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1340)) + (0x0)));  /* runtime-computed target */  /* 0x1014af4d8 */
    return 0;  /* 0x1014af4d8 */
    /* decoy store removed: slot never read */
    t871 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1330)) + (((*(uint32_t *)(0xb32d0000 + 0xa4) + 0xa13fb71ff7ff1d3c) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af524 */
    ax_indirect_jump(t871);  /* runtime-computed target */  /* 0x1014af52c */
    return 0;  /* 0x1014af52c */
    /* decoy store removed: slot never read */
    t872 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22d0)) + ((0xa7e40000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af578 */
    ax_indirect_jump(t872);  /* runtime-computed target */  /* 0x1014af584 */
    return 0;  /* 0x1014af584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014af5e8 */
    return 0;  /* 0x1014af5e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014af654 */
    return 0;  /* 0x1014af654 */
    /* decoy store removed: slot never read */
    t873 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22a0)) + (((*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014af66c */
    ax_indirect_jump(t873);  /* runtime-computed target */  /* 0x1014af674 */
    return 0;  /* 0x1014af674 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2290)) + (0x1)));  /* runtime-computed target */  /* 0x1014af6d0 */
    return 0;  /* 0x1014af6d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2280)) + (0x1)));  /* runtime-computed target */  /* 0x1014af748 */
    return 0;  /* 0x1014af748 */
    t874 = (*(uint32_t *)(0xb32d0000 + 0xa4)) & (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) | (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af758 */
    t875 = (t333 == (*(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + (*(uint32_t *)(0xb32d0000 + 0xa4)))) ? 1 : 0);  /* 0x1014af760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)));  /* runtime-computed target */  /* 0x1014af77c */
    return 0;  /* 0x1014af77c */
L_1014af780:;
    /* 0x1014af7b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2050)) + 0x8));  /* runtime-computed target */  /* 0x1014af7f4 */
    return 0;  /* 0x1014af7f4 */
    t876 = (0xc642eb99 | (*(uint32_t *)(0xb32d0000 + 0xa4))) * (0xc642eb99 & (*(uint32_t *)(0xb32d0000 + 0xa4))) + (0xc642eb99 & ~ (*(uint32_t *)(0xb32d0000 + 0xa4))) * ((*(uint32_t *)(0xb32d0000 + 0xa4)) & ~ 0xc642eb99);  /* 0x1014af828 */
    t877 = (((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2050)) + 0x8)) + t876) != 0x825b0000 ? 1 : 0);  /* 0x1014af83c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xce0)) + (t877)));  /* runtime-computed target */  /* 0x1014af854 */
    return 0;  /* 0x1014af854 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = 0;  /* 0x1014af85c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcd0)) + (0x1)));  /* runtime-computed target */  /* 0x1014af8b8 */
    return 0;  /* 0x1014af8b8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(((uint64_t)ax_frame) + 0x70);  /* 0x1014af8d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcc0)) + (0x0)));  /* runtime-computed target */  /* 0x1014af8dc */
    return 0;  /* 0x1014af8dc */
    /* 0x1014af8e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x10) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8e8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) + 0x18) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8e8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8ec */
    t878 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x78), 0xa7e40000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)), t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af8f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc80)) + (0x36a40000)));  /* runtime-computed target */  /* 0x1014af90c */
    return 0;  /* 0x1014af90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc70)) + (0x0)));  /* runtime-computed target */  /* 0x1014af998 */
    return 0;  /* 0x1014af998 */
    t879 = sub_101547480(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)), t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af9a4 */
    t880 = sub_101547480(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8), *(uint64_t *)(((uint64_t)ax_frame) + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)), t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af9f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc60)) + (0x1)));  /* runtime-computed target */  /* 0x1014afa0c */
    return 0;  /* 0x1014afa0c */
    t881 = sub_100af9a94(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)), t333, t334, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t221 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014afa1c */
    /* decoy store removed: slot never read */
    goto L_1014afa34;  /* 0x1014afa24 */
L_1014afa28:;
    _objc_begin_catch(t881, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (t875)));  /* 0x1014afa28 */
    /* decoy store removed: slot never read */
L_1014afa34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1990)) + (0x1)));  /* runtime-computed target */  /* 0x1014afb08 */
    return 0;  /* 0x1014afb08 */
    /* 0x1014afb40: svc #0x80 */
    /* 0x1014afb48: svc #0x80 */
    if (((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4)))) {
    L_1014afb54:;
        /* 0x1014afb60: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afb74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1980)) + (0x0)));  /* runtime-computed target */  /* 0x1014afb8c */
    return 0;  /* 0x1014afb8c */
    /* 0x1014afb98: svc #0x80 */
    /* 0x1014afba0: svc #0x80 */
    if (((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4)))) goto L_1014afbbc;  /* 0x1014afba8 */
L_1014afbac:;
    /* 0x1014afbb8: svc #0x80 */
L_1014afbbc:;
    *(uint64_t *)(0x43840000) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afbcc */
    /* 0x1014afc04: svc #0x80 */
    /* 0x1014afc0c: svc #0x80 */
    if (((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4)))) goto L_1014afc28;  /* 0x1014afc14 */
L_1014afc18:;
    /* 0x1014afc24: svc #0x80 */
L_1014afc28:;
    *(uint64_t *)(0x43840000) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afc34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1980)) + (0x0)));  /* runtime-computed target */  /* 0x1014afc4c */
    return 0;  /* 0x1014afc4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x1014afcc0 */
    return 0;  /* 0x1014afcc0 */
    _CFRelease(0xffa10000, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afcc8 */
    _CFRelease(0xffa10000, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afd14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xd30)) + (0x1)));  /* runtime-computed target */  /* 0x1014afd2c */
    return 0;  /* 0x1014afd2c */
    t882 = ((0xa89b45ca / 0xb97f96c) | 0x15380000) * ((0xa89b45ca / 0xb97f96c) & 0x15380000) + ((0xa89b45ca / 0xb97f96c) | ~ 0x15380000) * ((0xa89b45ca / 0xb97f96c) & ~ 0x15380000);  /* 0x1014afd90 */
    /* decoy store removed: slot never read */
    t883 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a30)) + (((t882 * 0x6b9a0000) == 0xa4440000 ? 1 : 0)));  /* 0x1014afdbc */
    ax_indirect_jump(t883);  /* runtime-computed target */  /* 0x1014afdc4 */
    return 0;  /* 0x1014afdc4 */
    /* 0x1014afdd0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014afdd8: fmov x8, d0 */
    t884 = (t883 | t883) | (t883 | t883) | (t883 | t883) | (t883 | t883) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afde8 */
    /* decoy store removed: slot never read */
    t885 = *(uint64_t *)((*(uint64_t *)(((0xa89b45ca / 0xb97f96c) & 0x15380000) + 0x2be0)) + ((t884 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014afe00 */
    ax_indirect_jump(t885);  /* runtime-computed target */  /* 0x1014afe08 */
    return 0;  /* 0x1014afe08 */
L_1014afe0c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xf7781540cef9e000);  /* runtime-computed target */  /* 0x1014aff38 */
    return 0;  /* 0x1014aff38 */
    t886 = (0x9be40000 & ~ ((0x1a954386 / 0x7dd4aaf5) + 0x62de0000)) | (((0x1a954386 / 0x7dd4aaf5) + 0x62de0000) & ~ 0x9be40000) - 0xce9c0000;  /* 0x1014aff68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc00)) + ((t886 == 0x51a90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014aff90 */
    return 0;  /* 0x1014aff90 */
    *(uint8_t *)(0x1fb80000) = 0;  /* 0x1014aff94 */
    t887 = ((((0x7a0ddf8c / 0xf98aca40) - 0xcd30000) + 0xc0970000) | 0x16dd0000) & ~ ((((0x7a0ddf8c / 0xf98aca40) - 0xcd30000) + 0xc0970000) & ~ 0x16dd0000);  /* 0x1014affd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbf0)) + ((t887 < 0xba5a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014afffc */
    return 0;  /* 0x1014afffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbe0)) + ((t887 == 0xba5a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b0024 */
    return 0;  /* 0x1014b0024 */
    /* decoy store removed: slot never read */
    v15_78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbd0)) + (((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x1dffff) < 0xa2110000 ? 1 : 0)));  /* 0x1014b0078 */
    ax_indirect_jump(v15_78);  /* runtime-computed target */  /* 0x1014b0088 */
    return 0;  /* 0x1014b0088 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = 0;  /* 0x1014b008c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbc0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b010c */
    return 0;  /* 0x1014b010c */
    /* decoy store removed: slot never read */
    v1_128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbb0)) + (((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0128 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = *(uint64_t *)(((uint64_t)ax_frame) + 0xf0);  /* 0x1014b012c */
    ax_indirect_jump(v1_128);  /* runtime-computed target */  /* 0x1014b0138 */
    return 0;  /* 0x1014b0138 */
    /* decoy store removed: slot never read */
    v14_190 = ((0xa8cf11e4 / 0x36274bd6) + (0x8c430000 & ~ ((0xa8cf11e4 / 0x36274bd6) ^ 0x8c430000) - 0x8c430000) | 0x1400000) & 0x437f0000;  /* 0x1014b0190 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xb90)) + ((v14_190 == 0x769d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b01ac */
    return 0;  /* 0x1014b01ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xb80)) + (*(uint32_t *)(0xb32d0000 + 0xa4))));  /* runtime-computed target */  /* 0x1014b01c8 */
    return 0;  /* 0x1014b01c8 */
L_1014b01cc:;
    v17_1f4 = (0xa224802 | (*(uint32_t *)(0xb32d0000 + 0xa4))) * (0xa224802 & (*(uint32_t *)(0xb32d0000 + 0xa4))) + (0xa224802 & ~ (*(uint32_t *)(0xb32d0000 + 0xa4))) * ((*(uint32_t *)(0xb32d0000 + 0xa4)) & ~ 0xa224802);  /* 0x1014b01f4 */
    /* 0x1014b0200: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    v1_230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2d50)) + ((((v17_1f4 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) | 0xd59f0000) > 0x12e0000 ? 1 : 0)));  /* 0x1014b0230 */
    ax_indirect_jump(v1_230);  /* runtime-computed target */  /* 0x1014b0238 */
    return 0;  /* 0x1014b0238 */
L_1014b023c:;
    /* decoy store removed: slot never read */
    v0_250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2d40)) + (((*(uint64_t *)(0x6b8c0000 + 0x40)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0250 */
    ax_indirect_jump(v0_250);  /* runtime-computed target */  /* 0x1014b0258 */
    return 0;  /* 0x1014b0258 */
    uint64_t t_25c = sub_1001badf4(v0_250, v1_230, 0x80040000, sp + (*(uint32_t *)(0xb32d0000 + 0xa4)), *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b025c */
    uint64_t t_268 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, v1_230, 0x80040000, sp + (*(uint32_t *)(0xb32d0000 + 0xa4)), *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0268 */
    /* decoy store removed: slot never read */
    v8_280 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a40)) + ((t_268 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0280 */
    ax_indirect_jump(v8_280);  /* runtime-computed target */  /* 0x1014b0288 */
    return 0;  /* 0x1014b0288 */
    /* decoy store removed: slot never read */
    /* 0x1014b032c: umull x14, w14, w12 */
    v14_340 = (((0x80e2122b798fb895 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) | 0xf9450000) + 0xaad10000) - (((0x80e2122b798fb895 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) | 0xf9450000) & 0xaad10000);  /* 0x1014b0340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + ((v14_340 < 0xfdea0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b0360 */
    return 0;  /* 0x1014b0360 */
    /* decoy store removed: slot never read */
    v8_37c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe10)) + ((0x1fb80000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b037c */
    ax_indirect_jump(v8_37c);  /* runtime-computed target */  /* 0x1014b0384 */
    return 0;  /* 0x1014b0384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + (0x0)));  /* runtime-computed target */  /* 0x1014b0410 */
    return 0;  /* 0x1014b0410 */
    v16_458 = 0x21101b5e1b320000 ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + ((v14_340 < 0xfdea0000 ? 1 : 0))));  /* 0x1014b0458 */
    v15_45c = 0x21101b5e1b320000 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + ((v14_340 < 0xfdea0000 ? 1 : 0))));  /* 0x1014b045c */
    /* decoy store removed: slot never read */
    v15_48c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1090)) + ((((v15_45c & ~ v16_458) | 0xfdea0000) & ~ ((v15_45c & ~ v16_458) ^ 0xfdea0000) > 0xfc6e0000 ? 1 : 0)));  /* 0x1014b048c */
    ax_indirect_jump(v15_48c);  /* runtime-computed target */  /* 0x1014b0494 */
    return 0;  /* 0x1014b0494 */
    v15_4f0 = *(uint8_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + (0x0))));  /* 0x1014b04f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1080)) + (0x0)));  /* runtime-computed target */  /* 0x1014b050c */
    return 0;  /* 0x1014b050c */
    v17_510 = (*(uint8_t *)((0x91130000) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + (0x0))))) & v15_4f0;  /* 0x1014b0510 */
    v15_514 = (*(uint8_t *)((0x91130000) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + (0x0))))) + v15_4f0;  /* 0x1014b0514 */
    v9_528 = (v15_514 - v17_510) + (v15_514 - v17_510) ^ (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) - (v15_514 - v17_510) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00));  /* 0x1014b0528 */
    v8_52c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + (0x0))) + (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014b052c */
    /* decoy store removed: slot never read */
    v15_544 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1070)) + ((v8_52c == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0544 */
    ax_indirect_jump(v15_544);  /* runtime-computed target */  /* 0x1014b054c */
    return 0;  /* 0x1014b054c */
    /* decoy store removed: slot never read */
    v8_564 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1060)) + ((v9_528 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0564 */
    ax_indirect_jump(v8_564);  /* runtime-computed target */  /* 0x1014b056c */
    return 0;  /* 0x1014b056c */
    _CFRelease(t_268, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1080)) + (0x0)), 0x10200000);  /* 0x1014b0570 */
    goto L_1014b14d0;  /* 0x1014b0574 */
L_1014b0578:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1050)) + (0x1)));  /* runtime-computed target */  /* 0x1014b05f4 */
    return 0;  /* 0x1014b05f4 */
    _objc_begin_catch(0, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1080)) + (0x0)), 0x10200000);  /* 0x1014b05f8 */
    /* decoy store removed: slot never read */
L_1014b0604:;
    /* 0x1014b0670: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e60)) + (0x0)));  /* runtime-computed target */  /* 0x1014b06b4 */
    return 0;  /* 0x1014b06b4 */
    /* 0x1014b06c0: svc #0x80 */
    /* 0x1014b06c8: svc #0x80 */
    if (((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4)))) goto L_1014b06e4;  /* 0x1014b06d0 */
L_1014b06d4:;
    /* 0x1014b06e0: svc #0x80 */
L_1014b06e4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014b06f4 */
    /* 0x1014b0754: svc #0x80 */
    /* 0x1014b075c: svc #0x80 */
    if (((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4)))) goto L_1014b0778;  /* 0x1014b0764 */
L_1014b0768:;
    /* 0x1014b0774: svc #0x80 */
L_1014b0778:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014b0788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + (0x1)));  /* runtime-computed target */  /* 0x1014b07a0 */
    return 0;  /* 0x1014b07a0 */
    v8_7b0 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + (0x1))) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b07b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xfdea0000 + 0x2b70)) + (v8_7b0)));  /* runtime-computed target */  /* 0x1014b07c4 */
    return 0;  /* 0x1014b07c4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) */  /* 0x1014b07dc */
    /* 0x1014b07e8: ccmp x8, #0, #4, ne */
    v8_7ec = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + (0x1))) != (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b07ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b60)) + (v8_7ec)));  /* runtime-computed target */  /* 0x1014b0804 */
    return 0;  /* 0x1014b0804 */
    /* decoy store removed: slot never read */
    v8_85c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + ((((0x1ce4045d / 0xe68bb51d) * 0x190f0000) == 0xd46b0000 ? 1 : 0)));  /* 0x1014b085c */
    ax_indirect_jump(v8_85c);  /* runtime-computed target */  /* 0x1014b0864 */
    return 0;  /* 0x1014b0864 */
    /* decoy store removed: slot never read */
    v8_884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1f00)) + ((0xa5110000 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + (0x1))) ? 1 : 0)));  /* 0x1014b0884 */
    ax_indirect_jump(v8_884);  /* runtime-computed target */  /* 0x1014b088c */
    return 0;  /* 0x1014b088c */
    v8_8c0 = ((0x845838df / 0xbef2121f) & ~ 0x417f0000) << (*(uint32_t *)(0xb32d0000 + 0xa4)) - ((0x845838df / 0xbef2121f) ^ 0x417f0000);  /* 0x1014b08c0 */
    /* 0x1014b08cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    v8_8f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1ef0)) + (((v8_8c0 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) > 0x6ebf0000 ? 1 : 0)));  /* 0x1014b08f0 */
    ax_indirect_jump(v8_8f0);  /* runtime-computed target */  /* 0x1014b08f8 */
    return 0;  /* 0x1014b08f8 */
    uint64_t t_904 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, 0x2d4b0000, *(uint32_t *)(0xb32d0000 + 0xa4), 0xc8013dc5, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0904 */
    uint64_t t_964 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, 0x2d4b0000, *(uint32_t *)(0xb32d0000 + 0xa4), 0xc8013dc5, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a90)) + (0x1)));  /* runtime-computed target */  /* 0x1014b097c */
    return 0;  /* 0x1014b097c */
    /* decoy store removed: slot never read */
    v8_994 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)) + ((t_964 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0994 */
    ax_indirect_jump(v8_994);  /* runtime-computed target */  /* 0x1014b099c */
    return 0;  /* 0x1014b099c */
    /* 0x1014b09c8: umull x17, w17, w1 */
    v1_9d0 = (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) & (0x3fb46e1b26b40000 >> (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b09d0 */
    v17_9d4 = (0x3fb46e1b26b40000 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) + (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50));  /* 0x1014b09d4 */
    /* decoy store removed: slot never read */
    v1_9f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b20)) + (((v17_9d4 - v1_9d0) > 0x70e40000 ? 1 : 0)));  /* 0x1014b09f8 */
    ax_indirect_jump(v1_9f8);  /* runtime-computed target */  /* 0x1014b0a00 */
    return 0;  /* 0x1014b0a00 */
    v17_a30 = (v15_544 + 0x7599b87d6baed300) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + ((v14_340 < 0xfdea0000 ? 1 : 0))));  /* 0x1014b0a30 */
    v17_a50 = ((v17_a30 - v15_544) & 0x4900000) + ((v17_a30 - v15_544) | 0x4900000) + (0xfdea0000 & ~ (((v17_a30 - v15_544) & 0x4900000) + ((v17_a30 - v15_544) | 0x4900000) ^ 0xfdea0000) - 0xfdea0000);  /* 0x1014b0a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b10)) + ((v17_a50 < 0xf3760000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b0a78 */
    return 0;  /* 0x1014b0a78 */
    /* decoy store removed: slot never read */
    v1_a90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b00)) + (((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0a90 */
    ax_indirect_jump(v1_a90);  /* runtime-computed target */  /* 0x1014b0a98 */
    return 0;  /* 0x1014b0a98 */
    /* 0x1014b0ad0: umull x17, w17, w1 */
    v17_ad4 = ((0x1e1094a8 / 0x736df26b) * 0x790f0000 + 0x4d920000) >> (*(uint32_t *)(0xb32d0000 + 0xa4)) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014b0ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2af0)) + ((v17_ad4 < 0x6c320000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b0afc */
    return 0;  /* 0x1014b0afc */
    v17_b2c = (0xfffe27f7 | ~ (*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000)) & ~ (0xfffe27f7 & ~ (*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000));  /* 0x1014b0b2c */
    v3_b58 = *(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)));  /* 0x1014b0b58 */
    /* decoy store removed: slot never read */
    v1_b6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ae0)) + (((v17_b2c * 0x53b70000) < 0xb8a90000 ? 1 : 0)));  /* 0x1014b0b6c */
    ax_indirect_jump(v1_b6c);  /* runtime-computed target */  /* 0x1014b0b74 */
    return 0;  /* 0x1014b0b74 */
    /* decoy store removed: slot never read */
    v3_b90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ad0)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) == v3_b58 ? 1 : 0)));  /* 0x1014b0b90 */
    ax_indirect_jump(v3_b90);  /* runtime-computed target */  /* 0x1014b0b9c */
    return 0;  /* 0x1014b0b9c */
    v9_bb8 = (0x4900000 == (*(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + (*(uint32_t *)(0xb32d0000 + 0xa4)))) ? 1 : 0);  /* 0x1014b0bb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ab0)) + (v9_bb8)));  /* runtime-computed target */  /* 0x1014b0bd0 */
    return 0;  /* 0x1014b0bd0 */
    /* decoy store removed: slot never read */
    v9_be8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ac0)) + (((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* 0x1014b0be8 */
    ax_indirect_jump(v9_be8);  /* runtime-computed target */  /* 0x1014b0bf0 */
    return 0;  /* 0x1014b0bf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x3fb60000 + 0x2bf0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b0c4c */
    return 0;  /* 0x1014b0c4c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1014b0c8c;  /* 0x1014b0c64 */
L_1014b0c68:;
    return (uint64_t)*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50);  /* 0x1014b0c88 */
L_1014b0c8c:;
    uint64_t t_c8c = (uint64_t)___stack_chk_fail(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)), t_964);  /* 0x1014b0c8c */
    uint64_t t_c9c = sub_100af9a94(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101fd1000, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), t_964, v3_b90, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), sp + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0c9c */
    /* decoy store removed: slot never read */
    goto L_1014b0cb4;  /* 0x1014b0ca4 */
L_1014b0ca8:;
    _objc_begin_catch(t_c9c, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), t_964);  /* 0x1014b0ca8 */
    /* decoy store removed: slot never read */
L_1014b0cb4:;
    /* decoy store removed: slot never read */
    v8_d7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x21b0)) + (0x1));  /* 0x1014b0d7c */
    ax_indirect_jump(v8_d7c);  /* runtime-computed target */  /* 0x1014b0d84 */
    return 0;  /* 0x1014b0d84 */
    /* 0x1014b0d90: svc #0x80 */
    /* 0x1014b0d98: svc #0x80 */
    if (((*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) <= (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))))) goto L_1014b0db4;  /* 0x1014b0da0 */
L_1014b0da4:;
    /* 0x1014b0db0: svc #0x80 */
L_1014b0db4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) = *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101552000;  /* 0x1014b0dc4 */
    /* 0x1014b0e1c: svc #0x80 */
    /* 0x1014b0e24: svc #0x80 */
    if (((*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) <= (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))))) goto L_1014b0e40;  /* 0x1014b0e2c */
L_1014b0e30:;
    /* 0x1014b0e3c: svc #0x80 */
L_1014b0e40:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) = *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101552000;  /* 0x1014b0e50 */
    /* decoy store removed: slot never read */
    v8_e60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x21a0)) + (0x0));  /* 0x1014b0e60 */
    ax_indirect_jump(v8_e60);  /* runtime-computed target */  /* 0x1014b0e68 */
    return 0;  /* 0x1014b0e68 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) */  /* 0x1014b0e74 */
    uint64_t t_e78 = (uint64_t)_getpid();  /* 0x1014b0e78 */
    /* decoy store removed: slot never read */
    v8_e90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2180)) + ((t_e78 > (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) ? 1 : 0)));  /* 0x1014b0e90 */
    ax_indirect_jump(v8_e90);  /* runtime-computed target */  /* 0x1014b0e98 */
    return 0;  /* 0x1014b0e98 */
    /* 0x1014b0ee4: umull x8, w8, w9 */
    v8_ee8 = (0xffffffff6affffff >> (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) >> (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b0ee8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v8_f54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2160)) + (0x0));  /* 0x1014b0f54 */
    ax_indirect_jump(v8_f54);  /* runtime-computed target */  /* 0x1014b0f5c */
    return 0;  /* 0x1014b0f5c */
    _kill(t_e78, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b0f64 */
    v8_fb4 = (0x3a74456b1066a000 << (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) - 0x3a74456b1076a000;  /* 0x1014b0fb4 */
    /* decoy store removed: slot never read */
    v8_fe8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2150)) + (((v8_fb4 + 0xbfdc0000) - (0xbfdc0000 & v8_fb4) < 0xcc0d0000 ? 1 : 0)));  /* 0x1014b0fe8 */
    ax_indirect_jump(v8_fe8);  /* runtime-computed target */  /* 0x1014b0ff0 */
    return 0;  /* 0x1014b0ff0 */
L_1014b0ff4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x148)) = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000);  /* 0x1014b1060 */
    /* decoy store removed: slot never read */
    t888 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000))) + 0x2140);  /* 0x1014b106c */
    ax_indirect_jump(*(uint64_t *)((t888) + (0x1)));  /* runtime-computed target */  /* 0x1014b1078 */
    return 0;  /* 0x1014b1078 */
    t889 = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000) + 0x1018eb000;  /* 0x1014b1080 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x148)) = *(uint32_t *)(t889);  /* 0x1014b108c */
    goto L_1014b0ff4;  /* 0x1014b1090 */
L_1014b1094:;
    /* 0x1014b10d4: umull x8, w8, w9 */
    t890 = ((0xef5b3b78f0600000 >> (*(uint32_t *)(t889))) | ~ 0x88d00000) * ((0xef5b3b78f0600000 >> (*(uint32_t *)(t889))) & ~ 0x88d00000);  /* 0x1014b10f0 */
    t891 = ((0xef5b3b78f0600000 >> (*(uint32_t *)(t889))) | 0x88d00000) * ((0xef5b3b78f0600000 >> (*(uint32_t *)(t889))) & 0x88d00000) + t890;  /* 0x1014b10fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x2110)) + (0x0)));  /* runtime-computed target */  /* 0x1014b1174 */
    return 0;  /* 0x1014b1174 */
    t892 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x148), *(uint64_t *)(((uint64_t)ax_frame) + 0x148), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b1180 */
    /* decoy store removed: slot never read */
    t893 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x2100)) + ((t892 == (*(uint32_t *)(t889)) ? 1 : 0)));  /* 0x1014b1198 */
    ax_indirect_jump(t893);  /* runtime-computed target */  /* 0x1014b11a0 */
    return 0;  /* 0x1014b11a0 */
    /* decoy store removed: slot never read */
    /* 0x1014b1214: eon w8, w8, w24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x20e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b1264 */
    return 0;  /* 0x1014b1264 */
    t894 = (uint64_t)___error(t892, *(uint64_t *)(((uint64_t)ax_frame) + 0x148), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b1268 */
    /* decoy store removed: slot never read */
    t895 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x20d0)) + (((*(uint32_t *)(t894)) == (*(uint32_t *)(t889)) ? 1 : 0)));  /* 0x1014b1284 */
    ax_indirect_jump(t895);  /* runtime-computed target */  /* 0x1014b128c */
    return 0;  /* 0x1014b128c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x20b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b1388 */
    return 0;  /* 0x1014b1388 */
    goto L_1014af780;  /* 0x1014b138c */
L_1014b1390:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0xe60)) + ((t894 == (*(uint32_t *)(t889)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b13ac */
    return 0;  /* 0x1014b13ac */
    /* 0x1014b13fc: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2d00)) + (((0x14fb31016 >> (*(uint32_t *)(t889))) > 0xdd2e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b1424 */
    return 0;  /* 0x1014b1424 */
    /* 0x1014b1474: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0xd00)));  /* runtime-computed target */  /* 0x1014b14a8 */
    return 0;  /* 0x1014b14a8 */
L_1014b14ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2e50)) + ((0x86a70000 == (*(uint32_t *)(t889)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b14cc */
    return 0;  /* 0x1014b14cc */
L_1014b14d0:;
    *(uint64_t *)(0xd1e30000 + 0xb0) = 0;  /* 0x1014b14d0 */
    t896 = (uint64_t)_CFDataCreate(0xc5030000, 0x7c150000, *(uint32_t *)(t889));  /* 0x1014b14e4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014b1508 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014b1508 */
    *(uint64_t *)(*(uint32_t *)(t889)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014b1524 */
    *(uint64_t *)((*(uint32_t *)(t889)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014b1524 */
    t897 = (uint64_t)_CFDictionaryCreate(0xc5030000, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), *(uint32_t *)(t889));  /* 0x1014b1540 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014b1558 */
    /* 0x1014b1560: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    t898 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x1010)) + ((t896 != (*(uint32_t *)(t889)) ? 1 : 0)));  /* 0x1014b1574 */
    ax_indirect_jump(t898);  /* runtime-computed target */  /* 0x1014b157c */
    return 0;  /* 0x1014b157c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t889))) + 0x1000)) + (0x1)));  /* runtime-computed target */  /* 0x1014b15ec */
    return 0;  /* 0x1014b15ec */
    /* decoy store removed: slot never read */
    t899 = *(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2ce0)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) - (*(uint32_t *)(t889)) < (*(uint32_t *)(t889)) ? 1 : 0)));  /* 0x1014b1608 */
    ax_indirect_jump(t899);  /* runtime-computed target */  /* 0x1014b1610 */
    return 0;  /* 0x1014b1610 */
    t900 = (((*(uint32_t *)(t889) + 0x51ecffff) + 0xba3d0000) - ((*(uint32_t *)(t889) + 0x51ecffff) & 0xba3d0000) < 0x3d2a0000 ? 1 : 0);  /* 0x1014b167c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2cd0)) + (t900)));  /* runtime-computed target */  /* 0x1014b1690 */
    return 0;  /* 0x1014b1690 */
    /* decoy store removed: slot never read */
    t901 = *(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2cc0)) + ((((0x603e0000 | ~ ((0x5c62282b / 0x9e41a9d4) | ~ 0x5a0e0000)) & 0x64fe0000) < 0xb0b30000 ? 1 : 0)));  /* 0x1014b16e4 */
    ax_indirect_jump(t901);  /* runtime-computed target */  /* 0x1014b16ec */
    return 0;  /* 0x1014b16ec */
    /* 0x1014b1720: eon w9, w9, w10 */
    /* 0x1014b1730: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1014b1780: umull x14, w14, w10 */
    /* decoy store removed: slot never read */
    t902 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd60)) + (((((0x21e41efc >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xb70e0000) & 0x9d240000) == 0xf5b30000 ? 1 : 0)));  /* 0x1014b17a4 */
    ax_indirect_jump(t902);  /* runtime-computed target */  /* 0x1014b17ac */
    return 0;  /* 0x1014b17ac */
    /* decoy store removed: slot never read */
    t903 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd50)) + ((0x19b90000 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b17c4 */
    ax_indirect_jump(t903);  /* runtime-computed target */  /* 0x1014b17cc */
    return 0;  /* 0x1014b17cc */
L_1014b17d0:;
    /* 0x1014b1808: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0xad0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b18a4 */
    return 0;  /* 0x1014b18a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x82abc533);  /* runtime-computed target */  /* 0x1014b1900 */
    return 0;  /* 0x1014b1900 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000) */  /* 0x1014b1980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x12a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b199c */
    return 0;  /* 0x1014b199c */
    /* decoy store removed: slot never read */
    t904 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1290)) + (((*(uint8_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b19b4 */
    ax_indirect_jump(t904);  /* runtime-computed target */  /* 0x1014b19bc */
    return 0;  /* 0x1014b19bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1250)) + (0x0)));  /* runtime-computed target */  /* 0x1014b1a38 */
    return 0;  /* 0x1014b1a38 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000) */  /* 0x1014b1a98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1240)) + (0x1)));  /* runtime-computed target */  /* 0x1014b1ab4 */
    return 0;  /* 0x1014b1ab4 */
L_1014b1ab8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7c150000 + 0x2f20)) + ((0xbc3c0000 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b1ad0 */
    return 0;  /* 0x1014b1ad0 */
L_1014b1ad4:;
    t905 = (0x53e80000 & ~ ((0x3795c008 / 0x98116e96) | 0x6d620000)) | (((0x3795c008 / 0x98116e96) | 0x6d620000) & ~ 0x53e80000) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7c150000 + 0x2ee0)) + ((t905 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b1b24 */
    return 0;  /* 0x1014b1b24 */
L_1014b1b28:;
    *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x1020f5000) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b1b34 */
    t906 = (fp - (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b38 */
    t907 = (t906 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b58 */
    t908 = (t907 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b78 */
    t909 = (t908 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b98 */
    t910 = (t909 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bb8 */
    t911 = (t910 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bd8 */
    t912 = (t911 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bf8 */
    t913 = (t912 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c18 */
    t914 = (t913 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c38 */
    t915 = (t914 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c58 */
    t916 = (t915 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c78 */
L_1014b1c88:;
    *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x1020f5000) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b1cec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t917 = (t916 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = t917;  /* 0x1014b1d0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = t917 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t918 = (t917 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d38 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x120) = t918;  /* 0x1014b1d3c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = t918 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t919 = (t918 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d68 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = t919;  /* 0x1014b1d6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x150) = t919 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d78 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t920 = (t919 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = t920;  /* 0x1014b1d9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = t920 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1da8 */
    t921 = (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1dc0 */
    t922 = (t921 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1dd8 */
    t923 = (t922 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1df0 */
    t924 = (t923 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e08 */
    t925 = (t924 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e20 */
    t926 = (t925 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e40 */
    t927 = (t926 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e58 */
    t928 = (t927 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2ed0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b1e94 */
    return 0;  /* 0x1014b1e94 */
L_1014b1e98:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = t923;  /* 0x1014b1e98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = t928;  /* 0x1014b1e98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = t927;  /* 0x1014b1e9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = t927 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = t926;  /* 0x1014b1ea0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = t926 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = (t922 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = t923 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eac */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = t921 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = t925 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = t925;  /* 0x1014b1eb4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = (t925 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = (t926 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ebc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = t922 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ec8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = (t927 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ed0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = (t927 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ed0 */
    t929 = ((t927 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b1edc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2ec0)) + (t929)));  /* runtime-computed target */  /* 0x1014b1ef8 */
    return 0;  /* 0x1014b1ef8 */
L_1014b1efc:;
    /* 0x1014b1f54: umull x17, w17, w1 */
    t930 = (((0xa08110c6560d0000 >> (*(uint32_t *)(0x86a70000 + 0x50))) ^ 0x91c20000) < (*(uint32_t *)(0x86a70000 + 0x50) - 0x508d0000) ? 1 : 0);  /* 0x1014b1f70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2e80)) + (t930)));  /* runtime-computed target */  /* 0x1014b1f84 */
    return 0;  /* 0x1014b1f84 */
    t931 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), t922 - (*(uint32_t *)(0x86a70000 + 0x50)), t927);  /* 0x1014b1f90 */
    t932 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), t927);  /* 0x1014b1fa0 */
    t933 = (uint64_t)_objc_retainAutoreleasedReturnValue(t932);  /* 0x1014b1fa8 */
    t934 = (uint64_t)_dispatch_after(t931, t933, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b1fc0 */
    _objc_release(t933);  /* 0x1014b1fc8 */
    t935 = ((t922 - 0xe3e5f77d) + 0x94580000) | ~ (sp + (*(uint32_t *)(0x86a70000 + 0x50))) * ((t922 - 0xe3e5f77d) + 0x94580000) & ~ (sp + (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b1ffc */
    t936 = ((t922 - 0xe3e5f77d) + 0x94580000) | (sp + (*(uint32_t *)(0x86a70000 + 0x50))) * ((t922 - 0xe3e5f77d) + 0x94580000) & (sp + (*(uint32_t *)(0x86a70000 + 0x50))) + t935;  /* 0x1014b2008 */
    t937 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), t922 - (*(uint32_t *)(0x86a70000 + 0x50)), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2024 */
    t938 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2034 */
    t939 = (uint64_t)_objc_retainAutoreleasedReturnValue(t938);  /* 0x1014b203c */
    t940 = (uint64_t)_dispatch_after(t937, t939, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2054 */
    _objc_release(t939);  /* 0x1014b205c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + ((t936 == 0x2b650000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b2074 */
    return 0;  /* 0x1014b2074 */
    t941 = sub_100af9a94(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b2084 */
    /* decoy store removed: slot never read */
    goto L_1014b0604;  /* 0x1014b208c */
L_1014b2090:;
    /* 0x1014b2090: fmov s18, #1.00000000 */
    /* 0x1014b2094: fdiv s18, s18, s16 */
    /* 0x1014b2098: fmul s19, s6, s2 */
    /* 0x1014b209c: fmadd s19, s0, s7, s19 */
    /* 0x1014b20a0: fadd s19, s19, s4 */
    /* 0x1014b20a4: fmul s20, s6, s3 */
    /* 0x1014b20a8: fmadd s20, s1, s7, s20 */
    /* 0x1014b20ac: fadd s20, s20, s5 */
    /* 0x1014b20b0: fneg s20, s20 */
    /* 0x1014b20b8: fmov d20, d17 */
    /* 0x1014b20bc: fmla v20.2s, v19.2s, v18.s[0] */
    /* 0x1014b20c8: fmul v18.2s, v18.2s, v20.2s */
    /* 0x1014b20cc: movi v19.2s, #0x3f, lsl #24 */
    /* 0x1014b20d0: fmul v18.2s, v18.2s, v19.2s */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + ((t936 == 0x2b650000 ? 1 : 0))))) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b20d4 */
    t942 = (0x941c6819000000 ^ ((t922 - 0xe3e5f77d) + 0x94580000) & (sp + (*(uint32_t *)(0x86a70000 + 0x50)))) + (0x941c6819000000 & ((t922 - 0xe3e5f77d) + 0x94580000) & (sp + (*(uint32_t *)(0x86a70000 + 0x50))));  /* 0x1014b2114 */
    t943 = ((t942 + ((t923 - (*(uint32_t *)(0x86a70000 + 0x50))) | ~ t942)) + (*(uint32_t *)(0x86a70000 + 0x50)) > 0xe3b30000 ? 1 : 0);  /* 0x1014b2130 */
    /* 0x1014b2134: fmov s18, #1.00000000 */
    /* 0x1014b2138: fdiv s18, s18, s16 */
    /* 0x1014b213c: fmul s19, s6, s2 */
    /* 0x1014b2140: fmadd s19, s0, s7, s19 */
    /* 0x1014b2144: fadd s19, s19, s4 */
    /* 0x1014b2148: fmul s20, s6, s3 */
    /* 0x1014b214c: fmadd s20, s1, s7, s20 */
    /* 0x1014b2150: fadd s20, s20, s5 */
    /* 0x1014b2154: fneg s20, s20 */
    /* 0x1014b215c: fmov d20, d17 */
    /* 0x1014b2160: fmla v20.2s, v19.2s, v18.s[0] */
    /* 0x1014b216c: fmul v18.2s, v18.2s, v20.2s */
    /* 0x1014b2170: movi v19.2s, #0x3f, lsl #24 */
    /* 0x1014b2174: fmul v18.2s, v18.2s, v19.2s */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + ((t936 == 0x2b650000 ? 1 : 0))))) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xb00)) + (t943)));  /* runtime-computed target */  /* 0x1014b2190 */
    return 0;  /* 0x1014b2190 */
    t944 = sub_100af9a94(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b21a0 */
    /* decoy store removed: slot never read */
    goto L_1014b21b8;  /* 0x1014b21a8 */
L_1014b21ac:;
    _objc_begin_catch(t944, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b21ac */
    /* decoy store removed: slot never read */
L_1014b21b8:;
    /* 0x1014b21e0: svc #0x80 */
    /* 0x1014b21e8: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b2204;  /* 0x1014b21f0 */
L_1014b21f4:;
    /* 0x1014b2200: svc #0x80 */
L_1014b2204:;
    *(uint64_t *)(t921) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2214 */
    goto L_1014aa748;  /* 0x1014b2240 */
L_1014b2244:;
    t945 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x16130000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b224c */
    t946 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b225c */
    t947 = (uint64_t)_objc_retainAutoreleasedReturnValue(t946);  /* 0x1014b2264 */
    t948 = (uint64_t)_dispatch_after(t945, t947, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b227c */
    _objc_release(t947);  /* 0x1014b2284 */
    t949 = (0xf2ff0000 & ~ (0x46230efc / 0xc35c465a + 0x4c780000)) | ((0x46230efc / 0xc35c465a + 0x4c780000) & ~ 0xf2ff0000) ^ 0x53450000;  /* 0x1014b22bc */
    t950 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x16130000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b22ec */
    t951 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b22fc */
    t952 = (uint64_t)_objc_retainAutoreleasedReturnValue(t951);  /* 0x1014b2304 */
    t953 = (uint64_t)_dispatch_after(t950, t952, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b231c */
    _objc_release(t952);  /* 0x1014b2324 */
    /* decoy store removed: slot never read */
    t954 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x15f0)) + ((((t949 | ~ ((0x46230efc / 0xc35c465a + 0x4c780000) | ~ 0xa1ba0000)) ^ 0x75cc0000) < 0x150c0000 ? 1 : 0)));  /* 0x1014b2334 */
    ax_indirect_jump(t954);  /* runtime-computed target */  /* 0x1014b233c */
    return 0;  /* 0x1014b233c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xeb0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2420 */
    return 0;  /* 0x1014b2420 */
    /* decoy store removed: slot never read */
    t955 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21d0)) + (((((0x14d6c1ca / 0x1688ecba) | 0x47a60000) * 0x6fd00000 + 0x38de0000) > 0x75c50000 ? 1 : 0)));  /* 0x1014b2490 */
    ax_indirect_jump(t955);  /* runtime-computed target */  /* 0x1014b2498 */
    return 0;  /* 0x1014b2498 */
L_1014b249c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d20)) + (0x0)));  /* runtime-computed target */  /* 0x1014b2504 */
    return 0;  /* 0x1014b2504 */
    /* decoy store removed: slot never read */
    t956 = *(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d10)) + (((*(uint64_t *)(0x710c0000 + 0x48)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b251c */
    ax_indirect_jump(t956);  /* runtime-computed target */  /* 0x1014b2524 */
    return 0;  /* 0x1014b2524 */
    /* decoy store removed: slot never read */
    t957 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21e0)) + ((t956 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b253c */
    ax_indirect_jump(t957);  /* runtime-computed target */  /* 0x1014b2544 */
    return 0;  /* 0x1014b2544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2030)) + (0x0)));  /* runtime-computed target */  /* 0x1014b25c0 */
    return 0;  /* 0x1014b25c0 */
    /* 0x1014b25cc: svc #0x80 */
    /* 0x1014b25d4: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b25f0;  /* 0x1014b25dc */
L_1014b25e0:;
    /* 0x1014b25ec: svc #0x80 */
L_1014b25f0:;
    *(uint64_t *)((t919 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2600 */
    t958 = ((((0x982c358c / 0x69778bfb) + 0x28290000) & ~ 0x7f310000) - (0x7f310000 & ~ ((0x982c358c / 0x69778bfb) + 0x28290000)) != 0x148d0000 ? 1 : 0);  /* 0x1014b263c */
    /* 0x1014b2648: svc #0x80 */
    /* 0x1014b2650: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b266c;  /* 0x1014b2658 */
L_1014b265c:;
    /* 0x1014b2668: svc #0x80 */
L_1014b266c:;
    *(uint64_t *)((t919 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b267c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2020)) + (t958)));  /* runtime-computed target */  /* 0x1014b2694 */
    return 0;  /* 0x1014b2694 */
L_1014b2698:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d80)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2708 */
    return 0;  /* 0x1014b2708 */
    /* 0x1014b270c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t928 + 0x10) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2714 */
    *(uint64_t *)(t928 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2714 */
    *(uint64_t *)(t928) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2718 */
    t959 = sub_10157f584(t928, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b271c */
    /* 0x1014b2768: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t928) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2770 */
    *(uint64_t *)(t928 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2770 */
    *(uint64_t *)(t928 + 0x20) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2774 */
    t960 = sub_10157f584(t928, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b2778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x12d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b2794 */
    return 0;  /* 0x1014b2794 */
    t961 = sub_1001badf4(*(uint32_t *)(0x86a70000 + 0x50), 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b2798 */
    t962 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b27a4 */
    t963 = sub_1001badf4(t962, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b2800 */
    t964 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), t928, (t920 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), t925);  /* 0x1014b280c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2824 */
    return 0;  /* 0x1014b2824 */
    t965 = ((0xb6355452 / 0x9c0521f7) | ~ 0xf5629cf27b3ccfa0) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + (0x1)));  /* 0x1014b2848 */
    /* 0x1014b285c: umull x12, w11, w12 */
    t966 = (t965 - 0x62cd0000) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + (0x1))) - (0x41fc0000 >> (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b2864 */
    /* decoy store removed: slot never read */
    t967 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) + ((0x4d4b0000 < ((0x41fc0000 >> (*(uint32_t *)(0x86a70000 + 0x50))) + t966) ? 1 : 0)));  /* 0x1014b2888 */
    ax_indirect_jump(t967);  /* runtime-computed target */  /* 0x1014b2890 */
    return 0;  /* 0x1014b2890 */
L_1014b2894:;
    t968 = ((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & ~ t964) * (t964 & ~ (0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)));  /* 0x1014b28b4 */
    t969 = ((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) | t964) * ((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + t968;  /* 0x1014b28c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964);  /* runtime-computed target */  /* 0x1014b28f8 */
    return 0;  /* 0x1014b28f8 */
    /* indirect call through *(uint64_t *)((t924 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) */  /* 0x1014b2918 */
    /* 0x1014b2950: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)((t924 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) */  /* 0x1014b2988 */
    /* decoy store removed: slot never read */
    t970 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe70)) + (((0x17cf40effe440000 >> (*(uint32_t *)(0x86a70000 + 0x50))) > 0xe6550000 ? 1 : 0)));  /* 0x1014b299c */
    ax_indirect_jump(t970);  /* runtime-computed target */  /* 0x1014b29a4 */
    return 0;  /* 0x1014b29a4 */
    goto L_1014afe0c;  /* 0x1014b29a8 */
L_1014b29ac:;
    t971 = (0x71bff7eb & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90))) | ~ (0x71bff7eb | ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)));  /* 0x1014b29cc */
    /* 0x1014b29dc: umull x17, w17, w0 */
    /* decoy store removed: slot never read */
    t972 = *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0x2dc0);  /* 0x1014b2a08 */
    ax_indirect_jump(*(uint64_t *)((t972) + ((((t971 >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000) != 0xfbd00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b2a14 */
    return 0;  /* 0x1014b2a14 */
L_1014b2a18:;
    t973 = ((*(uint64_t *)(((0x17cf40effe440000 >> (*(uint32_t *)(0x86a70000 + 0x50))) > 0xe6550000 ? 1 : 0) + 0x8)) > (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b2a20 */
    /* decoy store removed: slot never read */
    t974 = *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0x2db0);  /* 0x1014b2a28 */
    ax_indirect_jump(*(uint64_t *)((t974) + (t973)));  /* runtime-computed target */  /* 0x1014b2a34 */
    return 0;  /* 0x1014b2a34 */
    /* decoy store removed: slot never read */
    t975 = (((0x1651e823 / 0x577dd53d) & 0x8a880000) | 0x62170000) * (((0x1651e823 / 0x577dd53d) & 0x8a880000) & 0x62170000) + (((0x1651e823 / 0x577dd53d) & 0x8a880000) & ~ 0x62170000) * (0x62170000 & ~ ((0x1651e823 / 0x577dd53d) & 0x8a880000));  /* 0x1014b2acc */
    /* 0x1014b2ad0: umull x15, w14, w12 */
    t976 = (((0x1651e823 / 0x577dd53d) & 0x8a880000) & ~ 0x62170000) * (0x62170000 & ~ ((0x1651e823 / 0x577dd53d) & 0x8a880000)) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2ad4 */
    /* decoy store removed: slot never read */
    t977 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xdc0)) + ((0x3b6a0000 < (t976 + (t975 - t976)) ? 1 : 0)));  /* 0x1014b2af4 */
    ax_indirect_jump(t977);  /* runtime-computed target */  /* 0x1014b2afc */
    return 0;  /* 0x1014b2afc */
    *(uint8_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0xb8) = 0;  /* 0x1014b2b00 */
    *(uint8_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0xb8) = 0;  /* 0x1014b2b68 */
    t978 = *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0xb0);  /* 0x1014b2b6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2b84 */
    return 0;  /* 0x1014b2b84 */
    /* decoy store removed: slot never read */
    t979 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10a0)) + ((t978 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b2bcc */
    ax_indirect_jump(t979);  /* runtime-computed target */  /* 0x1014b2bdc */
    return 0;  /* 0x1014b2bdc */
    _CFRelease(0x210c0000, *(uint64_t *)((t972) + ((((t971 >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000) != 0xfbd00000 ? 1 : 0))), 0x165a00000);  /* 0x1014b2be4 */
    _CFRelease(0x210c0000, *(uint64_t *)((t972) + ((((t971 >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000) != 0xfbd00000 ? 1 : 0))), 0x165a00000);  /* 0x1014b2c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xee0)) + (0x0)));  /* runtime-computed target */  /* 0x1014b2c60 */
    return 0;  /* 0x1014b2c60 */
    /* 0x1014b2c6c: svc #0x80 */
    /* 0x1014b2c74: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b2c90;  /* 0x1014b2c7c */
L_1014b2c80:;
    /* 0x1014b2c8c: svc #0x80 */
L_1014b2c90:;
    *(uint64_t *)(0x210c0000) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2c9c */
    t980 = (0x12e209165 | t958) * (0x12e209165 & t958) + (0x12e209165 & ~ t958) * (t958 & ~ 0x12e209165) ^ 0x53400000;  /* 0x1014b2cd4 */
    /* 0x1014b2cf0: svc #0x80 */
    /* 0x1014b2cf8: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b2d14;  /* 0x1014b2d00 */
L_1014b2d04:;
    /* 0x1014b2d10: svc #0x80 */
L_1014b2d14:;
    *(uint64_t *)(0x210c0000) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2d20 */
    /* decoy store removed: slot never read */
    t981 = *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0x2450);  /* 0x1014b2d28 */
    ax_indirect_jump(*(uint64_t *)((t981) + ((t980 > 0x839b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b2d34 */
    return 0;  /* 0x1014b2d34 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) */  /* 0x1014b2d4c */
    *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0xb0) = 0x210c0000;  /* 0x1014b2d50 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) */  /* 0x1014b2db0 */
    *(uint64_t *)(((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t964) + 0xb0) = 0x210c0000;  /* 0x1014b2db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xff0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2dcc */
    return 0;  /* 0x1014b2dcc */
    t982 = sub_1001badf4(0x210c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2dd0 */
    t983 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2ddc */
    t984 = sub_1001badf4(t983, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2de0 */
    t985 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1ea0)) + 0x8));  /* runtime-computed target */  /* 0x1014b2e08 */
    return 0;  /* 0x1014b2e08 */
    _CFRelease(0x215c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2e10 */
    /* 0x1014b2e48: umull x8, w8, w9 */
    _CFRelease(0x215c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2e64 */
    /* decoy store removed: slot never read */
    t986 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xdf0)) + (((0x185c2b2a1 >> (*(uint32_t *)(0x86a70000 + 0x50))) != 0x67a40000 ? 1 : 0)));  /* 0x1014b2e78 */
    ax_indirect_jump(t986);  /* runtime-computed target */  /* 0x1014b2e80 */
    return 0;  /* 0x1014b2e80 */
L_1014b2e84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xda0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b2ef4 */
    return 0;  /* 0x1014b2ef4 */
    _CFRelease(0xe5c40000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2efc */
    _CFRelease(0xe5c40000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd90)) + (0x0)));  /* runtime-computed target */  /* 0x1014b2f68 */
    return 0;  /* 0x1014b2f68 */
    t987 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2f74 */
    t988 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b2fc4 */
    /* decoy store removed: slot never read */
    t989 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1ee0)) + (((*(uint32_t *)(0x86a70000 + 0x50) + 0xffffff) < 0x91940000 ? 1 : 0)));  /* 0x1014b2fd4 */
    ax_indirect_jump(t989);  /* runtime-computed target */  /* 0x1014b2fdc */
    return 0;  /* 0x1014b2fdc */
    t990 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x165a00000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2fe8 */
    t991 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2ff8 */
    t992 = (uint64_t)_objc_retainAutoreleasedReturnValue(t991);  /* 0x1014b3000 */
    t993 = (uint64_t)_dispatch_after(t990, t992, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3018 */
    _objc_release(t992);  /* 0x1014b3020 */
    t994 = (((0x3a9680d / 0xf989e813) + 0xe5c40000) - (0xe5c40000 & (0x3a9680d / 0xf989e813)) & 0x0) + (((0x3a9680d / 0xf989e813) + 0xe5c40000) - (0xe5c40000 & (0x3a9680d / 0xf989e813)) | 0x0);  /* 0x1014b304c */
    t995 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x165a00000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3090 */
    t996 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b30a0 */
    t997 = (uint64_t)_objc_retainAutoreleasedReturnValue(t996);  /* 0x1014b30a8 */
    t998 = (uint64_t)_dispatch_after(t995, t997, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b30c0 */
    _objc_release(t997);  /* 0x1014b30c8 */
    /* decoy store removed: slot never read */
    t999 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2a20)) + ((((0x215c0000 & ~ t994) | (t994 & ~ 0x215c0000) ^ 0xee00000) | ~ (t994 | ~ 0x2fbc0000) > 0x826d0000 ? 1 : 0)));  /* 0x1014b30d8 */
    ax_indirect_jump(t999);  /* runtime-computed target */  /* 0x1014b30e0 */
    return 0;  /* 0x1014b30e0 */
    /* 0x1014b3108: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t1000 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1360)) + (((((0x1655950 / 0x5b4527af) - 0x826d0000) | t999) >> (*(uint32_t *)(0x86a70000 + 0x50)) != 0xab270000 ? 1 : 0)));  /* 0x1014b313c */
    ax_indirect_jump(t1000);  /* runtime-computed target */  /* 0x1014b3144 */
    return 0;  /* 0x1014b3144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2aa0)) + (0x1)));  /* runtime-computed target */  /* 0x1014b31d4 */
    return 0;  /* 0x1014b31d4 */
L_1014b31d8:;
    t1001 = (0x103232477 | t1000) * (0x103232477 & t1000) + (0x103232477 & ~ t1000) * (t1000 & ~ 0x103232477) & ~ (0 ^ (0x103232477 | t1000) * (0x103232477 & t1000) + (0x103232477 & ~ t1000) * (t1000 & ~ 0x103232477));  /* 0x1014b3208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t997 + 0x2e70)) + (((t1001 ^ 0x2a510000) > 0xfe3e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b3238 */
    return 0;  /* 0x1014b3238 */
L_1014b323c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t997 + 0x2e60)) + ((a1 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b325c */
    return 0;  /* 0x1014b325c */
    /* 0x1014b32c0: umull x11, w11, w12 */
    t1002 = (0xb0b20000 & ~ (0x5f62d00e8f122aba >> (*(uint32_t *)(0x86a70000 + 0x50)))) | ((0x5f62d00e8f122aba >> (*(uint32_t *)(0x86a70000 + 0x50))) & ~ 0xb0b20000);  /* 0x1014b32d8 */
    /* decoy store removed: slot never read */
    t1003 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xfa0)) + (((t1002 ^ 0xc5c20000) < 0x35410000 ? 1 : 0)));  /* 0x1014b3304 */
    ax_indirect_jump(t1003);  /* runtime-computed target */  /* 0x1014b330c */
    return 0;  /* 0x1014b330c */
    /* indirect call through *(uint64_t *)(t926) */  /* 0x1014b3324 */
    /* indirect call through *(uint64_t *)(t926) */  /* 0x1014b339c */
    /* decoy store removed: slot never read */
    t1004 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1f10)) + (((0xe1948000000000 + t995) < 0x28a80000 ? 1 : 0)));  /* 0x1014b33ac */
    ax_indirect_jump(t1004);  /* runtime-computed target */  /* 0x1014b33b4 */
    return 0;  /* 0x1014b33b4 */
    /* 0x1014b33b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t923) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33c0 */
    *(uint64_t *)(t923 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33c0 */
    t1005 = sub_101548150(0x0, t923, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, t925);  /* 0x1014b33c8 */
    /* 0x1014b33cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t923) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33d4 */
    *(uint64_t *)(t923 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33d4 */
    t1006 = sub_101548150(0x0, t923, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, t925);  /* 0x1014b33dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1300)));  /* runtime-computed target */  /* 0x1014b33f4 */
    return 0;  /* 0x1014b33f4 */
    t1007 = ((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1300))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b3400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2b30)) + (t1007)));  /* runtime-computed target */  /* 0x1014b3454 */
    return 0;  /* 0x1014b3454 */
    t1008 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x41140000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3460 */
    t1009 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3470 */
    t1010 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1009);  /* 0x1014b3478 */
    t1011 = (uint64_t)_dispatch_after(t1008, t1010, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3490 */
    _objc_release(t1010);  /* 0x1014b3498 */
    t1012 = (((0x99d2ed37 / 0x496cea23) * 0xc8af0000) | t995) * (((0x99d2ed37 / 0x496cea23) * 0xc8af0000) & t995) + (((0x99d2ed37 / 0x496cea23) * 0xc8af0000) & ~ t995) * (t995 & ~ ((0x99d2ed37 / 0x496cea23) * 0xc8af0000));  /* 0x1014b34d0 */
    /* 0x1014b34dc: umull x8, w8, w9 */
    t1013 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x41140000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b34fc */
    t1014 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b350c */
    t1015 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1014);  /* 0x1014b3514 */
    t1016 = (uint64_t)_dispatch_after(t1013, t1015, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b352c */
    _objc_release(t1015);  /* 0x1014b3534 */
    /* decoy store removed: slot never read */
    t1017 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x19a0)) + (((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0)));  /* 0x1014b3544 */
    ax_indirect_jump(t1017);  /* runtime-computed target */  /* 0x1014b354c */
    return 0;  /* 0x1014b354c */
    t1018 = t1017 & ~ ((((0xf7e715e / 0x12956d52) | 0xe8260000) & ~ ((0xf7e715e / 0x12956d52) ^ 0xe8260000) + 0xfa6b0000) ^ t1017);  /* 0x1014b3580 */
    t1019 = (((0xf7e715e / 0x12956d52) | 0xe8260000) & ~ ((0xf7e715e / 0x12956d52) ^ 0xe8260000) + 0xfa6b0000) + (t1017 - t1018);  /* 0x1014b3588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xfc0)) + ((t1019 != 0x89950000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b35b4 */
    return 0;  /* 0x1014b35b4 */
    t1020 = sub_100008000(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, t1015, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, t925);  /* 0x1014b35c0 */
    /* 0x1014b35e8: umull x8, w8, w9 */
    t1021 = sub_100008000(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, t1015, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, t925);  /* 0x1014b3614 */
    /* decoy store removed: slot never read */
    t1022 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2670)) + ((((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000) != 0x45cf0000 ? 1 : 0)));  /* 0x1014b3624 */
    ax_indirect_jump(t1022);  /* runtime-computed target */  /* 0x1014b362c */
    return 0;  /* 0x1014b362c */
    /* 0x1014b3674: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    t1023 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x22e0)) + (((0x7e5267d44fef4513 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0x94000000 ? 1 : 0)));  /* 0x1014b36a0 */
    ax_indirect_jump(t1023);  /* runtime-computed target */  /* 0x1014b36a8 */
    return 0;  /* 0x1014b36a8 */
    t1024 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), (((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000) != 0x45cf0000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36b4 */
    t1025 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36c4 */
    t1026 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1025);  /* 0x1014b36cc */
    t1027 = (uint64_t)_dispatch_after(t1024, t1026, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36e4 */
    _objc_release(t1026);  /* 0x1014b36ec */
    t1028 = ((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0) & ~ ((0x103232477 & t1000 - 0x10cd67badd7c0000) + t995);  /* 0x1014b371c */
    t1029 = ((0x103232477 & t1000 - 0x10cd67badd7c0000) + t995) & ~ ((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0);  /* 0x1014b3720 */
    t1030 = ((0x103232477 & t1000 - 0x10cd67badd7c0000) + t995) & ((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0);  /* 0x1014b3728 */
    t1031 = ((0x103232477 & t1000 - 0x10cd67badd7c0000) + t995) | ((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0);  /* 0x1014b372c */
    t1032 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), (((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000) != 0x45cf0000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b374c */
    t1033 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b375c */
    t1034 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1033);  /* 0x1014b3764 */
    t1035 = (uint64_t)_dispatch_after(t1032, t1034, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b377c */
    _objc_release(t1034);  /* 0x1014b3784 */
    /* decoy store removed: slot never read */
    t1036 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1e70)) + (((t1031 * t1030 + (t1029 * t1028)) == 0xea430000 ? 1 : 0)));  /* 0x1014b3794 */
    ax_indirect_jump(t1036);  /* runtime-computed target */  /* 0x1014b379c */
    return 0;  /* 0x1014b379c */
    *(uint64_t *)(0x4fa80000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014b37ac */
    *(uint64_t *)(0x55c10000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014b37bc */
    /* 0x1014b37c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1030) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b37c4 */
    *(uint64_t *)(t1030 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b37c4 */
    /* 0x1014b37f0: umull x8, w8, w11 */
    t1037 = ((0x8099ec89 / 0x8aec617a) + 0xea430000) - ((0x8099ec89 / 0x8aec617a) & 0xea430000) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b37f4 */
    *(uint64_t *)(0x4fa80000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014b3824 */
    *(uint64_t *)(0x55c10000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014b3834 */
    /* 0x1014b3838: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1030) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b383c */
    *(uint64_t *)(t1030 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b383c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + ((t1037 == 0xc8410000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b3850 */
    return 0;  /* 0x1014b3850 */
    t1038 = (*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + ((t1037 == 0xc8410000 ? 1 : 0))) + 0x1886aa31) - ((*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + ((t1037 == 0xc8410000 ? 1 : 0)))) & 0x1886aa31);  /* 0x1014b3870 */
    t1039 = ((t1038 + (t1030 - (t1030 & ~ (t1038 ^ t1030)))) | ~ 0xea430000) * ((t1038 + (t1030 - (t1030 & ~ (t1038 ^ t1030)))) & ~ 0xea430000);  /* 0x1014b3890 */
    t1040 = ((t1038 + (t1030 - (t1030 & ~ (t1038 ^ t1030)))) | 0xea430000) * ((t1038 + (t1030 - (t1030 & ~ (t1038 ^ t1030)))) & 0xea430000) + t1039;  /* 0x1014b389c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2b40)) + ((t1040 > 0x1ea50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b38cc */
    return 0;  /* 0x1014b38cc */
    /* 0x1014b3900: umull x8, w8, w11 */
    t1041 = (((((t1030 - 0x5af1faff) - 0xea430000) + t1030) >> (*(uint32_t *)(0x86a70000 + 0x50)) | 0x45f50000) > 0x6aed0000 ? 1 : 0);  /* 0x1014b3920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1b00)) + (t1041)));  /* runtime-computed target */  /* 0x1014b3940 */
    return 0;  /* 0x1014b3940 */
    t1042 = (uint64_t)_CFDataCreate(((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0), t923, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b3950 */
    t1043 = (uint64_t)_CFDataCreate(((t1012 >> (*(uint32_t *)(0x86a70000 + 0x50))) < 0xe8260000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b3964 */
    *(uint64_t *)(t924 - (*(uint32_t *)(0x86a70000 + 0x50))) = 0;  /* 0x1014b3970 */
    *(uint64_t *)((t924 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014b3984 */
    /* 0x1014b3994: ccmp x21, #0, #4, ne */
    /* 0x1014b3998: ccmp x0, #0, #4, ne */
    t1044 = ((((0x215c0000 & ~ t994) | (t994 & ~ 0x215c0000) ^ 0xee00000) | ~ (t994 | ~ 0x2fbc0000) > 0x826d0000 ? 1 : 0) != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b399c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe90)) + (t1044)));  /* runtime-computed target */  /* 0x1014b39b4 */
    return 0;  /* 0x1014b39b4 */
    t1045 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe90)) + (t1044)) - 0xa4008e43) - 0x11d6bd14;  /* 0x1014b39cc */
    t1046 = (t1045 + ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe90)) + (t1044))) + 0x3ee0000)) ^ 0x27eb0000;  /* 0x1014b39e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040)) + ((t1046 < 0xef330000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b3a14 */
    return 0;  /* 0x1014b3a14 */
    t1047 = sub_101547480(t1032, 0x0, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b3a20 */
    t1048 = sub_101547480(t1032, 0x0, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b3a6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1042 + 0x2c20)) + (((t1042 + 0x42280000) < 0xad500000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b3a80 */
    return 0;  /* 0x1014b3a80 */
L_1014b3a84:;
L_1014b3a88:;
    t1049 = (0x225fec8e / 0xc8f70ea2) ^ (*(uint64_t *)((*(uint64_t *)(t1042 + 0x2c20)) + (((t1042 + 0x42280000) < 0xad500000 ? 1 : 0))));  /* 0x1014b3a9c */
    t1050 = (0x225fec8e / 0xc8f70ea2) & ~ (*(uint64_t *)((*(uint64_t *)(t1042 + 0x2c20)) + (((t1042 + 0x42280000) < 0xad500000 ? 1 : 0))));  /* 0x1014b3aa0 */
    t1051 = ((t1050 << (*(uint32_t *)(0x86a70000 + 0x50))) - t1049) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3aac */
    t1052 = ((t1050 << (*(uint32_t *)(0x86a70000 + 0x50))) - t1049) | ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3ab0 */
    t1053 = ((t1050 << (*(uint32_t *)(0x86a70000 + 0x50))) - t1049) & (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3abc */
    t1054 = ((t1050 << (*(uint32_t *)(0x86a70000 + 0x50))) - t1049) | (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3ac0 */
    /* 0x1014b3ad0: umull x8, w8, w11 */
    /* decoy store removed: slot never read */
    t1055 = *(uint64_t *)((*(uint64_t *)(t1034 + 0x2f30)) + (((t1054 * t1053 + (t1052 * t1051)) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0xe320000 ? 1 : 0)));  /* 0x1014b3af4 */
    ax_indirect_jump(t1055);  /* runtime-computed target */  /* 0x1014b3afc */
    return 0;  /* 0x1014b3afc */
    /* 0x1014b3b08: svc #0x80 */
    /* 0x1014b3b10: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b3b2c;  /* 0x1014b3b18 */
L_1014b3b1c:;
    /* 0x1014b3b28: svc #0x80 */
L_1014b3b2c:;
    *(uint64_t *)((t918 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3b3c */
    /* 0x1014b3b68: umull x8, w8, w9 */
    /* 0x1014b3b94: svc #0x80 */
    /* 0x1014b3b9c: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b3bb8;  /* 0x1014b3ba4 */
L_1014b3ba8:;
    /* 0x1014b3bb4: svc #0x80 */
L_1014b3bb8:;
    *(uint64_t *)((t918 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3bc8 */
    /* decoy store removed: slot never read */
    t1056 = *(uint64_t *)((*(uint64_t *)(t1043 + 0x1c90)) + ((((0x8b58bc09 | ~ t1042) >> (*(uint32_t *)(0x86a70000 + 0x50)) * 0x6d860000) > 0xdbac0000 ? 1 : 0)));  /* 0x1014b3bd4 */
    ax_indirect_jump(t1056);  /* runtime-computed target */  /* 0x1014b3bdc */
    return 0;  /* 0x1014b3bdc */
    /* 0x1014b3be8: svc #0x80 */
    /* 0x1014b3bf0: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b3c0c;  /* 0x1014b3bf8 */
L_1014b3bfc:;
    /* 0x1014b3c08: svc #0x80 */
L_1014b3c0c:;
    *(uint64_t *)(((t1031 * t1030 + (t1029 * t1028)) == 0xea430000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3c18 */
    /* 0x1014b3c50: umull x8, w8, w9 */
    t1057 = (((t958 - 0x9480810d) + t1042) - (t1042 & (t958 - 0x9480810d)) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0x5780000 ? 1 : 0);  /* 0x1014b3c64 */
    /* 0x1014b3c70: svc #0x80 */
    /* 0x1014b3c78: svc #0x80 */
    if (((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50)))) goto L_1014b3c94;  /* 0x1014b3c80 */
L_1014b3c84:;
    /* 0x1014b3c90: svc #0x80 */
L_1014b3c94:;
    *(uint64_t *)(((t1031 * t1030 + (t1029 * t1028)) == 0xea430000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1043 + 0x2820)) + (t1057)));  /* runtime-computed target */  /* 0x1014b3cb4 */
    return 0;  /* 0x1014b3cb4 */
    /* 0x1014b3cb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t928 + 0x10) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc0 */
    *(uint64_t *)(t928 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc0 */
    *(uint64_t *)(t928) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc4 */
    t1058 = sub_10157f584(t928, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b3cc8 */
    t1059 = (t1042 & ~ 0xfb62ee79) | (0xfb62ee79 & ~ t1042) ^ (t1042 & ~ 0xead74f7e) | (0xead74f7e & ~ t1042) | ~ 0xffffffffff6afef9;  /* 0x1014b3d00 */
    /* 0x1014b3d38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t928) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d40 */
    *(uint64_t *)(t928 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d40 */
    *(uint64_t *)(t928 + 0x20) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d44 */
    t1060 = sub_10157f584(t928, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, t925);  /* 0x1014b3d48 */
    /* decoy store removed: slot never read */
    t1061 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xca0)) + ((((0x12220000 | ~ (t1059 | ~ t1042) & (t1042 | ~ t1059)) & 0xd7b20000) == 0x479f0000 ? 1 : 0)));  /* 0x1014b3d5c */
    ax_indirect_jump(t1061);  /* runtime-computed target */  /* 0x1014b3d64 */
    return 0;  /* 0x1014b3d64 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xa0) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3d7c */
    t1062 = ((((0xea16d99c / 0xdbbe38) + 0xd5100000) - ((0xea16d99c / 0xdbbe38) & 0xd5100000) | 0x36120000) | ~ 0x78890000) * ((((0xea16d99c / 0xdbbe38) + 0xd5100000) - ((0xea16d99c / 0xdbbe38) & 0xd5100000) | 0x36120000) & ~ 0x78890000);  /* 0x1014b3dc8 */
    t1063 = ((((0xea16d99c / 0xdbbe38) + 0xd5100000) - ((0xea16d99c / 0xdbbe38) & 0xd5100000) | 0x36120000) | 0x78890000) * ((((0xea16d99c / 0xdbbe38) + 0xd5100000) - ((0xea16d99c / 0xdbbe38) & 0xd5100000) | 0x36120000) & 0x78890000) + t1062;  /* 0x1014b3dd4 */
    *(uint64_t *)(t928 + 0x124) = (t1063 > 0xbdb50000 ? 1 : 0);  /* 0x1014b3de8 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x90) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3df8 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x80) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e04 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x70) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e10 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x60) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e1c */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x50) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e28 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x40) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e34 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x30) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e40 */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x20) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e4c */
    *(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e58 */
    *(uint64_t *)(t928 + (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e64 */
    *(uint64_t *)(t928 + 0x78) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3e70 */
    *(uint64_t *)(t928 + 0x74) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3e78 */
    *(uint64_t *)(t928 + 0x68) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e84 */
    *(uint64_t *)(t928 + 0x58) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e90 */
    *(uint64_t *)(t928 + 0x48) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3e94 */
    *(uint64_t *)(t928 + 0x44) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3e9c */
    *(uint64_t *)(t928 + 0x38) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3ea0 */
    *(uint64_t *)(t928 + 0x34) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ea8 */
    *(uint64_t *)(t928 + 0x28) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3eac */
    *(uint64_t *)(t928 + 0x24) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3eb4 */
    *(uint64_t *)(t928 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3eb8 */
    *(uint64_t *)(t928 + 0x14) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ec0 */
    *(uint64_t *)(t928 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3ec4 */
    *(uint64_t *)(t928 + 0x4) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ecc */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000) + ((t1063 > 0xbdb50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b3ed4 */
    return 0;  /* 0x1014b3ed4 */
L_1014b3ed8:;
    *(uint64_t *)(t928 + 0xf4) = 0x0;  /* 0x1014b3f24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x70)) + (0x0)));  /* runtime-computed target */  /* 0x1014b3f34 */
    return 0;  /* 0x1014b3f34 */
L_1014b3f38:;
    *(uint64_t *)(t928 + 0xe4) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3f40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x60)) + 0x8));  /* runtime-computed target */  /* 0x1014b3f50 */
    return 0;  /* 0x1014b3f50 */
L_1014b3f54:;
    *(uint64_t *)(t928 + 0xd4) = ((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b3f5c */
    t1064 = *(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x50)) + (((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b3f64 */
    /* 0x1014b3f68: movi d5, #0000000000000000 */
    ax_indirect_jump(t1064);  /* runtime-computed target */  /* 0x1014b3f70 */
    return 0;  /* 0x1014b3f70 */
L_1014b3f74:;
    *(uint64_t *)(t928 + 0xc4) = 0x0;  /* 0x1014b3fc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x40)) + (0x0)));  /* runtime-computed target */  /* 0x1014b3fd8 */
    return 0;  /* 0x1014b3fd8 */
L_1014b3fdc:;
    *(uint64_t *)(t928 + 0xb4) = 0x1;  /* 0x1014b4018 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x1014b4028 */
    return 0;  /* 0x1014b4028 */
L_1014b402c:;
    t1065 = ((*(uint64_t *)((*(uint32_t *)(0x86a70000 + 0x50)) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) + 0x30)) ? 1 : 0);  /* 0x1014b4030 */
    *(uint64_t *)(t928 + 0xa4) = t1065;  /* 0x1014b4034 */
    /* 0x1014b4040: movi d5, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x20)) + (t1065)));  /* runtime-computed target */  /* 0x1014b4048 */
    return 0;  /* 0x1014b4048 */
L_1014b404c:;
    /* 0x1014b40b4: umull x14, w14, w15 */
    *(uint64_t *)(t928 + 0x94) = ((0xf7c0112f >> (*(uint32_t *)(0x86a70000 + 0x50))) > 0x816d0000 ? 1 : 0);  /* 0x1014b40cc */
    t1066 = *(uint64_t *)((*(uint64_t *)((t928 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10)) + (((0xf7c0112f >> (*(uint32_t *)(0x86a70000 + 0x50))) > 0x816d0000 ? 1 : 0)));  /* 0x1014b40d4 */
    ax_indirect_jump(t1066);  /* runtime-computed target */  /* 0x1014b40dc */
    return 0;  /* 0x1014b40dc */
L_1014b40e0:;
    /* 0x1014b4110: umull x10, w9, w10 */
    t1067 = (0x49520000 >> (*(uint32_t *)(0x86a70000 + 0x50))) + (0x49520000 >> (*(uint32_t *)(0x86a70000 + 0x50)) - 0xea541400) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b4120 */
    *(uint64_t *)(t928 + 0x64) = ((t1067 - 0x1d170000) < 0x78fd0000 ? 1 : 0);  /* 0x1014b4140 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t928 + 0x68)) + (((t1067 - 0x1d170000) < 0x78fd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b4158 */
    return 0;  /* 0x1014b4158 */
L_1014b415c:;
    *(uint64_t *)(t928 + 0x54) = (((((0x5ae2c771 / 0x888abf1a) & 0x79960000) ^ 0xc98e0000) | 0x8fd0000) < 0x360000 ? 1 : 0);  /* 0x1014b4194 */
    t1068 = *(uint64_t *)((*(uint64_t *)(t928 + 0x58)) + ((((((0x5ae2c771 / 0x888abf1a) & 0x79960000) ^ 0xc98e0000) | 0x8fd0000) < 0x360000 ? 1 : 0)));  /* 0x1014b419c */
    ax_indirect_jump(t1068);  /* runtime-computed target */  /* 0x1014b41a4 */
    return 0;  /* 0x1014b41a4 */
L_1014b41a8:;
    *(uint64_t *)(t928 + 0x54) = (((((0x5ae2c771 / 0x888abf1a) & 0x79960000) ^ 0xc98e0000) | 0x8fd0000) < 0x360000 ? 1 : 0);  /* 0x1014b41e0 */
    t1069 = *(uint64_t *)((*(uint64_t *)(t928 + 0x58)) + ((((((0x5ae2c771 / 0x888abf1a) & 0x79960000) ^ 0xc98e0000) | 0x8fd0000) < 0x360000 ? 1 : 0)));  /* 0x1014b41e8 */
    ax_indirect_jump(t1069);  /* runtime-computed target */  /* 0x1014b41f0 */
    return 0;  /* 0x1014b41f0 */
L_1014b41f4:;
    /* 0x1014b41f4: fmov s0, s4 */
    /* 0x1014b41f8: fmov s1, s5 */
    return (uint64_t)*(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b4204 */
L_1014b4208:;
    *(uint64_t *)(t928 + 0x104) = ((*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b4210 */
    t1070 = *(uint64_t *)((*(uint64_t *)(0x8fd0000 + 0x80)) + (((*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* 0x1014b4218 */
    /* 0x1014b421c: movi d4, #0000000000000000 */
    /* 0x1014b4220: movi d5, #0000000000000000 */
    ax_indirect_jump(t1070);  /* runtime-computed target */  /* 0x1014b4228 */
    return 0;  /* 0x1014b4228 */
L_1014b422c:;
    *(uint64_t *)(t928 + 0x114) = 0x0;  /* 0x1014b4274 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8fd0000 + 0x90)) + (0x0)));  /* runtime-computed target */  /* 0x1014b4284 */
    return 0;  /* 0x1014b4284 */
L_1014b4288:;
    t1071 = (0x5ae7dd7b | (*(uint64_t *)(t928 + 0x58))) * (0x5ae7dd7b & (*(uint64_t *)(t928 + 0x58))) + (0x5ae7dd7b | ~ (*(uint64_t *)(t928 + 0x58))) * (0x5ae7dd7b & ~ (*(uint64_t *)(t928 + 0x58)));  /* 0x1014b42bc */
    t1072 = (*(uint64_t *)(0x8fd0000 + 0x90)) & ~ (t1071 | t1069) * (t1071 & t1069) + (t1071 | ~ t1069) * (t1071 & ~ t1069);  /* 0x1014b42dc */
    t1073 = (t1071 | t1069) * (t1071 & t1069) + (t1071 | ~ t1069) * (t1071 & ~ t1069) & ~ (*(uint64_t *)(0x8fd0000 + 0x90));  /* 0x1014b42e0 */
    t1074 = (t1072 | t1073) ^ ((*(uint64_t *)(0x8fd0000 + 0x90)) & ~ 0x11050000) | (0x11050000 & ~ (*(uint64_t *)(0x8fd0000 + 0x90)));  /* 0x1014b42f4 */
    /* 0x1014b4308: fmov s4, #0.50000000 */
    /* 0x1014b430c: fmul s5, s1, s4 */
    /* 0x1014b4318: fdiv s4, s5, s4 */
    /* 0x1014b4324: fdiv s6, s5, s6 */
    /* 0x1014b432c: fcmp s7, #0.0 */
    /* 0x1014b4330: fmov s7, #-1.00000000 */
    /* 0x1014b4334: fmov s16, #1.00000000 */
    /* 0x1014b4338: fcsel s7, s16, s7, gt */
    /* 0x1014b433c: fadd s16, s0, s5 */
    /* 0x1014b4340: fmul s17, s2, s7 */
    /* 0x1014b4344: fmadd s4, s17, s4, s16 */
    /* 0x1014b4348: fmul s7, s7, s3 */
    /* 0x1014b434c: fmadd s5, s7, s6, s5 */
    *(uint64_t *)(t928 + 0x84) = (t1074 != 0x23e0000 ? 1 : 0);  /* 0x1014b4350 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x8fd0000)) + ((t1074 != 0x23e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014b4360 */
    return 0;  /* 0x1014b4360 */
L_1014a5eb8:;  /* target 0x1014a5eb8 was not a block leader */
    /* control continues at the address above */
L_1014a61d8:;  /* target 0x1014a61d8 was not a block leader */
    /* control continues at the address above */
L_1014a62c8:;  /* target 0x1014a62c8 was not a block leader */
    /* control continues at the address above */
}