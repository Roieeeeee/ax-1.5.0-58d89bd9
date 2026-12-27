/* helpers around 0x100a00000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100a0c888(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a0c888 */
{
    uint64_t r_720 = 0;  /* reconstructed temporary */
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
    uint64_t v8_10 = 0;  /* reconstructed temporary */
    uint64_t v8_184 = 0;  /* reconstructed temporary */
    uint64_t v8_1d0 = 0;  /* reconstructed temporary */
    uint64_t v8_1d8 = 0;  /* reconstructed temporary */
    uint64_t v8_208 = 0;  /* reconstructed temporary */
    uint64_t v8_288 = 0;  /* reconstructed temporary */
    uint64_t v8_31c = 0;  /* reconstructed temporary */
    uint64_t v8_400 = 0;  /* reconstructed temporary */
    uint64_t v8_78 = 0;  /* reconstructed temporary */
    uint64_t v8_958 = 0;  /* reconstructed temporary */
    uint64_t v8_aec = 0;  /* reconstructed temporary */
    uint64_t v8_b54 = 0;  /* reconstructed temporary */
    uint64_t v8_c3c = 0;  /* reconstructed temporary */
    uint64_t v8_ca4 = 0;  /* reconstructed temporary */
    uint64_t v8_d10 = 0;  /* reconstructed temporary */
    uint64_t v8_e14 = 0;  /* reconstructed temporary */
    uint64_t v8_eb8 = 0;  /* reconstructed temporary */
    uint64_t v8_ecc = 0;  /* reconstructed temporary */
    uint64_t v8_ee0 = 0;  /* reconstructed temporary */
    uint64_t v8_f0c = 0;  /* reconstructed temporary */
    uint64_t v8_f44 = 0;  /* reconstructed temporary */
    uint64_t v8_f54 = 0;  /* reconstructed temporary */
    uint64_t v8_f68 = 0;  /* reconstructed temporary */
    uint64_t v9_170 = 0;  /* reconstructed temporary */
    uint64_t v9_338 = 0;  /* reconstructed temporary */
    uint64_t v9_370 = 0;  /* reconstructed temporary */
    uint64_t v9_390 = 0;  /* reconstructed temporary */
    uint64_t v9_3c0 = 0;  /* reconstructed temporary */
    uint64_t v9_3cc = 0;  /* reconstructed temporary */
    uint64_t v9_8b8 = 0;  /* reconstructed temporary */
    uint64_t v9_8fc = 0;  /* reconstructed temporary */
    uint64_t v9_944 = 0;  /* reconstructed temporary */
    uint64_t v10_174 = 0;  /* reconstructed temporary */
    uint64_t v10_180 = 0;  /* reconstructed temporary */
    uint64_t v10_948 = 0;  /* reconstructed temporary */
    uint64_t v10_954 = 0;  /* reconstructed temporary */
    uint64_t v11_69c = 0;  /* reconstructed temporary */
    uint64_t v11_7c8 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xfd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05b98, 0x1));  /* table 101d05b98, 64 entries */  /* 0x100a0ddb0 */
    return 0;  /* 0x100a0ddb0 */
L_100a0ddb4:;
L_100a0ddc4:;
    /* 0x100a0dde0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0x71fe9236 / 0x2fa3c113) >> 0x3e) == 0x5c19e44d)) goto L_100a0ddc4;  /* 0x100a0de18 */
L_100a0de1c:;
    /* 0x100a0de48: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05bb8, 0x1));  /* table 101d05bb8, 64 entries */  /* 0x100a0de88 */
    return 0;  /* 0x100a0de88 */
L_100a0de8c:;
L_100a0deb4:;
    /* 0x100a0def4: umull x10, w10, w11 */
    t1 = (((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100a0df48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05bc8, 0x0));  /* table 101d05bc8, 64 entries */  /* 0x100a0df68 */
    return 0;  /* 0x100a0df68 */
L_100a0df6c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05bd8, 0x1));  /* table 101d05bd8, 64 entries */  /* 0x100a0dff0 */
    return 0;  /* 0x100a0dff0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x608b6fe9 / 0xc6baa0de + 0xf62af8ac) ^ 0x177721e0) > 0x5893d37d)) goto L_100a0e0ac;  /* 0x100a0e0a8 */
    goto L_100a0e058;  /* 0x100a0e0a8 */
    /* indirect call through *(uint64_t *)(((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x100a0e0ac */
    /* decoy store removed: slot never read */
    t2 = ((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10 + 0x7dbfff3d) - 0x858d594a) - (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a0e13c */
    /* decoy store removed: slot never read */
    if (((t2 & t1) + (t2 | t1) == 0xfdb59f7e)) goto L_100a0e120;  /* 0x100a0e16c */
    _getpid();  /* 0x100a0e170 */
    /* 0x100a0e198: umull x8, w8, w9 */
    /* 0x100a0e1c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06838, 0x1));  /* table 101d06838, 41 entries */  /* 0x100a0e1e8 */
    return 0;  /* 0x100a0e1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06848, 0x1));  /* table 101d06848, 39 entries */  /* 0x100a0e270 */
    return 0;  /* 0x100a0e270 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_100a0e290;  /* 0x100a0e28c */
    goto L_100a0e298;  /* 0x100a0e28c */
    _kill(0, 0x9, a2);  /* 0x100a0e294 */
    /* 0x100a0e2dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06878, 0x1));  /* table 101d06878, 33 entries */  /* 0x100a0e36c */
    return 0;  /* 0x100a0e36c */
    t3 = ((((((0x7b21af40 / 0x19794e62) - 0x9cec6611) - 0xfdf1f5f) + 0x1122b77e8) - 0xec5338af) - 0x753f11d7) + (((((((0x7b21af40 / 0x19794e62) - 0x9cec6611) - 0xfdf1f5f) + 0x1122b77e8) - 0xec5338af) - 0x753f11d7) ^ 0x86c4c1e0);  /* 0x100a0e3cc */
    t4 = t3 - (((((((0x7b21af40 / 0x19794e62) - 0x9cec6611) - 0xfdf1f5f) + 0x1122b77e8) - 0xec5338af) - 0x753f11d7) & ~ 0x86c4c1e0);  /* 0x100a0e3d0 */
    /* decoy store removed: slot never read */
    if ((t4 < 0xa66ed20f)) goto L_100a0e40c;  /* 0x100a0e3f4 */
    *(uint64_t *)((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x0;  /* 0x100a0e408 */
    t5 = 0x1b87d4323 & (((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a0e420 */
    t6 = 0x1b87d4323 | ~ (((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a0e428 */
    /* 0x100a0e450: umull x8, w8, w9 */
    *(uint64_t *)((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x8e7a461a;  /* 0x100a0e478 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d06898, ((((((t6 & ~ t5) + 0x1a29b827) - 0x6bfe0000) - 0x1a29b827) >> 0x0) < 0x64de0000 ? 1 : 0));  /* 0x100a0e484 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100a0e48c */
    return 0;  /* 0x100a0e48c */
    goto L_100a0e5b4;  /* 0x100a0e490 */
L_100a0e494:;
    t8 = (uint64_t)_nanosleep((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a2);  /* 0x100a0e49c */
    /* decoy store removed: slot never read */
    if ((t8 == 0x8e7a461a)) goto L_100a0e4bc;  /* 0x100a0e4b8 */
    goto L_100a0e6f4;  /* 0x100a0e4b8 */
    ___error(t8, (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a2);  /* 0x100a0e4bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d068b8, 0x1));  /* table 101d068b8, 25 entries */  /* 0x100a0e4e8 */
    return 0;  /* 0x100a0e4e8 */
    /* 0x100a0e514: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xa56a60a2 / 0x2e9cab64) & 0xc537461a) >> 0x8e7a461a) + w25) == 0x8476461a)) goto L_100a0e4ec;  /* 0x100a0e544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d068d8, 0x1));  /* table 101d068d8, 21 entries */  /* 0x100a0e5b0 */
    return 0;  /* 0x100a0e5b0 */
L_100a0e5b4:;
    t9 = (((0x91b94aaa / 0xc237a86) * 0x447e461a) | 0xdf9c65e1) * (((0x91b94aaa / 0xc237a86) * 0x447e461a) & 0xdf9c65e1) + (((0x91b94aaa / 0xc237a86) * 0x447e461a) | ~ 0xdf9c65e1) * (((0x91b94aaa / 0xc237a86) * 0x447e461a) & ~ 0xdf9c65e1);  /* 0x100a0e5ec */
    t10 = ((((sp - 0x1) - 0x10) - 0x10) - 0x10) - ((((sp - 0x1) - 0x10) - 0x10) - 0x10) & ~ (t9 ^ ((((sp - 0x1) - 0x10) - 0x10) - 0x10));  /* 0x100a0e5f8 */
    /* decoy store removed: slot never read */
    if (((t9 + t10) < 0x9f6d461a)) goto L_100a0e490;  /* 0x100a0e620 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06908, 0x0));  /* table 101d06908, 15 entries */  /* 0x100a0e6d4 */
    return 0;  /* 0x100a0e6d4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x8e7a461a)) goto L_100a0e494;  /* 0x100a0e6f0 */
    /* decoy store removed: slot never read */
    /* 0x100a0e734: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x43a4f8b / 0x95d23080) | ~ 0x3892461a) + 0x3df4461a) >> 0x8e7a461a) > 0x554461a)) goto L_100a0e708;  /* 0x100a0e75c */
    /* 0x100a0e77c: umull x8, w8, w9 */
    t11 = ((0x43519347 >> 0x8e7a461a) | 0x102d461a) * ((0x43519347 >> 0x8e7a461a) & 0x102d461a) + ((0x43519347 >> 0x8e7a461a) & ~ 0x102d461a) * (0x102d461a & ~ (0x43519347 >> 0x8e7a461a));  /* 0x100a0e7a0 */
    /* decoy store removed: slot never read */
    /* 0x100a0e804: umull x8, w8, w9 */
    t12 = (((0x2817c03ed | w24) * (0x2817c03ed & w24) + (0x2817c03ed & ~ w24) * (w24 & ~ 0x2817c03ed) >> 0x8e7a461a) > 0xc6fe461a ? 1 : 0);  /* 0x100a0e818 */
    /* decoy store removed: slot never read */
    switch (t12) {  /* table 0x101d06958 */  /* 0x100a0e82c */
        case 0: goto L_100a0dff4;
        case 1: goto L_100a0e7c4;
        case 2: goto L_100a0f8c4;
        case 3: goto L_100a0f8c8;
        case 4: goto L_100a0f8c4;
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x5f06e42c / 0xca0d453a) | 0xdd85461a) + 0x19ad461a) | 0x4e1d461a) > 0x93de461a)) goto L_100a0f5f4;  /* 0x100a0e8e0 */
    goto L_100a0e8b0;  /* 0x100a0e8e0 */
    t13 = 0x32cf461a & ~ (((0x8d9b5d76 / 0xf42df8e) + 0xadd6461a) & 0x67f8461a) | (((0x8d9b5d76 / 0xf42df8e) + 0xadd6461a) & ~ 0x67f8461a);  /* 0x100a0e940 */
    /* 0x100a0e944: eon w11, w11, w12 */
    t14 = (((0x8d9b5d76 / 0xf42df8e) + 0xadd6461a) & 0x67f8461a) | (((0x8d9b5d76 / 0xf42df8e) + 0xadd6461a) & ~ 0x67f8461a) + t13;  /* 0x100a0e948 */
    /* decoy store removed: slot never read */
    t15 = 0xfcdf461a & ~ ((0x94e0d621 / 0xbc8f3e30 + 0x62af461a) | ~ 0x2483461a) & ~ ((0x94e0d621 / 0xbc8f3e30 + 0x62af461a) & 0x2483461a);  /* 0x100a0e990 */
    t16 = 0xfcdf461a | ~ ((0x94e0d621 / 0xbc8f3e30 + 0x62af461a) | ~ 0x2483461a) & ~ ((0x94e0d621 / 0xbc8f3e30 + 0x62af461a) & 0x2483461a);  /* 0x100a0e994 */
    /* decoy store removed: slot never read */
    if (((t15 + t16) != 0xa301461a)) goto L_100a0f5f4;  /* 0x100a0e9b4 */
    goto L_100a0e970;  /* 0x100a0e9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06188, 0x1));  /* table 101d06188, 64 entries */  /* 0x100a0ea48 */
    return 0;  /* 0x100a0ea48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06198, 0x0));  /* table 101d06198, 62 entries */  /* 0x100a0eac0 */
    return 0;  /* 0x100a0eac0 */
    /* indirect call through *(uint64_t *)(0xa301461a) */  /* 0x100a0eac4 */
    _getpid();  /* 0x100a0eac8 */
    /* decoy store removed: slot never read */
    /* 0x100a0eb0c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x9f333929c8be63b2 >> 0x8e7a461a) > 0xffc6461a)) goto L_100a0eadc;  /* 0x100a0eb34 */
    /* decoy store removed: slot never read */
    if ((0 > 0x8e7a461a)) goto L_100a0eb54;  /* 0x100a0eb50 */
    goto L_100a0ec0c;  /* 0x100a0eb50 */
    /* 0x100a0eb7c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100a0ebbc: umull x8, w8, w9 */
    t17 = ((((0xe0037821 >> 0x8e7a461a) & 0x9d7d461a) | ~ ((0xe0037821 >> 0x8e7a461a) | 0x9d7d461a) + 0x3b50461a) < 0x5eec461a ? 1 : 0);  /* 0x100a0ebec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d061e8, t17));  /* table 101d061e8, 52 entries */  /* 0x100a0ec00 */
    return 0;  /* 0x100a0ec00 */
    _kill(0, 0x8e7a461a, a2);  /* 0x100a0ec08 */
    t18 = (((((((0xa71e86e4 / 0xe5a844f0) + 0x91dd461a) & ~ 0x7fc461a) - 0x6b39461a) - 0x9560461a) + 0x6b39461a) != 0xe8a1461a ? 1 : 0);  /* 0x100a0ec70 */
    /* decoy store removed: slot never read */
    t19 = ((((0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a) | 0x44bc461a) & ~ 0x11a0461a) * (0x11a0461a & ~ (((0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a) | 0x44bc461a));  /* 0x100a0ecbc */
    t20 = ((((0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a) | 0x44bc461a) | 0x11a0461a) * ((((0xc500e450 / 0xb0deab7) + (0x1858461a | ~ (0xc500e450 / 0xb0deab7)) + 0x8e7a461a) | 0x44bc461a) & 0x11a0461a) + t19;  /* 0x100a0ecc8 */
    /* decoy store removed: slot never read */
    if ((t20 != 0x4c92461a)) goto L_100a0ecf0;  /* 0x100a0ecec */
    goto L_100a0ec88;  /* 0x100a0ecec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06218, 0x1));  /* table 101d06218, 46 entries */  /* 0x100a0ed74 */
    return 0;  /* 0x100a0ed74 */
L_100a0ed78:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint32_t *)(0x19008f61a);  /* 0x100a0edd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06228, 0x1));  /* table 101d06228, 44 entries */  /* 0x100a0edec */
    return 0;  /* 0x100a0edec */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint32_t *)(0x19008f61a);  /* 0x100a0edf4 */
    goto L_100a0ed78;  /* 0x100a0edf8 */
L_100a0edfc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101d06248, ((((((0x981578f4 / 0xf7a0d1c0) * 0x61430000 + 0x622b0000) - 0x1f00000) + 0x622b0000) ^ 0x6ef60000) < 0xeb420000 ? 1 : 0));  /* 0x100a0eeac */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100a0eeb4 */
    return 0;  /* 0x100a0eeb4 */
    /* decoy store removed: slot never read */
    t22 = (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) & ~ (0x790820bb ^ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100a0eedc */
    t23 = (w24 & ~ (w25 & ~ (t22 + 0x790820bb)) | ((t22 + 0x790820bb) & ~ w25)) | ((w25 & ~ (t22 + 0x790820bb)) | ((t22 + 0x790820bb) & ~ w25) & ~ w24);  /* 0x100a0ef04 */
    t24 = (t23 ^ (w24 & ~ 0xdf9c65e1) | (0xdf9c65e1 & ~ w24)) | ~ ((w25 & ~ (t22 + 0x790820bb)) | ((t22 + 0x790820bb) & ~ w25) | ~ 0xdf9c65e1);  /* 0x100a0ef14 */
    /* decoy store removed: slot never read */
    if ((t24 == 0x76490000)) goto L_100a0eec0;  /* 0x100a0ef38 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x18), *(uint64_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x100a0ef44 */
    t25 = ((0xe8ea1782 / 0x36a1553b) * 0x42070000) + (0xb15a0000 & ~ (((0xe8ea1782 / 0x36a1553b) * 0x42070000) ^ 0xb15a0000) - 0xb15a0000);  /* 0x100a0ef7c */
    /* decoy store removed: slot never read */
    if ((((0x2c6d0000 & ~ t25) | (t25 & ~ 0x2c6d0000) ^ 0x2e690000) != 0xbc570000)) goto L_100a0efd8;  /* 0x100a0efd4 */
    /* 0x100a0f004: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x1f1aa5d1b >> (*(uint32_t *)(0x19008f61a))) == 0xee350000)) goto L_100a0efd8;  /* 0x100a0f02c */
    /* 0x100a0f054: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100a0f098: umull x8, w8, w9 */
    t26 = ((((((0xffffffff8cfdc704 >> (*(uint32_t *)(0x19008f61a))) | 0x20cb0000) - 0x1a29b827) - t1) + 0x1a29b827) < 0x7a270000 ? 1 : 0);  /* 0x100a0f0c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d062a8, t26));  /* table 101d062a8, 28 entries */  /* 0x100a0f0d8 */
    return 0;  /* 0x100a0f0d8 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(0x19008f61a)))) goto L_100a0f0f8;  /* 0x100a0f0f4 */
    goto L_100a0f358;  /* 0x100a0f0f4 */
    /* decoy store removed: slot never read */
    /* 0x100a0f160: umull x9, w8, w9 */
    t27 = (0x203e0000 ^ (0x87be0000 >> (*(uint32_t *)(0x19008f61a))) + (0x87be0000 >> (*(uint32_t *)(0x19008f61a)) - 0x7a24f3e4)) + 0x78d40000;  /* 0x100a0f184 */
    /* decoy store removed: slot never read */
    if ((t27 > 0xaf230000)) goto L_100a0f144;  /* 0x100a0f1a8 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), a2);  /* 0x100a0f1ac */
    /* 0x100a0f1e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101d062e8, ((0xffff3bbf >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) == 0xacc90000 ? 1 : 0));  /* 0x100a0f208 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100a0f218 */
    return 0;  /* 0x100a0f218 */
    t29 = ((((((sp - 0x1) - 0x10) - 0x10) - 0x10 + 0x63757c86) - 0xb842da0d) - ((((sp - 0x1) - 0x10) - 0x10) - 0x10) + 0x88620000) * 0x23660000 + 0x9a420000;  /* 0x100a0f24c */
    /* decoy store removed: slot never read */
    if ((t29 < 0x5b880000)) goto L_100a0f21c;  /* 0x100a0f274 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0 + 0xe7add319f79cb4a) - (0 & 0xe7add319f79cb4a) | 0xc5790000) == 0xc4ab0000)) goto L_100a0f2ec;  /* 0x100a0f338 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)))) goto L_100a0eeb8;  /* 0x100a0f354 */
    /* decoy store removed: slot never read */
    t30 = (0x34540000 & ~ ((0x4eddce06 / 0xcddd4856) * 0xb55d0000 + 0x95720000)) | (((0x4eddce06 / 0xcddd4856) * 0xb55d0000 + 0x95720000) & ~ 0x34540000);  /* 0x100a0f414 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101d06348, ((t30 ^ 0xb1690000) | ~ (((0x4eddce06 / 0xcddd4856) * 0xb55d0000 + 0x95720000) | ~ 0x853d0000) < 0x20a20000 ? 1 : 0));  /* 0x100a0f440 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100a0f448 */
    return 0;  /* 0x100a0f448 */
    /* 0x100a0f4b8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x100a0f530: umull x15, w15, w12 */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101d063c8, (((*(uint32_t *)(0x19008f61a) + 0x108ffff) >> (*(uint32_t *)(0x19008f61a)) + 0x807b0000) > 0x2db00000 ? 1 : 0));  /* 0x100a0f54c */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100a0f554 */
    return 0;  /* 0x100a0f554 */
    /* decoy store removed: slot never read */
    t33 = (0xc0870000 & ~ (((0x16161a269 << (*(uint32_t *)(0x19008f61a))) - 0x1e563a269) + 0xed8d0000)) | ((((0x16161a269 << (*(uint32_t *)(0x19008f61a))) - 0x1e563a269) + 0xed8d0000) & ~ 0xc0870000);  /* 0x100a0f5c4 */
    t34 = (t33 ^ 0x3a5c0000) | ~ ((((0x16161a269 << (*(uint32_t *)(0x19008f61a))) - 0x1e563a269) + 0xed8d0000) | ~ 0xfadb0000);  /* 0x100a0f5d4 */
    /* decoy store removed: slot never read */
    if ((t34 < 0x2d770000)) goto L_100a0f590;  /* 0x100a0f5f0 */
L_100a0f5f4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x19008f61a) + 0x3ffff) > 0xca0c0000)) goto L_100a0f680;  /* 0x100a0f67c */
    goto L_100a0f688;  /* 0x100a0f67c */
    _objc_release(x24);  /* 0x100a0f684 */
    _objc_release(x24);  /* 0x100a0f6dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06a18, 0x0));  /* table 101d06a18, 15 entries */  /* 0x100a0f6f0 */
    return 0;  /* 0x100a0f6f0 */
    t35 = (uint64_t)__Unwind_Resume(0x4ee03399, 0x3a580000, 0x44e03399);  /* 0x100a0f6f8 */
L_100a0f700:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06778, 0x0));  /* table 101d06778, 64 entries */  /* 0x100a0f7a0 */
    return 0;  /* 0x100a0f7a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06788, t1 - 0x10));  /* table 101d06788, 63 entries */  /* 0x100a0f7b8 */
    return 0;  /* 0x100a0f7b8 */
    /* 0x100a0f7e0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100a0f844: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((0xffffffffbed4ffff >> (*(uint32_t *)(0x19008f61a))) > 0x184d0000)) goto L_100a0f828;  /* 0x100a0f864 */
    _objc_end_catch(t35, 0x3a580000, 0x44e03399);  /* 0x100a0f868 */
    goto L_100a0f5f4;  /* 0x100a0f86c */
L_100a0f870:;
    /* 0x100a0f88c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xbcf9fffd >> (*(uint32_t *)(0x19008f61a))) | 0x1e030000) < 0x5f050000)) goto L_100a0f8c8;  /* 0x100a0f8c0 */
    goto L_100a12100;  /* 0x100a0f8c4 */
L_100a0f8c8:;
    goto L_100a12100;  /* 0x100a0f8c8 */
L_100a0f8cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05c38, 0x0));  /* table 101d05c38, 64 entries */  /* 0x100a0f934 */
    return 0;  /* 0x100a0f934 */
L_100a0f938:;
    /* decoy store removed: slot never read */
L_100a0f9ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05c58, 0x0));  /* table 101d05c58, 64 entries */  /* 0x100a0f9d8 */
    return 0;  /* 0x100a0f9d8 */
L_100a0f9dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05c68, 0x101d06968 & (*(uint32_t *)(0x19008f61a))));  /* table 101d05c68, 64 entries */  /* 0x100a0f9f4 */
    return 0;  /* 0x100a0f9f4 */
L_100a0f9f8:;
    /* decoy store removed: slot never read */
L_100a0fa24:;
    /* 0x100a0fa34: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((0x387376a1ead00000 >> (*(uint32_t *)(0x19008f61a))) > 0xf6e0000)) goto L_100a0fa24;  /* 0x100a0fa54 */
L_100a0fa58:;
    return (uint64_t)0;  /* 0x100a0fa74 */
L_100a0fa78:;
    /* 0x100a0fad8: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101d05c78, ((*(uint32_t *)(0x19008f61a) + 0x26e7ffff) >> (*(uint32_t *)(0x19008f61a)) < 0x9e2e0000 ? 1 : 0));  /* 0x100a0faf8 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100a0fb00 */
    return 0;  /* 0x100a0fb00 */
L_100a0fb04:;
    /* 0x100a0fb48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xad91d74800000000 >> (*(uint32_t *)(0x19008f61a))) != 0xa8cf0000)) goto L_100a0fb7c;  /* 0x100a0fb74 */
    t37 = 0x53940000 & ~ (((0x1b5c729f / 0xa5c3a201) & ~ 0x29410000) | ~ ((0x1b5c729f / 0xa5c3a201) | ~ 0x29410000) | ~ 0xab770000);  /* 0x100a0fbbc */
    /* decoy store removed: slot never read */
    if ((t37 == 0x83380000)) goto L_100a0fb78;  /* 0x100a0fbe4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t38 = ax_dispatch(0x101d06588, ((0x660e0000 | ~ (((*(uint32_t *)(0x19008f61a) + 0x2b3c851) ^ 0x88d10000) & ~ 0x536f0000)) > 0x2de40000 ? 1 : 0));  /* 0x100a0fcc4 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100a0fccc */
    return 0;  /* 0x100a0fccc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) */  /* 0x100a0fcd0 */
    /* 0x100a0fcf0: umull x8, w8, w9 */
    t39 = (0x9d310000 & ~ ((0xe7a413b7 >> (*(uint32_t *)(0x19008f61a))) + 0x67760000)) | (((0xe7a413b7 >> (*(uint32_t *)(0x19008f61a))) + 0x67760000) & ~ 0x9d310000);  /* 0x100a0fd14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d065a8, 0x0));  /* table 101d065a8, 64 entries */  /* 0x100a0fdbc */
    return 0;  /* 0x100a0fdbc */
    _getpid();  /* 0x100a0fdc0 */
    t40 = (((0x8ab1204e / 0xdaee0011) & 0x8caf0000) | 0xaba40000) * (((0x8ab1204e / 0xdaee0011) & 0x8caf0000) & 0xaba40000) + (((0x8ab1204e / 0xdaee0011) & 0x8caf0000) | ~ 0xaba40000) * (((0x8ab1204e / 0xdaee0011) & 0x8caf0000) & ~ 0xaba40000);  /* 0x100a0fe04 */
    /* decoy store removed: slot never read */
    if (((t40 ^ 0x863d0000) > 0x844f0000)) goto L_100a0fe60;  /* 0x100a0fe5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d065c8, 0x0));  /* table 101d065c8, 64 entries */  /* 0x100a0fea0 */
    return 0;  /* 0x100a0fea0 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0x19008f61a)))) goto L_100a0fec0;  /* 0x100a0febc */
    goto L_100a0ffc4;  /* 0x100a0febc */
    /* decoy store removed: slot never read */
    t41 = ((((*(uint32_t *)(0x19008f61a) + 0xa2602107) | 0xa55a0000) + 0x6e690000) & ~ 0x196d0000) * (0x196d0000 & ~ (((*(uint32_t *)(0x19008f61a) + 0xa2602107) | 0xa55a0000) + 0x6e690000));  /* 0x100a0ff90 */
    t42 = ((((*(uint32_t *)(0x19008f61a) + 0xa2602107) | 0xa55a0000) + 0x6e690000) | 0x196d0000) * ((((*(uint32_t *)(0x19008f61a) + 0xa2602107) | 0xa55a0000) + 0x6e690000) & 0x196d0000) + t41;  /* 0x100a0ff9c */
    /* decoy store removed: slot never read */
    if ((t42 < 0x483d0000)) goto L_100a0ffbc;  /* 0x100a0ffb8 */
    goto L_100a0ff6c;  /* 0x100a0ffb8 */
    _kill(0, *(uint32_t *)(0x19008f61a), 0x44e03399);  /* 0x100a0ffc0 */
    v8_10 = (0xd4170000 & ~ (((0x48d7775c / 0x2695b49e) | 0x31c80000) - 0x270d0000)) | ((((0x48d7775c / 0x2695b49e) | 0x31c80000) - 0x270d0000) & ~ 0xd4170000);  /* 0x100a10010 */
    /* decoy store removed: slot never read */
    if (((v8_10 ^ 0xec270000) < 0xb4450000)) goto L_100a10054;  /* 0x100a1003c */
    *(uint64_t *)((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a10050 */
    v8_78 = (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10 + 0xffffffff6a48d611) - 0x4e930000;  /* 0x100a10078 */
    *(uint64_t *)((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100a100ac */
    /* decoy store removed: slot never read */
    if ((((v8_78 - 0x1cc40000) + 0x4e930000) != 0xad400000)) goto L_100a100c4;  /* 0x100a100c0 */
    goto L_100a10054;  /* 0x100a100c0 */
    _nanosleep((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x44e03399);  /* 0x100a100cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06628, 0x1));  /* table 101d06628, 64 entries */  /* 0x100a10158 */
    return 0;  /* 0x100a10158 */
    /* 0x100a10168: umull x8, w8, w13 */
    v9_170 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a10170 */
    v10_174 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a10174 */
    v10_180 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a10180 */
    v8_184 = (0x5be1851b / 0x30f8c67d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a10184 */
    /* decoy store removed: slot never read */
    if ((((v8_184 * v10_180 + (v10_174 * v9_170)) + 0xb2850000) > 0x848e0000)) goto L_100a101ac;  /* 0x100a101a8 */
    goto L_100a1015c;  /* 0x100a101a8 */
    /* 0x100a101c8: umull x9, w8, w9 */
    v8_1d0 = 0x39850000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xaafea3d57fcf031b;  /* 0x100a101d0 */
    v8_1d8 = ((0x39850000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_1d0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a101d8 */
    v8_208 = ((v8_1d8 * 0xa2190000) | 0x5e670000) * ((v8_1d8 * 0xa2190000) & 0x5e670000) + ((v8_1d8 * 0xa2190000) | ~ 0x5e670000) * ((v8_1d8 * 0xa2190000) & ~ 0x5e670000);  /* 0x100a10208 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((w25 & ~ 0xec498ccf) | (0xec498ccf & ~ w25) == 0x2c6f0000)) goto L_100a10238;  /* 0x100a10274 */
    /* decoy store removed: slot never read */
    v8_288 = ax_dispatch(0x101d06668, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100a10288 */
    ax_indirect_jump(v8_288);  /* runtime-computed target */  /* 0x100a10290 */
    return 0;  /* 0x100a10290 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a102c8);  /* runtime-computed target */  /* 0x100a102c4 */
    return 0;  /* 0x100a102c4 */
    ___error(0, (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x44e03399);  /* 0x100a102c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a102f8);  /* runtime-computed target */  /* 0x100a102f4 */
    return 0;  /* 0x100a102f4 */
    v8_31c = (((t35 & ~ 0x41b23a60) | (0x41b23a60 & ~ t35) ^ 0x95e00000) & ~ 0x98120000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1031c */
    /* decoy store removed: slot never read */
    v9_338 = ax_dispatch(0x101d066a8, ((v8_31c - (((t35 & ~ 0x41b23a60) | (0x41b23a60 & ~ t35) ^ 0x95e00000) ^ 0x98120000)) < 0xaa130000 ? 1 : 0));  /* 0x100a10338 */
    ax_indirect_jump(v9_338);  /* runtime-computed target */  /* 0x100a10340 */
    return 0;  /* 0x100a10340 */
    /* 0x100a10360: umull x9, w9, w10 */
    v9_370 = (0x9c3a8f49 / 0x6c4c7667) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x346f0000;  /* 0x100a10370 */
    /* 0x100a1037c: umull x9, w9, w10 */
    v9_390 = ((v9_370 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0xe87f0000 ? 1 : 0);  /* 0x100a10390 */
    /* decoy store removed: slot never read */
    v9_3c0 = (0xc4c91aec | (*(uint32_t *)(0x4a060000 + 0x6f4))) * (0xc4c91aec & (*(uint32_t *)(0x4a060000 + 0x6f4))) + (0xc4c91aec & ~ (*(uint32_t *)(0x4a060000 + 0x6f4))) * ((*(uint32_t *)(0x4a060000 + 0x6f4)) & ~ 0xc4c91aec);  /* 0x100a103c0 */
    /* 0x100a103c8: umull x9, w9, w24 */
    v9_3cc = (v9_3c0 ^ ((((sp - 0x1) - 0x10) - 0x10) - 0x10)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a103cc */
    /* decoy store removed: slot never read */
    if (((v9_3cc + 0xd0780000) < 0x0)) goto L_100a103f0;  /* 0x100a103ec */
    goto L_100a103a4;  /* 0x100a103ec */
    /* decoy store removed: slot never read */
    v8_400 = ax_dispatch(0x101d066d8, ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100a10400 */
    ax_indirect_jump(v8_400);  /* runtime-computed target */  /* 0x100a10408 */
    return 0;  /* 0x100a10408 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d066f8, 0x1));  /* table 101d066f8, 64 entries */  /* 0x100a104ac */
    return 0;  /* 0x100a104ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06718, 0x0));  /* table 101d06718, 64 entries */  /* 0x100a10560 */
    return 0;  /* 0x100a10560 */
    /* 0x100a10598: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06758, 0x1));  /* table 101d06758, 64 entries */  /* 0x100a10630 */
    return 0;  /* 0x100a10630 */
    goto L_100a0f700;  /* 0x100a10634 */
L_100a10638:;
    /* 0x100a10698: umull x11, w11, w12 */
    v11_69c = (0xfffffffe9c98bf5f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1069c */
    /* decoy store removed: slot never read */
    if ((v11_69c > 0x66330000)) goto L_100a106c4;  /* 0x100a106c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06428, 0x0));  /* table 101d06428, 64 entries */  /* 0x100a10714 */
    return 0;  /* 0x100a10714 */
    /* decoy store removed: slot never read */
    r_720 = objc_msgSend(0, *(uint64_t *)(0x98120000 + 0x178));  /* 0x100a10720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06438, 0x0));  /* table 101d06438, 64 entries */  /* 0x100a1079c */
    return 0;  /* 0x100a1079c */
L_100a107a0:;
    /* 0x100a107c4: umull x11, w11, w12 */
    v11_7c8 = ((0xa1052c * (*(uint32_t *)(0x91190000 + 0x2d4))) * 0x77b60000) | (ax_dispatch(0x101d06438, 0x0)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100a107c8 */
    /* decoy store removed: slot never read */
    if ((v11_7c8 != 0x782e0000)) goto L_100a128cc;  /* 0x100a107ec */
    goto L_100a1287c;  /* 0x100a107ec */
    /* decoy store removed: slot never read */
    /* 0x100a108a8: umull x9, w9, w10 */
    v9_8b8 = (0x1270ffd6b31f2b71 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x4d60000;  /* 0x100a108b8 */
    /* decoy store removed: slot never read */
    v9_8fc = ax_dispatch(0x101d05eb8, (((0x6f0a0000 & ~ v9_8b8) | (v9_8b8 & ~ 0x6f0a0000) ^ 0xf09a0000) | ~ (v9_8b8 | ~ 0x9f900000) < 0x5ec60000 ? 1 : 0));  /* 0x100a108fc */
    ax_indirect_jump(v9_8fc);  /* runtime-computed target */  /* 0x100a10904 */
    return 0;  /* 0x100a10904 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x100a10908 */
    /* 0x100a10928: umull x8, w8, w9 */
    v9_944 = ((0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000) & ~ 0x4f6c0000;  /* 0x100a10944 */
    v10_948 = ((0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000) | ~ 0x4f6c0000;  /* 0x100a10948 */
    v10_954 = ((0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000) & 0x4f6c0000;  /* 0x100a10954 */
    v8_958 = ((0x7c29ad4b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8cc0000) | 0x4f6c0000;  /* 0x100a10958 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05ed8, 0x1));  /* table 101d05ed8, 64 entries */  /* 0x100a109d4 */
    return 0;  /* 0x100a109d4 */
    _getpid();  /* 0x100a109d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05ee8, 0x1));  /* table 101d05ee8, 64 entries */  /* 0x100a10a30 */
    return 0;  /* 0x100a10a30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05ef8, 0x1));  /* table 101d05ef8, 64 entries */  /* 0x100a10a84 */
    return 0;  /* 0x100a10a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05ef8, 0x1));  /* table 101d05ef8, 64 entries */  /* 0x100a10ad8 */
    return 0;  /* 0x100a10ad8 */
    /* decoy store removed: slot never read */
    v8_aec = ax_dispatch(0x101d05f08, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100a10aec */
    ax_indirect_jump(v8_aec);  /* runtime-computed target */  /* 0x100a10af4 */
    return 0;  /* 0x100a10af4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0x44e03399);  /* 0x100a10afc */
    /* decoy store removed: slot never read */
    /* 0x100a10b34: umull x8, w8, w9 */
    v8_b54 = (((0x13c08ffff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x332f0000) < 0x6c440000 ? 1 : 0);  /* 0x100a10b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05f28, v8_b54));  /* table 101d05f28, 64 entries */  /* 0x100a10b68 */
    return 0;  /* 0x100a10b68 */
    *(uint64_t *)(r_720) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100a10b78 */
    /* decoy store removed: slot never read */
    /* 0x100a10c38: umull x8, w8, w9 */
    v8_c3c = 0xb0b9e295f7f30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10c3c */
    /* decoy store removed: slot never read */
    if ((v8_c3c > 0x19a10000)) goto L_100a10bec;  /* 0x100a10c60 */
    /* 0x100a10ca0: umull x8, w8, w9 */
    v8_ca4 = 0x1c9f07894650000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ca4 */
    /* decoy store removed: slot never read */
    /* 0x100a10d0c: umull x8, w8, w9 */
    v8_d10 = ((w25 & ~ 0xdbfdf5f3) | (0xdbfdf5f3 & ~ w25) ^ (w25 & ~ 0x4a060000) | (0x4a060000 & ~ w25) + 0xe6e50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10d10 */
    /* decoy store removed: slot never read */
    if ((v8_d10 > 0xb8570000)) goto L_100a10cbc;  /* 0x100a10d34 */
    _nanosleep(r_720, r_720, 0x44e03399);  /* 0x100a10d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05f78, 0x1));  /* table 101d05f78, 64 entries */  /* 0x100a10db4 */
    return 0;  /* 0x100a10db4 */
    /* decoy store removed: slot never read */
    v8_e14 = ax_dispatch(0x101d05f88, ((0x60250460 | w24) * (0x60250460 & w24) + (0x60250460 | ~ w24) * (0x60250460 & ~ w24) == 0x794c0000 ? 1 : 0));  /* 0x100a10e14 */
    ax_indirect_jump(v8_e14);  /* runtime-computed target */  /* 0x100a10e1c */
    return 0;  /* 0x100a10e1c */
    /* decoy store removed: slot never read */
    v8_eb8 = 0x41080 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10eb8 */
    /* 0x100a10ec8: umull x8, w8, w9 */
    v8_ecc = (v8_eb8 - 0x2236dae2) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ecc */
    /* 0x100a10edc: umull x8, w8, w9 */
    v8_ee0 = (v8_ecc + 0x482f0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10ee0 */
    /* decoy store removed: slot never read */
    if ((v8_ee0 == 0x339b0000)) goto L_100a10ea0;  /* 0x100a10f04 */
    v8_f0c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a10f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05fb8, v8_f0c));  /* table 101d05fb8, 64 entries */  /* 0x100a10f20 */
    return 0;  /* 0x100a10f20 */
    v8_f44 = 0x27b77a2bb >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f44 */
    /* 0x100a10f50: umull x8, w8, w9 */
    v8_f54 = v8_f44 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f54 */
    v8_f68 = (v8_f54 & ~ 0xdfdb0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a10f68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x26757b2c / 0x68288d45) * 0x2c110000 + 0x30d10000) ^ 0xf86e0000) < 0xf87d0000)) goto L_100a10fdc;  /* 0x100a10fd8 */
    goto L_100a10f8c;  /* 0x100a10fd8 */
    ___error(0, r_720, 0x44e03399);  /* 0x100a10fdc */
    /* 0x100a11024: umull x9, w8, w9 */
    t43 = 0x5e90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11028 */
    /* decoy store removed: slot never read */
    if ((0x4f3a0000 > (t43 + (t43 - 0x1b15e5da5)))) goto L_100a11060;  /* 0x100a1105c */
    goto L_100a110b8;  /* 0x100a1105c */
    /* decoy store removed: slot never read */
    if ((((((0x5acafabd / 0xd0d90a31) - 0xa82e0000) | 0x33220000) & 0x3b070000) != 0x22fc0000)) goto L_100a11110;  /* 0x100a110b4 */
    /* decoy store removed: slot never read */
    if ((((((0x5acafabd / 0xd0d90a31) - 0xa82e0000) | 0x33220000) & 0x3b070000) != 0x22fc0000)) goto L_100a11110;  /* 0x100a1110c */
    goto L_100a110b8;  /* 0x100a1110c */
    /* decoy store removed: slot never read */
    t44 = (0x10007810 | ~ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10)) * (0x10007810 & ~ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100a11170 */
    t45 = (0x10007810 | (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10)) * (0x10007810 & (((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10)) + t44;  /* 0x100a1117c */
    t46 = ((((sp - 0x1) - 0x10) - 0x10) - 0x10) & ~ (t45 | 0xcad90000) | (t45 | 0xcad90000) & ~ ((((sp - 0x1) - 0x10) - 0x10) - 0x10);  /* 0x100a1119c */
    t47 = t46 ^ (((((sp - 0x1) - 0x10) - 0x10) - 0x10) & ~ 0x98120000) | (0x98120000 & ~ ((((sp - 0x1) - 0x10) - 0x10) - 0x10));  /* 0x100a111a4 */
    /* decoy store removed: slot never read */
    if ((t47 > 0x7b300000)) goto L_100a111cc;  /* 0x100a111c8 */
    goto L_100a11150;  /* 0x100a111c8 */
    t48 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a111d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06028, t48));  /* table 101d06028, 64 entries */  /* 0x100a111e4 */
    return 0;  /* 0x100a111e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a11204);  /* runtime-computed target */  /* 0x100a11200 */
    return 0;  /* 0x100a11200 */
    t49 = ((0x5493f66f / 0x75795048) | 0x6d470000) * ((0x5493f66f / 0x75795048) & 0x6d470000) + ((0x5493f66f / 0x75795048) | ~ 0x6d470000) * ((0x5493f66f / 0x75795048) & ~ 0x6d470000);  /* 0x100a11238 */
    t50 = ((t49 - 0x92320000) | 0x5bed0000) * ((t49 - 0x92320000) & 0x5bed0000) + ((t49 - 0x92320000) & ~ 0x5bed0000) * (0x5bed0000 & ~ (t49 - 0x92320000));  /* 0x100a11264 */
    /* decoy store removed: slot never read */
    /* 0x100a11298: umull x8, w8, w9 */
    t51 = 0xbd19b737 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1129c */
    /* 0x100a112b4: umull x8, w8, w9 */
    t52 = (t51 + 0x82000000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a112b8 */
    /* decoy store removed: slot never read */
    if ((t52 > 0x60120000)) goto L_100a1127c;  /* 0x100a112dc */
    goto L_100a107f0;  /* 0x100a112dc */
    goto L_100a113b0;  /* 0x100a112e4 */
L_100a112e8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d060c8, 0x0));  /* table 101d060c8, 64 entries */  /* 0x100a113ac */
    return 0;  /* 0x100a113ac */
L_100a113b0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d060e8, 0x1));  /* table 101d060e8, 64 entries */  /* 0x100a11418 */
    return 0;  /* 0x100a11418 */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101d060f8, (((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100a11428 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100a11430 */
    return 0;  /* 0x100a11430 */
    /* decoy store removed: slot never read */
    t54 = (((((((0xd72c075c / 0x9c36aeb5) + 0x1d0a0000) - 0xfa330000) - 0x1d0a0000) + 0xa2f10000) + 0xcf720000) > 0xf1f40000 ? 1 : 0);  /* 0x100a114e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06118, t54));  /* table 101d06118, 64 entries */  /* 0x100a114fc */
    return 0;  /* 0x100a114fc */
    _objc_end_catch(0, r_720, 0x44e03399);  /* 0x100a11500 */
    goto L_100a0f5f4;  /* 0x100a11504 */
L_100a11508:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101d06358 */  /* 0x100a11570 */
        case 0: goto L_100a12e78;
        case 1: goto L_100a12e78;
        case 2: goto L_100a12e78;
        case 3: goto L_100a12ef4;
        case 4: goto L_100a12f2c;
        case 5: goto L_100a12100;
    }
    /* decoy store removed: slot never read */
    /* 0x100a11628: umull x14, w14, w12 */
    t55 = 0x302735e6fbb80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1162c */
    /* decoy store removed: slot never read */
    if ((t55 < 0xbe4e0000)) goto L_100a1164c;  /* 0x100a11648 */
    goto L_100a115fc;  /* 0x100a11648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06168, 0x0));  /* table 101d06168, 64 entries */  /* 0x100a116fc */
    return 0;  /* 0x100a116fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06458, 0x1));  /* table 101d06458, 64 entries */  /* 0x100a1177c */
    return 0;  /* 0x100a1177c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06468, 0x0));  /* table 101d06468, 64 entries */  /* 0x100a117dc */
    return 0;  /* 0x100a117dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06488, 0x1));  /* table 101d06488, 64 entries */  /* 0x100a11850 */
    return 0;  /* 0x100a11850 */
    t56 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a11858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06498, t56));  /* table 101d06498, 64 entries */  /* 0x100a1186c */
    return 0;  /* 0x100a1186c */
    t57 = 0x4ba3e756 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a118a4 */
    /* decoy store removed: slot never read */
    t58 = (((0x923e7c8d / 0xd3c4be88) | 0x94ab0000) | 0x7620000) & ~ (((0x923e7c8d / 0xd3c4be88) | 0x94ab0000) & 0x7620000) + 0xa14c0000;  /* 0x100a11900 */
    /* decoy store removed: slot never read */
    if ((((t58 - 0xf5bb0000) - 0xa14c0000) < 0xe4400000)) goto L_100a11928;  /* 0x100a11924 */
    goto L_100a118e4;  /* 0x100a11924 */
    t59 = sub_100008000(0xe10000, r_720, 0x44e03399, a3, a4, a5);  /* 0x100a1192c */
    t60 = sub_1001badf4(t59, r_720, 0x44e03399, a3, a4, a5);  /* 0x100a11930 */
    t61 = sub_100afc3bc(0xe10000, r_720, 0x44e03399, a3, a4, a5);  /* 0x100a11938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d064c8, 0x0));  /* table 101d064c8, 64 entries */  /* 0x100a119a4 */
    return 0;  /* 0x100a119a4 */
    /* 0x100a119c4: umull x9, w9, w10 */
    t62 = 0x9bf3c643 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a119c8 */
    t63 = (((t62 | 0xb9f90000) * (t62 & 0xb9f90000) + (t62 & ~ 0xb9f90000) * (0xb9f90000 & ~ t62) ^ 0xebfa0000) < 0x24d40000 ? 1 : 0);  /* 0x100a119fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d064d8, t63));  /* table 101d064d8, 64 entries */  /* 0x100a11a10 */
    return 0;  /* 0x100a11a10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d064f8, 0x1));  /* table 101d064f8, 64 entries */  /* 0x100a11ac0 */
    return 0;  /* 0x100a11ac0 */
    t64 = (t61 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a11ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06508, t64));  /* table 101d06508, 64 entries */  /* 0x100a11adc */
    return 0;  /* 0x100a11adc */
    /* 0x100a11ae8: svc #0x80 */
    /* 0x100a11af0: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a11afc:;
        /* 0x100a11b08: svc #0x80 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d067c8, 0x0));  /* table 101d067c8, 55 entries */  /* 0x100a11b74 */
    return 0;  /* 0x100a11b74 */
    /* 0x100a11c04: umull x10, w10, w11 */
    t65 = 0xfffffffe8f49a0ae >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11c08 */
    /* decoy store removed: slot never read */
    if ((t65 != 0x3f240000)) goto L_100a11c4c;  /* 0x100a11c34 */
    t66 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11c3c */
    *(uint64_t *)(((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t66;  /* 0x100a11c48 */
    /* 0x100a11c68: umull x10, w10, w11 */
    t67 = 0xffffffff2e7178fa >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11c6c */
    t68 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11c90 */
    *(uint64_t *)(((((((((((sp - 0x1) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t68;  /* 0x100a11c9c */
    /* decoy store removed: slot never read */
    if ((((t67 & ~ (0xd9180000 ^ t67)) + 0xc1c90000) == 0x52a00000)) goto L_100a11c4c;  /* 0x100a11cb0 */
    goto L_100a0dff4;  /* 0x100a11cb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a11cf8);  /* runtime-computed target */  /* 0x100a11ce8 */
    return 0;  /* 0x100a11ce8 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11cf4 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11d4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06528, 0x1));  /* table 101d06528, 64 entries */  /* 0x100a11d60 */
    return 0;  /* 0x100a11d60 */
    t69 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11d70 */
    t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x100a11d78 */
    t71 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a11d84 */
    t72 = (uint64_t)_dispatch_after(0, t70, t71);  /* 0x100a11d90 */
    _objc_release(t70);  /* 0x100a11d98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06548, 0x1));  /* table 101d06548, 64 entries */  /* 0x100a11e54 */
    return 0;  /* 0x100a11e54 */
    t73 = sub_100af9a94(0x3d310000, 0x63e20000, t71, a3, a4, a5);  /* 0x100a11e60 */
    /* decoy store removed: slot never read */
    goto L_100a11f30;  /* 0x100a11e68 */
L_100a11e6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a11e8c);  /* runtime-computed target */  /* 0x100a11e88 */
    return 0;  /* 0x100a11e88 */
    /* 0x100a11eac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0x95b0000)) goto L_100a11f24;  /* 0x100a11ed4 */
    /* 0x100a11ef8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0x95b0000)) goto L_100a11f24;  /* 0x100a11f20 */
    goto L_100a11ed8;  /* 0x100a11f20 */
    _objc_begin_catch(t73, 0x63e20000, t71);  /* 0x100a11f24 */
    /* decoy store removed: slot never read */
L_100a11f30:;
    /* 0x100a11f60: svc #0x80 */
    /* 0x100a11f68: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a11f74:;
        /* 0x100a11f80: svc #0x80 */
    }
    t74 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a11f88 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = t74;  /* 0x100a11f94 */
    /* decoy store removed: slot never read */
    goto L_100a0fb04;  /* 0x100a11fbc */
L_100a11fc0:;
    /* 0x100a11fec: umull x8, w8, w9 */
    t75 = 0xffffffff8de26f6b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a11ff0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d069f8, 0x0));  /* table 101d069f8, 19 entries */  /* 0x100a1207c */
    return 0;  /* 0x100a1207c */
L_100a12080:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05cd8, 0x0));  /* table 101d05cd8, 64 entries */  /* 0x100a120fc */
    return 0;  /* 0x100a120fc */
L_100a12100:;
    t76 = sub_1001850e0(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a12100 */
    _objc_retainAutorelease(t76, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12104 */
    /* 0x100a1213c: umull x8, w8, w9 */
    t77 = 0x13c0dfce >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12140 */
    t78 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ t77;  /* 0x100a12144 */
    t79 = t77 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12148 */
    t80 = t77 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12150 */
    t81 = t77 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12154 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1216c */
    /* decoy store removed: slot never read */
    if (((t81 * t80 + (t79 * t78)) < 0xa90c0000)) goto L_100a10638;  /* 0x100a12180 */
    goto L_100a12104;  /* 0x100a12180 */
L_100a12184:;
    t82 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a12188 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d88, t82));  /* table 101d05d88, 64 entries */  /* 0x100a1219c */
    return 0;  /* 0x100a1219c */
L_100a121a0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05da8, 0x0));  /* table 101d05da8, 64 entries */  /* 0x100a12274 */
    return 0;  /* 0x100a12274 */
    t83 = sub_100008000(0xced40000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a1227c */
L_100a12280:;
    /* decoy store removed: slot never read */
    /* 0x100a1231c: umull x14, w14, w12 */
    t84 = 0x55cbf651 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12320 */
    /* decoy store removed: slot never read */
    t85 = ax_dispatch(0x101d05dc8, (((t84 + 0xeb1f0000) + 0xe0250000) - (0xe0250000 & (t84 + 0xeb1f0000)) == 0x56df0000 ? 1 : 0));  /* 0x100a12344 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100a1234c */
    return 0;  /* 0x100a1234c */
    t86 = sub_1001badf4(t83, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a12350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05dd8, 0x1));  /* table 101d05dd8, 64 entries */  /* 0x100a123d0 */
    return 0;  /* 0x100a123d0 */
    t87 = sub_100af9a94(0xced40000, a0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100a123dc */
    goto L_100a12490;  /* 0x100a123e4 */
L_100a123e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06078, 0x1));  /* table 101d06078, 64 entries */  /* 0x100a1248c */
    return 0;  /* 0x100a1248c */
L_100a12490:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05e88, 0x0));  /* table 101d05e88, 64 entries */  /* 0x100a12520 */
    return 0;  /* 0x100a12520 */
    /* 0x100a1252c: svc #0x80 */
    /* 0x100a12534: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a12540:;
        /* 0x100a1254c: svc #0x80 */
    }
    t88 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a12554 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = t88;  /* 0x100a1255c */
    /* 0x100a12588: umull x9, w8, w9 */
    t89 = 0xbc20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1258c */
    /* 0x100a125bc: svc #0x80 */
    /* 0x100a125c4: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a125d0:;
        /* 0x100a125dc: svc #0x80 */
    }
    t90 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a125e4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = t90;  /* 0x100a125ec */
    /* decoy store removed: slot never read */
    if (((0xa2b40000 | (t89 + (t89 - 0x79dfa1b8))) < 0xb4a60000)) goto L_100a107f0;  /* 0x100a12600 */
    goto L_100a12560;  /* 0x100a12600 */
    /* 0x100a1266c: umull x9, w9, w10 */
    t91 = 0xa99c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12670 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d063e8, 0x1));  /* table 101d063e8, 64 entries */  /* 0x100a126f0 */
    return 0;  /* 0x100a126f0 */
    /* 0x100a126fc: svc #0x80 */
    /* 0x100a12704: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a12710:;
        /* 0x100a1271c: svc #0x80 */
    }
    t92 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x480);  /* 0x100a12720 */
    t93 = (((t92 - (*(uint32_t *)(0xd7d20000 + 0x484))) * 0xc430000) | 0x49ca0000) & ~ (((t92 - (*(uint32_t *)(0xd7d20000 + 0x484))) * 0xc430000) & ~ 0x49ca0000);  /* 0x100a12744 */
    /* 0x100a12760: svc #0x80 */
    /* 0x100a12768: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_100a12774:;
        /* 0x100a12780: svc #0x80 */
    }
    /* decoy store removed: slot never read */
    if ((t93 != 0xfaca0000)) goto L_100a11574;  /* 0x100a12794 */
    goto L_100a126f4;  /* 0x100a12794 */
L_100a12798:;
    /* 0x100a127d8: umull x9, w9, w11 */
    t94 = 0xf8d58b35941a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a127dc */
    /* decoy store removed: slot never read */
    if (((t94 * 0xd2770000) != 0xc2e0000)) goto L_100a13458;  /* 0x100a1280c */
    goto L_100a13454;  /* 0x100a1280c */
L_100a12810:;
    /* 0x100a12814: stlrb w9, [x8] */
L_100a12818:;
    /* 0x100a12864: stlrb w10, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05cc8, 0x1));  /* table 101d05cc8, 64 entries */  /* 0x100a12878 */
    return 0;  /* 0x100a12878 */
L_100a1287c:;
    t95 = (((*(uint32_t *)((ax_dispatch(0x101d05cc8, 0x1)) + 0x2d0)) * 0x8008fb04) * 0x77b60000) | (ax_dispatch(0x101d06138, (t93 != 0xfaca0000 ? 1 : 0)));  /* 0x100a12894 */
    /* 0x100a128a0: umull x11, w11, w12 */
    t96 = t95 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a128a4 */
    /* decoy store removed: slot never read */
    if ((t96 != 0x782e0000)) goto L_100a128cc;  /* 0x100a128c8 */
    goto L_100a1287c;  /* 0x100a128c8 */
L_100a128cc:;
    /* decoy store removed: slot never read */
L_100a12914:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d78, 0x0));  /* table 101d05d78, 64 entries */  /* 0x100a12940 */
    return 0;  /* 0x100a12940 */
    t97 = (((0xa1b45548 / 0xdea297c1) + 0xe1920000) | 0x96840000) * (((0xa1b45548 / 0xdea297c1) + 0xe1920000) & 0x96840000) + (((0xa1b45548 / 0xdea297c1) + 0xe1920000) | ~ 0x96840000) * (((0xa1b45548 / 0xdea297c1) + 0xe1920000) & ~ 0x96840000);  /* 0x100a1298c */
    /* decoy store removed: slot never read */
    if (((t97 + (t97 ^ 0x865c0000)) - (t97 & ~ 0x865c0000) > 0xa250000)) goto L_100a129d4;  /* 0x100a129d0 */
    goto L_100a126f4;  /* 0x100a129d0 */
    /* 0x100a12a14: svc #0x80 */
    /* 0x100a12a1c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_100a12a38;  /* 0x100a12a24 */
L_100a12a28:;
    /* 0x100a12a34: svc #0x80 */
L_100a12a38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06138, 0x1));  /* table 101d06138, 64 entries */  /* 0x100a12a48 */
    return 0;  /* 0x100a12a48 */
    t98 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a12a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05e18, t98));  /* table 101d05e18, 64 entries */  /* 0x100a12a64 */
    return 0;  /* 0x100a12a64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05e28, 0x0));  /* table 101d05e28, 64 entries */  /* 0x100a12acc */
    return 0;  /* 0x100a12acc */
    t99 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12ae0 */
    t100 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12af0 */
    t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x100a12af8 */
    t102 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a12b04 */
    _dispatch_after(t99, t101, t102);  /* 0x100a12b0c */
    t103 = (((0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000) | 0x11c50000) * (((0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000) & 0x11c50000) + (((0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000) | ~ 0x11c50000) * (((0x2e28c1e8 / 0xd1fe5cde) | 0xaf9f0000) & ~ 0x11c50000);  /* 0x100a12b4c */
    t104 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, t102);  /* 0x100a12b70 */
    t105 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t102);  /* 0x100a12b80 */
    t106 = (uint64_t)_objc_retainAutoreleasedReturnValue(t105);  /* 0x100a12b88 */
    t107 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101932000;  /* 0x100a12b94 */
    _dispatch_after(t104, t106, t107);  /* 0x100a12ba0 */
    /* decoy store removed: slot never read */
    if ((t103 > 0xea500000)) goto L_100a12b10;  /* 0x100a12bb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05e48, 0x1));  /* table 101d05e48, 64 entries */  /* 0x100a12c48 */
    return 0;  /* 0x100a12c48 */
    _objc_release(t106);  /* 0x100a12c50 */
    /* 0x100a12c90: umull x8, w8, w9 */
    t108 = 0xffda4296de140000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12c94 */
    _objc_release(t106);  /* 0x100a12cb8 */
    /* decoy store removed: slot never read */
    if (((t108 | 0xf9750000) < 0xf0fc0000)) goto L_100a12c54;  /* 0x100a12ccc */
    t109 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x41ffff;  /* 0x100a12d10 */
    /* decoy store removed: slot never read */
    /* 0x100a12d78: umull x14, w14, w12 */
    t110 = 0x2e1e2200 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12d7c */
    /* decoy store removed: slot never read */
    if ((t110 > 0xa7c10000)) goto L_100a12d5c;  /* 0x100a12d98 */
    goto L_100a123d4;  /* 0x100a12d98 */
L_100a12d9c:;
    /* 0x100a12da0: stlrb w12, [x8] */
L_100a12da4:;
    /* 0x100a12dfc: stlrb w13, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05c88, 0x0));  /* table 101d05c88, 64 entries */  /* 0x100a12e10 */
    return 0;  /* 0x100a12e10 */
    t111 = sub_100afc3bc(0x1, t106, t107, a3, a4, a5);  /* 0x100a12e18 */
    /* 0x100a12e38: umull x8, w8, w9 */
    t112 = 0x53aaee82 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12e3c */
    t113 = sub_100afc3bc(0x1, t106, t107, a3, a4, a5);  /* 0x100a12e60 */
    /* decoy store removed: slot never read */
    if (((0x42840000 & ~ t112) > 0x8df30000)) goto L_100a12e14;  /* 0x100a12e74 */
    goto L_100a11700;  /* 0x100a12e74 */
    t114 = (0x89d106fe29cf0bf & ~ (ax_dispatch(0x101d06448, ((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0)))) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12eac */
    t115 = (t114 - (0x89d106fe29cf0bf ^ (ax_dispatch(0x101d06448, ((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0))))) + 0x2a550000;  /* 0x100a12ebc */
    /* 0x100a12ec8: umull x9, w9, w10 */
    t116 = t115 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a12ecc */
    /* decoy store removed: slot never read */
    if ((t116 < 0x5e860000)) goto L_100a12ef4;  /* 0x100a12ef0 */
    goto L_100a12e78;  /* 0x100a12ef0 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101d06378 */  /* 0x100a12f28 */
        case 0: goto L_100a12f2c;
        case 1: goto L_100a12100;
    }
    goto L_100a12100;  /* 0x100a12f2c */
L_100a12f30:;
    /* decoy store removed: slot never read */
    t117 = objc_msgSend(t113, *(uint64_t *)(((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0) + 0x178));  /* 0x100a12f38 */
    t118 = sub_100afc3bc(t117, *(uint64_t *)(((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0) + 0x178), t107, a3, a4, a5);  /* 0x100a12f40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d48, 0x1));  /* table 101d05d48, 64 entries */  /* 0x100a12fb4 */
    return 0;  /* 0x100a12fb4 */
L_100a12fb8:;
    /* decoy store removed: slot never read */
L_100a13004:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008fb0400a13018);  /* runtime-computed target */  /* 0x100a13014 */
    return 0;  /* 0x100a13014 */
L_100a13018:;
    t119 = (t118 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a1301c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d18, t119));  /* table 101d05d18, 64 entries */  /* 0x100a13030 */
    return 0;  /* 0x100a13030 */
L_100a13034:;
    t120 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x100a13038 */
    t121 = t120 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13040 */
    t122 = sub_100a136f4(t121, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a13048 */
    _objc_retainAutoreleasedReturnValue(t122);  /* 0x100a13050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d063f8, 0x0));  /* table 101d063f8, 64 entries */  /* 0x100a130f8 */
    return 0;  /* 0x100a130f8 */
L_100a130fc:;
    t123 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000;  /* 0x100a13100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d28, 0x0));  /* table 101d05d28, 64 entries */  /* 0x100a1316c */
    return 0;  /* 0x100a1316c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x297404d4 / 0xdbc73cf7 - 0xf5a40000) - 0x361b0000) | ~ 0xa94e0000) < 0x555a0000)) goto L_100a131a0;  /* 0x100a131d0 */
    goto L_100a12a4c;  /* 0x100a131d0 */
L_100a131d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05ce8, 0x1));  /* table 101d05ce8, 64 entries */  /* 0x100a13230 */
    return 0;  /* 0x100a13230 */
    t124 = sub_100afc3bc(t117, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a13238 */
    t125 = ((((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0) + 0x2d1973fa) - 0xfe1637a7) - ((0x42840000 & ~ t112) > 0x8df30000 ? 1 : 0);  /* 0x100a13254 */
    t126 = (((t125 & 0x82290000) + 0xbd480000) | t123) * (((t125 & 0x82290000) + 0xbd480000) & t123) + (((t125 & 0x82290000) + 0xbd480000) & ~ t123) * (t123 & ~ ((t125 & 0x82290000) + 0xbd480000));  /* 0x100a13284 */
    t127 = sub_100afc3bc(t117, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a1329c */
    /* decoy store removed: slot never read */
    if ((t126 > 0x12990000)) goto L_100a13234;  /* 0x100a132b0 */
    goto L_100a13170;  /* 0x100a132b0 */
L_100a132b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05c28, 0x0));  /* table 101d05c28, 64 entries */  /* 0x100a1333c */
    return 0;  /* 0x100a1333c */
L_100a13340:;
    t128 = (t127 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100a13348 */
    /* decoy store removed: slot never read */
    t129 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x10207b000;  /* 0x100a1335c */
    ax_indirect_jump(ax_dispatch(0x101d05bf8, t128));  /* table 101d05bf8, 64 entries */  /* 0x100a13368 */
    return 0;  /* 0x100a13368 */
L_100a1336c:;
    /* decoy store removed: slot never read */
    if ((((((0x8ba23b45 / 0x14fe03ec) ^ 0xdc000000) & 0xfda10000) + 0xbf290000) > 0x3a600000)) goto L_100a12818;  /* 0x100a133c4 */
    goto L_100a12810;  /* 0x100a133c4 */
L_100a133c8:;
    t130 = (fp - (*(uint32_t *)(0x19008f61a))) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a133c8 */
    t131 = sub_100b47860(t127, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a133d0 */
L_100a133d4:;
    t132 = (0x96c27abbeb1b7cd | t123) * (0x96c27abbeb1b7cd & t123) + (0x96c27abbeb1b7cd & ~ t123) * (t123 & ~ 0x96c27abbeb1b7cd);  /* 0x100a13414 */
    t133 = t130 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13434 */
    t134 = sub_100b47860(t131, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a1343c */
    /* decoy store removed: slot never read */
    if (((t132 ^ 0xbde00000) < 0x21750000)) goto L_100a133c8;  /* 0x100a13450 */
    goto L_100a13340;  /* 0x100a13450 */
L_100a13454:;
    /* 0x100a13454: ldaprb wzr, [x8] */
L_100a13458:;
    t135 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x48204c09;  /* 0x100a13470 */
    /* 0x100a134a0: ldaprb w9, [x8] */
    /* decoy store removed: slot never read */
    if ((((t135 & 0xeb550000) * 0xab890000) | (0x96c27abbeb1b7cd & t123) > 0x450000)) goto L_100a132b4;  /* 0x100a134b4 */
    goto L_100a13454;  /* 0x100a134b4 */
    t136 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a134bc */
    *(uint64_t *)(ax_dispatch(0x101d05c28, 0x0)) = t136;  /* 0x100a134c4 */
    t137 = ((t135 & 0xeb550000) * 0xab890000) | (0x96c27abbeb1b7cd & t123) & ~ (ax_dispatch(0x101d05be8, ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0)) + 0x61dfc5e9);  /* 0x100a134e0 */
    t138 = (ax_dispatch(0x101d05be8, ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0)) + 0x61dfc5e9) & ~ ((t135 & 0xeb550000) * 0xab890000) | (0x96c27abbeb1b7cd & t123);  /* 0x100a134e4 */
    t139 = (ax_dispatch(0x101d05be8, ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0)) + 0x61dfc5e9) & ((t135 & 0xeb550000) * 0xab890000) | (0x96c27abbeb1b7cd & t123);  /* 0x100a134ec */
    t140 = (ax_dispatch(0x101d05be8, ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0)) + 0x61dfc5e9) | ((t135 & 0xeb550000) * 0xab890000) | (0x96c27abbeb1b7cd & t123);  /* 0x100a134f0 */
    /* 0x100a13500: umull x10, w10, w11 */
    t141 = (t140 * t139 + (t138 * t137)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a13504 */
    t142 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100b99000;  /* 0x100a1351c */
    *(uint64_t *)(ax_dispatch(0x101d05c28, 0x0)) = t142;  /* 0x100a13524 */
    /* decoy store removed: slot never read */
    if ((t141 < 0x47d60000)) goto L_100a0e9b8;  /* 0x100a13538 */
    goto L_100a134b8;  /* 0x100a13538 */
L_100a1353c:;
    t143 = sub_100a136f4(t123 + ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a13544 */
    _objc_retainAutoreleasedReturnValue(t143);  /* 0x100a1354c */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107);  /* 0x100a13550 */
L_100a13554:;
    t144 = ((0x1f1251b11 | t133) * (0x1f1251b11 & t133) + (0x1f1251b11 & ~ t133) * (t133 & ~ 0x1f1251b11) > 0x53dd0000 ? 1 : 0);  /* 0x100a135a4 */
    t145 = sub_100a136f4(t123 + ((t132 ^ 0xbde00000) < 0x21750000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107, a3, a4, a5);  /* 0x100a135b0 */
    _objc_retainAutoreleasedReturnValue(t145);  /* 0x100a135b8 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107);  /* 0x100a135bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d05d38, t144));  /* table 101d05d38, 64 entries */  /* 0x100a135d0 */
    return 0;  /* 0x100a135d0 */
    _objc_begin_catch(t123, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107);  /* 0x100a135d8 */
    _objc_begin_catch(t123, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), t107);  /* 0x100a13620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06088, 0x1));  /* table 101d06088, 64 entries */  /* 0x100a13634 */
    return 0;  /* 0x100a13634 */
    t146 = 0x2f64c244 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100a1365c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d060a8, 0x0));  /* table 101d060a8, 64 entries */  /* 0x100a136f0 */
    return 0;  /* 0x100a136f0 */
L_100a0dff4:;  /* target 0x100a0dff4 was not a block leader */
    /* control continues at the address above */
L_100a0e058:;  /* target 0x100a0e058 was not a block leader */
    /* control continues at the address above */
L_100a0e0ac:;  /* target 0x100a0e0ac was not a block leader */
    /* control continues at the address above */
L_100a0e120:;  /* target 0x100a0e120 was not a block leader */
    /* control continues at the address above */
L_100a0e290:;  /* target 0x100a0e290 was not a block leader */
    /* control continues at the address above */
L_100a0e298:;  /* target 0x100a0e298 was not a block leader */
    /* control continues at the address above */
L_100a0e40c:;  /* target 0x100a0e40c was not a block leader */
    /* control continues at the address above */
L_100a0e490:;  /* target 0x100a0e490 was not a block leader */
    /* control continues at the address above */
L_100a0e4bc:;  /* target 0x100a0e4bc was not a block leader */
    /* control continues at the address above */
L_100a0e4ec:;  /* target 0x100a0e4ec was not a block leader */
    /* control continues at the address above */
L_100a0e6f4:;  /* target 0x100a0e6f4 was not a block leader */
    /* control continues at the address above */
L_100a0e708:;  /* target 0x100a0e708 was not a block leader */
    /* control continues at the address above */
L_100a0e7c4:;  /* target 0x100a0e7c4 was not a block leader */
    /* control continues at the address above */
L_100a0e8b0:;  /* target 0x100a0e8b0 was not a block leader */
    /* control continues at the address above */
L_100a0e970:;  /* target 0x100a0e970 was not a block leader */
    /* control continues at the address above */
L_100a0e9b8:;  /* target 0x100a0e9b8 was not a block leader */
    /* control continues at the address above */
L_100a0eadc:;  /* target 0x100a0eadc was not a block leader */
    /* control continues at the address above */
L_100a0eb54:;  /* target 0x100a0eb54 was not a block leader */
    /* control continues at the address above */
L_100a0ec0c:;  /* target 0x100a0ec0c was not a block leader */
    /* control continues at the address above */
L_100a0ec88:;  /* target 0x100a0ec88 was not a block leader */
    /* control continues at the address above */
L_100a0ecf0:;  /* target 0x100a0ecf0 was not a block leader */
    /* control continues at the address above */
L_100a0eeb8:;  /* target 0x100a0eeb8 was not a block leader */
    /* control continues at the address above */
L_100a0eec0:;  /* target 0x100a0eec0 was not a block leader */
    /* control continues at the address above */
L_100a0efd8:;  /* target 0x100a0efd8 was not a block leader */
    /* control continues at the address above */
L_100a0f0f8:;  /* target 0x100a0f0f8 was not a block leader */
    /* control continues at the address above */
L_100a0f144:;  /* target 0x100a0f144 was not a block leader */
    /* control continues at the address above */
L_100a0f21c:;  /* target 0x100a0f21c was not a block leader */
    /* control continues at the address above */
L_100a0f2ec:;  /* target 0x100a0f2ec was not a block leader */
    /* control continues at the address above */
L_100a0f358:;  /* target 0x100a0f358 was not a block leader */
    /* control continues at the address above */
L_100a0f590:;  /* target 0x100a0f590 was not a block leader */
    /* control continues at the address above */
L_100a0f680:;  /* target 0x100a0f680 was not a block leader */
    /* control continues at the address above */
L_100a0f688:;  /* target 0x100a0f688 was not a block leader */
    /* control continues at the address above */
L_100a0f828:;  /* target 0x100a0f828 was not a block leader */
    /* control continues at the address above */
L_100a0f8c4:;  /* target 0x100a0f8c4 was not a block leader */
    /* control continues at the address above */
L_100a0fb78:;  /* target 0x100a0fb78 was not a block leader */
    /* control continues at the address above */
L_100a0fb7c:;  /* target 0x100a0fb7c was not a block leader */
    /* control continues at the address above */
L_100a0fe60:;  /* target 0x100a0fe60 was not a block leader */
    /* control continues at the address above */
L_100a0fec0:;  /* target 0x100a0fec0 was not a block leader */
    /* control continues at the address above */
L_100a0ff6c:;  /* target 0x100a0ff6c was not a block leader */
    /* control continues at the address above */
L_100a0ffbc:;  /* target 0x100a0ffbc was not a block leader */
    /* control continues at the address above */
L_100a0ffc4:;  /* target 0x100a0ffc4 was not a block leader */
    /* control continues at the address above */
L_100a10054:;  /* target 0x100a10054 was not a block leader */
    /* control continues at the address above */
L_100a100c4:;  /* target 0x100a100c4 was not a block leader */
    /* control continues at the address above */
L_100a1015c:;  /* target 0x100a1015c was not a block leader */
    /* control continues at the address above */
L_100a101ac:;  /* target 0x100a101ac was not a block leader */
    /* control continues at the address above */
L_100a10238:;  /* target 0x100a10238 was not a block leader */
    /* control continues at the address above */
L_100a103a4:;  /* target 0x100a103a4 was not a block leader */
    /* control continues at the address above */
L_100a103f0:;  /* target 0x100a103f0 was not a block leader */
    /* control continues at the address above */
L_100a106c4:;  /* target 0x100a106c4 was not a block leader */
    /* control continues at the address above */
L_100a107f0:;  /* target 0x100a107f0 was not a block leader */
    /* control continues at the address above */
L_100a10bec:;  /* target 0x100a10bec was not a block leader */
    /* control continues at the address above */
L_100a10cbc:;  /* target 0x100a10cbc was not a block leader */
    /* control continues at the address above */
L_100a10ea0:;  /* target 0x100a10ea0 was not a block leader */
    /* control continues at the address above */
L_100a10f8c:;  /* target 0x100a10f8c was not a block leader */
    /* control continues at the address above */
L_100a10fdc:;  /* target 0x100a10fdc was not a block leader */
    /* control continues at the address above */
L_100a11060:;  /* target 0x100a11060 was not a block leader */
    /* control continues at the address above */
L_100a110b8:;  /* target 0x100a110b8 was not a block leader */
    /* control continues at the address above */
L_100a11110:;  /* target 0x100a11110 was not a block leader */
    /* control continues at the address above */
L_100a11150:;  /* target 0x100a11150 was not a block leader */
    /* control continues at the address above */
L_100a111cc:;  /* target 0x100a111cc was not a block leader */
    /* control continues at the address above */
L_100a1127c:;  /* target 0x100a1127c was not a block leader */
    /* control continues at the address above */
L_100a11574:;  /* target 0x100a11574 was not a block leader */
    /* control continues at the address above */
L_100a115fc:;  /* target 0x100a115fc was not a block leader */
    /* control continues at the address above */
L_100a1164c:;  /* target 0x100a1164c was not a block leader */
    /* control continues at the address above */
L_100a11700:;  /* target 0x100a11700 was not a block leader */
    /* control continues at the address above */
L_100a118e4:;  /* target 0x100a118e4 was not a block leader */
    /* control continues at the address above */
L_100a11928:;  /* target 0x100a11928 was not a block leader */
    /* control continues at the address above */
L_100a11c4c:;  /* target 0x100a11c4c was not a block leader */
    /* control continues at the address above */
L_100a11ed8:;  /* target 0x100a11ed8 was not a block leader */
    /* control continues at the address above */
L_100a11f24:;  /* target 0x100a11f24 was not a block leader */
    /* control continues at the address above */
L_100a12104:;  /* target 0x100a12104 was not a block leader */
    /* control continues at the address above */
L_100a123d4:;  /* target 0x100a123d4 was not a block leader */
    /* control continues at the address above */
L_100a12560:;  /* target 0x100a12560 was not a block leader */
    /* control continues at the address above */
L_100a126f4:;  /* target 0x100a126f4 was not a block leader */
    /* control continues at the address above */
L_100a129d4:;  /* target 0x100a129d4 was not a block leader */
    /* control continues at the address above */
L_100a12a4c:;  /* target 0x100a12a4c was not a block leader */
    /* control continues at the address above */
L_100a12b10:;  /* target 0x100a12b10 was not a block leader */
    /* control continues at the address above */
L_100a12c54:;  /* target 0x100a12c54 was not a block leader */
    /* control continues at the address above */
L_100a12d5c:;  /* target 0x100a12d5c was not a block leader */
    /* control continues at the address above */
L_100a12e14:;  /* target 0x100a12e14 was not a block leader */
    /* control continues at the address above */
L_100a12e78:;  /* target 0x100a12e78 was not a block leader */
    /* control continues at the address above */
L_100a12ef4:;  /* target 0x100a12ef4 was not a block leader */
    /* control continues at the address above */
L_100a12f2c:;  /* target 0x100a12f2c was not a block leader */
    /* control continues at the address above */
L_100a13170:;  /* target 0x100a13170 was not a block leader */
    /* control continues at the address above */
L_100a131a0:;  /* target 0x100a131a0 was not a block leader */
    /* control continues at the address above */
L_100a13234:;  /* target 0x100a13234 was not a block leader */
    /* control continues at the address above */
L_100a134b8:;  /* target 0x100a134b8 was not a block leader */
    /* control continues at the address above */
}