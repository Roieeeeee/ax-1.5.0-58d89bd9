/* AXHUDReusableLayerPool: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_AXHUDReusableLayerPool__init(uint64_t self, unsigned long long init)  /* 0x101419f04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = self;  /* 0x101419f38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(((uint64_t)ax_frame) + 0x6c, "init", 1, init);  /* 0x101419fa8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = ((((0xe635ec07 / 0xcd25bf8) ^ 0x31400082) | 0xc49aaa55) | ~ 0xfccc886b) * ((((0xe635ec07 / 0xcd25bf8) ^ 0x31400082) | 0xc49aaa55) & ~ 0xfccc886b);  /* 0x10141a02c */
        t3 = ((((0xe635ec07 / 0xcd25bf8) ^ 0x31400082) | 0xc49aaa55) | 0xfccc886b) * ((((0xe635ec07 / 0xcd25bf8) ^ 0x31400082) | 0xc49aaa55) & 0xfccc886b) + t2;  /* 0x10141a038 */
        /* decoy store removed: slot never read */
        if ((t3 < 0xe9adfc3a)) goto L_10141a0f8;  /* 0x10141a05c */
        goto L_10141a0f8;  /* 0x10141a05c */
        _objc_release(t1);  /* 0x10141a068 */
        t4 = (uint64_t)__Unwind_Resume(t1, ax_selector("init"), init);  /* 0x10141a070 */
        return (uint64_t)t1;  /* 0x10141a08c */
        _objc_release(*(uint64_t *)(t1 + 0x20));  /* 0x10141a098 */
        _objc_release(*(uint64_t *)(t1 + 0x20));  /* 0x10141a0e0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((((w21 - w22) - 0x2050821) == 0xec0f9d31 ? 1 : 0))));  /* runtime-computed target */  /* 0x10141a0f4 */
        return 0;  /* 0x10141a0f4 */
        t5 = 0xfffffffeb834dae6 | ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((((w21 - w22) - 0x2050821) == 0xec0f9d31 ? 1 : 0))));  /* 0x10141a11c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((t5 + 0xa1524a43) > 0xbb91dd61 ? 1 : 0))));  /* runtime-computed target */  /* 0x10141a150 */
        return 0;  /* 0x10141a150 */
        t6 = ax_msg(0x4008000000000226, "array", 1, init);  /* 0x10141a15c */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10141a164 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x10141a1fc */
        return 0;  /* 0x10141a1fc */
    }
    /* control continues at the address above */
L_10141a0f8:;  /* target 0x10141a0f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t ax_AXHUDReusableLayerPool__dequeueLayerOfClass_hostLayer_time(uint64_t self, uint64_t dequeueLayerOfClass, uint64_t hostLayer, double time)  /* 0x10141a200 */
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
    uint64_t a5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* 0x10141a22c: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc45d8, 0x1));  /* table 101fc45d8, 64 entries */  /* 0x10141a5c0 */
    return 0;  /* 0x10141a5c0 */
L_10141a5c4:;
    /* decoy store removed: slot never read */
    if ((((((dequeueLayerOfClass - 0x6b) >> 0x3) + 0x1) >> 0x3d) != 0x0)) goto L_10141a8b4;  /* 0x10141a5f8 */
L_10141a5fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4728, 0x1));  /* table 101fc4728, 64 entries */  /* 0x10141a6b4 */
    return 0;  /* 0x10141a6b4 */
L_10141a6b8:;
    t1 = ((((0x67fea907 / 0x59284de5) | 0x9ff04cab) + 0xd17f6091) & 0xff7e6baf) | ~ ((((0x67fea907 / 0x59284de5) | 0x9ff04cab) + 0xd17f6091) | ~ 0xff7e6baf);  /* 0x10141a6f0 */
    t2 = ((((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6) >> 0x2) > (((dequeueLayerOfClass - 0x6b) >> 0x3) + 0x1) ? ((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6) >> 0x2 : ((dequeueLayerOfClass - 0x6b) >> 0x3) + 0x1);  /* 0x10141a718 */
    /* decoy store removed: slot never read */
    if ((t1 != 0xcd276a5d)) goto L_10141a740;  /* 0x10141a73c */
    goto L_10141a6b8;  /* 0x10141a73c */
L_10141a740:;
    t3 = ((((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6) < 0x7ffffffffffffff8 ? t2 : 0x1fffffffffffffff) == 0x0 ? 1 : 0);  /* 0x10141a74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4748, t3));  /* table 101fc4748, 64 entries */  /* 0x10141a760 */
    return 0;  /* 0x10141a760 */
L_10141a764:;
    /* decoy store removed: slot never read */
L_10141a7f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4768, 0x0));  /* table 101fc4768, 64 entries */  /* 0x10141a84c */
    return 0;  /* 0x10141a84c */
L_10141a850:;
    t4 = sub_10148872c(self, (((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6) < 0x7ffffffffffffff8 ? t2 : 0x1fffffffffffffff), dequeueLayerOfClass, hostLayer, time, a5);  /* 0x10141a854 */
    /* decoy store removed: slot never read */
    if (((((0xb0d215ea / 0xe6ed5179) * 0xe073db5a) | 0xfa877857) == 0x39501df2)) goto L_10141b518;  /* 0x10141a8b0 */
    goto L_10141b518;  /* 0x10141a8b0 */
L_10141a8b4:;
    /* 0x10141a8f8: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
L_10141a94c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4718, 0x1));  /* table 101fc4718, 64 entries */  /* 0x10141a980 */
    return 0;  /* 0x10141a980 */
L_10141a984:;
    t5 = sub_10148835c(t4, (((dequeueLayerOfClass - 0xcabbdb8ba7289b42) + 0x354424755ad3acf6) < 0x7ffffffffffffff8 ? t2 : 0x1fffffffffffffff), dequeueLayerOfClass, hostLayer, time, a5);  /* 0x10141a988 */
    __builtin_trap();  /* brk ##1 */  /* 0x10141a98c */
L_10141a990:;
    /* 0x10141a9e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4808, 0x1));  /* table 101fc4808, 64 entries */  /* 0x10141aa18 */
    return 0;  /* 0x10141aa18 */
    /* decoy store removed: slot never read */
    if (((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651)) goto L_10141aa1c;  /* 0x10141aa88 */
    ax_msg(self, "setUsedCount:", 1, x21 + 0x1);  /* 0x10141aa9c */
    /* 0x10141aad4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4868, 0x0));  /* table 101fc4868, 64 entries */  /* 0x10141ab14 */
    return 0;  /* 0x10141ab14 */
L_10141ab18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc47c8, 0x0));  /* table 101fc47c8, 64 entries */  /* 0x10141ab80 */
    return 0;  /* 0x10141ab80 */
L_10141ab84:;
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ab90 */
    t6 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ab94 */
    /* decoy store removed: slot never read */
    t7 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141aba4 */
    ax_indirect_jump(0x800811760141abdc);  /* runtime-computed target */  /* 0x10141aba8 */
    return 0;  /* 0x10141aba8 */
L_10141abac:;
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141abb0 */
    *(uint64_t *)(0x101fc4868 + -0x8) = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141abc0 */
    t8 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141abc4 */
    /* decoy store removed: slot never read */
    t9 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141abd4 */
    ax_indirect_jump(0x800811760141abdc);  /* runtime-computed target */  /* 0x10141abd8 */
    return 0;  /* 0x10141abd8 */
    t10 = ((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) == 0x8bca1aae ? 1 : 0);  /* 0x10141abe0 */
    /* decoy store removed: slot never read */
    t11 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141abf8 */
    ax_indirect_jump(ax_dispatch(0x101fc47e8, t10));  /* table 101fc47e8, 64 entries */  /* 0x10141abfc */
    return 0;  /* 0x10141abfc */
L_10141ac00:;
    t12 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac14 */
    t13 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac20 */
    /* 0x10141ac28: umull x8, w8, w9 */
    t14 = ((0x451cdaa1 / 0xf2a4f33f) ^ 0x3d5c0000) >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141ac2c */
    t15 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac30 */
    /* decoy store removed: slot never read */
    t16 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac4c */
    if ((t14 == 0x87e60000)) goto L_10141ac00;  /* 0x10141ac50 */
L_10141ac54:;
    t17 = ax_msg(0x1573009d, "count", 1, x21 + 0x1);  /* 0x10141ac60 */
    _objc_release(0x1573009d);  /* 0x10141ac70 */
    /* decoy store removed: slot never read */
    t18 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac80 */
    if ((0xd3bf15ab6d1a5b75 < t17)) goto L_10141af28;  /* 0x10141ac84 */
L_10141ac88:;
    t19 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ac90 */
    t20 = ax_msg(0x8bca1aae, "layer", 1, x21 + 0x1);  /* 0x10141ac98 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x10141aca0 */
    t22 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141aca8 */
    t23 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141acc4 */
    /* decoy store removed: slot never read */
    t24 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ace0 */
    t25 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ace8 */
    t26 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141acf0 */
L_10141acf8:;
    t27 = 0xa514cdb5 << (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141ad18 */
    /* 0x10141ad24: umull x14, w14, w12 */
    t28 = ((t27 - 0xb717cdb5) + 0xdb690000) >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141ad28 */
    /* decoy store removed: slot never read */
    t29 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad40 */
    if ((t28 > 0xa2b20000)) goto L_10141acf8;  /* 0x10141ad44 */
L_10141ad48:;
    t30 = sub_10141b770(t21, ax_selector("layer"), x21 + 0x1, hostLayer, time, a5);  /* 0x10141ad4c */
    t31 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad50 */
    t32 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad74 */
    t33 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad80 */
    t34 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad8c */
    /* 0x10141ad94: umull x9, w9, w10 */
    t35 = 0xf39f0000 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141ad98 */
    t36 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ad9c */
    /* decoy store removed: slot never read */
    t37 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141adb8 */
    t38 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141adc0 */
    t39 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141adc8 */
L_10141add0:;
    /* decoy store removed: slot never read */
    t40 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae04 */
    ax_indirect_jump(ax_dispatch(0x101fc46b8, 0x1));  /* table 101fc46b8, 64 entries */  /* 0x10141ae08 */
    return 0;  /* 0x10141ae08 */
L_10141ae0c:;
    t41 = objc_msgSend(self, 0x22e7d100);  /* 0x10141ae14 */
    t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x10141ae1c */
    ax_msg(t42, "addObject:", 1, t21);  /* 0x10141ae34 */
    t43 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae38 */
    t44 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae40 */
    t45 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae48 */
    t46 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae50 */
    /* decoy store removed: slot never read */
    t47 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141ae64 */
    ax_indirect_jump(0x800811760141ae74);  /* runtime-computed target */  /* 0x10141ae68 */
    return 0;  /* 0x10141ae68 */
L_10141ae6c:;
    _objc_release(t42);  /* 0x10141ae70 */
L_10141ae74:;
    /* 0x10141ae94: eon w8, w8, w28 */
    t48 = (0x92150000 & ~ ((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000) + (0x19780000 & ~ ((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000))) | (((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000) + (0x19780000 & ~ ((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000)) & ~ 0x92150000);  /* 0x10141aeb0 */
    t49 = (t48 ^ 0xe29b0000) | ~ (((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000) + (0x19780000 & ~ ((0x4aa2adb2 / 0xf2755e2e) | ~ 0x1b1f0000)) | ~ 0x708e0000);  /* 0x10141aec0 */
    t50 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141aec4 */
    _objc_release(t42);  /* 0x10141aed8 */
    /* decoy store removed: slot never read */
    t51 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141aef4 */
    if ((t49 < 0xcecc0000)) goto L_10141aefc;  /* 0x10141aef8 */
    goto L_10141ae74;  /* 0x10141aef8 */
L_10141aefc:;
    /* decoy store removed: slot never read */
    t52 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af10 */
    if (((*(uint64_t *)(self + -0x8)) < (*(uint64_t *)(self + 0x18)))) goto L_10141af18;  /* 0x10141af14 */
    goto L_10141a5c4;  /* 0x10141af14 */
L_10141af18:;
    goto L_10141b57c;  /* 0x10141af24 */
L_10141af28:;
    t53 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af28 */
    t54 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af4c */
    t55 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af70 */
    t56 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af7c */
    /* decoy store removed: slot never read */
    t57 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141af98 */
    t58 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141afa0 */
    t59 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141afa4 */
L_10141afac:;
    t60 = 0x40910000 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141afbc */
    /* 0x10141afc0: umull x14, w14, w11 */
    t61 = t60 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141afc4 */
    /* decoy store removed: slot never read */
    t62 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141afe0 */
    if (((t61 & t58) > 0x539d0000)) goto L_10141afac;  /* 0x10141afe4 */
L_10141afe8:;
    t63 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141afe8 */
    t64 = objc_msgSend(self, 0x92150000);  /* 0x10141aff4 */
    t65 = (uint64_t)_objc_retainAutoreleasedReturnValue(t64);  /* 0x10141affc */
    t66 = objc_msgSend(self, 0x19780000);  /* 0x10141b00c */
    t67 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b014 */
    t68 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b038 */
    t69 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b05c */
    t70 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b068 */
    /* decoy store removed: slot never read */
    t71 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b084 */
    ax_indirect_jump(ax_dispatch(0x101fc4668, 0x1));  /* table 101fc4668, 64 entries */  /* 0x10141b088 */
    return 0;  /* 0x10141b088 */
L_10141b08c:;
    t72 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b0a0 */
    t73 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b0b8 */
    /* decoy store removed: slot never read */
    t74 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b0d4 */
    ax_indirect_jump(ax_dispatch(0x101fc4678, 0x1));  /* table 101fc4678, 64 entries */  /* 0x10141b0d8 */
    return 0;  /* 0x10141b0d8 */
L_10141b0dc:;
    t75 = ax_msg(t65, "objectAtIndexedSubscript:", 1, t66);  /* 0x10141b0e8 */
    t76 = (uint64_t)_objc_retainAutoreleasedReturnValue(t75);  /* 0x10141b0f0 */
    _objc_release(t65);  /* 0x10141b0fc */
    goto L_10141b40c;  /* 0x10141b100 */
L_10141b104:;
    _objc_release(t42);  /* 0x10141b10c */
    goto L_10141b124;  /* 0x10141b110 */
L_10141b114:;
L_10141b118:;
    goto L_10141b128;  /* 0x10141b11c */
L_10141b120:;
L_10141b124:;
L_10141b128:;
    _objc_release(t76);  /* 0x10141b12c */
    _objc_release(hostLayer);  /* 0x10141b134 */
    __Unwind_Resume(0, ax_selector("objectAtIndexedSubscript:"), t66);  /* 0x10141b13c */
L_10141b140:;
    t77 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b140 */
    t78 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b148 */
    t79 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b150 */
    /* decoy store removed: slot never read */
    t80 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b160 */
    ax_indirect_jump(0x800811760141b16c);  /* runtime-computed target */  /* 0x10141b164 */
    return 0;  /* 0x10141b164 */
L_10141b168:;
L_10141b16c:;
    t81 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b18c */
    t82 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b198 */
    /* decoy store removed: slot never read */
    t83 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b1c0 */
    ax_indirect_jump(ax_dispatch(0x101fc47a8, 0x0));  /* table 101fc47a8, 64 entries */  /* 0x10141b1c4 */
    return 0;  /* 0x10141b1c4 */
L_10141b1c8:;
    t84 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b1d4 */
    t85 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b1dc */
    /* decoy store removed: slot never read */
    t86 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b1f0 */
    if ((0x101fc4678 == t42)) goto L_10141b1f8;  /* 0x10141b1f4 */
    goto L_10141ab18;  /* 0x10141b1f4 */
L_10141b1f8:;
    *(uint64_t *)(0 + 0x8) = 0x193a8c000;  /* 0x10141b1f8 */
    *(uint64_t *)(0 + 0x10) = 0x193a8c000;  /* 0x10141b1f8 */
    *(uint64_t *)(0 + 0x18) = 0x203262ab9;  /* 0x10141b200 */
    t87 = (t42 == (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8)) ? 1 : 0);  /* 0x10141b208 */
    /* decoy store removed: slot never read */
    t88 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b218 */
    ax_indirect_jump(ax_dispatch(0x101fc47f8, t87));  /* table 101fc47f8, 64 entries */  /* 0x10141b21c */
    return 0;  /* 0x10141b21c */
L_10141b220:;
    t89 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b250 */
    /* decoy store removed: slot never read */
    t90 = ax_dispatch(0x101fc4608, (((0xfffffffffecbffcf | (ax_dispatch(0x101fc47f8, t87))) - 0xfffffffffecbffcf) > 0xf2750000 ? 1 : 0));  /* 0x10141b268 */
    t91 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b26c */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x10141b270 */
    return 0;  /* 0x10141b270 */
L_10141b274:;
    t92 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b27c */
    t93 = objc_msgSend(0, 0x92150000);  /* 0x10141b288 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x10141b290 */
    t95 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b2a8 */
    t96 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b2bc */
    t97 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b2c8 */
    t98 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b2ec */
    t99 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b2f8 */
    /* decoy store removed: slot never read */
    t100 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b314 */
    ax_indirect_jump(ax_dispatch(0x101fc4618, 0x1));  /* table 101fc4618, 64 entries */  /* 0x10141b318 */
    return 0;  /* 0x10141b318 */
    return (uint64_t)t92;  /* 0x10141b340 */
L_10141b344:;
    t101 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b34c */
    t102 = objc_msgSend(0, 0x19780000);  /* 0x10141b358 */
    t103 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b360 */
    t104 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b368 */
    t105 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b370 */
    t106 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b394 */
    /* 0x10141b39c: umull x11, w11, w12 */
    t107 = 0x28800409 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141b3a0 */
    t108 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b3a4 */
    t109 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b3b8 */
    t110 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b3c8 */
    t111 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b3d4 */
    /* decoy store removed: slot never read */
    t112 = ax_dispatch(0x101fc45f8, (((((0x61a10000 & ~ t107) | (t107 & ~ 0x61a10000) ^ 0x1e8f0000) | t107) + 0xce9b0000) > 0x6b9d0000 ? 1 : 0));  /* 0x10141b3ec */
    t113 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b3f0 */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x10141b3f4 */
    return 0;  /* 0x10141b3f4 */
    ax_msg(hostLayer, "addSublayer:", 1, t101);  /* 0x10141b408 */
L_10141b40c:;
    t114 = objc_msgSend(0, 0x19780000);  /* 0x10141b414 */
    t115 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b41c */
    t116 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b424 */
    t117 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b440 */
    t118 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b464 */
    t119 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b470 */
    t120 = 0x9f268e33c1060000 << (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141b480 */
    t121 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b488 */
    /* decoy store removed: slot never read */
    t122 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b4a4 */
    if (((t120 - 0x9f268e33c10e0000) < 0xb1020000)) goto L_10141aa1c;  /* 0x10141b4a8 */
    goto L_10141aa1c;  /* 0x10141b4a8 */
L_10141b4ac:;
    _objc_retain(hostLayer);  /* 0x10141b4b0 */
L_10141b4b4:;
    t123 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b4d0 */
    /* 0x10141b4d8: umull x8, w8, w9 */
    t124 = 0x9bc62d02 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141b4dc */
    t125 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b4e0 */
    t126 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b4ec */
    _objc_retain(hostLayer);  /* 0x10141b500 */
    /* decoy store removed: slot never read */
    t127 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b510 */
    if (((t124 ^ 0x418e0000) > 0xd2b60000)) goto L_10141b4ac;  /* 0x10141b514 */
    goto L_10141b344;  /* 0x10141b514 */
L_10141b518:;
    t128 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b52c */
    t129 = ((0xaa0badec / 0xe9e8aefe) ^ 0xcb820000) + (0xd2b60000 & ~ (((0xaa0badec / 0xe9e8aefe) ^ 0xcb820000) ^ 0xd2b60000) - 0xd2b60000);  /* 0x10141b544 */
    t130 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b548 */
    t131 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b554 */
    /* decoy store removed: slot never read */
    t132 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b574 */
    if (((t129 & 0xea030000) < 0x652e0000)) goto L_10141b518;  /* 0x10141b578 */
    goto L_10141b140;  /* 0x10141b578 */
L_10141b57c:;
    t133 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b590 */
    t134 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b59c */
    t135 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b5bc */
    t136 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b5c8 */
    /* decoy store removed: slot never read */
    t137 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b5e4 */
    ax_indirect_jump(ax_dispatch(0x101fc4828, 0x0));  /* table 101fc4828, 64 entries */  /* 0x10141b5e8 */
    return 0;  /* 0x10141b5e8 */
    _objc_release(hostLayer);  /* 0x10141b5f8 */
    _objc_autoreleaseReturnValue(t101);  /* 0x10141b600 */
    t138 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b62c */
    /* 0x10141b634: umull x8, w8, w9 */
    t139 = 0x38369d7d546ac00 >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141b638 */
    t140 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b654 */
    _objc_release(hostLayer);  /* 0x10141b670 */
    _objc_autoreleaseReturnValue(t101);  /* 0x10141b678 */
    /* decoy store removed: slot never read */
    t141 = ax_dispatch(0x101fc4878, ((((t139 + t94) - (t94 & t139) + 0x92150000) - (*(uint64_t *)(0 + 0x8)) - 0x92150000) > 0xa9b40000 ? 1 : 0));  /* 0x10141b684 */
    t142 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b688 */
    ax_indirect_jump(t141);  /* runtime-computed target */  /* 0x10141b68c */
    return 0;  /* 0x10141b68c */
    __ZdlPvm(*(uint64_t *)(0 + 0x8), *(uint64_t *)(0 + 0x8) - 0x92150000, t101);  /* 0x10141b698 */
    t143 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b6c4 */
    t144 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b6d0 */
    t145 = ((((t139 + t94) - (t94 & t139) + 0x92150000) - (*(uint64_t *)(0 + 0x8)) - 0x92150000) > 0xa9b40000 ? 1 : 0) + 0x92150000;  /* 0x10141b6e0 */
    t146 = (t145 - (*(uint64_t *)(0 + 0x8))) - ((((t139 + t94) - (t94 & t139) + 0x92150000) - (*(uint64_t *)(0 + 0x8)) - 0x92150000) > 0xa9b40000 ? 1 : 0);  /* 0x10141b6e8 */
    __ZdlPvm(*(uint64_t *)(0 + 0x8), t146, t101);  /* 0x10141b6f0 */
    /* decoy store removed: slot never read */
    t147 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b700 */
    ax_indirect_jump(ax_dispatch(0x101fc4818, 0x1));  /* table 101fc4818, 64 entries */  /* 0x10141b704 */
    return 0;  /* 0x10141b704 */
    t148 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b720 */
    /* 0x10141b728: umull x8, w8, w9 */
    t149 = 0x7f9d65cf >> (*(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8));  /* 0x10141b72c */
    t150 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b730 */
    t151 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b73c */
    t152 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b748 */
    /* decoy store removed: slot never read */
    t153 = *(uint32_t *)((ax_dispatch(0x101fc4858, ((0x9cc101ee4ae97800 | ~ (ax_dispatch(0x101fc4808, 0x1))) == 0x478a3651 ? 1 : 0))) + -0x8);  /* 0x10141b768 */
    if ((((t149 ^ 0x653e0000) * 0x77dd0000) != 0x20710000)) {
        goto L_10141b708;  /* 0x10141b76c */
    L_10141aa1c:;  /* target 0x10141aa1c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_10141b708:;  /* target 0x10141b708 was not a block leader */
    /* control continues at the address above */
}

void ax_AXHUDReusableLayerPool__finishFrameAtTime(uint64_t self, double finishFrameAtTime)  /* 0x10141bed4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x930];
    /* 0x10141befc: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4938, 0x0));  /* table 101fc4938, 64 entries */  /* 0x10141c2c0 */
    return 0;  /* 0x10141c2c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831790141c2e0);  /* runtime-computed target */  /* 0x10141c2d4 */
    return 0;  /* 0x10141c2d4 */
    _objc_release(0x161484b7);  /* 0x10141c2dc */
    t1 = ((0x5050aea73caf8b00 | w24) * (0x5050aea73caf8b00 & w24) + (0x5050aea73caf8b00 | ~ w24) * (0x5050aea73caf8b00 & ~ w24) < 0x7fe73c33 ? 1 : 0);  /* 0x10141c344 */
    _objc_release(0x161484b7);  /* 0x10141c354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4b78, t1));  /* table 101fc4b78, 64 entries */  /* 0x10141c368 */
    return 0;  /* 0x10141c368 */
    /* 0x10141c36c: fsub d0, d8, d9 */
    /* 0x10141c370: fmov d1, #5.00000000 */
    /* 0x10141c374: fcmp d0, d1 */
    t2 = ((0x5050aea73caf8b00 | w24) * (0x5050aea73caf8b00 & w24) + (0x5050aea73caf8b00 | ~ w24) * (0x5050aea73caf8b00 & ~ w24) < 0x7fe73c33 ? 1 : 0);  /* 0x10141c378 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4b88, t2));  /* table 101fc4b88, 64 entries */  /* 0x10141c38c */
    return 0;  /* 0x10141c38c */
    t3 = ax_msg(self, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141c398 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10141c3a0 */
    t5 = objc_msgSend(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x10141c3ac */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10141c3b4 */
    /* decoy store removed: slot never read */
    /* 0x10141c440: umull x8, w8, w9 */
    /* 0x10141c45c: umull x9, w8, w9 */
    t7 = ((0x7eefdffc >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0x9d880000) - (0x51a0000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141c464 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101fc4ba8, (0x7d8c0000 == ((0x51a0000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + t7) ? 1 : 0));  /* 0x10141c484 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10141c48c */
    return 0;  /* 0x10141c48c */
    t9 = objc_msgSend(t6, *(uint64_t *)(((uint64_t)ax_frame) + 0x10));  /* 0x10141c498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4bb8, 0x1));  /* table 101fc4bb8, 64 entries */  /* 0x10141c514 */
    return 0;  /* 0x10141c514 */
    _objc_release(t6);  /* 0x10141c51c */
    _objc_release(t4);  /* 0x10141c524 */
    ax_msg(self, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141c530 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c538 */
    _objc_release(t6);  /* 0x10141c580 */
    _objc_release(t4);  /* 0x10141c588 */
    ax_msg(self, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141c594 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c59c */
    /* decoy store removed: slot never read */
    if (((((w25 - 0x1813b980d) | 0x172b0000) + 0x1de80000) < 0x390000)) goto L_10141c53c;  /* 0x10141c5b8 */
    t10 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x10141c5c4 */
    _objc_release(0);  /* 0x10141c5cc */
    *(uint64_t *)(self + 0x10) = (*(uint64_t *)(self + 0x10)) - (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141c5d8 */
L_10141c5e0:;
    /* 0x10141c628: umull x9, w8, w9 */
    t11 = (0x10630000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + (0x10630000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) - 0x8551eff1);  /* 0x10141c634 */
    /* 0x10141c654: umull x8, w8, w9 */
    t12 = ((t11 + 0x2acc0000) - (0x2acc0000 & t11) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) > 0x83d0000 ? 1 : 0);  /* 0x10141c668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4b18, t12));  /* table 101fc4b18, 64 entries */  /* 0x10141c67c */
    return 0;  /* 0x10141c67c */
L_10141c680:;
    ax_msg(self, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141c688 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c690 */
L_10141c694:;
    ax_msg(self, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141c6d8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141c6e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4b28, 0x1));  /* table 101fc4b28, 64 entries */  /* 0x10141c6f4 */
    return 0;  /* 0x10141c6f4 */
L_10141c6f8:;
    t13 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x10141c700 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((w23 + 0x10ca5e0a4) - (w23 & 0x10ca5e0a4) == 0x4bba0000)) goto L_10141c788;  /* 0x10141c7d8 */
    t14 = objc_msgSend(self, t6);  /* 0x10141c7e4 */
    /* decoy store removed: slot never read */
    if ((t13 > t14)) goto L_10141c2c4;  /* 0x10141c800 */
    _objc_release(0);  /* 0x10141c808 */
    /* decoy store removed: slot never read */
    /* 0x10141c8ac: umull x15, w15, w12 */
    t15 = (0x6c390000 & ~ (0x7ae88b76 / 0x50d3ba8c) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | ((0x7ae88b76 / 0x50d3ba8c) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & ~ 0x6c390000);  /* 0x10141c8c4 */
    /* 0x10141c8d0: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101fc4be8, ((t15 ^ 0xdfc40000) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) == 0x2e470000 ? 1 : 0));  /* 0x10141c8e8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x10141c8f0 */
    return 0;  /* 0x10141c8f0 */
    return 0x93c40000;  /* 0x10141c914 */
    _objc_release(t6);  /* 0x10141c920 */
    goto L_10141c92c;  /* 0x10141c924 */
L_10141c928:;
L_10141c92c:;
    goto L_10141d608;  /* 0x10141c930 */
L_10141c934:;
    goto L_10141d604;  /* 0x10141c934 */
L_10141c938:;
    goto L_10141d604;  /* 0x10141c938 */
L_10141c93c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10141c980:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4958, 0x1));  /* table 101fc4958, 64 entries */  /* 0x10141ca04 */
    return 0;  /* 0x10141ca04 */
L_10141ca08:;
    ax_msg(0, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141ca10 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141ca18 */
L_10141ca1c:;
    ax_msg(0, "makeKeyAndVisible", 1, finishFrameAtTime);  /* 0x10141ca70 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10141ca78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4968, 0x1));  /* table 101fc4968, 64 entries */  /* 0x10141ca8c */
    return 0;  /* 0x10141ca8c */
L_10141ca90:;
    t17 = objc_msgSend(0, 0x6c390000);  /* 0x10141ca98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4978, 0x0));  /* table 101fc4978, 64 entries */  /* 0x10141cb4c */
    return 0;  /* 0x10141cb4c */
L_10141cb50:;
    _objc_release(0);  /* 0x10141cb54 */
L_10141cb58:;
    /* 0x10141cb64: umull x8, w8, w25 */
    /* 0x10141cb78: umull x8, w8, w19 */
    t18 = ((0x4636617f >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + 0xec500000) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141cb7c */
    _objc_release(0);  /* 0x10141cb8c */
    /* decoy store removed: slot never read */
    if ((t18 < 0x55b0000)) goto L_10141cba4;  /* 0x10141cba0 */
    goto L_10141cb58;  /* 0x10141cba0 */
L_10141cba4:;
    /* decoy store removed: slot never read */
    if (((t18 < 0x55b0000 ? 1 : 0) < t17)) {
        goto L_10141d554;  /* 0x10141cbd0 */
    }
    t19 = objc_msgSend(0x30820000, 0x101fb2000);  /* 0x10141cbe0 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x10141cbe8 */
    t21 = objc_msgSend(t20, 0x101fb2000);  /* 0x10141cbf8 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x10141cc00 */
    _objc_release(t20);  /* 0x10141cc0c */
    t23 = objc_msgSend(t22, 0x101fb2000);  /* 0x10141cc18 */
    /* decoy store removed: slot never read */
L_10141ccf4:;
    /* 0x10141cd00: umull x8, w8, w15 */
    t24 = ((0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & ~ t6) * (t6 & ~ (0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))));  /* 0x10141cd10 */
    t25 = ((0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | t6) * ((0xd00fbc9a5fbca7b >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & t6) + t24;  /* 0x10141cd1c */
    /* decoy store removed: slot never read */
    if (((t25 | 0xe7030000) < 0xc2420000)) goto L_10141ccf4;  /* 0x10141cd3c */
L_10141cd40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc49e8, t23));  /* table 101fc49e8, 64 entries */  /* 0x10141cd50 */
    return 0;  /* 0x10141cd50 */
L_10141cd54:;
    /* 0x10141cd70: umull x8, w8, w9 */
    t26 = ((0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & ~ 0xaca80000) * (0xaca80000 & ~ (0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141cd88 */
    t27 = ((0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) | 0xaca80000) * ((0xf4822782 / 0x260e38e1) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) & 0xaca80000) + t26;  /* 0x10141cd94 */
    /* decoy store removed: slot never read */
L_10141cdd8:;
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101fc4a08, (((((t13 + 0x1306a2f19 + 0xffffffffea1db282) - 0xf12c0000) - 0x16140000) + 0x67880000) < 0xba440000 ? 1 : 0));  /* 0x10141ce14 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x10141ce1c */
    return 0;  /* 0x10141ce1c */
L_10141ce20:;
    t29 = objc_msgSend(t22, 0x478e0000);  /* 0x10141ce2c */
    t30 = 0xb9e30000 & ~ ((((0x6b31094a / 0x8d687dd1) + 0x43420000) - (0x43420000 & (0x6b31094a / 0x8d687dd1)) & 0x94740000) ^ 0xb9e30000);  /* 0x10141ce70 */
    t31 = (((0x6b31094a / 0x8d687dd1) + 0x43420000) - (0x43420000 & (0x6b31094a / 0x8d687dd1)) & 0x94740000) + (t30 - 0xb9e30000);  /* 0x10141ce78 */
    /* decoy store removed: slot never read */
L_10141ceac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4a28, 0x1));  /* table 101fc4a28, 64 entries */  /* 0x10141cee4 */
    return 0;  /* 0x10141cee4 */
L_10141cee8:;
    t32 = objc_msgSend(t22, 0xb0570000);  /* 0x10141cef0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4a38, 0x1));  /* table 101fc4a38, 64 entries */  /* 0x10141cf90 */
    return 0;  /* 0x10141cf90 */
L_10141cf94:;
    /* 0x10141cfb0: umull x8, w8, w9 */
    t33 = ((0x82acc4702c1ab534 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0xb66b0000) + (0x19350000 | ~ ((0x82acc4702c1ab534 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) | 0xb66b0000));  /* 0x10141cfd0 */
    /* decoy store removed: slot never read */
    if (((t33 + (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0x11300000)) goto L_10141cf94;  /* 0x10141d000 */
L_10141d004:;
    t34 = objc_msgSend(0x4008000000000259, 0x2e470000);  /* 0x10141d008 */
    /* 0x10141d030: umull x8, w8, w9 */
    t35 = (0x16f9864e >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d034 */
    /* 0x10141d05c: umull x8, w8, w9 */
    t36 = ((((t35 + 0x20060000) - 0x92470000) - 0x20060000) >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)) == 0x16680000 ? 1 : 0);  /* 0x10141d070 */
    /* decoy store removed: slot never read */
L_10141d098:;
    /* 0x10141d0cc: umull x8, w8, w14 */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101fc4a68, ((0x3f9dffc6ff770000 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) > 0xdbbd0000 ? 1 : 0));  /* 0x10141d0e4 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x10141d0ec */
    return 0;  /* 0x10141d0ec */
L_10141d0f0:;
    t38 = objc_msgSend(t22, t16);  /* 0x10141d0f8 */
    /* decoy store removed: slot never read */
L_10141d18c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4a88, 0x1));  /* table 101fc4a88, 64 entries */  /* 0x10141d1c8 */
    return 0;  /* 0x10141d1c8 */
L_10141d1cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4a98, t38));  /* table 101fc4a98, 64 entries */  /* 0x10141d1e0 */
    return 0;  /* 0x10141d1e0 */
L_10141d1e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4aa8, 0x0));  /* table 101fc4aa8, 64 entries */  /* 0x10141d250 */
    return 0;  /* 0x10141d250 */
L_10141d254:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4ab8, 0x0));  /* table 101fc4ab8, 64 entries */  /* 0x10141d2dc */
    return 0;  /* 0x10141d2dc */
L_10141d2e0:;
    t39 = objc_msgSend(0x4008000000000254, 0x2e470000);  /* 0x10141d2e4 */
    t40 = objc_msgSend(t22, t16);  /* 0x10141d2f4 */
    /* decoy store removed: slot never read */
L_10141d3a4:;
    /* 0x10141d3b0: umull x8, w8, w13 */
    t41 = ((0x3b67e61303791d5d >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & ~ 0x21360000) << (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d3c0 */
    t42 = (((t41 - ((0x3b67e61303791d5d >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) ^ 0x21360000)) & 0x6cd20000) > 0xc14a0000 ? 1 : 0);  /* 0x10141d3d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4ad8, t42));  /* table 101fc4ad8, 64 entries */  /* 0x10141d3e4 */
    return 0;  /* 0x10141d3e4 */
L_10141d3e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4ae8, t40));  /* table 101fc4ae8, 64 entries */  /* 0x10141d3fc */
    return 0;  /* 0x10141d3fc */
L_10141d400:;
    /* 0x10141d478: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10141d4bc:;
    /* 0x10141d4c8: umull x9, w8, w16 */
    t43 = (0xfd58bd88 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) + (0xf8b10968 / 0xfd58bd88) - (0xfd58bd88 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8)));  /* 0x10141d4d4 */
    t44 = (0x25a60000 | t43) * (0x25a60000 & t43) + ((t43 >> (*(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8))) & ~ 0x25a60000) * (0x25a60000 & ~ t43);  /* 0x10141d4f0 */
    /* decoy store removed: slot never read */
    if ((((0x9f30000 & ~ t44) | (t44 & ~ 0x9f30000) ^ 0x89280000) < 0x858c0000)) goto L_10141d52c;  /* 0x10141d528 */
    goto L_10141d4bc;  /* 0x10141d528 */
L_10141d52c:;
    t45 = objc_msgSend(t22, 0x101fc4be8);  /* 0x10141d534 */
L_10141d538:;
    _objc_release(t22);  /* 0x10141d53c */
    /* decoy store removed: slot never read */
    goto L_10141c980;  /* 0x10141d54c */
L_10141d550:;
    goto L_10141d254;  /* 0x10141d550 */
L_10141d554:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831790141d59c);  /* runtime-computed target */  /* 0x10141d598 */
    return 0;  /* 0x10141d598 */
L_10141d59c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831790141c5e0);  /* runtime-computed target */  /* 0x10141d5c4 */
    return 0;  /* 0x10141d5c4 */
L_10141d5c8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831790141c5e0);  /* runtime-computed target */  /* 0x10141d5f0 */
    return 0;  /* 0x10141d5f0 */
    goto L_10141d608;  /* 0x10141d5fc */
L_10141d600:;
L_10141d604:;
L_10141d608:;
    _objc_release(0xd71b0000);  /* 0x10141d60c */
    __Unwind_Resume(0, 0x101fc4be8, *(uint32_t *)((*(uint64_t *)(self + 0x10)) + -0x8));  /* 0x10141d614 */
L_10141d618:;
    t46 = objc_msgSend(0, 0xf58c31816a359540);  /* 0x10141d620 */
L_10141d624:;
    t47 = objc_msgSend(0, 0xf6230000);  /* 0x10141d630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800831790141c93c);  /* runtime-computed target */  /* 0x10141d690 */
    return 0;  /* 0x10141d690 */
L_10141c2c4:;  /* target 0x10141c2c4 was not a block leader */
    /* control continues at the address above */
L_10141c53c:;  /* target 0x10141c53c was not a block leader */
    /* control continues at the address above */
L_10141c788:;  /* target 0x10141c788 was not a block leader */
    /* control continues at the address above */
}

uint64_t ax_AXHUDReusableLayerPool__layers(uint64_t self, unsigned long long layers)  /* 0x10141d694 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x4efe3a1b / 0x72d80ce7) + 0xb513c080) | 0x2584a38) + 0x602eae66) < 0xe19d9567)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4c08, 0x0));  /* table 101fc4c08, 64 entries */  /* 0x10141d794 */
    return 0;  /* 0x10141d794 */
L_10141d798:;
    return (uint64_t)AX_IV(self, 0x20);  /* 0x10141d7a0 */
}

void ax_AXHUDReusableLayerPool__setLayers(uint64_t self, uint64_t setLayers)  /* 0x10141d7a4 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x10141d7f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4c18, 0x0));  /* table 101fc4c18, 64 entries */  /* 0x10141d848 */
    return 0;  /* 0x10141d848 */
L_10141d84c:;
    _objc_storeStrong(self + 0x20, setLayers);  /* 0x10141d854 */
L_10141d858:;
    _objc_storeStrong(self + 0x20, setLayers);  /* 0x10141d888 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4c28, 0x0));  /* table 101fc4c28, 64 entries */  /* 0x10141d89c */
    return 0;  /* 0x10141d89c */
L_10141d8a0:;
    return 0;  /* 0x10141d8b0 */
}

unsigned long long ax_AXHUDReusableLayerPool__usedCount(uint64_t self, unsigned long long usedCount)  /* 0x10141d8b4 */
{
    uint8_t ax_frame[0x20];
    return (unsigned long long)AX_IV(self, 0x28);  /* 0x10141d8b8 */
}

void ax_AXHUDReusableLayerPool__setUsedCount(uint64_t self, unsigned long long setUsedCount)  /* 0x10141d8bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = (((0xf8e5ae35 / 0x3a27d25d) & 0x965446a1) & ~ 0x75492fbb) - (0x75492fbb & ~ ((0xf8e5ae35 / 0x3a27d25d) & 0x965446a1)) + 0xe1dc288d;  /* 0x10141d920 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 > 0x8069da70)) {
        goto L_10141d968;  /* 0x10141d960 */
    }
    AX_IV(self, 0x28) = setUsedCount;  /* 0x10141d964 */
L_10141d968:;
    /* 0x10141d9a4: eon w11, w11, w10 */
    AX_IV(self, 0x28) = setUsedCount;  /* 0x10141d9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4c48, 0x0));  /* table 101fc4c48, 64 entries */  /* 0x10141d9dc */
    return 0;  /* 0x10141d9dc */
L_10141d9e0:;
    return self;  /* 0x10141d9e4 */
}

void ax_AXHUDReusableLayerPool__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x10141d9e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x10141da74: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4c58, 0x1));  /* table 101fc4c58, 64 entries */  /* 0x10141db20 */
    return 0;  /* 0x10141db20 */
L_10141db24:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_10141db40:;
        t1 = ((((((((0x9c35113a / 0xed7e65db) + 0x6a3c2214) - 0x9d18bd3b) - 0x129ac5f5) + 0x1) + 0x9d18bd3b) | 0xa7fefaba) < 0xbb3e0721 ? 1 : 0);  /* 0x10141dbc4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fc4c88, t1));  /* table 101fc4c88, 64 entries */  /* 0x10141dbd8 */
        return 0;  /* 0x10141dbd8 */
    L_10141dbdc:;
        return self;  /* 0x10141dbf0 */
    L_10141dbf4:;
        __ZdlPvm(x20, (((*(uint64_t *)(self + 0x18)) + 0x579ddedbc38fbfba) - x20) - 0x579ddedbc38fbfba, 0 /* unrenderable argument */);  /* 0x10141dc0c */
    L_10141dc10:;
        __ZdlPvm(x20, (((*(uint64_t *)(self + 0x18)) + 0xa7271cad78706e9) - x20) - 0xa7271cad78706e9, 0 /* unrenderable argument */);  /* 0x10141dc80 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x0)));  /* runtime-computed target */  /* 0x10141dc94 */
        return 0;  /* 0x10141dc94 */
    }
    /* decoy store removed: slot never read */
L_10141dd28:;
    /* 0x10141dd34: umull x15, w15, w12 */
    t2 = (0xbea1b994 & ~ (((0x867f8feb / 0xea694467) >> 0x3d) + 0x56729406)) | ((((0x867f8feb / 0xea694467) >> 0x3d) + 0x56729406) & ~ 0xbea1b994);  /* 0x10141dd54 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((t2 ^ 0x1c6a1b16) | ~ ((((0x867f8feb / 0xea694467) >> 0x3d) + 0x56729406) | ~ 0xa2cba282) < 0xa116a99 ? 1 : 0)));  /* 0x10141dd78 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10141dd80 */
    return 0;  /* 0x10141dd80 */
L_10141dd84:;
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x10141dd8c */
L_10141dd90:;
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x10141ddd0 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(0x579ddedbc38fbfba + 0x10)) + (((((0x50011b6c / 0x66ef567b) + 0x5a2ed125) | ~ 0xa7271cad78706e9) < 0xdfa479e9 ? 1 : 0)));  /* 0x10141dde0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10141dde8 */
    return 0;  /* 0x10141dde8 */
}

uint64_t ax_AXHUDReusableLayerPool__cxx_construct(uint64_t self, unsigned long long _cxx_construct)  /* 0x10141ddec */
{
    uint8_t ax_frame[0x20];
    AX_IV(self, 0x8) = 0;  /* 0x10141ddec */
    *(uint64_t *)(self + 0x10) = 0;  /* 0x10141ddec */
    *(uint64_t *)(self + 0x18) = 0;  /* 0x10141ddf0 */
    return (uint64_t)self;  /* 0x10141ddf4 */
}