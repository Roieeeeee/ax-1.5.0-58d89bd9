/* helpers around 0x101030000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1010318a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010318a8 */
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
    if (((*(uint32_t *)(0x102083cd4)) == 0x0)) {
        goto L_101031e4c;  /* 0x101031914 */
        *(uint8_t *)(0x101e8b030) = 0x2f;  /* 0x101031934 */
        *(uint8_t *)(0x101e8b030 + 0x1) = 0x8a;  /* 0x101031954 */
        *(uint8_t *)(0x101e8b030 + 0x2) = 0x73;  /* 0x101031964 */
        *(uint8_t *)(0x101e8b030 + 0x3) = 0x72;  /* 0x101031970 */
        *(uint8_t *)(0x101e8b030 + 0x4) = 0x2f;  /* 0x101031980 */
        *(uint8_t *)(0x101e8b030 + 0x5) = 0x2222226c;  /* 0x10103198c */
        *(uint8_t *)(0x101e8b030 + 0x6) = 0x6d;  /* 0x1010319a4 */
        *(uint8_t *)(0x101e8b030 + 0x7) = 0x6e;  /* 0x1010319bc */
        *(uint8_t *)(0x101e8b030 + 0x8) = 0x2f;  /* 0x1010319cc */
        *(uint8_t *)(0x101e8b030 + 0x9) = 0x73;  /* 0x1010319dc */
        *(uint8_t *)(0x101e8b030 + 0xa) = 0x79;  /* 0x1010319f8 */
        *(uint8_t *)(0x101e8b030 + 0xb) = 0x73;  /* 0x101031a08 */
        *(uint8_t *)(0x101e8b030 + 0xc) = 0x74;  /* 0x101031a24 */
        *(uint8_t *)(0x101e8b030 + 0xd) = 0x65;  /* 0x101031a48 */
        *(uint8_t *)(0x101e8b030 + 0xe) = 0x6d;  /* 0x101031a54 */
        *(uint8_t *)(0x101e8b030 + 0xf) = 0x2f;  /* 0x101031a64 */
        *(uint8_t *)(0x101e8b030 + 0x10) = 0x82;  /* 0x101031a7c */
        *(uint8_t *)(0x101e8b030 + 0x11) = 0x69;  /* 0x101031a8c */
        *(uint8_t *)(0x101e8b030 + 0x12) = 0x62;  /* 0x101031a9c */
        *(uint8_t *)(0x101e8b030 + 0x13) = 0x73;  /* 0x101031aa8 */
        *(uint8_t *)(0x101e8b030 + 0x14) = 0x79;  /* 0x101031ab4 */
        *(uint8_t *)(0x101e8b030 + 0x15) = 0x73;  /* 0x101031ac0 */
        *(uint8_t *)(0x101e8b030 + 0x16) = 0x74;  /* 0x101031ad0 */
        *(uint8_t *)(0x101e8b030 + 0x17) = 0x65;  /* 0x101031aec */
        *(uint8_t *)(0x101e8b030 + 0x18) = 0x7d;  /* 0x101031b00 */
        *(uint8_t *)(0x101e8b030 + 0x19) = 0x5f;  /* 0x101031b0c */
        *(uint8_t *)(0x101e8b030 + 0x1a) = 0x73;  /* 0x101031b18 */
        *(uint8_t *)(0x101e8b030 + 0x1b) = 0x61;  /* 0x101031b28 */
        *(uint8_t *)(0x101e8b030 + 0x1c) = 0x6e;  /* 0x101031b38 */
        *(uint8_t *)(0x101e8b030 + 0x1d) = 0x64;  /* 0x101031b44 */
        *(uint8_t *)(0x101e8b030 + 0x1e) = 0x63;  /* 0x101031b58 */
        *(uint8_t *)(0x101e8b030 + 0x1f) = 0x90;  /* 0x101031b78 */
        *(uint8_t *)(0x101e8b030 + 0x20) = 0x78;  /* 0x101031b88 */
        *(uint8_t *)(0x101e8b030 + 0x21) = 0x95;  /* 0x101031ba4 */
        *(uint8_t *)(0x101e8b030 + 0x22) = 0x64;  /* 0x101031bc0 */
        *(uint8_t *)(0x101e8b030 + 0x23) = 0x79;  /* 0x101031bdc */
        *(uint8_t *)(0x101e8b030 + 0x24) = 0x93;  /* 0x101031bf8 */
        *(uint8_t *)(0x101e8b030 + 0x25) = 0x96;  /* 0x101031c14 */
        *(uint8_t *)(0x101e8b030 + 0x26) = 0x66;  /* 0x101031c2c */
        *(uint8_t *)(0x101e8b030 + 0x27) = 0x0;  /* 0x101031c38 */
        *(uint8_t *)(0x101e8afe0) = 0x73;  /* 0x101031c58 */
        *(uint8_t *)(0x101e8afe0 + 0x1) = 0x61;  /* 0x101031c68 */
        *(uint8_t *)(0x101e8afe0 + 0x2) = 0x6e;  /* 0x101031c84 */
        *(uint8_t *)(0x101e8afe0 + 0x3) = 0x64;  /* 0x101031c94 */
        *(uint8_t *)(0x101e8afe0 + 0x4) = 0xffffffffffffffff;  /* 0x101031ca8 */
        *(uint8_t *)(0x101e8afe0 + 0x5) = 0x6f;  /* 0x101031cb8 */
        *(uint8_t *)(0x101e8afe0 + 0x6) = 0xffffff78;  /* 0x101031cc4 */
        *(uint8_t *)(0x101e8afe0 + 0x7) = 0xa0;  /* 0x101031cdc */
        *(uint8_t *)(0x101e8afe0 + 0x8) = 0x65;  /* 0x101031cf8 */
        *(uint8_t *)(0x101e8afe0 + 0x9) = 0x55555578;  /* 0x101031d04 */
        *(uint8_t *)(0x101e8afe0 + 0xa) = 0x74;  /* 0x101031d28 */
        *(uint8_t *)(0x101e8afe0 + 0xb) = 0x65;  /* 0x101031d34 */
        *(uint8_t *)(0x101e8afe0 + 0xc) = 0x7f;  /* 0x101031d48 */
        *(uint8_t *)(0x101e8afe0 + 0xd) = 0x7b;  /* 0x101031d60 */
        *(uint8_t *)(0x101e8afe0 + 0xe) = 0x69;  /* 0x101031d84 */
        *(uint8_t *)(0x101e8afe0 + 0xf) = 0x6f;  /* 0x101031d8c */
        *(uint8_t *)(0x101e8afe0 + 0x10) = 0x7e;  /* 0x101031da4 */
        *(uint8_t *)(0x101e8afe0 + 0x11) = 0x5f;  /* 0x101031db4 */
        *(uint8_t *)(0x101e8afe0 + 0x12) = 0x63;  /* 0x101031dc4 */
        *(uint8_t *)(0x101e8afe0 + 0x13) = 0x6f;  /* 0x101031ddc */
        *(uint8_t *)(0x101e8afe0 + 0x14) = 0x5555556e;  /* 0x101031de8 */
        *(uint8_t *)(0x101e8afe0 + 0x15) = 0x73;  /* 0x101031dfc */
        *(uint8_t *)(0x101e8afe0 + 0x16) = 0x75;  /* 0x101031e10 */
        *(uint8_t *)(0x101e8afe0 + 0x17) = 0x6d;  /* 0x101031e20 */
        *(uint8_t *)(0x101e8afe0 + 0x18) = 0x77;  /* 0x101031e38 */
        *(uint8_t *)(0x101e8afe0 + 0x19) = 0x0;  /* 0x101031e48 */
        *(uint64_t *)(0x102083cd4) = 0x1;  /* 0x101031e50 */
        t1 = (uint64_t)_dlopen(0x101e8b030, 0x6);  /* 0x101031e60 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            t2 = (uint64_t)_dlsym(t1, 0x101e8afe0);  /* 0x101031e88 */
            *(uint64_t *)(0x102083000 + 0xca8) = t2;  /* 0x101031e90 */
            return (uint64_t)t2;  /* 0x101031e9c */
        }
        /* control continues at the address above */
    L_101031e4c:;  /* target 0x101031e4c was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
}

uint64_t sub_101031ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101031ea0 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cd8)) == 0x0)) goto L_1010326ec;  /* 0x1010326e8 */
    goto L_101034bd0;  /* 0x1010326e8 */
    *(uint8_t *)(0x101e8b57f) = 0x44;  /* 0x101032708 */
    *(uint8_t *)(0x101e8b57f + 0x1) = 0x55;  /* 0x101032724 */
    *(uint8_t *)(0x101e8b57f + 0x2) = 0x50;  /* 0x101032734 */
    *(uint8_t *)(0x101e8b57f + 0x3) = 0xffffff00;  /* 0x101032740 */
    *(uint8_t *)(0x101e8b520) = 0x44;  /* 0x101032770 */
    *(uint8_t *)(0x101e8b520 + 0x1) = 0x45;  /* 0x101032780 */
    *(uint8_t *)(0x101e8b520 + 0x2) = 0xb3;  /* 0x1010327a0 */
    *(uint8_t *)(0x101e8b520 + 0x3) = 0x45;  /* 0x1010327ac */
    *(uint8_t *)(0x101e8b520 + 0x4) = 0x5e;  /* 0x1010327c4 */
    *(uint8_t *)(0x101e8b520 + 0x5) = 0x5d;  /* 0x1010327d8 */
    *(uint8_t *)(0x101e8b520 + 0x6) = 0x7d;  /* 0x1010327ec */
    *(uint8_t *)(0x101e8b520 + 0x7) = 0x6b;  /* 0x101032800 */
    *(uint8_t *)(0x101e8b520 + 0x8) = 0x54;  /* 0x101032824 */
    *(uint8_t *)(0x101e8b520 + 0x9) = 0x45;  /* 0x101032834 */
    *(uint8_t *)(0x101e8b520 + 0xa) = 0x4d;  /* 0x101032840 */
    *(uint8_t *)(0x101e8b520 + 0xb) = 0x2d;  /* 0x101032860 */
    *(uint8_t *)(0x101e8b520 + 0xc) = 0x46;  /* 0x101032880 */
    *(uint8_t *)(0x101e8b520 + 0xd) = 0x42;  /* 0x10103289c */
    *(uint8_t *)(0x101e8b520 + 0xe) = 0x41;  /* 0x1010328a8 */
    *(uint8_t *)(0x101e8b520 + 0xf) = 0x67;  /* 0x1010328c4 */
    *(uint8_t *)(0x101e8b520 + 0x10) = 0x87;  /* 0x1010328dc */
    *(uint8_t *)(0x101e8b520 + 0x11) = 0xad;  /* 0x1010328fc */
    *(uint8_t *)(0x101e8b520 + 0x12) = 0x67;  /* 0x101032910 */
    *(uint8_t *)(0x101e8b520 + 0x13) = 0x53;  /* 0x101032928 */
    *(uint8_t *)(0x101e8b520 + 0x14) = 0x76;  /* 0x10103293c */
    *(uint8_t *)(0x101e8b520 + 0x15) = 0x4f;  /* 0x101032948 */
    *(uint8_t *)(0x101e8b520 + 0x16) = 0x7f;  /* 0x10103295c */
    *(uint8_t *)(0x101e8b520 + 0x17) = 0x45;  /* 0x101032980 */
    *(uint8_t *)(0x101e8b520 + 0x18) = 0x31;  /* 0x1010329a0 */
    *(uint8_t *)(0x101e8b05d) = 0xffffff45;  /* 0x1010329b4 */
    *(uint8_t *)(0x101e8b05d + 0x1) = 0x93;  /* 0x1010329d4 */
    *(uint8_t *)(0x101e8b05d + 0x2) = 0xdd;  /* 0x1010329f0 */
    *(uint8_t *)(0x101e8b05d + 0x3) = 0x4d;  /* 0x101032a0c */
    *(uint8_t *)(0x101e8b05d + 0x4) = 0x1;  /* 0x101032a20 */
    *(uint8_t *)(0x101e8b320) = 0xbb;  /* 0x101032a50 */
    *(uint8_t *)(0x101e8b320 + 0x1) = 0x67;  /* 0x101032a6c */
    *(uint8_t *)(0x101e8b320 + 0x2) = 0x4c;  /* 0x101032a80 */
    *(uint8_t *)(0x101e8b320 + 0x3) = 0x6f;  /* 0x101032a9c */
    *(uint8_t *)(0x101e8b320 + 0x4) = 0x54;  /* 0x101032aa8 */
    *(uint8_t *)(0x101e8b320 + 0x5) = 0x45;  /* 0x101032ab4 */
    *(uint8_t *)(0x101e8b320 + 0x6) = 0x2d;  /* 0x101032ad8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101e8b320 + 0x7) = 0xaf;  /* 0x101032b00 */
    *(uint8_t *)(0x101e8b320 + 0x8) = 0x7d;  /* 0x101032b14 */
    *(uint8_t *)(0x101e8b320 + 0x9) = 0x52;  /* 0x101032b30 */
    *(uint8_t *)(0x101e8b320 + 0xa) = 0x45;  /* 0x101032b40 */
    *(uint8_t *)(0x101e8b320 + 0xb) = 0x4e;  /* 0x101032b60 */
    *(uint8_t *)(0x101e8b320 + 0xc) = 0xffffff54;  /* 0x101032b6c */
    *(uint8_t *)(0x101e8b320 + 0xd) = 0x2d;  /* 0x101032b7c */
    *(uint8_t *)(0x101e8b320 + 0xe) = 0x53;  /* 0x101032b9c */
    *(uint8_t *)(0x101e8b320 + 0xf) = 0xa6;  /* 0x101032bc4 */
    *(uint8_t *)(0x101e8b320 + 0x10) = 0xac;  /* 0x101032be4 */
    *(uint8_t *)(0x101e8b320 + 0x11) = 0x54;  /* 0x101032c00 */
    *(uint8_t *)(0x101e8b320 + 0x12) = 0x45;  /* 0x101032c1c */
    *(uint8_t *)(0x101e8b320 + 0x13) = 0xe7;  /* 0x101032c34 */
    *(uint8_t *)(0x101e8b320 + 0x14) = 0x2d;  /* 0x101032c50 */
    *(uint8_t *)(0x101e8b320 + 0x15) = 0x66;  /* 0x101032c68 */
    *(uint8_t *)(0x101e8b320 + 0x16) = 0x4c;  /* 0x101032c78 */
    *(uint8_t *)(0x101e8b320 + 0x17) = 0x41;  /* 0x101032c98 */
    *(uint8_t *)(0x101e8b320 + 0x18) = 0x47;  /* 0x101032ca4 */
    *(uint8_t *)(0x101e8b320 + 0x19) = 0x0;  /* 0x101032cb0 */
    *(uint8_t *)(0x101e8b460) = 0x44;  /* 0x101032cd0 */
    *(uint8_t *)(0x101e8b460 + 0x1) = 0x45;  /* 0x101032ce4 */
    *(uint8_t *)(0x101e8b460 + 0x2) = 0x4c;  /* 0x101032cf8 */
    *(uint8_t *)(0x101e8b460 + 0x3) = 0x45;  /* 0x101032d0c */
    *(uint8_t *)(0x101e8b460 + 0x4) = 0x54;  /* 0x101032d28 */
    *(uint8_t *)(0x101e8b460 + 0x5) = 0x45;  /* 0x101032d38 */
    *(uint8_t *)(0x101e8b460 + 0x6) = 0xffffff2d;  /* 0x101032d44 */
    *(uint8_t *)(0x101e8b460 + 0x7) = 0x52;  /* 0x101032d58 */
    *(uint8_t *)(0x101e8b460 + 0x8) = 0x41;  /* 0x101032d68 */
    *(uint8_t *)(0x101e8b460 + 0x9) = 0xad;  /* 0x101032d84 */
    *(uint8_t *)(0x101e8b460 + 0xa) = 0x45;  /* 0x101032da4 */
    *(uint8_t *)(0x101e8b460 + 0xb) = 0x4e;  /* 0x101032db0 */
    *(uint8_t *)(0x101e8b460 + 0xc) = 0x54;  /* 0x101032dc0 */
    *(uint8_t *)(0x101e8b460 + 0xd) = 0x2d;  /* 0x101032dcc */
    *(uint8_t *)(0x101e8b460 + 0xe) = 0x56;  /* 0x101032de0 */
    *(uint8_t *)(0x101e8b460 + 0xf) = 0x4c;  /* 0x101032e04 */
    *(uint8_t *)(0x101e8b460 + 0x10) = 0x5d;  /* 0x101032e1c */
    *(uint8_t *)(0x101e8b460 + 0x11) = 0x47;  /* 0x101032e3c */
    *(uint8_t *)(0x101e8b460 + 0x12) = 0x7f;  /* 0x101032e54 */
    *(uint8_t *)(0x101e8b460 + 0x13) = 0xbc;  /* 0x101032e70 */
    *(uint8_t *)(0x101e8b460 + 0x14) = 0x7e;  /* 0x101032e88 */
    *(uint8_t *)(0x101e8b460 + 0x15) = 0xffffffffffffffe7;  /* 0x101032e9c */
    *(uint8_t *)(0x101e8b460 + 0x16) = 0x5f;  /* 0x101032eb0 */
    *(uint8_t *)(0x101e8b460 + 0x17) = 0xffffff52;  /* 0x101032ed0 */
    *(uint8_t *)(0x101e8b460 + 0x18) = 0x1f;  /* 0x101032eec */
    *(uint8_t *)(0x101e8b420) = 0x44;  /* 0x101032f14 */
    *(uint8_t *)(0x101e8b420 + 0x1) = 0x7d;  /* 0x101032f28 */
    *(uint8_t *)(0x101e8b420 + 0x2) = 0x4c;  /* 0x101032f38 */
    *(uint8_t *)(0x101e8b420 + 0x3) = 0x45;  /* 0x101032f48 */
    *(uint8_t *)(0x101e8b420 + 0x4) = 0xab;  /* 0x101032f68 */
    *(uint8_t *)(0x101e8b420 + 0x5) = 0xffffff45;  /* 0x101032f74 */
    *(uint8_t *)(0x101e8b420 + 0x6) = 0x2d;  /* 0x101032f84 */
    *(uint8_t *)(0x101e8b420 + 0x7) = 0x46;  /* 0x101032f94 */
    *(uint8_t *)(0x101e8b420 + 0x8) = 0x4c;  /* 0x101032fa4 */
    *(uint8_t *)(0x101e8b420 + 0x9) = 0x41;  /* 0x101032fb0 */
    *(uint8_t *)(0x101e8b420 + 0xa) = 0x47;  /* 0x101032fbc */
    *(uint8_t *)(0x101e8b420 + 0xb) = 0x2d;  /* 0x101032fc8 */
    *(uint8_t *)(0x101e8b420 + 0xc) = 0x4f;  /* 0x101032fe0 */
    *(uint8_t *)(0x101e8b420 + 0xd) = 0x50;  /* 0x101033000 */
    *(uint8_t *)(0x101e8b420 + 0xe) = 0x45;  /* 0x10103300c */
    *(uint8_t *)(0x101e8b420 + 0xf) = 0x4e;  /* 0x10103301c */
    *(uint8_t *)(0x101e8b420 + 0x10) = 0x0;  /* 0x101033040 */
    *(uint8_t *)(0x101e8b2a0) = 0x44;  /* 0x10103305c */
    *(uint8_t *)(0x101e8b2a0 + 0x1) = 0x45;  /* 0x101033074 */
    *(uint8_t *)(0x101e8b2a0 + 0x2) = 0xffffff4c;  /* 0x101033080 */
    *(uint8_t *)(0x101e8b2a0 + 0x3) = 0x45;  /* 0x10103308c */
    *(uint8_t *)(0x101e8b2a0 + 0x4) = 0x5d;  /* 0x1010330a0 */
    *(uint8_t *)(0x101e8b2a0 + 0x5) = 0xba;  /* 0x1010330bc */
    *(uint8_t *)(0x101e8b2a0 + 0x6) = 0x2d;  /* 0x1010330cc */
    *(uint8_t *)(0x101e8b2a0 + 0x7) = 0x46;  /* 0x1010330dc */
    *(uint8_t *)(0x101e8b2a0 + 0x8) = 0x4c;  /* 0x1010330f8 */
    *(uint8_t *)(0x101e8b2a0 + 0x9) = 0x41;  /* 0x101033104 */
    *(uint8_t *)(0x101e8b2a0 + 0xa) = 0x47;  /* 0x101033120 */
    *(uint8_t *)(0x101e8b2a0 + 0xb) = 0x2d;  /* 0x101033130 */
    *(uint8_t *)(0x101e8b2a0 + 0xc) = 0x53;  /* 0x101033140 */
    *(uint8_t *)(0x101e8b2a0 + 0xd) = 0x54;  /* 0x10103314c */
    *(uint8_t *)(0x101e8b2a0 + 0xe) = 0x41;  /* 0x101033168 */
    *(uint8_t *)(0x101e8b2a0 + 0xf) = 0xdddddd97;  /* 0x101033184 */
    *(uint8_t *)(0x101e8b2a0 + 0x10) = 0x38;  /* 0x101033198 */
    *(uint8_t *)(0x101e8b3a0) = 0x44;  /* 0x1010331b8 */
    *(uint8_t *)(0x101e8b3a0 + 0x1) = 0x4f;  /* 0x1010331d0 */
    *(uint8_t *)(0x101e8b3a0 + 0x2) = 0x4c;  /* 0x1010331dc */
    *(uint8_t *)(0x101e8b3a0 + 0x3) = 0xba;  /* 0x1010331fc */
    *(uint8_t *)(0x101e8b3a0 + 0x4) = 0x54;  /* 0x10103320c */
    *(uint8_t *)(0x101e8b3a0 + 0x5) = 0x5f;  /* 0x101033220 */
    *(uint8_t *)(0x101e8b3a0 + 0x6) = 0x2d;  /* 0x101033230 */
    *(uint8_t *)(0x101e8b3a0 + 0x7) = 0x7f;  /* 0x101033244 */
    *(uint8_t *)(0x101e8b3a0 + 0x8) = 0x6e;  /* 0x101033258 */
    *(uint8_t *)(0x101e8b3a0 + 0x9) = 0x41;  /* 0x101033268 */
    *(uint8_t *)(0x101e8b3a0 + 0xa) = 0xffffff47;  /* 0x10103328c */
    *(uint8_t *)(0x101e8b3a0 + 0xb) = 0x2d;  /* 0x1010332a4 */
    *(uint8_t *)(0x101e8b3a0 + 0xc) = 0x4f;  /* 0x1010332c0 */
    *(uint8_t *)(0x101e8b3a0 + 0xd) = 0x57;  /* 0x1010332e4 */
    *(uint8_t *)(0x101e8b3a0 + 0xe) = 0x48;  /* 0x1010332fc */
    *(uint8_t *)(0x101e8b3a0 + 0xf) = 0x45;  /* 0x10103330c */
    *(uint8_t *)(0x101e8b3a0 + 0x10) = 0xffffff52;  /* 0x101033318 */
    *(uint8_t *)(0x101e8b3a0 + 0x11) = 0x78;  /* 0x101033334 */
    *(uint8_t *)(0x101e8b2e0) = 0xffffff44;  /* 0x101033348 */
    *(uint8_t *)(0x101e8b2e0 + 0x1) = 0x7d;  /* 0x10103335c */
    *(uint8_t *)(0x101e8b2e0 + 0x2) = 0x4c;  /* 0x101033370 */
    *(uint8_t *)(0x101e8b2e0 + 0x3) = 0xffffff45;  /* 0x10103337c */
    *(uint8_t *)(0x101e8b2e0 + 0x4) = 0x54;  /* 0x10103338c */
    *(uint8_t *)(0x101e8b2e0 + 0x5) = 0x45;  /* 0x1010333b0 */
    *(uint8_t *)(0x101e8b2e0 + 0x6) = 0x2d;  /* 0x1010333cc */
    *(uint8_t *)(0x101e8b2e0 + 0x7) = 0x46;  /* 0x1010333e0 */
    *(uint8_t *)(0x101e8b2e0 + 0x8) = 0x4c;  /* 0x1010333ec */
    *(uint8_t *)(0x101e8b2e0 + 0x9) = 0x41;  /* 0x1010333f8 */
    *(uint8_t *)(0x101e8b2e0 + 0xa) = 0x47;  /* 0x101033410 */
    *(uint8_t *)(0x101e8b2e0 + 0xb) = 0x2d;  /* 0x101033424 */
    *(uint8_t *)(0x101e8b2e0 + 0xc) = 0x43;  /* 0x101033434 */
    *(uint8_t *)(0x101e8b2e0 + 0xd) = 0x68;  /* 0x101033448 */
    *(uint8_t *)(0x101e8b2e0 + 0xe) = 0x41;  /* 0x101033454 */
    *(uint8_t *)(0x101e8b2e0 + 0xf) = 0x4e;  /* 0x101033464 */
    *(uint8_t *)(0x101e8b2e0 + 0x10) = 0x44444447;  /* 0x101033484 */
    *(uint8_t *)(0x101e8b2e0 + 0x11) = 0x45;  /* 0x101033498 */
    *(uint8_t *)(0x101e8b2e0 + 0x12) = 0x44;  /* 0x1010334ac */
    *(uint8_t *)(0x101e8b2e0 + 0x13) = 0x0;  /* 0x1010334cc */
    *(uint8_t *)(0x101e8b220) = 0x55;  /* 0x1010334ec */
    *(uint8_t *)(0x101e8b220 + 0x1) = 0x45;  /* 0x1010334f8 */
    *(uint8_t *)(0x101e8b220 + 0x2) = 0x7d;  /* 0x101033510 */
    *(uint8_t *)(0x101e8b220 + 0x3) = 0x45;  /* 0x10103351c */
    *(uint8_t *)(0x101e8b220 + 0x4) = 0x67;  /* 0x101033534 */
    *(uint8_t *)(0x101e8b220 + 0x5) = 0xba;  /* 0x101033554 */
    *(uint8_t *)(0x101e8b220 + 0x6) = 0x2d;  /* 0x101033560 */
    *(uint8_t *)(0x101e8b220 + 0x7) = 0x50;  /* 0x10103356c */
    *(uint8_t *)(0x101e8b220 + 0x8) = 0x6d;  /* 0x101033584 */
    *(uint8_t *)(0x101e8b220 + 0x9) = 0x52;  /* 0x101033594 */
    *(uint8_t *)(0x101e8b220 + 0xa) = 0xffffffffffffffe7;  /* 0x1010335a8 */
    *(uint8_t *)(0x101e8b220 + 0xb) = 0xffffff4e;  /* 0x1010335b4 */
    *(uint8_t *)(0x101e8b220 + 0xc) = 0x7f;  /* 0x1010335cc */
    *(uint8_t *)(0x101e8b220 + 0xd) = 0x2d;  /* 0x1010335dc */
    *(uint8_t *)(0x101e8b220 + 0xe) = 0x4d;  /* 0x1010335ec */
    *(uint8_t *)(0x101e8b220 + 0xf) = 0xb0;  /* 0x101033610 */
    *(uint8_t *)(0x101e8b220 + 0x10) = 0x44;  /* 0x10103361c */
    *(uint8_t *)(0x101e8b220 + 0x11) = 0x82;  /* 0x101033634 */
    *(uint8_t *)(0x101e8b220 + 0x12) = 0xff;  /* 0x101033654 */
    *(uint8_t *)(0x101e8b100) = 0x44;  /* 0x101033674 */
    *(uint8_t *)(0x101e8b100 + 0x1) = 0x45;  /* 0x101033684 */
    *(uint8_t *)(0x101e8b100 + 0x2) = 0x4c;  /* 0x1010336a0 */
    *(uint8_t *)(0x101e8b100 + 0x3) = 0x45;  /* 0x1010336b0 */
    *(uint8_t *)(0x101e8b100 + 0x4) = 0x54;  /* 0x1010336bc */
    *(uint8_t *)(0x101e8b100 + 0x5) = 0x6f;  /* 0x1010336d0 */
    *(uint8_t *)(0x101e8b100 + 0x6) = 0xffffff2d;  /* 0x1010336dc */
    *(uint8_t *)(0x101e8b100 + 0x7) = 0x49;  /* 0x1010336f0 */
    *(uint8_t *)(0x101e8b100 + 0x8) = 0x6d;  /* 0x101033704 */
    *(uint8_t *)(0x101e8b100 + 0x9) = 0x4d;  /* 0x101033724 */
    *(uint8_t *)(0x101e8b100 + 0xa) = 0xaa;  /* 0x101033740 */
    *(uint8_t *)(0x101e8b100 + 0xb) = 0x7e;  /* 0x101033758 */
    *(uint8_t *)(0x101e8b100 + 0xc) = 0x59;  /* 0x10103376c */
    *(uint8_t *)(0x101e8b100 + 0xd) = 0x7a;  /* 0x101033780 */
    *(uint8_t *)(0x101e8b100 + 0xe) = 0x4c;  /* 0x101033790 */
    *(uint8_t *)(0x101e8b100 + 0xf) = 0x45;  /* 0x1010337ac */
    *(uint8_t *)(0x101e8b100 + 0x10) = 0x0;  /* 0x1010337bc */
    *(uint8_t *)(0x101e8b560) = 0x44;  /* 0x1010337dc */
    *(uint8_t *)(0x101e8b560 + 0x1) = 0x45;  /* 0x1010337f8 */
    *(uint8_t *)(0x101e8b560 + 0x2) = 0xffffffffffffffcf;  /* 0x10103380c */
    *(uint8_t *)(0x101e8b560 + 0x3) = 0x45;  /* 0x101033818 */
    *(uint8_t *)(0x101e8b560 + 0x4) = 0x54;  /* 0x101033830 */
    *(uint8_t *)(0x101e8b560 + 0x5) = 0x4d;  /* 0x101033848 */
    *(uint8_t *)(0x101e8b560 + 0x6) = 0x2222222d;  /* 0x101033854 */
    *(uint8_t *)(0x101e8b560 + 0x7) = 0x50;  /* 0x101033874 */
    *(uint8_t *)(0x101e8b560 + 0x8) = 0x41;  /* 0x10103389c */
    *(uint8_t *)(0x101e8b560 + 0x9) = 0x52;  /* 0x1010338a8 */
    *(uint8_t *)(0x101e8b560 + 0xa) = 0xffffff45;  /* 0x1010338b4 */
    *(uint8_t *)(0x101e8b560 + 0xb) = 0xffffffffffffffff;  /* 0x1010338c8 */
    *(uint8_t *)(0x101e8b560 + 0xc) = 0x54;  /* 0x1010338d8 */
    *(uint8_t *)(0x101e8b560 + 0xd) = 0x2d;  /* 0x1010338f0 */
    *(uint8_t *)(0x101e8b560 + 0xe) = 0x46;  /* 0x1010338fc */
    *(uint8_t *)(0x101e8b560 + 0xf) = 0xffffff4c;  /* 0x101033908 */
    /* 0x101033918: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101e8b560 + 0x10) = 0x80;  /* 0x101033920 */
    *(uint8_t *)(0x101e8b560 + 0x11) = 0xffffff47;  /* 0x10103392c */
    *(uint8_t *)(0x101e8b560 + 0x12) = 0x7d;  /* 0x101033940 */
    *(uint8_t *)(0x101e8b560 + 0x13) = 0x52;  /* 0x101033958 */
    *(uint8_t *)(0x101e8b560 + 0x14) = 0x45;  /* 0x101033964 */
    *(uint8_t *)(0x101e8b560 + 0x15) = 0x53;  /* 0x101033974 */
    *(uint8_t *)(0x101e8b560 + 0x16) = 0x54;  /* 0x10103398c */
    *(uint8_t *)(0x101e8b560 + 0x17) = 0xb0;  /* 0x1010339a4 */
    *(uint8_t *)(0x101e8b560 + 0x18) = 0x52;  /* 0x1010339b4 */
    *(uint8_t *)(0x101e8b560 + 0x19) = 0x45;  /* 0x1010339c8 */
    *(uint8_t *)(0x101e8b560 + 0x1a) = 0x0;  /* 0x1010339e8 */
    *(uint8_t *)(0x101e8b4e0) = 0x44;  /* 0x101033a08 */
    *(uint8_t *)(0x101e8b4e0 + 0x1) = 0x45;  /* 0x101033a14 */
    *(uint8_t *)(0x101e8b4e0 + 0x2) = 0x4c;  /* 0x101033a30 */
    *(uint8_t *)(0x101e8b4e0 + 0x3) = 0x45;  /* 0x101033a3c */
    *(uint8_t *)(0x101e8b4e0 + 0x4) = 0x54;  /* 0x101033a48 */
    *(uint8_t *)(0x101e8b4e0 + 0x5) = 0x45;  /* 0x101033a58 */
    *(uint8_t *)(0x101e8b4e0 + 0x6) = 0x2d;  /* 0x101033a64 */
    *(uint8_t *)(0x101e8b4e0 + 0x7) = 0x41;  /* 0x101033a70 */
    *(uint8_t *)(0x101e8b4e0 + 0x8) = 0x46;  /* 0x101033a80 */
    *(uint8_t *)(0x101e8b4e0 + 0x9) = 0x77;  /* 0x101033a94 */
    *(uint8_t *)(0x101e8b4e0 + 0xa) = 0xba;  /* 0x101033ab4 */
    *(uint8_t *)(0x101e8b4e0 + 0xb) = 0x73;  /* 0x101033acc */
    *(uint8_t *)(0x101e8b4e0 + 0xc) = 0xd2;  /* 0x101033aec */
    *(uint8_t *)(0x101e8b4e0 + 0xd) = 0x44444446;  /* 0x101033af8 */
    *(uint8_t *)(0x101e8b4e0 + 0xe) = 0x4c;  /* 0x101033b08 */
    *(uint8_t *)(0x101e8b4e0 + 0xf) = 0x41;  /* 0x101033b24 */
    *(uint8_t *)(0x101e8b4e0 + 0x10) = 0x47;  /* 0x101033b34 */
    *(uint8_t *)(0x101e8b4e0 + 0x11) = 0xdf;  /* 0x101033b4c */
    *(uint8_t *)(0x101e8b1a0) = 0x74;  /* 0x101033b70 */
    *(uint8_t *)(0x101e8b1a0 + 0x1) = 0x7d;  /* 0x101033b88 */
    *(uint8_t *)(0x101e8b1a0 + 0x2) = 0xb3;  /* 0x101033bac */
    *(uint8_t *)(0x101e8b1a0 + 0x3) = 0x45;  /* 0x101033bc4 */
    *(uint8_t *)(0x101e8b1a0 + 0x4) = 0x54;  /* 0x101033bd4 */
    *(uint8_t *)(0x101e8b1a0 + 0x5) = 0xba;  /* 0x101033bf4 */
    *(uint8_t *)(0x101e8b1a0 + 0x6) = 0x2d;  /* 0x101033c00 */
    *(uint8_t *)(0x101e8b1a0 + 0x7) = 0x50;  /* 0x101033c10 */
    *(uint8_t *)(0x101e8b1a0 + 0x8) = 0x41;  /* 0x101033c20 */
    *(uint8_t *)(0x101e8b1a0 + 0x9) = 0xffffff52;  /* 0x101033c2c */
    *(uint8_t *)(0x101e8b1a0 + 0xa) = 0x3d;  /* 0x101033c48 */
    *(uint8_t *)(0x101e8b1a0 + 0xb) = 0x4e;  /* 0x101033c58 */
    *(uint8_t *)(0x101e8b1a0 + 0xc) = 0x5a;  /* 0x101033c70 */
    *(uint8_t *)(0x101e8b1a0 + 0xd) = 0x2d;  /* 0x101033c80 */
    *(uint8_t *)(0x101e8b1a0 + 0xe) = 0x50;  /* 0x101033c8c */
    *(uint8_t *)(0x101e8b1a0 + 0xf) = 0xa1;  /* 0x101033cac */
    *(uint8_t *)(0x101e8b1a0 + 0x10) = 0x5f;  /* 0x101033cc4 */
    *(uint8_t *)(0x101e8b1a0 + 0x11) = 0x57;  /* 0x101033cd8 */
    *(uint8_t *)(0x101e8b1a0 + 0x12) = 0x45;  /* 0x101033ce8 */
    *(uint8_t *)(0x101e8b1a0 + 0x13) = 0x77;  /* 0x101033d00 */
    *(uint8_t *)(0x101e8b1a0 + 0x14) = 0x54;  /* 0x101033d10 */
    *(uint8_t *)(0x101e8b1a0 + 0x15) = 0x55;  /* 0x101033d2c */
    *(uint8_t *)(0x101e8b1a0 + 0x16) = 0x44;  /* 0x101033d3c */
    *(uint8_t *)(0x101e8b1a0 + 0x17) = 0x0;  /* 0x101033d48 */
    *(uint8_t *)(0x101e8b4a0) = 0x44;  /* 0x101033d68 */
    *(uint8_t *)(0x101e8b4a0 + 0x1) = 0x45;  /* 0x101033d74 */
    *(uint8_t *)(0x101e8b4a0 + 0x2) = 0x4c;  /* 0x101033d80 */
    *(uint8_t *)(0x101e8b4a0 + 0x3) = 0x55;  /* 0x101033d9c */
    *(uint8_t *)(0x101e8b4a0 + 0x4) = 0x7d;  /* 0x101033db0 */
    *(uint8_t *)(0x101e8b4a0 + 0x5) = 0x45;  /* 0x101033dbc */
    *(uint8_t *)(0x101e8b4a0 + 0x6) = 0x2d;  /* 0x101033dd0 */
    *(uint8_t *)(0x101e8b4a0 + 0x7) = 0x49;  /* 0x101033dec */
    *(uint8_t *)(0x101e8b4a0 + 0x8) = 0x54;  /* 0x101033e00 */
    *(uint8_t *)(0x101e8b4a0 + 0x9) = 0x45;  /* 0x101033e0c */
    *(uint8_t *)(0x101e8b4a0 + 0xa) = 0xffffff4d;  /* 0x101033e18 */
    *(uint8_t *)(0x101e8b4a0 + 0xb) = 0x2d;  /* 0x101033e28 */
    *(uint8_t *)(0x101e8b4a0 + 0xc) = 0x46;  /* 0x101033e38 */
    *(uint8_t *)(0x101e8b4a0 + 0xd) = 0xb3;  /* 0x101033e58 */
    *(uint8_t *)(0x101e8b4a0 + 0xe) = 0x59;  /* 0x101033e6c */
    *(uint8_t *)(0x101e8b4a0 + 0xf) = 0x47;  /* 0x101033e98 */
    *(uint8_t *)(0x101e8b4a0 + 0x10) = 0x6d;  /* 0x101033eb0 */
    *(uint8_t *)(0x101e8b4a0 + 0x11) = 0x43;  /* 0x101033ecc */
    *(uint8_t *)(0x101e8b4a0 + 0x12) = 0x4c;  /* 0x101033ee0 */
    *(uint8_t *)(0x101e8b4a0 + 0x13) = 0x45;  /* 0x101033ef8 */
    *(uint8_t *)(0x101e8b4a0 + 0x14) = 0x43;  /* 0x101033f18 */
    *(uint8_t *)(0x101e8b4a0 + 0x15) = 0x52;  /* 0x101033f30 */
    *(uint8_t *)(0x101e8b4a0 + 0x16) = 0x0;  /* 0x101033f44 */
    *(uint8_t *)(0x101e8b0c0) = 0x5f;  /* 0x101033f58 */
    *(uint8_t *)(0x101e8b0c0 + 0x1) = 0x45;  /* 0x101033f68 */
    *(uint8_t *)(0x101e8b0c0 + 0x2) = 0x4c;  /* 0x101033f90 */
    *(uint8_t *)(0x101e8b0c0 + 0x3) = 0x45;  /* 0x101033fac */
    *(uint8_t *)(0x101e8b0c0 + 0x4) = 0x54;  /* 0x101033fbc */
    *(uint8_t *)(0x101e8b0c0 + 0x5) = 0x45;  /* 0x101033fc8 */
    *(uint8_t *)(0x101e8b0c0 + 0x6) = 0x2d;  /* 0x101033fd8 */
    *(uint8_t *)(0x101e8b0c0 + 0x7) = 0x50;  /* 0x101033ff4 */
    *(uint8_t *)(0x101e8b0c0 + 0x8) = 0x52;  /* 0x101034000 */
    *(uint8_t *)(0x101e8b0c0 + 0x9) = 0x4f;  /* 0x10103400c */
    *(uint8_t *)(0x101e8b0c0 + 0xa) = 0x54;  /* 0x10103401c */
    /* 0x101034028: bfxil w6, w2, #0, #6 */
    *(uint8_t *)(0x101e8b0c0 + 0xb) = 0x85;  /* 0x10103402c */
    *(uint8_t *)(0x101e8b0c0 + 0xc) = 0x43;  /* 0x101034044 */
    /* 0x101034050: bfxil w2, w14, #0, #5 */
    *(uint8_t *)(0x101e8b0c0 + 0xd) = 0xa0;  /* 0x101034058 */
    *(uint8_t *)(0x101e8b0c0 + 0xe) = 0xba;  /* 0x101034070 */
    *(uint8_t *)(0x101e8b0c0 + 0xf) = 0x5f;  /* 0x101034088 */
    *(uint8_t *)(0x101e8b0c0 + 0x10) = 0x55;  /* 0x1010340a0 */
    *(uint8_t *)(0x101e8b360) = 0x44;  /* 0x1010340c0 */
    *(uint8_t *)(0x101e8b360 + 0x1) = 0x45;  /* 0x1010340e0 */
    *(uint8_t *)(0x101e8b360 + 0x2) = 0x4c;  /* 0x1010340f4 */
    *(uint8_t *)(0x101e8b360 + 0x3) = 0x45;  /* 0x101034110 */
    /* 0x101034118: bfxil w9, w17, #0, #2 */
    *(uint8_t *)(0x101e8b360 + 0x4) = 0x55;  /* 0x101034124 */
    *(uint8_t *)(0x101e8b360 + 0x5) = 0x45;  /* 0x101034134 */
    *(uint8_t *)(0x101e8b360 + 0x6) = 0x2d;  /* 0x101034140 */
    *(uint8_t *)(0x101e8b360 + 0x7) = 0x49;  /* 0x101034150 */
    *(uint8_t *)(0x101e8b360 + 0x8) = 0x54;  /* 0x101034160 */
    *(uint8_t *)(0x101e8b360 + 0x9) = 0x75;  /* 0x101034174 */
    *(uint8_t *)(0x101e8b360 + 0xa) = 0x4d;  /* 0x101034180 */
    *(uint8_t *)(0x101e8b360 + 0xb) = 0x2d;  /* 0x10103418c */
    *(uint8_t *)(0x101e8b360 + 0xc) = 0x53;  /* 0x10103419c */
    *(uint8_t *)(0x101e8b360 + 0xd) = 0x59;  /* 0x1010341ac */
    *(uint8_t *)(0x101e8b360 + 0xe) = 0x53;  /* 0x1010341bc */
    *(uint8_t *)(0x101e8b360 + 0xf) = 0x54;  /* 0x1010341d8 */
    *(uint8_t *)(0x101e8b360 + 0x10) = 0xba;  /* 0x1010341e4 */
    *(uint8_t *)(0x101e8b360 + 0x11) = 0xb2;  /* 0x1010341f8 */
    *(uint8_t *)(0x101e8b360 + 0x12) = 0x2d;  /* 0x101034204 */
    *(uint8_t *)(0x101e8b360 + 0x13) = 0x46;  /* 0x101034214 */
    *(uint8_t *)(0x101e8b360 + 0x14) = 0x4c;  /* 0x101034220 */
    *(uint8_t *)(0x101e8b360 + 0x15) = 0x65;  /* 0x101034240 */
    *(uint8_t *)(0x101e8b360 + 0x16) = 0x47;  /* 0x101034250 */
    *(uint8_t *)(0x101e8b360 + 0x17) = 0x0;  /* 0x10103425c */
    *(uint8_t *)(0x101e8b082) = 0x43;  /* 0x101034278 */
    *(uint8_t *)(0x101e8b082 + 0x1) = 0x48;  /* 0x101034294 */
    *(uint8_t *)(0x101e8b082 + 0x2) = 0x49;  /* 0x1010342a4 */
    *(uint8_t *)(0x101e8b082 + 0x3) = 0x6d;  /* 0x1010342b8 */
    *(uint8_t *)(0x101e8b082 + 0x4) = 0x44;  /* 0x1010342cc */
    *(uint8_t *)(0x101e8b082 + 0x5) = 0x0;  /* 0x1010342dc */
    /* 0x1010342f4: bfxil w10, w12, #0, #3 */
    *(uint8_t *)(0x101e8b1e0) = 0x41;  /* 0x10103430c */
    *(uint8_t *)(0x101e8b1e0 + 0x1) = 0x45;  /* 0x101034318 */
    *(uint8_t *)(0x101e8b1e0 + 0x2) = 0x80;  /* 0x10103432c */
    *(uint8_t *)(0x101e8b1e0 + 0x3) = 0xffffff45;  /* 0x101034338 */
    *(uint8_t *)(0x101e8b1e0 + 0x4) = 0x7c;  /* 0x101034350 */
    *(uint8_t *)(0x101e8b1e0 + 0x5) = 0x45;  /* 0x101034360 */
    *(uint8_t *)(0x101e8b1e0 + 0x6) = 0x2d;  /* 0x101034370 */
    *(uint8_t *)(0x101e8b1e0 + 0x7) = 0x5f;  /* 0x101034384 */
    *(uint8_t *)(0x101e8b1e0 + 0x8) = 0x41;  /* 0x101034390 */
    *(uint8_t *)(0x101e8b1e0 + 0x9) = 0x99999952;  /* 0x10103439c */
    *(uint8_t *)(0x101e8b1e0 + 0xa) = 0x45;  /* 0x1010343ac */
    *(uint8_t *)(0x101e8b1e0 + 0xb) = 0x4e;  /* 0x1010343b8 */
    /* 0x1010343c4: bfxil w14, w12, #0, #7 */
    *(uint8_t *)(0x101e8b1e0 + 0xc) = 0xd4;  /* 0x1010343c8 */
    *(uint8_t *)(0x101e8b1e0 + 0xd) = 0x2d;  /* 0x1010343d4 */
    *(uint8_t *)(0x101e8b1e0 + 0xe) = 0x49;  /* 0x1010343e0 */
    *(uint8_t *)(0x101e8b1e0 + 0xf) = 0xb0;  /* 0x1010343f8 */
    *(uint8_t *)(0x101e8b1e0 + 0x10) = 0xb2;  /* 0x101034410 */
    *(uint8_t *)(0x101e8b1e0 + 0x11) = 0x7d;  /* 0x101034424 */
    *(uint8_t *)(0x101e8b1e0 + 0x12) = 0x54;  /* 0x101034440 */
    *(uint8_t *)(0x101e8b1e0 + 0x13) = 0x41;  /* 0x10103444c */
    *(uint8_t *)(0x101e8b1e0 + 0x14) = 0x42;  /* 0x10103445c */
    *(uint8_t *)(0x101e8b1e0 + 0x15) = 0x2c;  /* 0x101034484 */
    *(uint8_t *)(0x101e8b1e0 + 0x16) = 0x45;  /* 0x101034494 */
    *(uint8_t *)(0x101e8b1e0 + 0x17) = 0x0;  /* 0x1010344a0 */
    *(uint8_t *)(0x101e8b08f) = 0x44;  /* 0x1010344b4 */
    *(uint8_t *)(0x101e8b08f + 0x1) = 0x45;  /* 0x1010344c4 */
    *(uint8_t *)(0x101e8b08f + 0x2) = 0x3c;  /* 0x1010344e0 */
    *(uint8_t *)(0x101e8b08f + 0x3) = 0x45;  /* 0x1010344f0 */
    *(uint8_t *)(0x101e8b08f + 0x4) = 0xffffffffffffffdd;  /* 0x101034504 */
    *(uint8_t *)(0x101e8b08f + 0x5) = 0x45;  /* 0x101034524 */
    *(uint8_t *)(0x101e8b08f + 0x6) = 0xffffff00;  /* 0x10103453c */
    *(uint8_t *)(0x101e8b121) = 0x77;  /* 0x101034550 */
    *(uint8_t *)(0x101e8b121 + 0x1) = 0x43;  /* 0x101034564 */
    *(uint8_t *)(0x101e8b121 + 0x2) = 0x4c;  /* 0x101034580 */
    *(uint8_t *)(0x101e8b121 + 0x3) = 0x45;  /* 0x101034590 */
    *(uint8_t *)(0x101e8b121 + 0x4) = 0x54;  /* 0x1010345a0 */
    *(uint8_t *)(0x101e8b121 + 0x5) = 0x45;  /* 0x1010345b0 */
    *(uint8_t *)(0x101e8b121 + 0x6) = 0x2d;  /* 0x1010345bc */
    *(uint8_t *)(0x101e8b121 + 0x7) = 0x44;  /* 0x1010345c8 */
    *(uint8_t *)(0x101e8b121 + 0x8) = 0x49;  /* 0x1010345e4 */
    *(uint8_t *)(0x101e8b121 + 0x9) = 0xb5;  /* 0x1010345fc */
    *(uint8_t *)(0x101e8b121 + 0xa) = 0x2d;  /* 0x101034610 */
    *(uint8_t *)(0x101e8b121 + 0xb) = 0x50;  /* 0x101034620 */
    *(uint8_t *)(0x101e8b121 + 0xc) = 0x5d;  /* 0x101034634 */
    *(uint8_t *)(0x101e8b121 + 0xd) = 0x52;  /* 0x101034644 */
    *(uint8_t *)(0x101e8b121 + 0xe) = 0x4d;  /* 0x101034650 */
    *(uint8_t *)(0x101e8b121 + 0xf) = 0x0;  /* 0x101034660 */
    *(uint8_t *)(0x101e8b077) = 0x53;  /* 0x101034688 */
    *(uint8_t *)(0x101e8b077 + 0x1) = 0x11111154;  /* 0x101034694 */
    *(uint8_t *)(0x101e8b077 + 0x2) = 0xbe;  /* 0x1010346b4 */
    *(uint8_t *)(0x101e8b077 + 0x3) = 0x64;  /* 0x1010346d0 */
    *(uint8_t *)(0x101e8b077 + 0x4) = 0x0;  /* 0x1010346e8 */
    *(uint8_t *)(0x101e8b3e0) = 0x44;  /* 0x101034710 */
    *(uint8_t *)(0x101e8b3e0 + 0x1) = 0xeeeeee45;  /* 0x10103471c */
    *(uint8_t *)(0x101e8b3e0 + 0x2) = 0x4e;  /* 0x101034734 */
    *(uint8_t *)(0x101e8b3e0 + 0x3) = 0x45;  /* 0x10103474c */
    *(uint8_t *)(0x101e8b3e0 + 0x4) = 0x54;  /* 0x10103475c */
    *(uint8_t *)(0x101e8b3e0 + 0x5) = 0x5f;  /* 0x101034770 */
    *(uint8_t *)(0x101e8b3e0 + 0x6) = 0x6d;  /* 0x101034784 */
    *(uint8_t *)(0x101e8b3e0 + 0x7) = 0x22222246;  /* 0x101034790 */
    *(uint8_t *)(0x101e8b3e0 + 0x8) = 0x6f;  /* 0x1010347a8 */
    *(uint8_t *)(0x101e8b3e0 + 0x9) = 0xffffff41;  /* 0x1010347b4 */
    *(uint8_t *)(0x101e8b3e0 + 0xa) = 0xffffffffffffffef;  /* 0x1010347c8 */
    *(uint8_t *)(0x101e8b3e0 + 0xb) = 0x2d;  /* 0x1010347d8 */
    *(uint8_t *)(0x101e8b3e0 + 0xc) = 0xab;  /* 0x1010347fc */
    *(uint8_t *)(0x101e8b3e0 + 0xd) = 0x7b;  /* 0x101034814 */
    *(uint8_t *)(0x101e8b3e0 + 0xe) = 0x50;  /* 0x101034824 */
    *(uint8_t *)(0x101e8b3e0 + 0xf) = 0x45;  /* 0x10103483c */
    *(uint8_t *)(0x101e8b3e0 + 0x10) = 0x0;  /* 0x101034848 */
    *(uint8_t *)(0x101e8b160) = 0x85;  /* 0x101034878 */
    *(uint8_t *)(0x101e8b160 + 0x1) = 0xffffff45;  /* 0x101034884 */
    *(uint8_t *)(0x101e8b160 + 0x2) = 0x4c;  /* 0x10103489c */
    *(uint8_t *)(0x101e8b160 + 0x3) = 0x45;  /* 0x1010348a8 */
    *(uint8_t *)(0x101e8b160 + 0x4) = 0x88888854;  /* 0x1010348b4 */
    *(uint8_t *)(0x101e8b160 + 0x5) = 0x45;  /* 0x1010348c0 */
    *(uint8_t *)(0x101e8b160 + 0x6) = 0x2d;  /* 0x1010348d8 */
    *(uint8_t *)(0x101e8b160 + 0x7) = 0x46;  /* 0x1010348e8 */
    *(uint8_t *)(0x101e8b160 + 0x8) = 0x49;  /* 0x101034910 */
    *(uint8_t *)(0x101e8b160 + 0x9) = 0xffffffffffffffef;  /* 0x101034924 */
    *(uint8_t *)(0x101e8b160 + 0xa) = 0xa6;  /* 0x101034934 */
    *(uint8_t *)(0x101e8b160 + 0xb) = 0x2d;  /* 0x101034944 */
    *(uint8_t *)(0x101e8b160 + 0xc) = 0x50;  /* 0x101034950 */
    *(uint8_t *)(0x101e8b160 + 0xd) = 0x45;  /* 0x101034958 */
    *(uint8_t *)(0x101e8b160 + 0xe) = 0x5a;  /* 0x10103496c */
    *(uint8_t *)(0x101e8b160 + 0xf) = 0x4d;  /* 0x101034978 */
    *(uint8_t *)(0x101e8b160 + 0x10) = 0x87;  /* 0x101034998 */
    *(uint8_t *)(0x101e8b260) = 0x55;  /* 0x1010349b4 */
    *(uint8_t *)(0x101e8b260 + 0x1) = 0x55;  /* 0x1010349cc */
    *(uint8_t *)(0x101e8b260 + 0x2) = 0x4c;  /* 0x1010349dc */
    *(uint8_t *)(0x101e8b260 + 0x3) = 0xda;  /* 0x1010349fc */
    *(uint8_t *)(0x101e8b260 + 0x4) = 0x54;  /* 0x101034a08 */
    *(uint8_t *)(0x101e8b260 + 0x5) = 0x45;  /* 0x101034a14 */
    *(uint8_t *)(0x101e8b260 + 0x6) = 0x6d;  /* 0x101034a2c */
    *(uint8_t *)(0x101e8b260 + 0x7) = 0x57;  /* 0x101034a44 */
    *(uint8_t *)(0x101e8b260 + 0x8) = 0xb6;  /* 0x101034a74 */
    *(uint8_t *)(0x101e8b260 + 0x9) = 0x4c;  /* 0x101034a84 */
    *(uint8_t *)(0x101e8b260 + 0xa) = 0xef;  /* 0x101034a94 */
    *(uint8_t *)(0x101e8b260 + 0xb) = 0x2d;  /* 0x101034aac */
    *(uint8_t *)(0x101e8b260 + 0xc) = 0x5f;  /* 0x101034ac4 */
    *(uint8_t *)(0x101e8b260 + 0xd) = 0x4f;  /* 0x101034ad8 */
    *(uint8_t *)(0x101e8b260 + 0xe) = 0x78;  /* 0x101034aec */
    *(uint8_t *)(0x101e8b260 + 0xf) = 0x4d;  /* 0x101034b00 */
    *(uint8_t *)(0x101e8b260 + 0x10) = 0xffffff4e;  /* 0x101034b0c */
    *(uint8_t *)(0x101e8b260 + 0x11) = 0xd6;  /* 0x101034b28 */
    *(uint8_t *)(0x101e8b260 + 0x12) = 0x0;  /* 0x101034b34 */
    *(uint8_t *)(0x101e8b06a) = 0x57;  /* 0x101034b5c */
    *(uint8_t *)(0x101e8b06a + 0x1) = 0x45;  /* 0x101034b6c */
    *(uint8_t *)(0x101e8b06a + 0x2) = 0xffffff41;  /* 0x101034b8c */
    *(uint8_t *)(0x101e8b06a + 0x3) = 0x44;  /* 0x101034b9c */
    *(uint8_t *)(0x101e8b06a + 0x4) = 0x44;  /* 0x101034ba8 */
    *(uint8_t *)(0x101e8b06a + 0x5) = 0x49;  /* 0x101034bb4 */
    *(uint8_t *)(0x101e8b06a + 0x6) = 0xffffff52;  /* 0x101034bc0 */
    *(uint8_t *)(0x101e8b06a + 0x7) = 0x0;  /* 0x101034bcc */
    *(uint64_t *)(0x102083cd8) = 0x1;  /* 0x101034bd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(0xb6);  /* 0x101034c58 */
    t2 = (uint64_t)_objc_retain(a3);  /* 0x101034c60 */
    t3 = (uint64_t)_dup(a0, 0x51, 0xa);  /* 0x101034c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ce18, t3 >> 0x1f));  /* table 101e8ce18, 64 entries */  /* 0x101034c80 */
    return 0;  /* 0x101034c80 */
    t4 = (uint64_t)_fdopendir(t3, 0x51, 0xa);  /* 0x101034c8c */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1010368dc;  /* 0x101034ca8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101034d14:;
    t5 = (uint64_t)___error(t4, 0x51, 0xa);  /* 0x101034d14 */
    *(uint64_t *)(t5) = 0;  /* 0x101034d1c */
    t6 = (uint64_t)_readdir(t4, 0x51, 0xa);  /* 0x101034d24 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_101036908;  /* 0x101034d40 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_101034e1c;  /* 0x101034d64 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) == 0x0)) goto L_101034e84;  /* 0x101034d84 */
    t7 = (uint64_t)_fstatat(a0, t6, 0xe8);  /* 0x101034d98 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) goto L_101034ea0;  /* 0x101034db4 */
    t8 = (uint64_t)___error(t7, t6, 0xe8);  /* 0x101034db8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t8)) == 0x2)) goto L_1010351f8;  /* 0x101034ddc */
    t9 = (uint64_t)___error(t8, t6, 0xe8);  /* 0x101034de0 */
    t10 = sub_10102cce0(a5, 0x101e8b5d0, *(uint32_t *)(t9), 0x20, 0xa4, 0x6b);  /* 0x101034df4 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8d578 */  /* 0x101034e18 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t10 + 0x16)) == 0x0)) goto L_101034e84;  /* 0x101034e3c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t10 + 0x16)) == 0x0)) goto L_101034e60;  /* 0x101034e5c */
    goto L_101034d68;  /* 0x101034e5c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t10 + 0x17)) == 0x0)) goto L_101034e84;  /* 0x101034e80 */
    goto L_101034d88;  /* 0x101034e80 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8d578 */  /* 0x101034e9c */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) {
        t11 = (uint64_t)_strcmp(t6, a3);  /* 0x101034ec4 */
        /* 0x101034ed8: ccmp w10, w8, #4, eq */
        /* decoy store removed: slot never read */
        if ((t11 == 0x0)) goto L_101034ef8;  /* 0x101034ef4 */
        goto L_1010351f8;  /* 0x101034ef4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((((*(uint16_t *)(0xe8 + 0x4)) & 0xf000) == 0x4)) goto L_101034f18;  /* 0x101034f14 */
        goto L_10103500c;  /* 0x101034f14 */
        t12 = (uint64_t)_openat(a0, t6, 0x1100100);  /* 0x101034f28 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e8cee8, t12 >> 0x1f));  /* table 101e8cee8, 64 entries */  /* 0x101034f40 */
        return 0;  /* 0x101034f40 */
        /* decoy store removed: slot never read */
        t13 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x1100100);  /* 0x101034f64 */
        t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101034f6c */
        t15 = (uint64_t)_strlen(t6);  /* 0x101034f78 */
        t16 = ax_msg(t14, "stringWithFileSystemRepresentation:length:", 2, t6, t15);  /* 0x101034f8c */
        t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101034f94 */
        _objc_release(t14);  /* 0x101034fa0 */
        /* decoy store removed: slot never read */
        if ((t17 == 0x0)) goto L_101035254;  /* 0x101034fbc */
        t18 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x130), "stringByAppendingPathComponent:", 1, t17);  /* 0x101034fd0 */
        t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101034fd8 */
        goto L_10103525c;  /* 0x101034fe0 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((*(uint16_t *)(a5 + 0x4)) & 0xf000) == 0x4)) goto L_101034f18;  /* 0x101035008 */
    /* decoy store removed: slot never read */
L_101035018:;
    /* decoy store removed: slot never read */
    t20 = (uint64_t)_unlinkat(a3, t6, 0x0);  /* 0x101035024 */
    /* decoy store removed: slot never read */
    if ((t20 == 0x0)) goto L_1010351d4;  /* 0x101035040 */
    /* decoy store removed: slot never read */
    ___error(t20, t6, 0x0);  /* 0x10103504c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == 0x1)) goto L_101035080;  /* 0x10103507c */
    goto L_101036484;  /* 0x10103507c */
    t21 = sub_100eecdb4(0, t6, 0x0, t15, 0xa4, 0x6b);  /* 0x101035080 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cf38, t21));  /* table 101e8cf38, 64 entries */  /* 0x1010350a0 */
    return 0;  /* 0x1010350a0 */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x130), "length", 1, 0x0);  /* 0x1010350ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101035650;  /* 0x1010350d4 */
    t22 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), "stringByAppendingPathComponent:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x1010350e4 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x1010350ec */
    _objc_retainAutorelease(t23, ax_selector("stringByAppendingPathComponent:"), *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x1010350f4 */
    ax_msg(0, "fileSystemRepresentation", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x1010350fc */
    t24 = (uint64_t)_open(0, 0x1100100, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101035108 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cf58, t24 >> 0x1f));  /* table 101e8cf58, 64 entries */  /* 0x101035120 */
    return 0;  /* 0x101035120 */
    t25 = (uint64_t)_fstat(t24, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x10103512c */
    /* decoy store removed: slot never read */
    if ((t25 == 0x0)) goto L_10103514c;  /* 0x101035148 */
    goto L_10103519c;  /* 0x101035148 */
    t26 = (uint64_t)_fstat(a3, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101035154 */
    /* decoy store removed: slot never read */
    if ((t26 == 0x0)) goto L_101035174;  /* 0x101035170 */
    goto L_10103519c;  /* 0x101035170 */
    t27 = ((*(uint32_t *)(ax_dispatch(0x101e8cf78, (t26 == 0x0 ? 1 : 0)))) == (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90)) ? 1 : 0);  /* 0x101035184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cf88, t27));  /* table 101e8cf88, 64 entries */  /* 0x101035198 */
    return 0;  /* 0x101035198 */
    _close(t24);  /* 0x1010351a0 */
    _objc_release(t23);  /* 0x1010351a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d068, *(uint8_t *)(a4)));  /* table 101e8d068, 64 entries */  /* 0x1010351d0 */
    return 0;  /* 0x1010351d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d568, -1));  /* table 101e8d568, 10 entries */  /* 0x1010351f4 */
    return 0;  /* 0x1010351f4 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8d578 */  /* 0x101035210 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    goto L_101034d14;  /* 0x101035214 */
L_101035218:;
    t28 = (uint64_t)___error(-1, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101035218 */
    t29 = sub_10102cce0(t24, 0x101e8b5f0, *(uint32_t *)(t28), t15, 0xa4, 0x6b);  /* 0x10103522c */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8d578 */  /* 0x101035250 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
L_10103525c:;
    t30 = sub_101031ea0(-1, 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), 0x0, a4, a5);  /* 0x101035278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cf08, t30));  /* table 101e8cf08, 64 entries */  /* 0x10103528c */
    return 0;  /* 0x10103528c */
    _close(-1);  /* 0x101035294 */
    _objc_release(0x0);  /* 0x10103529c */
    _objc_release(t24);  /* 0x1010352a4 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8d578 */  /* 0x1010352e4 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    _objc_release(0x0);  /* 0x1010352ec */
    _objc_release(a5);  /* 0x1010352f4 */
    goto L_101035018;  /* 0x10103531c */
L_101035320:;
    t31 = ((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) + 0x8)) ? 1 : 0);  /* 0x101035334 */
    _close(a5);  /* 0x10103533c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cf98, t31));  /* table 101e8cf98, 64 entries */  /* 0x101035354 */
    return 0;  /* 0x101035354 */
    t32 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x80);  /* 0x101035364 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x10103536c */
    t34 = (uint64_t)_strlen(t6);  /* 0x101035378 */
    t35 = ax_msg(t33, "stringWithFileSystemRepresentation:length:", 2, t6, t34);  /* 0x10103538c */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x101035394 */
    _objc_release(t33);  /* 0x1010353a0 */
    /* decoy store removed: slot never read */
    if ((t36 == 0x0)) {
        ax_msg(t33, "stringByAppendingPathComponent:", 1, t36);  /* 0x1010353d4 */
        t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1010353dc */
        /* decoy store removed: slot never read */
        goto L_1010353f4;  /* 0x1010353e8 */
    }
    /* decoy store removed: slot never read */
L_1010353f4:;
    *(uint64_t *)(t33) = 0;  /* 0x1010353fc */
    t38 = sub_100ed0138(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), *(uint64_t *)(((uint64_t)ax_frame) + 0x130), t33, t34, a4, a5);  /* 0x101035408 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retain(*(uint64_t *)(t33));  /* 0x101035418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cfb8, t38));  /* table 101e8cfb8, 64 entries */  /* 0x101035430 */
    return 0;  /* 0x101035430 */
    t39 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x101035438 */
    /* decoy store removed: slot never read */
    if ((t39 == 0x0)) goto L_10103560c;  /* 0x10103545c */
    t40 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), "stringByAppendingPathComponent:", 1, 0);  /* 0x10103546c */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x101035474 */
    /* decoy store removed: slot never read */
    t42 = sub_10103698c(t41, a5, 0, t34, a4, a5);  /* 0x101035480 */
    _objc_release(t41);  /* 0x10103548c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d008, t42));  /* table 101e8d008, 64 entries */  /* 0x1010354a8 */
    return 0;  /* 0x1010354a8 */
    *(uint64_t *)(a0) = 0;  /* 0x1010354b8 */
    t43 = sub_100ed0138(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), 0, a0, t34, a4, a5);  /* 0x1010354c8 */
    _objc_retain(*(uint64_t *)(a0));  /* 0x1010354d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d018, t43));  /* table 101e8d018, 64 entries */  /* 0x1010354f8 */
    return 0;  /* 0x1010354f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d048, t38 | t43));  /* table 101e8d048, 64 entries */  /* 0x101035510 */
    return 0;  /* 0x101035510 */
    t44 = (uint64_t)_objc_retain(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)));  /* 0x101035524 */
    _objc_release(a0);  /* 0x10103552c */
    goto L_1010355f4;  /* 0x101035538 */
L_10103553c:;
    t45 = (uint64_t)_unlinkat(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)), t6, 0x0);  /* 0x101035548 */
    /* decoy store removed: slot never read */
    if ((t45 == 0x0)) goto L_101035590;  /* 0x101035564 */
    t46 = (uint64_t)___error(t45, t6, 0x0);  /* 0x101035568 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t46)) == 0x1)) goto L_101035434;  /* 0x10103558c */
    goto L_10103560c;  /* 0x10103558c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8cfd8, -1));  /* table 101e8cfd8, 64 entries */  /* 0x1010355ac */
    return 0;  /* 0x1010355ac */
    _close(-1);  /* 0x1010355b0 */
    goto L_101035b90;  /* 0x1010355b4 */
L_1010355b8:;
    t47 = (uint64_t)_unlinkat(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)), t6, 0x0);  /* 0x1010355c4 */
    /* decoy store removed: slot never read */
    if ((t47 == 0x0)) goto L_101035b50;  /* 0x1010355e0 */
    t48 = (uint64_t)___error(t47, t6, 0x0);  /* 0x1010355e4 */
    goto L_1010355f4;  /* 0x1010355ec */
L_1010355f0:;
L_1010355f4:;
    _objc_release(*(uint64_t *)(a0));  /* 0x1010355f8 */
    /* decoy store removed: slot never read */
    _objc_release(0);  /* 0x101035614 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x10103561c */
    _objc_release(0);  /* 0x101035624 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d058, 0x1));  /* table 101e8d058, 64 entries */  /* 0x10103564c */
    return 0;  /* 0x10103564c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d068, *(uint8_t *)(a4)));  /* table 101e8d068, 64 entries */  /* 0x101035668 */
    return 0;  /* 0x101035668 */
    *(uint8_t *)(a4) = 0x1;  /* 0x101035674 */
    t49 = sub_10102db88(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0), t6, 0x0, t34, a4, a5);  /* 0x10103567c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d078, t49));  /* table 101e8d078, 64 entries */  /* 0x101035690 */
    return 0;  /* 0x101035690 */
    t50 = (uint64_t)_fstat(a3, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90, 0x0);  /* 0x1010356a0 */
    /* decoy store removed: slot never read */
    if ((t50 == 0x0)) goto L_1010356c0;  /* 0x1010356bc */
    goto L_1010356f0;  /* 0x1010356bc */
    t51 = (uint64_t)_fstatat(a3, t6, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90);  /* 0x1010356d0 */
    /* decoy store removed: slot never read */
    if ((t51 == 0x0)) goto L_101035780;  /* 0x1010356ec */
    t52 = (uint64_t)___error(t51, t6, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90);  /* 0x1010356f0 */
    /* 0x101035700: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101035724 */
    return 0;  /* 0x101035724 */
    t53 = (uint64_t)_unlinkat(a3, t6, 0x0);  /* 0x101035738 */
    /* decoy store removed: slot never read */
    if ((t53 == 0x0)) goto L_101035a28;  /* 0x101035754 */
    t54 = (uint64_t)___error(t53, t6, 0x0);  /* 0x101035758 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t54)) == 0x1)) goto L_101035694;  /* 0x10103577c */
    goto L_101036484;  /* 0x10103577c */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101e8d0d8, ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90)) == (*(uint32_t *)(*(uint64_t *)(a0))) ? 1 : 0));  /* 0x10103579c */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x1010357b0 */
    return 0;  /* 0x1010357b0 */
    t56 = ((*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0);  /* 0x1010357c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d0e8, t56));  /* table 101e8d0e8, 64 entries */  /* 0x1010357d8 */
    return 0;  /* 0x1010357d8 */
    t57 = (*(uint32_t *)((ax_dispatch(0x101e8d0e8, t56)) + 0x74)) & ~ (*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74));  /* 0x1010357f0 */
    /* decoy store removed: slot never read */
    if (((t57 | ~ 0x180080) == 0x1)) goto L_101035820;  /* 0x10103581c */
    goto L_10103645c;  /* 0x10103581c */
    t58 = (((*(uint32_t *)((ax_dispatch(0x101e8d0e8, t56)) + 0x74)) ^ 0xfff9ffff) == (*(uint32_t *)((ax_dispatch(0x101e8d0e8, t56)) + 0x74)) ? 1 : 0);  /* 0x101035828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d108, t58));  /* table 101e8d108, 64 entries */  /* 0x101035844 */
    return 0;  /* 0x101035844 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101e8d118, ((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) == 0x60000 ? 1 : 0));  /* 0x101035858 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x101035868 */
    return 0;  /* 0x101035868 */
    /* decoy store removed: slot never read */
    if (((t57 ^ 0xfffffff9) == t57)) goto L_10103645c;  /* 0x101035890 */
    t60 = ((*(uint32_t *)((ax_dispatch(0x101e8d0e8, t56)) + 0x74)) ^ 0xfffffff9) & (*(uint32_t *)((ax_dispatch(0x101e8d0e8, t56)) + 0x74));  /* 0x101035898 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74);  /* 0x10103589c */
    _geteuid(t54, t6, 0x0);  /* 0x1010358a0 */
    /* decoy store removed: slot never read */
    /* 0x1010358b0: ccmp w0, #0, #4, ne */
    /* 0x1010358bc: ccmp w8, w0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_10103645c;  /* 0x1010358e0 */
    /* 0x1010358ec: ccmp w0, #0, #4, ne */
    /* 0x1010358f8: ccmp w8, w0, #4, ne */
    /* decoy store removed: slot never read */
    t61 = ax_dispatch(0x101e8d148, (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) & 0x6) != 0x0 ? 1 : 0));  /* 0x101035908 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x101035910 */
    return 0;  /* 0x101035910 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t62 = ax_dispatch(0x101e8d158, (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) & 0x6) != 0x0 ? 1 : 0));  /* 0x101035930 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x101035938 */
    return 0;  /* 0x101035938 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_101035964;  /* 0x101035960 */
    goto L_10103599c;  /* 0x101035960 */
    t63 = (uint64_t)_fchflags(a3, (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) + 0x74)) & 0xfffffff9, 0x0);  /* 0x101035974 */
    /* decoy store removed: slot never read */
    if ((t63 == 0x0)) goto L_10103599c;  /* 0x101035998 */
    goto L_101035e68;  /* 0x101035998 */
    /* decoy store removed: slot never read */
    t64 = ax_dispatch(0x101e8d208, (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) & 0x6) != 0x0 ? 1 : 0));  /* 0x1010359b0 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x1010359b8 */
    return 0;  /* 0x1010359b8 */
    t65 = (*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) + ((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) | 0xfffffff9);  /* 0x1010359cc */
    t66 = (uint64_t)_fchflags(-1, t65 + 0x1, 0x0);  /* 0x1010359d8 */
    /* decoy store removed: slot never read */
    if ((t66 == 0x0)) goto L_101035bac;  /* 0x1010359f4 */
    t67 = (uint64_t)___error(t66, t65 + 0x1, 0x0);  /* 0x101035a04 */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_101035e34;  /* 0x101035a24 */
    goto L_101035eac;  /* 0x101035a24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d098, -1));  /* table 101e8d098, 64 entries */  /* 0x101035a44 */
    return 0;  /* 0x101035a44 */
    _close(-1);  /* 0x101035a48 */
L_101035a4c:;
    _objc_release(0);  /* 0x101035a50 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8d578 */  /* 0x101035a70 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    t68 = ((((*(uint16_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x4)) ^ 0xf000) | 0xfff) ^ 0xffff) | ((*(uint16_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x4)) & 0xf000);  /* 0x101035a8c */
    /* decoy store removed: slot never read */
    if ((t68 < 0x4)) goto L_101035cac;  /* 0x101035aac */
    /* decoy store removed: slot never read */
    if ((t68 == 0x4)) goto L_101035ae8;  /* 0x101035ae4 */
    goto L_10103645c;  /* 0x101035ae4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d198, -1));  /* table 101e8d198, 64 entries */  /* 0x101035b04 */
    return 0;  /* 0x101035b04 */
    t69 = (uint64_t)___error(0, t65 + 0x1, 0x0);  /* 0x101035b08 */
    /* 0x101035b18: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101035b4c */
    return 0;  /* 0x101035b4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d038, -1));  /* table 101e8d038, 64 entries */  /* 0x101035b6c */
    return 0;  /* 0x101035b6c */
    _close(-1);  /* 0x101035b74 */
    _objc_release(*(uint64_t *)(a0));  /* 0x101035b7c */
L_101035b90:;
    _objc_release(0);  /* 0x101035b94 */
    _objc_release(*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74));  /* 0x101035b9c */
    _objc_release(0x1);  /* 0x101035ba4 */
    goto L_101035a4c;  /* 0x101035ba8 */
L_101035bac:;
    t70 = (uint64_t)_fstatat(a3, t6, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90);  /* 0x101035bbc */
    /* decoy store removed: slot never read */
    if ((t70 == 0x0)) goto L_101035bdc;  /* 0x101035bd8 */
    goto L_101035c34;  /* 0x101035bd8 */
    t71 = ((*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90)) == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90)) ? 1 : 0);  /* 0x101035bf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d238, t71));  /* table 101e8d238, 64 entries */  /* 0x101035c04 */
    return 0;  /* 0x101035c04 */
    t72 = ((*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x8)) == (*(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) + 0x8)) ? 1 : 0);  /* 0x101035c1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d248, t72));  /* table 101e8d248, 64 entries */  /* 0x101035c30 */
    return 0;  /* 0x101035c30 */
    /* decoy store removed: slot never read */
    t73 = ax_dispatch(0x101e8d2d8, (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) & 0x6) != 0x0 ? 1 : 0));  /* 0x101035c48 */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x101035c50 */
    return 0;  /* 0x101035c50 */
    t74 = (uint64_t)_fchflags(-1, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90);  /* 0x101035c5c */
    /* decoy store removed: slot never read */
    if ((t74 == 0x0)) goto L_101035e08;  /* 0x101035c78 */
    t75 = (uint64_t)___error(t74, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90);  /* 0x101035c88 */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_101035e34;  /* 0x101035ca8 */
    goto L_101035eac;  /* 0x101035ca8 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e8d2f8, (t60 != 0x0 ? 1 : 0))) == 0x8)) goto L_101035ce4;  /* 0x101035ce0 */
    goto L_10103645c;  /* 0x101035ce0 */
    t76 = (uint64_t)_openat(a3, t6, 0x1100000);  /* 0x101035cf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d198, t76 >> 0x1f));  /* table 101e8d198, 64 entries */  /* 0x101035d14 */
    return 0;  /* 0x101035d14 */
    t77 = (uint64_t)_fstat(t76, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90, 0x1100000);  /* 0x101035d20 */
    /* decoy store removed: slot never read */
    if ((t77 == 0x0)) goto L_101035d40;  /* 0x101035d3c */
    goto L_101035d98;  /* 0x101035d3c */
    t78 = ((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90)) == (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90)) ? 1 : 0);  /* 0x101035d54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d1b8, t78));  /* table 101e8d1b8, 64 entries */  /* 0x101035d68 */
    return 0;  /* 0x101035d68 */
    t79 = ((*(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) + 0x8)) == (*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x8)) ? 1 : 0);  /* 0x101035d80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d1c8, t79));  /* table 101e8d1c8, 64 entries */  /* 0x101035d94 */
    return 0;  /* 0x101035d94 */
    /* decoy store removed: slot never read */
    if ((t76 == -1)) goto L_1010362a8;  /* 0x101035db8 */
    _close(t76);  /* 0x101035dc0 */
    /* 0x101035dd0: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101035e04 */
    return 0;  /* 0x101035e04 */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_101035e34;  /* 0x101035e30 */
    goto L_101035eac;  /* 0x101035e30 */
    t80 = (uint64_t)_fchflags(a3, *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) + 0x74), 0x1100000);  /* 0x101035e40 */
    /* decoy store removed: slot never read */
    if ((t80 == 0x0)) goto L_101035eac;  /* 0x101035e64 */
    t81 = (uint64_t)___error(t80, *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) + 0x74), 0x1100000);  /* 0x101035e68 */
    /* 0x101035e7c: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((t76 == 0x0)) goto L_10103645c;  /* 0x101035ea8 */
    goto L_101035ee4;  /* 0x101035ea8 */
    /* 0x101035eb8: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((t76 == 0x0)) goto L_10103645c;  /* 0x101035ee0 */
    _close(t76);  /* 0x101035ee8 */
    /* 0x101035ef4: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101035f10 */
    return 0;  /* 0x101035f10 */
    t82 = (uint64_t)_fstat(-1, *(uint64_t *)(((uint64_t)ax_frame) + 0x120), 0x1100000);  /* 0x101035f1c */
    /* decoy store removed: slot never read */
    if ((t82 == 0x0)) goto L_101035f3c;  /* 0x101035f38 */
    goto L_101036288;  /* 0x101035f38 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120))) == (*(uint32_t *)(*(uint64_t *)(a0))))) goto L_101035f64;  /* 0x101035f60 */
    goto L_101036288;  /* 0x101035f60 */
    /* decoy store removed: slot never read */
    t83 = ax_dispatch(0x101e8d388, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0));  /* 0x101035f80 */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x101035f88 */
    return 0;  /* 0x101035f88 */
    t84 = (uint64_t)_fstatat(a3, t6, 0x101e8b890);  /* 0x101035f9c */
    /* decoy store removed: slot never read */
    if ((t84 == 0x0)) goto L_101035fbc;  /* 0x101035fb8 */
    goto L_101036288;  /* 0x101035fb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d3a8, 0x0));  /* table 101e8d3a8, 64 entries */  /* 0x101035fe4 */
    return 0;  /* 0x101035fe4 */
    /* decoy store removed: slot never read */
    if ((0x20c == (*(uint32_t *)(*(uint64_t *)(a0))))) goto L_10103600c;  /* 0x101036008 */
    goto L_101036288;  /* 0x101036008 */
    /* decoy store removed: slot never read */
    if ((0x7c8 == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)))) goto L_101036030;  /* 0x10103602c */
    goto L_101036288;  /* 0x10103602c */
    t85 = (uint64_t)_dup(-1, t6, 0x101e8b890);  /* 0x101036034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d3d8, t85 >> 0x1f));  /* table 101e8d3d8, 60 entries */  /* 0x10103604c */
    return 0;  /* 0x10103604c */
    t86 = (uint64_t)_fdopendir(t85, t6, 0x101e8b890);  /* 0x101036054 */
    /* decoy store removed: slot never read */
    if ((t86 == 0x0)) {
        t87 = (uint64_t)_rewinddir(t86, t6, 0x101e8b890);  /* 0x101036080 */
        t88 = (uint64_t)___error(t87, t6, 0x101e8b890);  /* 0x101036084 */
        *(uint64_t *)(t88) = 0;  /* 0x101036088 */
        t89 = (uint64_t)_readdir(t86, t6, 0x101e8b890);  /* 0x101036094 */
        /* decoy store removed: slot never read */
        if ((t89 == 0x0)) goto L_101036188;  /* 0x1010360b8 */
        /* decoy store removed: slot never read */
        if ((t89 == 0x0)) goto L_1010360f8;  /* 0x1010360d8 */
        /* decoy store removed: slot never read */
        if (((/* subs */ 0) == 0x0)) goto L_10103615c;  /* 0x1010360f4 */
        goto L_101036290;  /* 0x1010360f4 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(t89 + 0x16)) == 0x0)) goto L_10103615c;  /* 0x101036114 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(t89 + 0x16)) == 0x0)) goto L_10103613c;  /* 0x101036138 */
        goto L_1010360dc;  /* 0x101036138 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(t89 + 0x17)) == 0x0)) goto L_10103615c;  /* 0x101036158 */
        goto L_101036290;  /* 0x101036158 */
        t90 = (uint64_t)___error(t89, t6, 0x101e8b890);  /* 0x10103615c */
        *(uint64_t *)(t90) = 0;  /* 0x101036160 */
        t91 = (uint64_t)_readdir(t86, t6, 0x101e8b890);  /* 0x101036168 */
        /* decoy store removed: slot never read */
        if ((t91 == 0x0)) goto L_101036188;  /* 0x101036184 */
        goto L_1010360bc;  /* 0x101036184 */
        t92 = (uint64_t)___error(t91, t6, 0x101e8b890);  /* 0x101036188 */
        _closedir(t86, t6, 0x101e8b890);  /* 0x10103619c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t92)) == 0x0)) goto L_1010361c0;  /* 0x1010361bc */
        goto L_101036288;  /* 0x1010361bc */
        t93 = (uint64_t)_fstatat(a3, t6, 0x101e8b890);  /* 0x1010361d0 */
        /* decoy store removed: slot never read */
        if ((t93 == 0x0)) goto L_1010361f0;  /* 0x1010361ec */
        goto L_101036288;  /* 0x1010361ec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e8d478, 0x0));  /* table 101e8d478, 40 entries */  /* 0x101036218 */
        return 0;  /* 0x101036218 */
        /* decoy store removed: slot never read */
        if ((0x20c == (*(uint32_t *)(t86)))) goto L_101036240;  /* 0x10103623c */
        goto L_101036288;  /* 0x10103623c */
        /* decoy store removed: slot never read */
        if ((0x7c8 == (*(uint64_t *)(t86 + 0x8)))) goto L_101036268;  /* 0x101036264 */
        goto L_1010364a0;  /* 0x101036264 */
        _close(-1);  /* 0x10103626c */
        goto L_1010366dc;  /* 0x10103627c */
    }
    _close(0x1);  /* 0x101036284 */
L_101036288:;
    goto L_1010364a0;  /* 0x10103628c */
L_101036290:;
    _closedir(t86, t6, 0x101e8b890);  /* 0x101036294 */
    goto L_101036288;  /* 0x1010362a4 */
L_1010362a8:;
    /* 0x1010362b4: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x1010362e8 */
    return 0;  /* 0x1010362e8 */
    t94 = (uint64_t)_unlinkat(a3, 0x3, 0x0);  /* 0x1010362f8 */
    ___error(t94, 0x3, 0x0);  /* 0x101036300 */
    /* decoy store removed: slot never read */
    if ((t94 == 0x0)) goto L_1010363ac;  /* 0x101036324 */
    /* decoy store removed: slot never read */
    t95 = ax_dispatch(0x101e8d268, (((*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74)) & 0x6) != 0x0 ? 1 : 0));  /* 0x101036340 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x101036350 */
    return 0;  /* 0x101036350 */
    t96 = (uint64_t)_fchflags(t76, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74), 0x0);  /* 0x10103635c */
    /* decoy store removed: slot never read */
    if ((t96 == 0x0)) goto L_1010363ac;  /* 0x101036378 */
    t97 = (uint64_t)___error(t96, *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) + 0x74), 0x0);  /* 0x10103637c */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_1010363cc;  /* 0x1010363a8 */
    goto L_1010367ac;  /* 0x1010363a8 */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_1010363cc;  /* 0x1010363c8 */
    goto L_1010367ac;  /* 0x1010363c8 */
    t98 = (uint64_t)_fchflags(a3, *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) + 0x74), 0x0);  /* 0x1010363d8 */
    /* decoy store removed: slot never read */
    if ((t98 == 0x0)) goto L_1010367ac;  /* 0x1010363f4 */
    t99 = (uint64_t)___error(t98, *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) + 0x74), 0x0);  /* 0x1010363f8 */
    /* 0x10103640c: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((t76 == 0x0)) goto L_101036430;  /* 0x10103642c */
    goto L_1010367d4;  /* 0x10103642c */
    /* decoy store removed: slot never read */
    if ((t94 == 0x0)) goto L_101036808;  /* 0x101036458 */
    /* 0x101036464: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101036480 */
    return 0;  /* 0x101036480 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t99)) == 0x2)) goto L_101036700;  /* 0x10103649c */
L_1010364a0:;
    _objc_retain(0x101e8b890);  /* 0x1010364b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d4b8, /* csinc */ 0));  /* table 101e8d4b8, 32 entries */  /* 0x1010364d8 */
    return 0;  /* 0x1010364d8 */
    /* decoy store removed: slot never read */
    t100 = ax_dispatch(0x101e8d4c8, ((*(uint32_t *)(t86 + 0x74)) + (0x180080 | ~ (*(uint32_t *)(t86 + 0x74))) == 0x1 ? 1 : 0));  /* 0x101036500 */
    ax_indirect_jump(t100);  /* runtime-computed target */  /* 0x101036510 */
    return 0;  /* 0x101036510 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(t86 + 0x74)) | ~ 0x60006) == 0x1)) goto L_101036544;  /* 0x101036540 */
    goto L_101036694;  /* 0x101036540 */
    t101 = (uint64_t)_objc_retain(((((*(uint16_t *)(t86 + 0x4)) ^ 0xf000) | 0xfff) == 0xbfff ? 0x101e8b670 : 0x101e8b690));  /* 0x101036570 */
    t102 = (uint64_t)_fstat(a3, ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x10) - 0x10) - 0x90, 0x0);  /* 0x10103657c */
    /* decoy store removed: slot never read */
    if ((t102 == 0x0)) goto L_10103659c;  /* 0x101036598 */
    goto L_101036604;  /* 0x101036598 */
    t103 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x10) - 0x10) - 0x90) + 0x74);  /* 0x1010365a0 */
    /* decoy store removed: slot never read */
    if ((t103 == 0x180080)) goto L_1010365d0;  /* 0x1010365cc */
    goto L_1010365f8;  /* 0x1010365cc */
    /* decoy store removed: slot never read */
    if ((t103 == 0x60006)) goto L_101036758;  /* 0x1010365f4 */
    _objc_release(((((*(uint16_t *)(t86 + 0x4)) ^ 0xf000) | 0xfff) == 0xbfff ? 0x101e8b670 : 0x101e8b690));  /* 0x1010365fc */
    t104 = ax_msg(0x101e8b6d0, "isEqualToString:", 1, 0x101e8b690);  /* 0x101036614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d538, ((0x1 & t104) ^ 0x1) | (t38 | t43)));  /* table 101e8d538, 16 entries */  /* 0x10103663c */
    return 0;  /* 0x10103663c */
    t105 = ax_msg(*(uint64_t *)(t33), "length", 1, 0x101e8b690);  /* 0x101036648 */
    /* decoy store removed: slot never read */
    if ((t105 == 0x0)) goto L_101036694;  /* 0x101036664 */
    t106 = ax_msg(0x101e8b710, "stringByAppendingString:", 1, *(uint64_t *)(t33));  /* 0x101036678 */
    t107 = (uint64_t)_objc_retainAutoreleasedReturnValue(t106);  /* 0x101036680 */
    _objc_release(0x101e8b6d0);  /* 0x10103668c */
    t108 = sub_10102cce0(*(uint64_t *)(((uint64_t)ax_frame) + 0x110), t107, *(uint32_t *)(t99), 0x20, a4, a5);  /* 0x1010366a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d558, -1));  /* table 101e8d558, 12 entries */  /* 0x1010366c0 */
    return 0;  /* 0x1010366c0 */
    _close(-1);  /* 0x1010366c4 */
    _objc_release(t107);  /* 0x1010366cc */
L_1010366dc:;
    _objc_release(*(uint64_t *)(t33));  /* 0x1010366e0 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8d578 */  /* 0x1010366fc */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    _objc_release(*(uint64_t *)(t33));  /* 0x101036704 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d568, -1));  /* table 101e8d568, 10 entries */  /* 0x101036730 */
    return 0;  /* 0x101036730 */
    _close(-1);  /* 0x101036734 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8d578 */  /* 0x101036754 */
        case 0: goto L_101035214;
        case 1: goto L_101036948;
        case 2: goto L_101036a84;
        case 3: goto L_101036a1c;
        case 4: goto L_101036a84;
        case 5: goto L_101036a44;
        case 6: goto L_101036a84;
        case 7: goto L_101036a6c;
    }
    t109 = *(uint32_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x10) - 0x10) - 0x90) + 0x10);  /* 0x10103675c */
    t110 = (uint64_t)_geteuid(0, t107, *(uint32_t *)(t99));  /* 0x101036760 */
    /* decoy store removed: slot never read */
    if ((t109 == t110)) goto L_101036780;  /* 0x10103677c */
    goto L_101036604;  /* 0x10103677c */
    t111 = *(uint16_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x90) - 0x10) - 0x10) - 0x90) + 0x4);  /* 0x101036784 */
    /* decoy store removed: slot never read */
    if ((t111 == 0x80)) goto L_1010365f8;  /* 0x1010367a8 */
    goto L_101036604;  /* 0x1010367a8 */
    /* 0x1010367b8: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((t76 == 0x0)) goto L_101036430;  /* 0x1010367d0 */
    _close(t76);  /* 0x1010367d8 */
    /* decoy store removed: slot never read */
    if ((t94 == 0x0)) goto L_101036808;  /* 0x101036804 */
    goto L_10103645c;  /* 0x101036804 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_10103687c;  /* 0x101036820 */
    /* 0x10103682c: ccmp w24, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d358, (((*(uint16_t *)(a5 + 0x4)) & 0xf000) != 0x4 ? 1 : 0) ^ 0x1));  /* table 101e8d358, 64 entries */  /* 0x101036858 */
    return 0;  /* 0x101036858 */
    /* decoy store removed: slot never read */
    if ((t60 != 0x0)) goto L_101035964;  /* 0x101036878 */
    goto L_10103599c;  /* 0x101036878 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8d348, -1));  /* table 101e8d348, 64 entries */  /* 0x101036898 */
    return 0;  /* 0x101036898 */
    _close(-1);  /* 0x1010368a0 */
    goto L_1010366dc;  /* 0x1010368c0 */
L_1010368c4:;
    t112 = (uint64_t)___error(0, t107, *(uint32_t *)(t99));  /* 0x1010368c4 */
    goto L_1010368fc;  /* 0x1010368d8 */
L_1010368dc:;
    t113 = (uint64_t)___error(*(uint32_t *)(t99), 0x101e8b8b0, *(uint32_t *)(t112));  /* 0x1010368dc */
    _close(0x101e8b6f0);  /* 0x1010368e8 */
L_1010368fc:;
    t114 = sub_10102cce0(*(uint32_t *)(t99), 0x101e8b590, *(uint32_t *)(t113), 0x20, a4, a5);  /* 0x1010368fc */
    goto L_101036958;  /* 0x101036904 */
L_101036908:;
    t115 = (uint64_t)___error(t114, 0x101e8b590, *(uint32_t *)(t113));  /* 0x101036908 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t115)) == 0x0)) goto L_101036948;  /* 0x101036928 */
    t116 = (uint64_t)___error(t115, 0x101e8b590, *(uint32_t *)(t113));  /* 0x10103692c */
    t117 = sub_10102cce0(*(uint32_t *)(t99), 0x101e8b5b0, *(uint32_t *)(t116), 0x20, a4, a5);  /* 0x101036940 */
    _closedir(a0, 0x101e8b5b0, *(uint32_t *)(t116));  /* 0x10103694c */
L_101036958:;
    _objc_release(a0);  /* 0x10103695c */
    _objc_release(0x3);  /* 0x101036964 */
    return (uint64_t)0x0;  /* 0x101036988 */
L_1010326ec:;  /* target 0x1010326ec was not a block leader */
    /* control continues at the address above */
L_101034bd0:;  /* target 0x101034bd0 was not a block leader */
    /* control continues at the address above */
L_101034d68:;  /* target 0x101034d68 was not a block leader */
    /* control continues at the address above */
L_101034d88:;  /* target 0x101034d88 was not a block leader */
    /* control continues at the address above */
L_101034e1c:;  /* target 0x101034e1c was not a block leader */
    /* control continues at the address above */
L_101034e60:;  /* target 0x101034e60 was not a block leader */
    /* control continues at the address above */
L_101034e84:;  /* target 0x101034e84 was not a block leader */
    /* control continues at the address above */
L_101034ea0:;  /* target 0x101034ea0 was not a block leader */
    /* control continues at the address above */
L_101034ef8:;  /* target 0x101034ef8 was not a block leader */
    /* control continues at the address above */
L_101034f18:;  /* target 0x101034f18 was not a block leader */
    /* control continues at the address above */
L_10103500c:;  /* target 0x10103500c was not a block leader */
    /* control continues at the address above */
L_101035080:;  /* target 0x101035080 was not a block leader */
    /* control continues at the address above */
L_10103514c:;  /* target 0x10103514c was not a block leader */
    /* control continues at the address above */
L_101035174:;  /* target 0x101035174 was not a block leader */
    /* control continues at the address above */
L_10103519c:;  /* target 0x10103519c was not a block leader */
    /* control continues at the address above */
L_1010351d4:;  /* target 0x1010351d4 was not a block leader */
    /* control continues at the address above */
L_1010351f8:;  /* target 0x1010351f8 was not a block leader */
    /* control continues at the address above */
L_101035214:;  /* target 0x101035214 was not a block leader */
    /* control continues at the address above */
L_101035254:;  /* target 0x101035254 was not a block leader */
    /* control continues at the address above */
L_101035434:;  /* target 0x101035434 was not a block leader */
    /* control continues at the address above */
L_101035590:;  /* target 0x101035590 was not a block leader */
    /* control continues at the address above */
L_10103560c:;  /* target 0x10103560c was not a block leader */
    /* control continues at the address above */
L_101035650:;  /* target 0x101035650 was not a block leader */
    /* control continues at the address above */
L_101035694:;  /* target 0x101035694 was not a block leader */
    /* control continues at the address above */
L_1010356c0:;  /* target 0x1010356c0 was not a block leader */
    /* control continues at the address above */
L_1010356f0:;  /* target 0x1010356f0 was not a block leader */
    /* control continues at the address above */
L_101035780:;  /* target 0x101035780 was not a block leader */
    /* control continues at the address above */
L_101035820:;  /* target 0x101035820 was not a block leader */
    /* control continues at the address above */
L_101035964:;  /* target 0x101035964 was not a block leader */
    /* control continues at the address above */
L_10103599c:;  /* target 0x10103599c was not a block leader */
    /* control continues at the address above */
L_101035a28:;  /* target 0x101035a28 was not a block leader */
    /* control continues at the address above */
L_101035ae8:;  /* target 0x101035ae8 was not a block leader */
    /* control continues at the address above */
L_101035b50:;  /* target 0x101035b50 was not a block leader */
    /* control continues at the address above */
L_101035bdc:;  /* target 0x101035bdc was not a block leader */
    /* control continues at the address above */
L_101035c34:;  /* target 0x101035c34 was not a block leader */
    /* control continues at the address above */
L_101035cac:;  /* target 0x101035cac was not a block leader */
    /* control continues at the address above */
L_101035ce4:;  /* target 0x101035ce4 was not a block leader */
    /* control continues at the address above */
L_101035d40:;  /* target 0x101035d40 was not a block leader */
    /* control continues at the address above */
L_101035d98:;  /* target 0x101035d98 was not a block leader */
    /* control continues at the address above */
L_101035e08:;  /* target 0x101035e08 was not a block leader */
    /* control continues at the address above */
L_101035e34:;  /* target 0x101035e34 was not a block leader */
    /* control continues at the address above */
L_101035e68:;  /* target 0x101035e68 was not a block leader */
    /* control continues at the address above */
L_101035eac:;  /* target 0x101035eac was not a block leader */
    /* control continues at the address above */
L_101035ee4:;  /* target 0x101035ee4 was not a block leader */
    /* control continues at the address above */
L_101035f3c:;  /* target 0x101035f3c was not a block leader */
    /* control continues at the address above */
L_101035f64:;  /* target 0x101035f64 was not a block leader */
    /* control continues at the address above */
L_101035fbc:;  /* target 0x101035fbc was not a block leader */
    /* control continues at the address above */
L_10103600c:;  /* target 0x10103600c was not a block leader */
    /* control continues at the address above */
L_101036030:;  /* target 0x101036030 was not a block leader */
    /* control continues at the address above */
L_1010360bc:;  /* target 0x1010360bc was not a block leader */
    /* control continues at the address above */
L_1010360dc:;  /* target 0x1010360dc was not a block leader */
    /* control continues at the address above */
L_1010360f8:;  /* target 0x1010360f8 was not a block leader */
    /* control continues at the address above */
L_10103613c:;  /* target 0x10103613c was not a block leader */
    /* control continues at the address above */
L_10103615c:;  /* target 0x10103615c was not a block leader */
    /* control continues at the address above */
L_101036188:;  /* target 0x101036188 was not a block leader */
    /* control continues at the address above */
L_1010361c0:;  /* target 0x1010361c0 was not a block leader */
    /* control continues at the address above */
L_1010361f0:;  /* target 0x1010361f0 was not a block leader */
    /* control continues at the address above */
L_101036240:;  /* target 0x101036240 was not a block leader */
    /* control continues at the address above */
L_101036268:;  /* target 0x101036268 was not a block leader */
    /* control continues at the address above */
L_1010363ac:;  /* target 0x1010363ac was not a block leader */
    /* control continues at the address above */
L_1010363cc:;  /* target 0x1010363cc was not a block leader */
    /* control continues at the address above */
L_101036430:;  /* target 0x101036430 was not a block leader */
    /* control continues at the address above */
L_10103645c:;  /* target 0x10103645c was not a block leader */
    /* control continues at the address above */
L_101036484:;  /* target 0x101036484 was not a block leader */
    /* control continues at the address above */
L_101036544:;  /* target 0x101036544 was not a block leader */
    /* control continues at the address above */
L_10103659c:;  /* target 0x10103659c was not a block leader */
    /* control continues at the address above */
L_1010365d0:;  /* target 0x1010365d0 was not a block leader */
    /* control continues at the address above */
L_1010365f8:;  /* target 0x1010365f8 was not a block leader */
    /* control continues at the address above */
L_101036604:;  /* target 0x101036604 was not a block leader */
    /* control continues at the address above */
L_101036694:;  /* target 0x101036694 was not a block leader */
    /* control continues at the address above */
L_101036700:;  /* target 0x101036700 was not a block leader */
    /* control continues at the address above */
L_101036758:;  /* target 0x101036758 was not a block leader */
    /* control continues at the address above */
L_101036780:;  /* target 0x101036780 was not a block leader */
    /* control continues at the address above */
L_1010367ac:;  /* target 0x1010367ac was not a block leader */
    /* control continues at the address above */
L_1010367d4:;  /* target 0x1010367d4 was not a block leader */
    /* control continues at the address above */
L_101036808:;  /* target 0x101036808 was not a block leader */
    /* control continues at the address above */
L_10103687c:;  /* target 0x10103687c was not a block leader */
    /* control continues at the address above */
L_101036948:;  /* target 0x101036948 was not a block leader */
    /* control continues at the address above */
L_101036a1c:;  /* target 0x101036a1c was not a block leader */
    /* control continues at the address above */
L_101036a44:;  /* target 0x101036a44 was not a block leader */
    /* control continues at the address above */
L_101036a6c:;  /* target 0x101036a6c was not a block leader */
    /* control continues at the address above */
L_101036a84:;  /* target 0x101036a84 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10103698c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10103698c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    _objc_retainAutorelease(a0, a1, a2);  /* 0x1010369b4 */
    t1 = ax_msg(0, "fileSystemRepresentation", 1, a2);  /* 0x1010369c0 */
    t2 = (uint64_t)_lstat(t1, ((uint64_t)ax_frame) + 0x2c, a2);  /* 0x1010369c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        goto L_101036a84;  /* 0x101036a18 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x2c)) == (*(uint32_t *)(a1)))) {
            goto L_101036a84;  /* 0x101036a40 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x34)) == (*(uint64_t *)(a1 + 0x8)))) {
                goto L_101036a84;  /* 0x101036a68 */
                /* 0x101036a7c: ccmp w8, w9, #4, ne */
                return (uint64_t)(((*(uint16_t *)(((uint64_t)ax_frame) + 0x30)) & 0xf000) == 0x8 ? 1 : 0);  /* 0x101036a90 */
            }
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_101036a84:;  /* target 0x101036a84 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101036a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101036a94 */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e8dc28, 0x1));  /* table 101e8dc28, 64 entries */  /* 0x101036b6c */
    return 0;  /* 0x101036b6c */
    _objc_release(a0);  /* 0x101036b78 */
    __Unwind_Resume(a0, a1, a2);  /* 0x101036b80 */
L_101036b84:;
    _objc_release(*(uint64_t *)(0x68bd9d7a + 0xce0));  /* 0x101036b8c */
L_101036b90:;
    _objc_release(*(uint64_t *)(0x68bd9d7a + 0xce0));  /* 0x101036be0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dc58, 0x1));  /* table 101e8dc58, 64 entries */  /* 0x101036bf4 */
    return 0;  /* 0x101036bf4 */
L_101036bf8:;
    t1 = (uint64_t)_pthread_mutex_unlock(0x101e8d5c8, a1, a2);  /* 0x101036c00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101036c28:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101036c28 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101036c2c */
L_101036c30:;
    t2 = (uint64_t)_pthread_mutex_lock(0x101e8d5c8, a1, a2);  /* 0x101036c38 */
    t3 = ax_msg(a0, "copy", 1, a2);  /* 0x101036c48 */
    /* 0x101036c80: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (0x1)));  /* runtime-computed target */  /* 0x101036cb8 */
    return 0;  /* 0x101036cb8 */
L_101036cbc:;
    _objc_retain(a0);  /* 0x101036cc0 */
L_101036cc4:;
    t4 = ((0xf685f73a | t3) & ~ (0xf685f73a ^ t3) & ~ 0x102083000) * (0x102083000 & ~ (0xf685f73a | t3) & ~ (0xf685f73a ^ t3));  /* 0x101036cec */
    t5 = ((0xf685f73a | t3) & ~ (0xf685f73a ^ t3) | 0x102083000) * ((0xf685f73a | t3) & ~ (0xf685f73a ^ t3) & 0x102083000) + t4;  /* 0x101036cf8 */
    _objc_retain(a0);  /* 0x101036d28 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (((t5 | 0x1) * (t5 & 0x1) + (t5 & ~ 0x1) * (0x1 & ~ t5) == 0x151509df ? 1 : 0)));  /* 0x101036d34 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x101036d3c */
    return 0;  /* 0x101036d3c */
}

uint64_t sub_101036d40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101036d40 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x640];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083cf0)) == 0x0)) goto L_101037008;  /* 0x101037004 */
    goto L_101037938;  /* 0x101037004 */
    /* 0x101037064: umull x11, w11, w12 */
    /* 0x101037088: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dc78, 0x0));  /* table 101e8dc78, 64 entries */  /* 0x1010370f0 */
    return 0;  /* 0x1010370f0 */
    *(uint8_t *)(0x101e8d6a0) = 0x44444445;  /* 0x1010370fc */
    *(uint8_t *)(0x101e8d6a0 + 0x1) = 0x52;  /* 0x10103710c */
    *(uint8_t *)(0x101e8d6a0 + 0x2) = 0x52;  /* 0x10103711c */
    *(uint8_t *)(0x101e8d6a0 + 0x3) = 0x4f;  /* 0x101037128 */
    *(uint8_t *)(0x101e8d6a0 + 0x4) = 0xad;  /* 0x101037148 */
    *(uint8_t *)(0x101e8d6a0 + 0x5) = 0x2d;  /* 0x101037164 */
    *(uint8_t *)(0x101e8d6a0 + 0x6) = 0x3f;  /* 0x101037178 */
    *(uint8_t *)(0x101e8d6a0 + 0x7) = 0x30;  /* 0x101037188 */
    *(uint8_t *)(0x101e8d6a0 + 0x8) = 0x32;  /* 0x101037198 */
    *(uint8_t *)(0x101e8d6a0 + 0x9) = 0x3a;  /* 0x1010371b4 */
    *(uint8_t *)(0x101e8d6a0 + 0xa) = 0x7c;  /* 0x1010371c8 */
    *(uint8_t *)(0x101e8d6a0 + 0xb) = 0x25;  /* 0x1010371d8 */
    *(uint8_t *)(0x101e8d6a0 + 0xc) = 0xbf;  /* 0x1010371f4 */
    *(uint8_t *)(0x101e8d6a0 + 0xd) = 0x23;  /* 0x10103720c */
    *(uint8_t *)(0x101e8d68a) = 0xcccccc75;  /* 0x101037224 */
    *(uint8_t *)(0x101e8d68a + 0x1) = 0x6e;  /* 0x101037234 */
    *(uint8_t *)(0x101e8d68a + 0x2) = 0x6b;  /* 0x101037250 */
    *(uint8_t *)(0x101e8d68a + 0x3) = 0x6e;  /* 0x10103726c */
    *(uint8_t *)(0x101e8d68a + 0x4) = 0xffffff6f;  /* 0x101037278 */
    *(uint8_t *)(0x101e8d68a + 0x5) = 0xffffff77;  /* 0x101037298 */
    *(uint8_t *)(0x101e8d68a + 0x6) = 0x6e;  /* 0x1010372bc */
    *(uint8_t *)(0x101e8d68a + 0x7) = 0x0;  /* 0x1010372cc */
    *(uint8_t *)(0x101e8d674) = 0x45;  /* 0x1010372dc */
    *(uint8_t *)(0x101e8d674 + 0x1) = 0x52;  /* 0x1010372e8 */
    *(uint8_t *)(0x101e8d674 + 0x2) = 0x52;  /* 0x101037304 */
    *(uint8_t *)(0x101e8d674 + 0x3) = 0x4f;  /* 0x101037310 */
    *(uint8_t *)(0x101e8d674 + 0x4) = 0xad;  /* 0x10103731c */
    *(uint8_t *)(0x101e8d674 + 0x5) = 0x2d;  /* 0x10103732c */
    *(uint8_t *)(0x101e8d674 + 0x6) = 0x33;  /* 0x101037348 */
    *(uint8_t *)(0x101e8d674 + 0x7) = 0x30;  /* 0x101037358 */
    *(uint8_t *)(0x101e8d674 + 0x8) = 0x31;  /* 0x101037368 */
    *(uint8_t *)(0x101e8d674 + 0x9) = 0xcccccc3a;  /* 0x101037374 */
    *(uint8_t *)(0x101e8d674 + 0xa) = 0x20;  /* 0x101037384 */
    *(uint8_t *)(0x101e8d674 + 0xb) = 0x25;  /* 0x101037394 */
    *(uint8_t *)(0x101e8d674 + 0xc) = 0x40;  /* 0x1010373b4 */
    *(uint8_t *)(0x101e8d674 + 0xd) = 0x0;  /* 0x1010373d0 */
    *(uint8_t *)(0x101e8d657) = 0x45;  /* 0x1010373dc */
    *(uint8_t *)(0x101e8d657 + 0x1) = 0x52;  /* 0x101037400 */
    *(uint8_t *)(0x101e8d657 + 0x2) = 0x53;  /* 0x101037414 */
    *(uint8_t *)(0x101e8d657 + 0x3) = 0x4f;  /* 0x101037430 */
    *(uint8_t *)(0x101e8d657 + 0x4) = 0x52;  /* 0x101037448 */
    *(uint8_t *)(0x101e8d657 + 0x5) = 0x2d;  /* 0x101037454 */
    *(uint8_t *)(0x101e8d657 + 0x6) = 0x33;  /* 0x101037464 */
    *(uint8_t *)(0x101e8d657 + 0x7) = 0x30;  /* 0x101037474 */
    *(uint8_t *)(0x101e8d657 + 0x8) = 0x3f;  /* 0x101037488 */
    *(uint8_t *)(0x101e8d657 + 0x9) = 0x20;  /* 0x101037494 */
    *(uint8_t *)(0x101e8d657 + 0xa) = 0x28;  /* 0x1010374b8 */
    *(uint8_t *)(0x101e8d657 + 0xb) = 0xda;  /* 0x1010374d4 */
    *(uint8_t *)(0x101e8d657 + 0xc) = 0x7d;  /* 0x1010374ec */
    *(uint8_t *)(0x101e8d657 + 0xd) = 0xffffff29;  /* 0x1010374f8 */
    *(uint8_t *)(0x101e8d657 + 0xe) = 0x0;  /* 0x101037504 */
    *(uint8_t *)(0x101e8d6a0) = 0x45;  /* 0x101037528 */
    *(uint8_t *)(0x101e8d6a0 + 0x1) = 0x52;  /* 0x101037544 */
    *(uint8_t *)(0x101e8d6a0 + 0x2) = 0x52;  /* 0x101037554 */
    *(uint8_t *)(0x101e8d6a0 + 0x3) = 0x4f;  /* 0x101037578 */
    *(uint8_t *)(0x101e8d6a0 + 0x4) = 0x52;  /* 0x10103758c */
    *(uint8_t *)(0x101e8d6a0 + 0x5) = 0x2d;  /* 0x1010375a4 */
    *(uint8_t *)(0x101e8d6a0 + 0x6) = 0x33;  /* 0x1010375c0 */
    *(uint8_t *)(0x101e8d6a0 + 0x7) = 0x30;  /* 0x1010375d4 */
    *(uint8_t *)(0x101e8d6a0 + 0x8) = 0x36;  /* 0x1010375ec */
    *(uint8_t *)(0x101e8d6a0 + 0x9) = 0x3a;  /* 0x1010375fc */
    *(uint8_t *)(0x101e8d6a0 + 0xa) = 0xa7;  /* 0x10103761c */
    *(uint8_t *)(0x101e8d6a0 + 0xb) = 0x65;  /* 0x101037630 */
    *(uint8_t *)(0x101e8d6a0 + 0xc) = 0x40;  /* 0x101037644 */
    *(uint8_t *)(0x101e8d6a0 + 0xd) = 0x0;  /* 0x101037660 */
    *(uint8_t *)(0x101e8d68a) = 0xffffff75;  /* 0x101037674 */
    *(uint8_t *)(0x101e8d68a + 0x1) = 0x6e;  /* 0x101037684 */
    *(uint8_t *)(0x101e8d68a + 0x2) = 0xffffff88;  /* 0x1010376a0 */
    *(uint8_t *)(0x101e8d68a + 0x3) = 0x6e;  /* 0x1010376b0 */
    *(uint8_t *)(0x101e8d68a + 0x4) = 0xffffffffffffffef;  /* 0x1010376c4 */
    *(uint8_t *)(0x101e8d68a + 0x5) = 0x77;  /* 0x1010376e0 */
    *(uint8_t *)(0x101e8d68a + 0x6) = 0x6e;  /* 0x1010376ec */
    *(uint8_t *)(0x101e8d68a + 0x7) = 0xff;  /* 0x10103770c */
    *(uint8_t *)(0x101e8d674) = 0x45;  /* 0x10103771c */
    *(uint8_t *)(0x101e8d674 + 0x1) = 0xad;  /* 0x101037734 */
    *(uint8_t *)(0x101e8d674 + 0x2) = 0x52;  /* 0x101037740 */
    *(uint8_t *)(0x101e8d674 + 0x3) = 0x4f;  /* 0x10103774c */
    *(uint8_t *)(0x101e8d674 + 0x4) = 0xad;  /* 0x101037758 */
    *(uint8_t *)(0x101e8d674 + 0x5) = 0x2d;  /* 0x101037768 */
    *(uint8_t *)(0x101e8d674 + 0x6) = 0x33;  /* 0x101037778 */
    *(uint8_t *)(0x101e8d674 + 0x7) = 0x30;  /* 0x101037788 */
    *(uint8_t *)(0x101e8d674 + 0x8) = 0x31;  /* 0x1010377a4 */
    *(uint8_t *)(0x101e8d674 + 0x9) = 0xf6;  /* 0x1010377bc */
    *(uint8_t *)(0x101e8d674 + 0xa) = 0x20;  /* 0x1010377cc */
    *(uint8_t *)(0x101e8d674 + 0xb) = 0x25;  /* 0x1010377dc */
    *(uint8_t *)(0x101e8d674 + 0xc) = 0x40;  /* 0x1010377f8 */
    *(uint8_t *)(0x101e8d674 + 0xd) = 0x0;  /* 0x101037808 */
    *(uint8_t *)(0x101e8d657) = 0x45;  /* 0x101037814 */
    *(uint8_t *)(0x101e8d657 + 0x1) = 0x77;  /* 0x10103782c */
    *(uint8_t *)(0x101e8d657 + 0x2) = 0x52;  /* 0x101037838 */
    *(uint8_t *)(0x101e8d657 + 0x3) = 0x4f;  /* 0x101037854 */
    *(uint8_t *)(0x101e8d657 + 0x4) = 0x52;  /* 0x101037860 */
    *(uint8_t *)(0x101e8d657 + 0x5) = 0x2a;  /* 0x10103787c */
    *(uint8_t *)(0x101e8d657 + 0x6) = 0x33;  /* 0x10103788c */
    *(uint8_t *)(0x101e8d657 + 0x7) = 0xcf;  /* 0x1010378ac */
    *(uint8_t *)(0x101e8d657 + 0x8) = 0x33;  /* 0x1010378bc */
    *(uint8_t *)(0x101e8d657 + 0x9) = 0x20;  /* 0x1010378c8 */
    *(uint8_t *)(0x101e8d657 + 0xa) = 0xf7;  /* 0x1010378e0 */
    *(uint8_t *)(0x101e8d657 + 0xb) = 0x25;  /* 0x1010378ec */
    *(uint8_t *)(0x101e8d657 + 0xc) = 0x7d;  /* 0x101037904 */
    *(uint8_t *)(0x101e8d657 + 0xd) = 0xffffff29;  /* 0x101037910 */
    *(uint8_t *)(0x101e8d657 + 0xe) = 0x0;  /* 0x101037920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dc88, 0x0));  /* table 101e8dc88, 64 entries */  /* 0x101037934 */
    return 0;  /* 0x101037934 */
    *(uint64_t *)(0x102083cf0) = 0x1;  /* 0x10103793c */
    _pthread_mutex_lock(0x101e8d608, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0));  /* 0x101037948 */
    /* 0x101037954: ldaprb w8, [x22] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dc98, 0x0));  /* table 101e8dc98, 64 entries */  /* 0x101037970 */
    return 0;  /* 0x101037970 */
    t1 = sub_1013e5c7c(0, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dca8, t1));  /* table 101e8dca8, 64 entries */  /* 0x101037988 */
    return 0;  /* 0x101037988 */
    *(uint8_t *)(0x102083000 + 0xce8) = 0;  /* 0x101037990 */
    _objc_release("");  /* 0x1010379a8 */
    t2 = sub_1013ff328(0, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x1010379ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dd28, 0x0));  /* table 101e8dd28, 64 entries */  /* 0x101037a24 */
    return 0;  /* 0x101037a24 */
    /* 0x101037a28: fmov d0, #1.00000000 */
    t3 = sub_1010385f4(t2, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037a2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008778201038510);  /* runtime-computed target */  /* 0x101037a54 */
    return 0;  /* 0x101037a54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dcb8, 0x0));  /* table 101e8dcb8, 64 entries */  /* 0x101037a74 */
    return 0;  /* 0x101037a74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dcc8, 0x0));  /* table 101e8dcc8, 64 entries */  /* 0x101037ae0 */
    return 0;  /* 0x101037ae0 */
    goto L_101037af4;  /* 0x101037ae4 */
L_101037ae8:;
    _objc_release(0x75cdc140);  /* 0x101037af0 */
L_101037af4:;
    __Unwind_Resume(t3, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0));  /* 0x101037af8 */
    /* 0x101037afc: fmov d0, #1.00000000 */
    t4 = sub_1010385f4(0, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037b00 */
    /* 0x101037b08: stlrb w21, [x22] */
    *(uint8_t *)(0x96e56486 + 0xce8) = 0;  /* 0x101037b0c */
    _objc_release("");  /* 0x101037b18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008778201038510);  /* runtime-computed target */  /* 0x101037b3c */
    return 0;  /* 0x101037b3c */
    t5 = sub_1013e2f78(0x101038ad8, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037b50 */
    t6 = sub_1013e32b4(t5, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037b54 */
    t7 = sub_1013e2f78(0x0, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037b60 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_101037b80;  /* 0x101037b7c */
    goto L_101037dd8;  /* 0x101037b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dd68, 0x1));  /* table 101e8dd68, 64 entries */  /* 0x101037c04 */
    return 0;  /* 0x101037c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de28, t7));  /* table 101e8de28, 56 entries */  /* 0x101037c18 */
    return 0;  /* 0x101037c18 */
    t8 = sub_1010385f4(t7, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037c24 */
    t9 = sub_1013fd258(t8, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037c28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de38, t9));  /* table 101e8de38, 54 entries */  /* 0x101037c3c */
    return 0;  /* 0x101037c3c */
    *(uint8_t *)(0x606311d9 + 0xce8) = 0xcccccccd;  /* 0x101037c44 */
    t10 = sub_1013eac48(t9, 0x101e8d657, ax_dispatch(0x101e8dc88, 0x0), 0x0, 0xd7, 0x36);  /* 0x101037c50 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101037c58 */
    /* decoy store removed: slot never read */
    ax_msg(0x606311d9, "stringWithFormat:", 1, 0x1ceb59ccd);  /* 0x101037c78 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037c80 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t12;  /* 0x101037c88 */
    _objc_release("");  /* 0x101037c90 */
    _objc_release(t11);  /* 0x101037c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008778201038510);  /* runtime-computed target */  /* 0x101037cc0 */
    return 0;  /* 0x101037cc0 */
    /* ldr d0, [x27 + 0x58] (untracked base) */
    t13 = sub_1010385f4(0, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037cc8 */
    t14 = sub_1013febf0(t13, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037ccc */
    t15 = ((w26 & ~ 0xdab7dab9) | (0xdab7dab9 & ~ w26) ^ (w26 & ~ 0xcccccccd) | (0xcccccccd & ~ w26) & 0x75cdcccd) + ((w26 & ~ 0xdab7dab9) | (0xdab7dab9 & ~ w26) ^ (w26 & ~ 0xcccccccd) | (0xcccccccd & ~ w26) | 0x75cdcccd);  /* 0x101037d10 */
    /* ldr d0, [x27 + 0x58] (untracked base) */
    t16 = sub_1010385f4(t14, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037d28 */
    t17 = sub_1013febf0(t16, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037d2c */
    /* decoy store removed: slot never read */
    if ((t15 == 0x6d5a0000)) goto L_101037cd0;  /* 0x101037d40 */
    goto L_101037c08;  /* 0x101037d40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008778201038510);  /* runtime-computed target */  /* 0x101037d64 */
    return 0;  /* 0x101037d64 */
    t18 = sub_1013e5c7c(t17, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037d68 */
    t19 = sub_1013e5c7c(t18, ax_selector("stringWithFormat:"), 0x1ceb59ccd, 0x0, 0xd7, 0x36);  /* 0x101037dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dd78, 0x0));  /* table 101e8dd78, 64 entries */  /* 0x101037dc0 */
    return 0;  /* 0x101037dc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dd88, t19));  /* table 101e8dd88, 64 entries */  /* 0x101037dd4 */
    return 0;  /* 0x101037dd4 */
    /* 0x101037e18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x82080000 >> x0) == 0xc3150000)) goto L_101037e44;  /* 0x101037e40 */
    goto L_101037e84;  /* 0x101037e40 */
    *(uint8_t *)(0x60630000 + 0xce8) = 0;  /* 0x101037e44 */
    /* decoy store removed: slot never read */
    ax_msg(0x4008000000000214, "stringWithFormat:", 1, x0 + 0x101e8d000);  /* 0x101037e68 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037e70 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t20;  /* 0x101037e78 */
    _objc_release("");  /* 0x101037e80 */
    /* 0x101037ec0: eon w8, w8, w9 */
    *(uint8_t *)(0x60630000 + 0xce8) = 0;  /* 0x101037ee0 */
    ax_msg(0x4008000000000214, "stringWithFormat:", 1, x0 + 0x101e8d000);  /* 0x101037f00 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037f08 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t21;  /* 0x101037f10 */
    _objc_release("");  /* 0x101037f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dda8, 0x0));  /* table 101e8dda8, 64 entries */  /* 0x101037f30 */
    return 0;  /* 0x101037f30 */
    /* decoy store removed: slot never read */
    t22 = ax_msg(0xe9740000, "stringWithFormat:", 1, x0 + 0x101e8d000);  /* 0x101037f4c */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x101037f54 */
    /* 0x101037fa0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x8e3cd102cb6f0000 >> x0) > 0x4bb10000)) goto L_101037fcc;  /* 0x101037fc8 */
    goto L_101037fec;  /* 0x101037fc8 */
    _objc_release("");  /* 0x101037fd4 */
    _objc_release(0x60630000);  /* 0x101037fdc */
    _objc_release(0x75cd0000);  /* 0x101037fe4 */
    _objc_end_catch(0, ax_selector("stringWithFormat:"), x0 + 0x101e8d000);  /* 0x101037fe8 */
    /* 0x101038030: umull x8, w8, w9 */
    _objc_release("");  /* 0x101038050 */
    _objc_release(0x60630000);  /* 0x101038058 */
    _objc_release(0x75cd0000);  /* 0x101038060 */
    _objc_end_catch(0, ax_selector("stringWithFormat:"), x0 + 0x101e8d000);  /* 0x101038064 */
    /* decoy store removed: slot never read */
    if (((0x6decc03b33b20000 >> x0) < 0xe79b0000)) goto L_101037d44;  /* 0x10103807c */
    goto L_101037fec;  /* 0x10103807c */
    _objc_release(0x60630000);  /* 0x101038088 */
    goto L_1010380b8;  /* 0x10103808c */
L_101038090:;
    return (uint64_t)0;  /* 0x1010380b0 */
L_1010380b8:;
    _objc_release(0x75cd0000);  /* 0x1010380bc */
    _objc_end_catch(0, ax_selector("stringWithFormat:"), x0 + 0x101e8d000);  /* 0x1010380c0 */
    goto L_101037af4;  /* 0x1010380c4 */
L_1010380c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dd48, 0));  /* table 101e8dd48, 64 entries */  /* 0x1010380d8 */
    return 0;  /* 0x1010380d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ddb8, 0x0));  /* table 101e8ddb8, 64 entries */  /* 0x101038164 */
    return 0;  /* 0x101038164 */
    _objc_begin_catch(0x28a70000, ax_selector("stringWithFormat:"), x0 + 0x101e8d000);  /* 0x10103816c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101038174 */
    _objc_begin_catch(0x28a70000, ax_selector("stringWithFormat:"), x0 + 0x101e8d000);  /* 0x1010381cc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010381d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dcd8, 0x0));  /* table 101e8dcd8, 64 entries */  /* 0x1010381f0 */
    return 0;  /* 0x1010381f0 */
    t24 = ax_msg(0, "reason", 1, x0 + 0x101e8d000);  /* 0x101038200 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x101038208 */
    /* 0x10103823c: umull x10, w10, w11 */
    /* 0x101038258: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x3c24004 >> x0) * 0x6d2c0000) >> x0) > 0xe4810000)) goto L_101038284;  /* 0x101038280 */
    t26 = ((((0x2de83c7c / 0x703de18b) + 0x79ff0000) - (0x79ff0000 & (0x2de83c7c / 0x703de18b)) ^ 0xd720000) & 0xbec0000) | ((((0x2de83c7c / 0x703de18b) + 0x79ff0000) - (0x79ff0000 & (0x2de83c7c / 0x703de18b)) ^ 0x928d0000) & ~ 0xbec0000);  /* 0x1010382c4 */
    /* decoy store removed: slot never read */
    if ((t26 == 0x24c40000)) goto L_101038284;  /* 0x1010382f8 */
    goto L_101037f34;  /* 0x1010382f8 */
    t27 = sub_1010385f4(t25, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x101038300 */
    t28 = sub_1010385f4(t27, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x101038344 */
    /* decoy store removed: slot never read */
    if (((0 + 0x8840000) - (0x8840000 & 0) != 0x20fb0000)) goto L_10103835c;  /* 0x101038358 */
    goto L_1010382fc;  /* 0x101038358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ddd8, 0x1));  /* table 101e8ddd8, 64 entries */  /* 0x1010383e0 */
    return 0;  /* 0x1010383e0 */
    *(uint8_t *)(t25 + 0xce8) = 0;  /* 0x1010383e4 */
    t29 = sub_1010385f4(t28, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x1010383ec */
    t30 = sub_1013f1584(t29, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x1010383f0 */
    *(uint8_t *)(t25 + 0xce8) = 0;  /* 0x101038454 */
    t31 = sub_1010385f4(t30, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x10103845c */
    t32 = sub_1013f1584(t31, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x101038460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dde8, 0x0));  /* table 101e8dde8, 64 entries */  /* 0x101038474 */
    return 0;  /* 0x101038474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ddf8, t32));  /* table 101e8ddf8, 62 entries */  /* 0x101038488 */
    return 0;  /* 0x101038488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de08, 0x1));  /* table 101e8de08, 60 entries */  /* 0x101038500 */
    return 0;  /* 0x101038500 */
    _pthread_mutex_unlock(0x1a5bfda3d, ax_selector("reason"), x0 + 0x101e8d000);  /* 0x10103850c */
    /* 0x101038538: umull x9, w8, w9 */
    t33 = (0x38a30a3d >> 0xa3d70a3d) + ((((0xa24e99a9 / 0x671564b3) + 0xb7dc0a3d) - t25) - 0xb7dc0a3d) - (0x38a30a3d >> 0xa3d70a3d);  /* 0x101038544 */
    _pthread_mutex_unlock(0x1a5bfda3d, ax_selector("reason"), x0 + 0x101e8d000);  /* 0x101038560 */
    /* decoy store removed: slot never read */
    if ((0xe26c0a3d == t33)) goto L_101038504;  /* 0x101038574 */
    goto L_101038090;  /* 0x101038574 */
    t34 = sub_1013e5c7c(0, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x101038578 */
    /* 0x1010385ac: umull x8, w8, w9 */
    t35 = ((0x43f46eff >> 0xa3d70a3d) | 0xaae40a3d) * ((0x43f46eff >> 0xa3d70a3d) & 0xaae40a3d) + ((0x43f46eff >> 0xa3d70a3d) & ~ 0xaae40a3d) * (0xaae40a3d & ~ (0x43f46eff >> 0xa3d70a3d));  /* 0x1010385c8 */
    t36 = sub_1013e5c7c(t34, ax_selector("reason"), x0 + 0x101e8d000, 0x0, 0xd7, 0x36);  /* 0x1010385dc */
    /* decoy store removed: slot never read */
    if ((t35 < 0x30630a3d)) goto L_1010380c8;  /* 0x1010385f0 */
    goto L_101038578;  /* 0x1010385f0 */
L_101037008:;  /* target 0x101037008 was not a block leader */
    /* control continues at the address above */
L_101037938:;  /* target 0x101037938 was not a block leader */
    /* control continues at the address above */
L_101037b80:;  /* target 0x101037b80 was not a block leader */
    /* control continues at the address above */
L_101037c08:;  /* target 0x101037c08 was not a block leader */
    /* control continues at the address above */
L_101037cd0:;  /* target 0x101037cd0 was not a block leader */
    /* control continues at the address above */
L_101037d44:;  /* target 0x101037d44 was not a block leader */
    /* control continues at the address above */
L_101037dd8:;  /* target 0x101037dd8 was not a block leader */
    /* control continues at the address above */
L_101037e44:;  /* target 0x101037e44 was not a block leader */
    /* control continues at the address above */
L_101037e84:;  /* target 0x101037e84 was not a block leader */
    /* control continues at the address above */
L_101037f34:;  /* target 0x101037f34 was not a block leader */
    /* control continues at the address above */
L_101037fcc:;  /* target 0x101037fcc was not a block leader */
    /* control continues at the address above */
L_101037fec:;  /* target 0x101037fec was not a block leader */
    /* control continues at the address above */
L_101038284:;  /* target 0x101038284 was not a block leader */
    /* control continues at the address above */
L_1010382fc:;  /* target 0x1010382fc was not a block leader */
    /* control continues at the address above */
L_10103835c:;  /* target 0x10103835c was not a block leader */
    /* control continues at the address above */
L_101038504:;  /* target 0x101038504 was not a block leader */
    /* control continues at the address above */
L_101038578:;  /* target 0x101038578 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1010385f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010385f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* 0x101038618: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de78, 0x0));  /* table 101e8de78, 46 entries */  /* 0x10103878c */
    return 0;  /* 0x10103878c */
    _pthread_mutex_lock(0x101e8d5c8, a1, a2);  /* 0x10103879c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de88, 0x0));  /* table 101e8de88, 44 entries */  /* 0x101038820 */
    return 0;  /* 0x101038820 */
    _objc_retainBlock(0, a1, a2);  /* 0x101038828 */
    _objc_retainBlock(0, a1, a2);  /* 0x101038878 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8de98, 0x1));  /* table 101e8de98, 42 entries */  /* 0x10103888c */
    return 0;  /* 0x10103888c */
    _pthread_mutex_unlock(0x101e8d5c8, a1, a2);  /* 0x10103889c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dea8, 0x0));  /* table 101e8dea8, 40 entries */  /* 0x101038914 */
    return 0;  /* 0x101038914 */
    _objc_release(0);  /* 0x101038920 */
    __Unwind_Resume(0, a1, a2);  /* 0x101038928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8ded8, 0x1));  /* table 101e8ded8, 34 entries */  /* 0x10103899c */
    return 0;  /* 0x10103899c */
    /* 0x1010389ec: fmov d0, #1.00000000 */
    /* 0x1010389f0: fcmp d8, d0 */
    /* 0x1010389f4: fcsel d0, d0, d8, gt */
    /* 0x1010389f8: fcmp d8, #0.0 */
    /* 0x1010389fc: movi d1, #0000000000000000 */
    /* 0x101038a00: fcsel d0, d1, d0, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8dee8, 0x1));  /* table 101e8dee8, 32 entries */  /* 0x101038a14 */
    return 0;  /* 0x101038a14 */
    /* indirect call through *(uint64_t *)(0 + 0x10) */  /* 0x101038a1c */
    goto L_101038a40;  /* 0x101038a20 */
L_101038a24:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101038a40;  /* 0x101038a3c */
    goto L_10103892c;  /* 0x101038a3c */
L_101038a40:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101038a6c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101038a6c */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101038a70 */
L_101038a74:;
    /* 0x101038aa0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((((0xf1b75fde | (ax_dispatch(0x101e8dec8, (0 == 0x0 ? 1 : 0)))) >> 0x3e) + 0x4ea70079) < 0x9bff9c4f ? 1 : 0)));  /* 0x101038acc */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x101038ad4 */
    return 0;  /* 0x101038ad4 */
L_10103892c:;  /* target 0x10103892c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101038ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101038ad8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* 0x101038af4: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8def8, 0x0));  /* table 101e8def8, 30 entries */  /* 0x101038ba4 */
    return 0;  /* 0x101038ba4 */
L_101038ba8:;
    /* 0x101038ba8: fmov d0, #1.00000000 */
    /* 0x101038bac: fcmp d8, d0 */
    /* 0x101038bb0: fcsel d0, d0, d8, gt */
    /* 0x101038bb4: fcmp d8, #0.0 */
    /* 0x101038bb8: movi d1, #0000000000000000 */
    /* 0x101038bbc: fcsel d0, d1, d0, mi */
    /* 0x101038bc4: fmov d2, #0.75000000 */
    /* 0x101038bc8: fmadd d0, d0, d2, d1 */
    t1 = sub_1010385f4(a0, a1, a2, a3, a4, a5);  /* 0x101038bcc */
L_101038bd0:;
    /* 0x101038c04: umull x8, w8, w9 */
    /* 0x101038c1c: fmov d0, #1.00000000 */
    /* 0x101038c20: fcmp d8, d0 */
    /* 0x101038c24: fcsel d0, d0, d8, gt */
    /* 0x101038c28: fcmp d8, #0.0 */
    /* 0x101038c2c: movi d1, #0000000000000000 */
    /* 0x101038c30: fcsel d0, d1, d0, mi */
    /* 0x101038c38: fmov d2, #0.75000000 */
    /* 0x101038c3c: fmadd d0, d0, d2, d1 */
    t2 = sub_1010385f4(t1, a1, a2, a3, a4, a5);  /* 0x101038c40 */
    /* decoy store removed: slot never read */
    if (((0xffffffffc69d9a2a >> 0x9999999a) > 0x8cf4999a)) goto L_101038bd0;  /* 0x101038c54 */
L_101038c58:;
    return (uint64_t)t2;  /* 0x101038c6c */
}

uint64_t sub_101038c70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101038c70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bef101038cf4);  /* runtime-computed target */  /* 0x101038cd8 */
    return 0;  /* 0x101038cd8 */
    t1 = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x101038ce8 */
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101038cf0 */
    t2 = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x101038d50 */
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101038d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df28, 0x0));  /* table 101e8df28, 24 entries */  /* 0x101038d74 */
    return 0;  /* 0x101038d74 */
    return (uint64_t)*(uint8_t *)(0x102083000 + 0xce8);  /* 0x101038d90 */
}

uint64_t sub_101038d94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101038d94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* 0x101038df4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df38, 0x1));  /* table 101e8df38, 22 entries */  /* 0x101038eb0 */
    return 0;  /* 0x101038eb0 */
L_101038eb4:;
    /* 0x101038eb4: ldaprb wzr, [x11] */
L_101038eb8:;
    /* 0x101038ef4: ldaprb w12, [x11] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df48, 0x1));  /* table 101e8df48, 20 entries */  /* 0x101038f08 */
    return 0;  /* 0x101038f08 */
L_101038f0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df58, 0x0));  /* table 101e8df58, 18 entries */  /* 0x101038f28 */
    return 0;  /* 0x101038f28 */
L_101038f2c:;
    /* 0x101038f5c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df68, 0x0));  /* table 101e8df68, 16 entries */  /* 0x101038f84 */
    return 0;  /* 0x101038f84 */
L_101038f88:;
    t1 = sub_1013e5c7c(0x0, a1, a2, a3, a4, a5);  /* 0x101038f88 */
L_101038f8c:;
    /* 0x101038fa8: umull x9, w8, w9 */
    t2 = sub_1013e5c7c(t1, a1, a2, a3, a4, a5);  /* 0x101038fec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df78, 0x0));  /* table 101e8df78, 14 entries */  /* 0x101039000 */
    return 0;  /* 0x101039000 */
L_101039004:;
    /* decoy store removed: slot never read */
L_1010390ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8df98, 0x1));  /* table 101e8df98, 10 entries */  /* 0x1010390f4 */
    return 0;  /* 0x1010390f4 */
L_1010390f8:;
    return (uint64_t)t2;  /* 0x101039104 */
}

uint64_t sub_101039108(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101039108 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* 0x101039180: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8dfa8 */  /* 0x1010391f8 */
        case 0: goto L_10103937c;
        case 1: goto L_101039364;
        case 2: goto L_1010391fc;
        case 3: goto L_101039364;
        case 4: goto L_1010392a8;
        case 5: goto L_1010392bc;
        case 6: goto L_101039334;
        case 7: goto L_1010392bc;
    }
L_1010391fc:;
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101039208 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8dfc8 */  /* 0x1010392a4 */
        case 0: goto L_1010392a8;
        case 1: goto L_1010392bc;
        case 2: goto L_101039334;
        case 3: goto L_1010392bc;
    }
L_1010392a8:;
    t1 = (uint64_t)_objc_retainAutoreleaseReturnValue((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x1010392b0 */
    _objc_release(a0);  /* 0x1010392b8 */
L_1010392bc:;
    /* 0x1010392e4: umull x8, w8, w9 */
    t2 = (((((0x8866b9d6 / 0x4c53683) + 0x8c88eebe) - (0x8c88eebe & (0x8866b9d6 / 0x4c53683)) >> 0x3f) * 0x5d29498a) == 0x4a5891df ? 1 : 0);  /* 0x101039304 */
    t3 = (uint64_t)_objc_retainAutoreleaseReturnValue((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x101039314 */
    _objc_release(a0);  /* 0x10103931c */
    /* decoy store removed: slot never read */
    switch (t2) {  /* table 0x101e8dfd8 */  /* 0x101039330 */
        case 0: goto L_101039334;
        case 1: goto L_1010392bc;
    }
L_101039334:;
    return (uint64_t)(a0 == 0x0 ? 0x1019366a8 : a0);  /* 0x10103934c */
    _objc_release(a0);  /* 0x101039358 */
    __Unwind_Resume((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x101039360 */
L_101039364:;
    t4 = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x10103936c */
    t5 = objc_msgSend(*(uint64_t *)(0x8c88eebe + 0x5c0), *(uint64_t *)(0x1019366a8 + 0x638));  /* 0x101039378 */
L_10103937c:;
    /* 0x1010393b0: umull x8, w8, w9 */
    t6 = (uint64_t)_pthread_mutex_lock(0x101e8d608, *(uint64_t *)(0x1019366a8 + 0x638), a2);  /* 0x1010393e8 */
    t7 = objc_msgSend(*(uint64_t *)(0x8c88eebe + 0x5c0), *(uint64_t *)(0x1019366a8 + 0x638));  /* 0x1010393f4 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + ((((a0 == 0x0 ? 0x1019366a8 : a0) + 0x5150d4df8) - ((a0 == 0x0 ? 0x1019366a8 : a0) & 0x5150d4df8) == 0x3247d906 ? 1 : 0)));  /* 0x101039400 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x101039408 */
    return 0;  /* 0x101039408 */
}

uint64_t sub_10103940c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10103940c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x364ea14d / 0x228c636a) ^ 0x3235608) - 0x8b382ecf) + 0x18cdc2ab) > 0xe9358006)) goto L_101039660;  /* 0x10103956c */
    goto L_1010396bc;  /* 0x10103956c */
L_101039570:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f1e8, 0x0));  /* table 101e8f1e8, 64 entries */  /* 0x1010395b8 */
    return 0;  /* 0x1010395b8 */
L_1010395bc:;
    /* 0x101039608: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f1f8, 0x0));  /* table 101e8f1f8, 64 entries */  /* 0x101039638 */
    return 0;  /* 0x101039638 */
L_10103963c:;
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x101039640 */
    goto L_10103985c;  /* 0x101039644 */
L_101039648:;
    t1 = (uint64_t)__Block_object_dispose(x19, 0x8, a2);  /* 0x101039654 */
    __Unwind_Resume(x20, 0x8, a2);  /* 0x10103965c */
L_101039660:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0;  /* 0x101039678 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101039694: pacda x11, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x101039698 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0x1010399a8;  /* 0x1010396b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    _objc_retainBlock(((uint64_t)ax_frame) + 0xc1ffffd0, 0x8, a2);  /* 0x1010396b8 */
L_1010396bc:;
    /* 0x1010396e4: umull x8, w8, w9 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0;  /* 0x101039714 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101039730: pacda x10, x8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffd0) = 0x101930000;  /* 0x101039734 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffe0) = 0x1010399a8;  /* 0x10103974c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_objc_retainBlock(((uint64_t)ax_frame) + 0x0, 0x8, a2);  /* 0x101039754 */
    /* decoy store removed: slot never read */
    if (((0xa516a27a32260000 >> 0xc2000000) != 0x4c370000)) goto L_101039778;  /* 0x101039774 */
    goto L_101039660;  /* 0x101039774 */
L_101039778:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x101039780 */
    /* 0x1010397b0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1010397fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f1c8, 0x0));  /* table 101e8f1c8, 64 entries */  /* 0x101039834 */
    return 0;  /* 0x101039834 */
L_101039838:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f1d8, 0));  /* table 101e8f1d8, 64 entries */  /* 0x101039848 */
    return 0;  /* 0x101039848 */
L_10103984c:;
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t2, a2);  /* 0x101039858 */
L_10103985c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f208, 0x1));  /* table 101e8f208, 64 entries */  /* 0x1010398ec */
    return 0;  /* 0x1010398ec */
L_1010398f0:;
    _objc_release(t2);  /* 0x1010398f4 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x101039900 */
L_101039904:;
    _objc_release(t2);  /* 0x101039960 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, a2);  /* 0x10103996c */
    /* decoy store removed: slot never read */
    if ((((0x28a6ffff << 0xc2000000) - 0x3cafffff) < 0xccf10000)) goto L_101039984;  /* 0x101039980 */
    goto L_101039904;  /* 0x101039980 */
L_101039984:;
    return (uint64_t)*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) + 0x18);  /* 0x1010399a4 */
}

uint64_t sub_1010399a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1010399a8 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    t1 = ((0x2c207d0c / 0xe4723327) * 0x44a075d4) + (((0x2c207d0c / 0xe4723327) * 0x44a075d4) ^ 0x8911b334) - (((0x2c207d0c / 0xe4723327) * 0x44a075d4) & ~ 0x8911b334);  /* 0x101039a14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t1 | ~ 0xc81b52cb) & (0xc81b52cb | ~ t1) < 0xc41af0cf)) goto L_101039f40;  /* 0x101039b38 */
    goto L_101039f40;  /* 0x101039b38 */
L_101039b3c:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039b48 */
    t2 = *(uint32_t *)((ax_dispatch(0x101e8f228, ((t1 | ~ 0xc81b52cb) & (0xc81b52cb | ~ t1) < 0xc41af0cf ? 1 : 0))) + 0x588);  /* 0x101039b4c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039b84 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e8f268, (((((t2 ^ (*(uint32_t *)(0x1b + 0x58c))) | 0x1e) ^ 0xb1b89de5) | 0x18680f0f) < 0x1b1280e7 ? 1 : 0));  /* 0x101039b90 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x101039b98 */
    return 0;  /* 0x101039b98 */
L_101039b9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f248, 0x0));  /* table 101e8f248, 64 entries */  /* 0x101039bb4 */
    return 0;  /* 0x101039bb4 */
L_101039bb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008d48a01039be4);  /* runtime-computed target */  /* 0x101039be0 */
    return 0;  /* 0x101039be0 */
L_101039be4:;
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039c20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f268, 0x0));  /* table 101e8f268, 64 entries */  /* 0x101039c34 */
    return 0;  /* 0x101039c34 */
L_101039c38:;
    t4 = (uint64_t)_objc_alloc_init(ax_class("AppDelegate"), a1, a2);  /* 0x101039c40 */
    t5 = sub_10100cc50(0x1, a1, a2, a3, a4, a5);  /* 0x101039c4c */
    t6 = objc_msgSend(0x400800000000023b, x21);  /* 0x101039c64 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101039c6c */
    ax_msg(t7, "delegate", 1, a2);  /* 0x101039c7c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101039c84 */
    *(uint64_t *)(0x102083000 + 0xd08) = t8;  /* 0x101039c90 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039c98 */
    _objc_release(t7);  /* 0x101039ca0 */
    _objc_storeStrong(0x102083d00, t4);  /* 0x101039cb0 */
    t9 = objc_msgSend(0x400800000000023b, x21);  /* 0x101039cbc */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101039cc4 */
    t11 = objc_msgSend(t10, t7);  /* 0x101039cdc */
    _objc_release(t10);  /* 0x101039ce4 */
    t12 = objc_msgSend(0x400800000000023b, x21);  /* 0x101039cf0 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101039cf8 */
    t14 = ax_msg(t4, "application:didFinishLaunchingWithOptions:", 2, t13, 0x0);  /* 0x101039d14 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t14;  /* 0x101039d20 */
    _objc_release(t13);  /* 0x101039d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f278, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)));  /* table 101e8f278, 64 entries */  /* 0x101039d48 */
    return 0;  /* 0x101039d48 */
L_101039d4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f288, 0x0));  /* table 101e8f288, 64 entries */  /* 0x101039db0 */
    return 0;  /* 0x101039db0 */
L_101039db4:;
    t15 = ((((0x4445f632 / 0x56a2e70a) & ~ 0xc3493566) | ~ 0x6d05f239) & 0x2480ed00) | ((((0x4445f632 / 0x56a2e70a) & ~ 0xc3493566) | ~ 0x6d05f239) & ~ 0x2480ed00);  /* 0x101039e08 */
    /* decoy store removed: slot never read */
    if ((t15 != 0xf1dd6840)) goto L_10103a094;  /* 0x101039e2c */
    goto L_10103a08c;  /* 0x101039e2c */
L_101039e30:;
    t16 = objc_msgSend(0x400800000000023b, 0x3f5d87f6);  /* 0x101039e3c */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101039e44 */
    t18 = objc_msgSend(t17, t7);  /* 0x101039e54 */
    _objc_release(t17);  /* 0x101039e5c */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x101039e64 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039e68 */
    /* ldr x0, [x25 + 0xd00] (untracked base) */
    /* [x25 + 0xd00] = 0; (untracked base) */  /* 0x101039e70 */
    _objc_release(x0);  /* 0x101039e74 */
    t19 = sub_10100cc50(0x0, t7, 0xc14004cf, 0x0, a4, a5);  /* 0x101039e7c */
L_101039e80:;
    /* 0x101039e9c: umull x9, w8, w9 */
    t20 = objc_msgSend(0x400800000000023b, 0x3f5d87f6);  /* 0x101039ec8 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101039ed0 */
    t22 = objc_msgSend(t21, t7);  /* 0x101039ee0 */
    _objc_release(t21);  /* 0x101039ee8 */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x101039ef0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039ef4 */
    /* ldr x0, [x25 + 0xd00] (untracked base) */
    /* [x25 + 0xd00] = 0; (untracked base) */  /* 0x101039efc */
    _objc_release(x0);  /* 0x101039f00 */
    t23 = sub_10100cc50(0x0, t7, 0xc14004cf, 0x0, a4, a5);  /* 0x101039f08 */
    /* decoy store removed: slot never read */
    if ((0x2b73f571 == ((0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0))) goto L_101039e30;  /* 0x101039f1c */
    goto L_101039db4;  /* 0x101039f1c */
L_101039f20:;
    return (uint64_t)t23;  /* 0x101039f3c */
L_101039f40:;
    t24 = (0x4b6d19200b4ee09d & ~ (ax_dispatch(0x101e8f298, (0x2b73f571 == ((0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0) ? 1 : 0)))) | ~ (0x4b6d19200b4ee09d | (ax_dispatch(0x101e8f298, (0x2b73f571 == ((0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0) ? 1 : 0))));  /* 0x101039f60 */
    /* 0x101039f78: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x7b129cc7 | ~ t24) >> 0x3f) > 0x4e37154b)) goto L_101039f40;  /* 0x101039fa8 */
    goto L_101039b9c;  /* 0x101039fa8 */
L_101039fac:;
    /* decoy store removed: slot never read */
L_10103a04c:;
    t25 = (((0xbb439290 / 0xd832cd30) | 0xa040eab7) & ~ ((0xbb439290 / 0xd832cd30) ^ 0xa040eab7) * 0x2597b18d + 0x98cc57a6) - 0x3b094eb5;  /* 0x10103a068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (((t25 - 0x98cc57a6) == 0xe9f163d9 ? 1 : 0))));  /* runtime-computed target */  /* 0x10103a088 */
    return 0;  /* 0x10103a088 */
L_10103a08c:;
    _objc_release(t4);  /* 0x10103a090 */
L_10103a094:;
    /* 0x10103a0c4: umull x8, w8, w9 */
    _objc_release(t4);  /* 0x10103a0e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f2b8, 0x1));  /* table 101e8f2b8, 64 entries */  /* 0x10103a0f8 */
    return 0;  /* 0x10103a0f8 */
}

uint64_t sub_10103a0fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10103a0fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* 0x10103a168: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f2e8, 0x1));  /* table 101e8f2e8, 64 entries */  /* 0x10103a254 */
    return 0;  /* 0x10103a254 */
L_10103a258:;
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10103a260 */
L_10103a264:;
    /* 0x10103a280: umull x8, w8, w9 */
    ax_msg(0x4008000000000223, "isMainThread", 1, a2);  /* 0x10103a2ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f2f8, 0x0));  /* table 101e8f2f8, 64 entries */  /* 0x10103a2c0 */
    return 0;  /* 0x10103a2c0 */
L_10103a2c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f308, 0));  /* table 101e8f308, 64 entries */  /* 0x10103a2d4 */
    return 0;  /* 0x10103a2d4 */
L_10103a2d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f338, 0x1));  /* table 101e8f338, 64 entries */  /* 0x10103a360 */
    return 0;  /* 0x10103a360 */
L_10103a364:;
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933c50, a2);  /* 0x10103a374 */
L_10103a378:;
    /* 0x10103a39c: umull x8, w8, w9 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933c50, a2);  /* 0x10103a3dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f348, 0x1));  /* table 101e8f348, 64 entries */  /* 0x10103a3f0 */
    return 0;  /* 0x10103a3f0 */
L_10103a3f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x10103a448 */
    return 0;  /* 0x10103a448 */
L_10103a44c:;
    t1 = sub_10103a5d0(0x101933c50, 0x101933c50, a2, a3, a4, a5);  /* 0x10103a454 */
L_10103a458:;
    t2 = ((0x8896db08 / 0x6842dddb) | 0xeaba3731) * ((0x8896db08 / 0x6842dddb) & 0xeaba3731) + ((0x8896db08 / 0x6842dddb) | ~ 0xeaba3731) * ((0x8896db08 / 0x6842dddb) & ~ 0xeaba3731);  /* 0x10103a484 */
    t3 = sub_10103a5d0(0x101933c50, 0x101933c50, a2, a3, a4, a5);  /* 0x10103a4b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((((t2 | 0x512a9f28) + 0x1506b9f9) < 0x36e4e876 ? 1 : 0))));  /* runtime-computed target */  /* 0x10103a4cc */
    return 0;  /* 0x10103a4cc */
L_10103a4d0:;
    /* decoy store removed: slot never read */
L_10103a560:;
    t4 = (((0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25) | 0x17a2d60d) * (((0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25) & 0x17a2d60d) + (((0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25) & ~ 0x17a2d60d) * (0x17a2d60d & ((0xe1ed6cf1 / 0x4195e26) ^ 0x153072da));  /* 0x10103a588 */
    /* decoy store removed: slot never read */
    if (((t4 + (0x8b9a1f7d & ~ (t4 ^ 0x8b9a1f7d) - 0x8b9a1f7d)) < 0xd1a35fdc)) goto L_10103a5b8;  /* 0x10103a5b4 */
    goto L_10103a560;  /* 0x10103a5b4 */
L_10103a5b8:;
    return (uint64_t)t3;  /* 0x10103a5cc */
}

uint64_t sub_10103a5d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10103a5d0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102083000 + 0xd00)) == 0x0)) goto L_10103ab4c;  /* 0x10103a6fc */
L_10103a700:;
    t1 = (((0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6) & ~ (((0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6) ^ 0xcddd8d1f) == 0x506c6749 ? 1 : 0);  /* 0x10103a744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f388, t1));  /* table 101e8f388, 64 entries */  /* 0x10103a764 */
    return 0;  /* 0x10103a764 */
L_10103a768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f398, 0x1));  /* table 101e8f398, 64 entries */  /* 0x10103a7a8 */
    return 0;  /* 0x10103a7a8 */
L_10103a7ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f398, 0x1));  /* table 101e8f398, 64 entries */  /* 0x10103a7ec */
    return 0;  /* 0x10103a7ec */
L_10103a7f0:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_10103a810:;
        _objc_retain(x19);  /* 0x10103a814 */
        goto L_10103a998;  /* 0x10103a820 */
    }
    /* 0x10103a854: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f3b8, 0x0));  /* table 101e8f3b8, 64 entries */  /* 0x10103a898 */
    return 0;  /* 0x10103a898 */
L_10103a89c:;
    return (uint64_t)0;  /* 0x10103a8b8 */
L_10103a8bc:;
    t2 = ax_msg(0x400800000000023b, "sharedApplication", 1, a2);  /* 0x10103a8c4 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10103a8cc */
    t4 = ax_msg(t3, "delegate", 1, a2);  /* 0x10103a8d8 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x10103a8e0 */
    _objc_release(t3);  /* 0x10103a8e8 */
L_10103a8ec:;
    /* 0x10103a92c: umull x8, w8, w9 */
    t6 = objc_msgSend(0x400800000000023b, x20);  /* 0x10103a954 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10103a95c */
    t8 = ax_msg(t7, "delegate", 1, a2);  /* 0x10103a968 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10103a970 */
    _objc_release(t7);  /* 0x10103a97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f3c8, 0x0));  /* table 101e8f3c8, 64 entries */  /* 0x10103a990 */
    return 0;  /* 0x10103a990 */
L_10103a994:;
L_10103a998:;
    t10 = objc_msgSend(0x400800000000023b, x20);  /* 0x10103a9a0 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x10103a9a8 */
    t12 = ax_msg(t11, "setDelegate:", 1, t9);  /* 0x10103a9bc */
    _objc_release(t11);  /* 0x10103a9c4 */
    t13 = ax_msg(t9, "window", 1, t9);  /* 0x10103a9d4 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10103a9dc */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x10103a9e8 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x10103a9ec */
    *(uint64_t *)(0x102083000 + 0xd00) = 0;  /* 0x10103a9f4 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd00));  /* 0x10103a9f8 */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) {
    L_10103aa18:;
        ax_msg(t14, "makeKeyAndVisible", 1, t9);  /* 0x10103aa24 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f3e8, 0x0));  /* table 101e8f3e8, 64 entries */  /* 0x10103aaac */
    return 0;  /* 0x10103aaac */
L_10103aab0:;
    t15 = sub_10100cc50(0x0, ax_selector("makeKeyAndVisible"), t9, a3, a4, a5);  /* 0x10103aab4 */
    _objc_release(t14);  /* 0x10103aabc */
    _objc_release(t9);  /* 0x10103aac4 */
L_10103aac8:;
    t16 = sub_10100cc50(0x0, ax_selector("makeKeyAndVisible"), t9, a3, a4, a5);  /* 0x10103ab24 */
    _objc_release(t14);  /* 0x10103ab2c */
    _objc_release(t9);  /* 0x10103ab34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + (0x0)));  /* runtime-computed target */  /* 0x10103ab48 */
    return 0;  /* 0x10103ab48 */
L_10103ab4c:;
    t17 = ((((0x675ae4ce / 0x832ee2ce) & 0x30a02211) * 0xa8ad1061) + 0x102825d6) - ((((0x675ae4ce / 0x832ee2ce) & 0x30a02211) * 0xa8ad1061) & 0x102825d6);  /* 0x10103ab98 */
    /* decoy store removed: slot never read */
L_10103abc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x0)));  /* runtime-computed target */  /* 0x10103ac10 */
    return 0;  /* 0x10103ac10 */
}

uint64_t sub_10103bee0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10103bee0 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x8e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = 0x101e8e930;  /* 0x10103c520 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f598, 0x1));  /* table 101e8f598, 64 entries */  /* 0x10103c598 */
    return 0;  /* 0x10103c598 */
L_10103c59c:;
L_10103c5a0:;
    /* 0x10103c5c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f5a8, 0x0));  /* table 101e8f5a8, 64 entries */  /* 0x10103c600 */
    return 0;  /* 0x10103c600 */
L_10103c604:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083d34)) == 0x0)) {
        goto L_10103dfc0;  /* 0x10103c61c */
    }
    /* 0x10103c650: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f5c8, 0x1));  /* table 101e8f5c8, 64 entries */  /* 0x10103c6e0 */
    return 0;  /* 0x10103c6e0 */
L_10103c6e4:;
    *(uint8_t *)(0x101e8e100) = 0x55;  /* 0x10103c704 */
    *(uint8_t *)(0x101e8e100 + 0x1) = 0x49;  /* 0x10103c728 */
    *(uint8_t *)(0x101e8e100 + 0x2) = 0x68;  /* 0x10103c740 */
    *(uint8_t *)(0x101e8e100 + 0x3) = 0x7f;  /* 0x10103c758 */
    *(uint8_t *)(0x101e8e100 + 0x4) = 0x6e;  /* 0x10103c768 */
    *(uint8_t *)(0x101e8e100 + 0x5) = 0x64;  /* 0x10103c778 */
    *(uint8_t *)(0x101e8e100 + 0x6) = 0x6f;  /* 0x10103c794 */
    *(uint8_t *)(0x101e8e100 + 0x7) = 0xeeeeee77;  /* 0x10103c7b4 */
    *(uint8_t *)(0x101e8e100 + 0x8) = 0x5f;  /* 0x10103c7cc */
    *(uint8_t *)(0x101e8e100 + 0x9) = 0x63;  /* 0x10103c7dc */
    *(uint8_t *)(0x101e8e100 + 0xa) = 0x65;  /* 0x10103c7ec */
    *(uint8_t *)(0x101e8e100 + 0xb) = 0x6e;  /* 0x10103c800 */
    *(uint8_t *)(0x101e8e100 + 0xc) = 0xffffff65;  /* 0x10103c80c */
    *(uint8_t *)(0x101e8e100 + 0xd) = 0x53;  /* 0x10103c828 */
    *(uint8_t *)(0x101e8e100 + 0xe) = 0x65;  /* 0x10103c848 */
    *(uint8_t *)(0x101e8e100 + 0xf) = 0x73;  /* 0x10103c868 */
    *(uint8_t *)(0x101e8e100 + 0x10) = 0x73;  /* 0x10103c878 */
    *(uint8_t *)(0x101e8e100 + 0x11) = 0x7b;  /* 0x10103c88c */
    *(uint8_t *)(0x101e8e100 + 0x12) = 0x6f;  /* 0x10103c8a0 */
    *(uint8_t *)(0x101e8e100 + 0x13) = 0x6e;  /* 0x10103c8bc */
    *(uint8_t *)(0x101e8e100 + 0x14) = 0xffffff52;  /* 0x10103c8c8 */
    *(uint8_t *)(0x101e8e100 + 0x15) = 0x6f;  /* 0x10103c8d4 */
    *(uint8_t *)(0x101e8e100 + 0x16) = 0x6c;  /* 0x10103c8e4 */
    *(uint8_t *)(0x101e8e100 + 0x17) = 0x75;  /* 0x10103c900 */
    *(uint8_t *)(0x101e8e100 + 0x18) = 0x41;  /* 0x10103c910 */
    *(uint8_t *)(0x101e8e100 + 0x19) = 0x70;  /* 0x10103c92c */
    *(uint8_t *)(0x101e8e100 + 0x1a) = 0x70;  /* 0x10103c93c */
    *(uint8_t *)(0x101e8e100 + 0x1b) = 0x6c;  /* 0x10103c958 */
    *(uint8_t *)(0x101e8e100 + 0x1c) = 0x69;  /* 0x10103c968 */
    *(uint8_t *)(0x101e8e100 + 0x1d) = 0x63;  /* 0x10103c984 */
    *(uint8_t *)(0x101e8e100 + 0x1e) = 0x61;  /* 0x10103c994 */
    *(uint8_t *)(0x101e8e100 + 0x1f) = 0x74;  /* 0x10103c9a4 */
    *(uint8_t *)(0x101e8e100 + 0x20) = 0x69;  /* 0x10103c9b4 */
    *(uint8_t *)(0x101e8e100 + 0x21) = 0x6f;  /* 0x10103c9c4 */
    *(uint8_t *)(0x101e8e100 + 0x22) = 0x5d;  /* 0x10103c9dc */
    *(uint8_t *)(0x101e8e100 + 0x23) = 0x2e;  /* 0x10103c9f0 */
    *(uint8_t *)(0x101e8e0b0) = 0x55;  /* 0x10103ca00 */
    *(uint8_t *)(0x101e8e0b0 + 0x1) = 0x49;  /* 0x10103ca10 */
    *(uint8_t *)(0x101e8e0b0 + 0x2) = 0x53;  /* 0x10103ca20 */
    *(uint8_t *)(0x101e8e0b0 + 0x3) = 0x63;  /* 0x10103ca30 */
    *(uint8_t *)(0x101e8e0b0 + 0x4) = 0x65;  /* 0x10103ca40 */
    *(uint8_t *)(0x101e8e0b0 + 0x5) = 0xb1;  /* 0x10103ca58 */
    *(uint8_t *)(0x101e8e0b0 + 0x6) = 0x65;  /* 0x10103ca68 */
    *(uint8_t *)(0x101e8e0b0 + 0x7) = 0x43;  /* 0x10103ca78 */
    *(uint8_t *)(0x101e8e0b0 + 0x8) = 0x6f;  /* 0x10103ca84 */
    *(uint8_t *)(0x101e8e0b0 + 0x9) = 0xffffff6e;  /* 0x10103ca90 */
    *(uint8_t *)(0x101e8e0b0 + 0xa) = 0x66;  /* 0x10103caac */
    *(uint8_t *)(0x101e8e0b0 + 0xb) = 0x96;  /* 0x10103cacc */
    *(uint8_t *)(0x101e8e0b0 + 0xc) = 0x67;  /* 0x10103cadc */
    *(uint8_t *)(0x101e8e0b0 + 0xd) = 0x75;  /* 0x10103cafc */
    *(uint8_t *)(0x101e8e0b0 + 0xe) = 0x72;  /* 0x10103cb08 */
    *(uint8_t *)(0x101e8e0b0 + 0xf) = 0x61;  /* 0x10103cb18 */
    *(uint8_t *)(0x101e8e0b0 + 0x10) = 0x8b;  /* 0x10103cb38 */
    *(uint8_t *)(0x101e8e0b0 + 0x11) = 0x79;  /* 0x10103cb4c */
    *(uint8_t *)(0x101e8e0b0 + 0x12) = 0x6f;  /* 0x10103cb5c */
    *(uint8_t *)(0x101e8e0b0 + 0x13) = 0x91;  /* 0x10103cb78 */
    *(uint8_t *)(0x101e8e0b0 + 0x14) = 0x73;  /* 0x10103cb84 */
    *(uint8_t *)(0x101e8e0b0 + 0x15) = 0x0;  /* 0x10103cb94 */
    *(uint8_t *)(0x101e8e190) = 0x55;  /* 0x10103cba4 */
    *(uint8_t *)(0x101e8e190 + 0x1) = 0x6b;  /* 0x10103cbb8 */
    *(uint8_t *)(0x101e8e190 + 0x2) = 0xae;  /* 0x10103cbd4 */
    *(uint8_t *)(0x101e8e190 + 0x3) = 0x63;  /* 0x10103cbe4 */
    *(uint8_t *)(0x101e8e190 + 0x4) = 0x65;  /* 0x10103cbf4 */
    *(uint8_t *)(0x101e8e190 + 0x5) = 0x6e;  /* 0x10103cc04 */
    *(uint8_t *)(0x101e8e190 + 0x6) = 0x65;  /* 0x10103cc10 */
    *(uint8_t *)(0x101e8e190 + 0x7) = 0x44;  /* 0x10103cc1c */
    *(uint8_t *)(0x101e8e190 + 0x8) = 0x9a;  /* 0x10103cc38 */
    *(uint8_t *)(0x101e8e190 + 0x9) = 0x6c;  /* 0x10103cc44 */
    *(uint8_t *)(0x101e8e190 + 0xa) = 0x7f;  /* 0x10103cc58 */
    *(uint8_t *)(0x101e8e190 + 0xb) = 0x67;  /* 0x10103cc64 */
    *(uint8_t *)(0x101e8e190 + 0xc) = 0x61;  /* 0x10103cc74 */
    *(uint8_t *)(0x101e8e190 + 0xd) = 0x74;  /* 0x10103cc90 */
    *(uint8_t *)(0x101e8e190 + 0xe) = 0x65;  /* 0x10103cc9c */
    *(uint8_t *)(0x101e8e190 + 0xf) = 0x43;  /* 0x10103cca8 */
    *(uint8_t *)(0x101e8e190 + 0x10) = 0xb3;  /* 0x10103ccc0 */
    *(uint8_t *)(0x101e8e190 + 0x11) = 0x61;  /* 0x10103ccd0 */
    *(uint8_t *)(0x101e8e190 + 0x12) = 0x73;  /* 0x10103cce0 */
    /* 0x10103ccec: bfxil w9, w8, #0, #5 */
    *(uint8_t *)(0x101e8e190 + 0x13) = 0x93;  /* 0x10103ccf0 */
    *(uint8_t *)(0x101e8e190 + 0x14) = 0x4e;  /* 0x10103cd00 */
    *(uint8_t *)(0x101e8e190 + 0x15) = 0x61;  /* 0x10103cd20 */
    *(uint8_t *)(0x101e8e190 + 0x16) = 0x6d;  /* 0x10103cd30 */
    *(uint8_t *)(0x101e8e190 + 0x17) = 0xffffff65;  /* 0x10103cd3c */
    *(uint8_t *)(0x101e8e190 + 0x18) = 0x0;  /* 0x10103cd4c */
    *(uint8_t *)(0x101e8e150) = 0x55;  /* 0x10103cd58 */
    *(uint8_t *)(0x101e8e150 + 0x1) = 0x49;  /* 0x10103cd64 */
    *(uint8_t *)(0x101e8e150 + 0x2) = 0x53;  /* 0x10103cd74 */
    *(uint8_t *)(0x101e8e150 + 0x3) = 0x63;  /* 0x10103cd8c */
    *(uint8_t *)(0x101e8e150 + 0x4) = 0x65;  /* 0x10103cd98 */
    *(uint8_t *)(0x101e8e150 + 0x5) = 0xffffff6e;  /* 0x10103cda4 */
    *(uint8_t *)(0x101e8e150 + 0x6) = 0x9a;  /* 0x10103cdc4 */
    *(uint8_t *)(0x101e8e150 + 0x7) = 0x43;  /* 0x10103cdd4 */
    /* 0x10103cde0: bfxil w26, w7, #0, #2 */
    *(uint8_t *)(0x101e8e150 + 0x8) = 0x93;  /* 0x10103cde4 */
    *(uint8_t *)(0x101e8e150 + 0x9) = 0x6e;  /* 0x10103ce04 */
    *(uint8_t *)(0x101e8e150 + 0xa) = 0xffffff66;  /* 0x10103ce10 */
    *(uint8_t *)(0x101e8e150 + 0xb) = 0x7f;  /* 0x10103ce24 */
    *(uint8_t *)(0x101e8e150 + 0xc) = 0x67;  /* 0x10103ce38 */
    *(uint8_t *)(0x101e8e150 + 0xd) = 0x75;  /* 0x10103ce48 */
    *(uint8_t *)(0x101e8e150 + 0xe) = 0x72;  /* 0x10103ce5c */
    *(uint8_t *)(0x101e8e150 + 0xf) = 0x61;  /* 0x10103ce78 */
    *(uint8_t *)(0x101e8e150 + 0x10) = 0x74;  /* 0x10103ce84 */
    *(uint8_t *)(0x101e8e150 + 0x11) = 0x69;  /* 0x10103ce90 */
    *(uint8_t *)(0x101e8e150 + 0x12) = 0x6f;  /* 0x10103ce9c */
    *(uint8_t *)(0x101e8e150 + 0x13) = 0x91;  /* 0x10103cebc */
    *(uint8_t *)(0x101e8e150 + 0x14) = 0x89;  /* 0x10103ced8 */
    *(uint8_t *)(0x101e8e150 + 0x15) = 0xa2;  /* 0x10103cef0 */
    /* 0x10103cefc: bfxil w5, w17, #0, #4 */
    *(uint8_t *)(0x101e8e150 + 0x16) = 0x9d;  /* 0x10103cf00 */
    *(uint8_t *)(0x101e8e150 + 0x17) = 0x65;  /* 0x10103cf14 */
    *(uint8_t *)(0x101e8e150 + 0x18) = 0x0;  /* 0x10103cf30 */
    *(uint8_t *)(0x101e8e1d0) = 0x88;  /* 0x10103cf48 */
    *(uint8_t *)(0x101e8e1d0 + 0x1) = 0x65;  /* 0x10103cf58 */
    *(uint8_t *)(0x101e8e1d0 + 0x2) = 0xcccccc66;  /* 0x10103cf64 */
    *(uint8_t *)(0x101e8e1d0 + 0x3) = 0x61;  /* 0x10103cf70 */
    *(uint8_t *)(0x101e8e1d0 + 0x4) = 0x75;  /* 0x10103cf80 */
    *(uint8_t *)(0x101e8e1d0 + 0x5) = 0x3333336c;  /* 0x10103cf8c */
    *(uint8_t *)(0x101e8e1d0 + 0x6) = 0x74;  /* 0x10103cfac */
    *(uint8_t *)(0x101e8e1d0 + 0x7) = 0x38;  /* 0x10103cfc0 */
    *(uint8_t *)(0x101e8e1d0 + 0x8) = 0x43;  /* 0x10103cfcc */
    *(uint8_t *)(0x101e8e1d0 + 0x9) = 0x6f;  /* 0x10103cfd8 */
    *(uint8_t *)(0x101e8e1d0 + 0xa) = 0x6e;  /* 0x10103cff4 */
    *(uint8_t *)(0x101e8e1d0 + 0xb) = 0x66;  /* 0x10103d004 */
    *(uint8_t *)(0x101e8e1d0 + 0xc) = 0x69;  /* 0x10103d014 */
    *(uint8_t *)(0x101e8e1d0 + 0xd) = 0x67;  /* 0x10103d020 */
    *(uint8_t *)(0x101e8e1d0 + 0xe) = 0x75;  /* 0x10103d03c */
    *(uint8_t *)(0x101e8e1d0 + 0xf) = 0x72;  /* 0x10103d04c */
    *(uint8_t *)(0x101e8e1d0 + 0x10) = 0x61;  /* 0x10103d058 */
    *(uint8_t *)(0x101e8e1d0 + 0x11) = 0x88888874;  /* 0x10103d064 */
    *(uint8_t *)(0x101e8e1d0 + 0x12) = 0x69;  /* 0x10103d080 */
    *(uint8_t *)(0x101e8e1d0 + 0x13) = 0x6f;  /* 0x10103d08c */
    *(uint8_t *)(0x101e8e1d0 + 0x14) = 0x6e;  /* 0x10103d09c */
    *(uint8_t *)(0x101e8e1d0 + 0x15) = 0xfb;  /* 0x10103d0b4 */
    *(uint8_t *)(0x101e8e070) = 0x55;  /* 0x10103d0c0 */
    *(uint8_t *)(0x101e8e070 + 0x1) = 0x49;  /* 0x10103d0d0 */
    *(uint8_t *)(0x101e8e070 + 0x2) = 0xeb;  /* 0x10103d0e8 */
    *(uint8_t *)(0x101e8e070 + 0x3) = 0xc;  /* 0x10103d104 */
    *(uint8_t *)(0x101e8e070 + 0x4) = 0x70;  /* 0x10103d114 */
    *(uint8_t *)(0x101e8e070 + 0x5) = 0x6c;  /* 0x10103d120 */
    *(uint8_t *)(0x101e8e070 + 0x6) = 0x69;  /* 0x10103d130 */
    *(uint8_t *)(0x101e8e070 + 0x7) = 0xfa;  /* 0x10103d14c */
    *(uint8_t *)(0x101e8e070 + 0x8) = 0xffffffffffffffe1;  /* 0x10103d160 */
    *(uint8_t *)(0x101e8e070 + 0x9) = 0xffffff74;  /* 0x10103d16c */
    *(uint8_t *)(0x101e8e070 + 0xa) = 0x6d;  /* 0x10103d180 */
    *(uint8_t *)(0x101e8e070 + 0xb) = 0x6f;  /* 0x10103d19c */
    *(uint8_t *)(0x101e8e070 + 0xc) = 0x6c;  /* 0x10103d1b4 */
    *(uint8_t *)(0x101e8e070 + 0xd) = 0xffffff53;  /* 0x10103d1c0 */
    *(uint8_t *)(0x101e8e070 + 0xe) = 0x63;  /* 0x10103d1d8 */
    *(uint8_t *)(0x101e8e070 + 0xf) = 0x65;  /* 0x10103d1ec */
    *(uint8_t *)(0x101e8e070 + 0x10) = 0xed;  /* 0x10103d204 */
    *(uint8_t *)(0x101e8e070 + 0x11) = 0x65;  /* 0x10103d214 */
    *(uint8_t *)(0x101e8e070 + 0x12) = 0x7d;  /* 0x10103d228 */
    *(uint8_t *)(0x101e8e070 + 0x13) = 0x77777761;  /* 0x10103d248 */
    *(uint8_t *)(0x101e8e070 + 0x14) = 0xffffff6e;  /* 0x10103d254 */
    *(uint8_t *)(0x101e8e070 + 0x15) = 0x79;  /* 0x10103d26c */
    *(uint8_t *)(0x101e8e070 + 0x16) = 0x66;  /* 0x10103d27c */
    *(uint8_t *)(0x101e8e070 + 0x17) = 0x7f;  /* 0x10103d290 */
    *(uint8_t *)(0x101e8e070 + 0x18) = 0x73;  /* 0x10103d2a8 */
    *(uint8_t *)(0x101e8e070 + 0x19) = 0xfffffffffffffff7;  /* 0x10103d2bc */
    *(uint8_t *)(0x101e8e070 + 0x1a) = 0x0;  /* 0x10103d2d4 */
L_10103d2d8:;
    *(uint8_t *)(0x101e8e100) = 0x55;  /* 0x10103d2f8 */
    *(uint8_t *)(0x101e8e100 + 0x1) = 0x49;  /* 0x10103d304 */
    *(uint8_t *)(0x101e8e100 + 0x2) = 0x98;  /* 0x10103d320 */
    *(uint8_t *)(0x101e8e100 + 0x3) = 0x7f;  /* 0x10103d338 */
    *(uint8_t *)(0x101e8e100 + 0x4) = 0xeeeeee6e;  /* 0x10103d358 */
    *(uint8_t *)(0x101e8e100 + 0x5) = 0x64;  /* 0x10103d368 */
    *(uint8_t *)(0x101e8e100 + 0x6) = 0x6f;  /* 0x10103d38c */
    *(uint8_t *)(0x101e8e100 + 0x7) = 0x77;  /* 0x10103d3a4 */
    *(uint8_t *)(0x101e8e100 + 0x8) = 0x53;  /* 0x10103d3c8 */
    *(uint8_t *)(0x101e8e100 + 0x9) = 0x63;  /* 0x10103d3e8 */
    *(uint8_t *)(0x101e8e100 + 0xa) = 0x65;  /* 0x10103d3fc */
    *(uint8_t *)(0x101e8e100 + 0xb) = 0x7f;  /* 0x10103d414 */
    *(uint8_t *)(0x101e8e100 + 0xc) = 0xffffff65;  /* 0x10103d42c */
    *(uint8_t *)(0x101e8e100 + 0xd) = 0x53;  /* 0x10103d448 */
    *(uint8_t *)(0x101e8e100 + 0xe) = 0x65;  /* 0x10103d458 */
    *(uint8_t *)(0x101e8e100 + 0xf) = 0x7b;  /* 0x10103d470 */
    *(uint8_t *)(0x101e8e100 + 0x10) = 0x73;  /* 0x10103d480 */
    *(uint8_t *)(0x101e8e100 + 0x11) = 0x69;  /* 0x10103d498 */
    *(uint8_t *)(0x101e8e100 + 0x12) = 0x6f;  /* 0x10103d4a8 */
    *(uint8_t *)(0x101e8e100 + 0x13) = 0x6e;  /* 0x10103d4b8 */
    *(uint8_t *)(0x101e8e100 + 0x14) = 0xfffffffffffffffb;  /* 0x10103d4cc */
    /* 0x10103d4d8: bfxil w17, w9, #0, #7 */
    *(uint8_t *)(0x101e8e100 + 0x15) = 0xef;  /* 0x10103d4dc */
    *(uint8_t *)(0x101e8e100 + 0x16) = 0x6c;  /* 0x10103d4f4 */
    *(uint8_t *)(0x101e8e100 + 0x17) = 0x65;  /* 0x10103d504 */
    *(uint8_t *)(0x101e8e100 + 0x18) = 0x41;  /* 0x10103d520 */
    *(uint8_t *)(0x101e8e100 + 0x19) = 0x70;  /* 0x10103d530 */
    *(uint8_t *)(0x101e8e100 + 0x1a) = 0x76;  /* 0x10103d548 */
    *(uint8_t *)(0x101e8e100 + 0x1b) = 0x6c;  /* 0x10103d56c */
    *(uint8_t *)(0x101e8e100 + 0x1c) = 0x69;  /* 0x10103d57c */
    *(uint8_t *)(0x101e8e100 + 0x1d) = 0x63;  /* 0x10103d58c */
    *(uint8_t *)(0x101e8e100 + 0x1e) = 0x61;  /* 0x10103d5a4 */
    *(uint8_t *)(0x101e8e100 + 0x1f) = 0x7d;  /* 0x10103d5bc */
    *(uint8_t *)(0x101e8e100 + 0x20) = 0x69;  /* 0x10103d5cc */
    *(uint8_t *)(0x101e8e100 + 0x21) = 0x7f;  /* 0x10103d5e0 */
    *(uint8_t *)(0x101e8e100 + 0x22) = 0x5d;  /* 0x10103d5f8 */
    *(uint8_t *)(0x101e8e100 + 0x23) = 0x2e;  /* 0x10103d610 */
    *(uint8_t *)(0x101e8e0b0) = 0x55;  /* 0x10103d61c */
    *(uint8_t *)(0x101e8e0b0 + 0x1) = 0x4f;  /* 0x10103d634 */
    *(uint8_t *)(0x101e8e0b0 + 0x2) = 0xd2;  /* 0x10103d654 */
    *(uint8_t *)(0x101e8e0b0 + 0x3) = 0x63;  /* 0x10103d664 */
    *(uint8_t *)(0x101e8e0b0 + 0x4) = 0x65;  /* 0x10103d674 */
    *(uint8_t *)(0x101e8e0b0 + 0x5) = 0xffffff6e;  /* 0x10103d680 */
    *(uint8_t *)(0x101e8e0b0 + 0x6) = 0x6d;  /* 0x10103d698 */
    *(uint8_t *)(0x101e8e0b0 + 0x7) = 0x53;  /* 0x10103d6ac */
    *(uint8_t *)(0x101e8e0b0 + 0x8) = 0x6f;  /* 0x10103d6c4 */
    *(uint8_t *)(0x101e8e0b0 + 0x9) = 0xffffffffffffffef;  /* 0x10103d6d8 */
    *(uint8_t *)(0x101e8e0b0 + 0xa) = 0xa5;  /* 0x10103d6f8 */
    *(uint8_t *)(0x101e8e0b0 + 0xb) = 0x96;  /* 0x10103d718 */
    *(uint8_t *)(0x101e8e0b0 + 0xc) = 0x67;  /* 0x10103d734 */
    *(uint8_t *)(0x101e8e0b0 + 0xd) = 0x75;  /* 0x10103d744 */
    *(uint8_t *)(0x101e8e0b0 + 0xe) = 0x72;  /* 0x10103d750 */
    *(uint8_t *)(0x101e8e0b0 + 0xf) = 0x6b;  /* 0x10103d768 */
    *(uint8_t *)(0x101e8e0b0 + 0x10) = 0x74;  /* 0x10103d778 */
    *(uint8_t *)(0x101e8e0b0 + 0x11) = 0x90;  /* 0x10103d794 */
    *(uint8_t *)(0x101e8e0b0 + 0x12) = 0x6f;  /* 0x10103d7a4 */
    *(uint8_t *)(0x101e8e0b0 + 0x13) = 0x6e;  /* 0x10103d7c4 */
    *(uint8_t *)(0x101e8e0b0 + 0x14) = 0x77;  /* 0x10103d7d8 */
    *(uint8_t *)(0x101e8e0b0 + 0x15) = 0x16;  /* 0x10103d7f0 */
    *(uint8_t *)(0x101e8e190) = 0x55;  /* 0x10103d800 */
    *(uint8_t *)(0x101e8e190 + 0x1) = 0x6b;  /* 0x10103d814 */
    *(uint8_t *)(0x101e8e190 + 0x2) = 0x53;  /* 0x10103d824 */
    *(uint8_t *)(0x101e8e190 + 0x3) = 0x63;  /* 0x10103d840 */
    *(uint8_t *)(0x101e8e190 + 0x4) = 0x65;  /* 0x10103d860 */
    *(uint8_t *)(0x101e8e190 + 0x5) = 0x6e;  /* 0x10103d87c */
    *(uint8_t *)(0x101e8e190 + 0x6) = 0x65;  /* 0x10103d888 */
    *(uint8_t *)(0x101e8e190 + 0x7) = 0x44;  /* 0x10103d894 */
    *(uint8_t *)(0x101e8e190 + 0x8) = 0x65;  /* 0x10103d8a0 */
    *(uint8_t *)(0x101e8e190 + 0x9) = 0x6c;  /* 0x10103d8b4 */
    *(uint8_t *)(0x101e8e190 + 0xa) = 0x65;  /* 0x10103d8c8 */
    *(uint8_t *)(0x101e8e190 + 0xb) = 0x67;  /* 0x10103d8d4 */
    *(uint8_t *)(0x101e8e190 + 0xc) = 0x61;  /* 0x10103d8e0 */
    *(uint8_t *)(0x101e8e190 + 0xd) = 0x74;  /* 0x10103d8ec */
    *(uint8_t *)(0x101e8e190 + 0xe) = 0x65;  /* 0x10103d8fc */
    *(uint8_t *)(0x101e8e190 + 0xf) = 0x43;  /* 0x10103d908 */
    *(uint8_t *)(0x101e8e190 + 0x10) = 0x93;  /* 0x10103d924 */
    *(uint8_t *)(0x101e8e190 + 0x11) = 0x9e;  /* 0x10103d944 */
    *(uint8_t *)(0x101e8e190 + 0x12) = 0x73;  /* 0x10103d960 */
    /* 0x10103d96c: bfxil w5, w8, #0, #5 */
    *(uint8_t *)(0x101e8e190 + 0x13) = 0x93;  /* 0x10103d970 */
    *(uint8_t *)(0x101e8e190 + 0x14) = 0x4e;  /* 0x10103d980 */
    *(uint8_t *)(0x101e8e190 + 0x15) = 0x71;  /* 0x10103d998 */
    *(uint8_t *)(0x101e8e190 + 0x16) = 0x6d;  /* 0x10103d9a8 */
    *(uint8_t *)(0x101e8e190 + 0x17) = 0x96;  /* 0x10103d9c0 */
    *(uint8_t *)(0x101e8e190 + 0x18) = 0xff;  /* 0x10103d9e0 */
    *(uint8_t *)(0x101e8e150) = 0x55;  /* 0x10103d9ec */
    *(uint8_t *)(0x101e8e150 + 0x1) = 0x55;  /* 0x10103da08 */
    *(uint8_t *)(0x101e8e150 + 0x2) = 0xac;  /* 0x10103da24 */
    *(uint8_t *)(0x101e8e150 + 0x3) = 0x63;  /* 0x10103da30 */
    *(uint8_t *)(0x101e8e150 + 0x4) = 0x75;  /* 0x10103da44 */
    *(uint8_t *)(0x101e8e150 + 0x5) = 0x93;  /* 0x10103da60 */
    *(uint8_t *)(0x101e8e150 + 0x6) = 0x65;  /* 0x10103da7c */
    *(uint8_t *)(0x101e8e150 + 0x7) = 0x53;  /* 0x10103da90 */
    *(uint8_t *)(0x101e8e150 + 0x8) = 0x6f;  /* 0x10103da9c */
    *(uint8_t *)(0x101e8e150 + 0x9) = 0x6e;  /* 0x10103daa8 */
    *(uint8_t *)(0x101e8e150 + 0xa) = 0xffffff66;  /* 0x10103dab4 */
    *(uint8_t *)(0x101e8e150 + 0xb) = 0x69;  /* 0x10103dacc */
    *(uint8_t *)(0x101e8e150 + 0xc) = 0x67;  /* 0x10103dadc */
    *(uint8_t *)(0x101e8e150 + 0xd) = 0x75;  /* 0x10103dafc */
    *(uint8_t *)(0x101e8e150 + 0xe) = 0x7b;  /* 0x10103db10 */
    *(uint8_t *)(0x101e8e150 + 0xf) = 0x61;  /* 0x10103db20 */
    *(uint8_t *)(0x101e8e150 + 0x10) = 0x74;  /* 0x10103db2c */
    *(uint8_t *)(0x101e8e150 + 0x11) = 0x7f;  /* 0x10103db40 */
    *(uint8_t *)(0x101e8e150 + 0x12) = 0x51;  /* 0x10103db5c */
    *(uint8_t *)(0x101e8e150 + 0x13) = 0x6e;  /* 0x10103db78 */
    *(uint8_t *)(0x101e8e150 + 0x14) = 0xffffff4e;  /* 0x10103db84 */
    *(uint8_t *)(0x101e8e150 + 0x15) = 0xffffff61;  /* 0x10103db90 */
    *(uint8_t *)(0x101e8e150 + 0x16) = 0x6d;  /* 0x10103db9c */
    *(uint8_t *)(0x101e8e150 + 0x17) = 0x9a;  /* 0x10103dbb4 */
    *(uint8_t *)(0x101e8e150 + 0x18) = 0x0;  /* 0x10103dbc0 */
    *(uint8_t *)(0x101e8e1d0) = 0x88;  /* 0x10103dbdc */
    *(uint8_t *)(0x101e8e1d0 + 0x1) = 0x65;  /* 0x10103dbec */
    *(uint8_t *)(0x101e8e1d0 + 0x2) = 0xcccccc66;  /* 0x10103dbf8 */
    *(uint8_t *)(0x101e8e1d0 + 0x3) = 0x61;  /* 0x10103dc04 */
    *(uint8_t *)(0x101e8e1d0 + 0x4) = 0x75;  /* 0x10103dc14 */
    *(uint8_t *)(0x101e8e1d0 + 0x5) = 0x3333336c;  /* 0x10103dc20 */
    *(uint8_t *)(0x101e8e1d0 + 0x6) = 0x74;  /* 0x10103dc40 */
    *(uint8_t *)(0x101e8e1d0 + 0x7) = 0x20;  /* 0x10103dc50 */
    *(uint8_t *)(0x101e8e1d0 + 0x8) = 0x43;  /* 0x10103dc64 */
    *(uint8_t *)(0x101e8e1d0 + 0x9) = 0xaf;  /* 0x10103dc7c */
    *(uint8_t *)(0x101e8e1d0 + 0xa) = 0x7e;  /* 0x10103dc90 */
    *(uint8_t *)(0x101e8e1d0 + 0xb) = 0x66;  /* 0x10103dca0 */
    *(uint8_t *)(0x101e8e1d0 + 0xc) = 0x96;  /* 0x10103dcc0 */
    *(uint8_t *)(0x101e8e1d0 + 0xd) = 0x67;  /* 0x10103dce0 */
    *(uint8_t *)(0x101e8e1d0 + 0xe) = 0x75;  /* 0x10103dcf0 */
    *(uint8_t *)(0x101e8e1d0 + 0xf) = 0x72;  /* 0x10103dd0c */
    *(uint8_t *)(0x101e8e1d0 + 0x10) = 0x7f;  /* 0x10103dd20 */
    *(uint8_t *)(0x101e8e1d0 + 0x11) = 0x88888874;  /* 0x10103dd2c */
    *(uint8_t *)(0x101e8e1d0 + 0x12) = 0x69;  /* 0x10103dd48 */
    *(uint8_t *)(0x101e8e1d0 + 0x13) = 0xffffff6f;  /* 0x10103dd68 */
    *(uint8_t *)(0x101e8e1d0 + 0x14) = 0x6e;  /* 0x10103dd78 */
    *(uint8_t *)(0x101e8e1d0 + 0x15) = 0xffffff00;  /* 0x10103dd84 */
    *(uint8_t *)(0x101e8e070) = 0x55;  /* 0x10103dd94 */
    *(uint8_t *)(0x101e8e070 + 0x1) = 0x49;  /* 0x10103dda4 */
    *(uint8_t *)(0x101e8e070 + 0x2) = 0xffffffffffffffeb;  /* 0x10103ddb8 */
    *(uint8_t *)(0x101e8e070 + 0x3) = 0x70;  /* 0x10103ddc4 */
    *(uint8_t *)(0x101e8e070 + 0x4) = 0x70;  /* 0x10103ddd4 */
    *(uint8_t *)(0x101e8e070 + 0x5) = 0x93;  /* 0x10103ddf0 */
    *(uint8_t *)(0x101e8e070 + 0x6) = 0x69;  /* 0x10103de00 */
    *(uint8_t *)(0x101e8e070 + 0x7) = 0x99999963;  /* 0x10103de0c */
    *(uint8_t *)(0x101e8e070 + 0x8) = 0x80;  /* 0x10103de24 */
    *(uint8_t *)(0x101e8e070 + 0x9) = 0xffffff74;  /* 0x10103de30 */
    *(uint8_t *)(0x101e8e070 + 0xa) = 0x69;  /* 0x10103de48 */
    *(uint8_t *)(0x101e8e070 + 0xb) = 0x6f;  /* 0x10103de54 */
    *(uint8_t *)(0x101e8e070 + 0xc) = 0x6e;  /* 0x10103de68 */
    *(uint8_t *)(0x101e8e070 + 0xd) = 0xae;  /* 0x10103de80 */
    *(uint8_t *)(0x101e8e070 + 0xe) = 0xffffff92;  /* 0x10103de9c */
    *(uint8_t *)(0x101e8e070 + 0xf) = 0x65;  /* 0x10103deac */
    *(uint8_t *)(0x101e8e070 + 0x10) = 0xed;  /* 0x10103dec4 */
    *(uint8_t *)(0x101e8e070 + 0x11) = 0x65;  /* 0x10103ded4 */
    *(uint8_t *)(0x101e8e070 + 0x12) = 0x4d;  /* 0x10103dee4 */
    *(uint8_t *)(0x101e8e070 + 0x13) = 0x61;  /* 0x10103def8 */
    *(uint8_t *)(0x101e8e070 + 0x14) = 0x8f;  /* 0x10103df10 */
    *(uint8_t *)(0x101e8e070 + 0x15) = 0x96;  /* 0x10103df30 */
    *(uint8_t *)(0x101e8e070 + 0x16) = 0x6f;  /* 0x10103df44 */
    *(uint8_t *)(0x101e8e070 + 0x17) = 0x65;  /* 0x10103df54 */
    *(uint8_t *)(0x101e8e070 + 0x18) = 0x7b;  /* 0x10103df70 */
    *(uint8_t *)(0x101e8e070 + 0x19) = 0x83;  /* 0x10103df88 */
    *(uint8_t *)(0x101e8e070 + 0x1a) = 0xffffff8f;  /* 0x10103dfa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f5d8, 0x1));  /* table 101e8f5d8, 64 entries */  /* 0x10103dfbc */
    return 0;  /* 0x10103dfbc */
L_10103dfc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f5e8, 0x0));  /* table 101e8f5e8, 64 entries */  /* 0x10103e048 */
    return 0;  /* 0x10103e048 */
L_10103e04c:;
    *(uint64_t *)(0x102083d34) = 0x1;  /* 0x10103e050 */
    _objc_autoreleasePoolPush(0x101e8e150, 0x101e8e1b0, 0x101e8e1d0);  /* 0x10103e064 */
L_10103e068:;
    *(uint64_t *)(0x102083d34) = 0x1;  /* 0x10103e0bc */
    _objc_autoreleasePoolPush(0, 0x101e8e1b0, 0x101e8e1d0);  /* 0x10103e0d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f5f8, 0x1));  /* table 101e8f5f8, 64 entries */  /* 0x10103e0ec */
    return 0;  /* 0x10103e0ec */
L_10103e0f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f608, 0x0));  /* table 101e8f608, 64 entries */  /* 0x10103e114 */
    return 0;  /* 0x10103e114 */
L_10103e118:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f618, 0x1));  /* table 101e8f618, 64 entries */  /* 0x10103e170 */
    return 0;  /* 0x10103e170 */
L_10103e174:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f628, 0x1));  /* table 101e8f628, 64 entries */  /* 0x10103e1cc */
    return 0;  /* 0x10103e1cc */
L_10103e1d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f638, 0x0));  /* table 101e8f638, 64 entries */  /* 0x10103e238 */
    return 0;  /* 0x10103e238 */
L_10103e23c:;
    t1 = objc_msgSend(ax_class("NormalAppDelegate"), ((uint64_t)ax_frame) + 0x148);  /* 0x10103e250 */
    _NSStringFromClass(t1);  /* 0x10103e254 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10103e25c */
    t3 = ax_msg(0x4008000000000215, "mainBundle", 1, 0x101e8e1d0);  /* 0x10103e270 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10103e278 */
    t5 = ax_msg(t4, "objectForInfoDictionaryKey:", 1, 0x101e8e1f0);  /* 0x10103e290 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x10103e298 */
    _objc_release(t4);  /* 0x10103e2a4 */
    t7 = objc_msgSend(0x4008000000000212, ((uint64_t)ax_frame) + 0x148);  /* 0x10103e2b4 */
    ax_msg(t6, "isKindOfClass:", 1, t7);  /* 0x10103e2c8 */
L_10103e2cc:;
    /* 0x10103e304: umull x8, w8, w9 */
    t8 = objc_msgSend(ax_class("NormalAppDelegate"), t6);  /* 0x10103e330 */
    t9 = (uint64_t)_NSStringFromClass(t8);  /* 0x10103e334 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x10103e33c */
    t11 = ax_msg(0x4008000000000215, "mainBundle", 1, t7);  /* 0x10103e354 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10103e35c */
    t13 = ax_msg(t12, "objectForInfoDictionaryKey:", 1, 0x101e8e1f0);  /* 0x10103e374 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10103e37c */
    _objc_release(t12);  /* 0x10103e388 */
    t15 = objc_msgSend(0x4008000000000212, t6);  /* 0x10103e398 */
    t16 = objc_msgSend(t14, t4);  /* 0x10103e3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f648, 0x0));  /* table 101e8f648, 64 entries */  /* 0x10103e3c4 */
    return 0;  /* 0x10103e3c4 */
L_10103e3c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f658, t16));  /* table 101e8f658, 64 entries */  /* 0x10103e3ec */
    return 0;  /* 0x10103e3ec */
L_10103e3f0:;
    *(uint8_t *)(0x102083000 + 0xd10) = 0x1;  /* 0x10103e3f8 */
    /* decoy store removed: slot never read */
    t17 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x80), "objectForKeyedSubscript:", 1, 0x101e8e210);  /* 0x10103e414 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x10103e41c */
    t19 = objc_msgSend(0x4008000000000212, t6);  /* 0x10103e430 */
    t20 = objc_msgSend(t18, t4);  /* 0x10103e440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f668, t20));  /* table 101e8f668, 64 entries */  /* 0x10103e458 */
    return 0;  /* 0x10103e458 */
L_10103e45c:;
    goto L_10103ff84;  /* 0x10103e460 */
L_10103e464:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f678, 0x1));  /* table 101e8f678, 64 entries */  /* 0x10103e4f0 */
    return 0;  /* 0x10103e4f0 */
L_10103e4f4:;
    t21 = ax_msg(0x0, "sleepForTimeInterval:", 1, 0x101e8e230);  /* 0x10103e504 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x10103e50c */
    t23 = objc_msgSend(0x4008000000000216, t6);  /* 0x10103e51c */
    t24 = objc_msgSend(t22, t4);  /* 0x10103e52c */
L_10103e530:;
    t25 = ax_msg(0x0, "sleepForTimeInterval:", 1, 0x101e8e230);  /* 0x10103e580 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x10103e588 */
    t27 = objc_msgSend(0x4008000000000216, t6);  /* 0x10103e598 */
    t28 = objc_msgSend(t26, t4);  /* 0x10103e5a8 */
    /* decoy store removed: slot never read */
    if (((((0x5f2081ea / 0x1cba961a) * 0xc2f92abc + 0x17e4fca5) | ~ 0xbd4f7a4f) < 0x27797a98)) goto L_10103e530;  /* 0x10103e5c0 */
L_10103e5c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f698, t28));  /* table 101e8f698, 64 entries */  /* 0x10103e5e0 */
    return 0;  /* 0x10103e5e0 */
L_10103e5e4:;
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101e8f6a8, ((((((0x833e26bd / 0x832a397c) * 0x533ad66d) & 0xdfa01be1) - 0x17284871) + 0x8f457f8d) < 0x8dc9f3eb ? 1 : 0));  /* 0x10103e64c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x10103e660 */
    return 0;  /* 0x10103e660 */
L_10103e664:;
    ax_msg(0x0, "count", 1, t27);  /* 0x10103e66c */
L_10103e670:;
    ax_msg(0x0, "count", 1, t27);  /* 0x10103e6b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f6b8, 0x1));  /* table 101e8f6b8, 64 entries */  /* 0x10103e6cc */
    return 0;  /* 0x10103e6cc */
L_10103e6d0:;
    /* decoy store removed: slot never read */
    if ((0 > 0x1)) {
        goto L_10103f1fc;  /* 0x10103e6ec */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f6d8, 0x1));  /* table 101e8f6d8, 64 entries */  /* 0x10103e778 */
    return 0;  /* 0x10103e778 */
L_10103e77c:;
    /* 0x10103e77c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xbd4f7a4f + 0x20) = q0;  /* 0x10103e780 */
    *(uint64_t *)(0xbd4f7a4f + 0x28) = q0;  /* 0x10103e780 */
    *(uint64_t *)(0xbd4f7a4f) = q0;  /* 0x10103e784 */
    *(uint64_t *)(0xbd4f7a4f + 0x8) = q0;  /* 0x10103e784 */
    _objc_retain(0x0);  /* 0x10103e78c */
    ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, 0xbd4f7a4f, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, 0x10);  /* 0x10103e7a4 */
L_10103e7a8:;
    /* 0x10103e7fc: umull x8, w8, w9 */
    /* 0x10103e80c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xbd4f7a4f) = q0;  /* 0x10103e810 */
    *(uint64_t *)(0xbd4f7a4f + 0x8) = q0;  /* 0x10103e810 */
    *(uint64_t *)(0xbd4f7a4f + 0x20) = q0;  /* 0x10103e81c */
    *(uint64_t *)(0xbd4f7a4f + 0x28) = q0;  /* 0x10103e81c */
    _objc_retain(0x0);  /* 0x10103e824 */
    t30 = objc_msgSend(0, 0x10193c000);  /* 0x10103e840 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f6e8, 0x0));  /* table 101e8f6e8, 64 entries */  /* 0x10103e860 */
    return 0;  /* 0x10103e860 */
L_10103e864:;
    /* decoy store removed: slot never read */
    if ((t30 == 0x0)) goto L_10103f0cc;  /* 0x10103e884 */
L_10103e888:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10103e8cc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10103e8dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f708, 0x1));  /* table 101e8f708, 64 entries */  /* 0x10103e960 */
    return 0;  /* 0x10103e960 */
L_10103e964:;
    /* 0x10103e980: umull x8, w8, w16 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0xadd43123)) goto L_10103e9ac;  /* 0x10103e9a8 */
    goto L_10103e964;  /* 0x10103e9a8 */
L_10103e9ac:;
    t31 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x10))) == (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + 0x10))) ? 1 : 0);  /* 0x10103e9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f728, t31));  /* table 101e8f728, 64 entries */  /* 0x10103e9cc */
    return 0;  /* 0x10103e9cc */
L_10103e9d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f738, 0x1));  /* table 101e8f738, 64 entries */  /* 0x10103ea6c */
    return 0;  /* 0x10103ea6c */
L_10103ea70:;
    _objc_enumerationMutation(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), ax_selector("isEqualToString:"));  /* 0x10103ea74 */
L_10103ea78:;
    _objc_enumerationMutation(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), ax_selector("isEqualToString:"));  /* 0x10103ea7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800834bf0103ea98);  /* runtime-computed target */  /* 0x10103ea94 */
    return 0;  /* 0x10103ea94 */
L_10103ea98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f758, 0x0));  /* table 101e8f758, 64 entries */  /* 0x10103eb08 */
    return 0;  /* 0x10103eb08 */
L_10103eb0c:;
    t32 = objc_msgSend(0x4008000000000212, t6);  /* 0x10103eb1c */
    t33 = objc_msgSend(0x101e8e000, t4);  /* 0x10103eb2c */
L_10103eb30:;
    t34 = objc_msgSend(0x4008000000000212, t6);  /* 0x10103eb88 */
    t35 = objc_msgSend(0x10193c000, t4);  /* 0x10103eb98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f768, 0x0));  /* table 101e8f768, 64 entries */  /* 0x10103ebb0 */
    return 0;  /* 0x10103ebb0 */
L_10103ebb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f778, t35));  /* table 101e8f778, 64 entries */  /* 0x10103ebd8 */
    return 0;  /* 0x10103ebd8 */
L_10103ebdc:;
    /* 0x10103ec04: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f788, 0x1));  /* table 101e8f788, 64 entries */  /* 0x10103ec48 */
    return 0;  /* 0x10103ec48 */
L_10103ec4c:;
    t36 = ax_msg(0x10193c000, "sleepForTimeInterval:", 1, 0x101e8e250);  /* 0x10103ec58 */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x10103ec60 */
    t38 = objc_msgSend(0x4008000000000214, t6);  /* 0x10103ec74 */
    t39 = objc_msgSend(t37, t4);  /* 0x10103ec84 */
L_10103ec88:;
    /* 0x10103eca4: umull x8, w8, w9 */
    t40 = ax_msg(0x10193c000, "sleepForTimeInterval:", 1, 0x101e8e250);  /* 0x10103ecf4 */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x10103ecfc */
    t42 = objc_msgSend(0x4008000000000214, t6);  /* 0x10103ed10 */
    t43 = objc_msgSend(t41, t4);  /* 0x10103ed20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f798, 0x0));  /* table 101e8f798, 64 entries */  /* 0x10103ed34 */
    return 0;  /* 0x10103ed34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f7a8, t43));  /* table 101e8f7a8, 64 entries */  /* 0x10103ed4c */
    return 0;  /* 0x10103ed4c */
    t44 = ((((0x722d6c3d / 0x53a46780) + 0xd04d085) & 0x1f716d31) & ~ 0xb283b45c) - (0xb283b45c & ~ (((0x722d6c3d / 0x53a46780) + 0xd04d085) & 0x1f716d31));  /* 0x10103ed8c */
    /* decoy store removed: slot never read */
    if ((t44 < 0x1cbd6bb3)) goto L_10103edc0;  /* 0x10103edbc */
    goto L_10103edd0;  /* 0x10103edbc */
    t45 = objc_msgSend(t41, ((uint64_t)ax_frame) + 0x148);  /* 0x10103edcc */
    t46 = objc_msgSend(t41, ((uint64_t)ax_frame) + 0x148);  /* 0x10103eddc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800834bf0103edf4);  /* runtime-computed target */  /* 0x10103edf0 */
    return 0;  /* 0x10103edf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f7d8, t46));  /* table 101e8f7d8, 64 entries */  /* 0x10103ee04 */
    return 0;  /* 0x10103ee04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f7e8, 0x0));  /* table 101e8f7e8, 64 entries */  /* 0x10103ee6c */
    return 0;  /* 0x10103ee6c */
L_10103ee70:;
    /* 0x10103eea0: umull x8, w8, w9 */
    _objc_release(t41);  /* 0x10103eed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f7f8, 0x0));  /* table 101e8f7f8, 64 entries */  /* 0x10103eee4 */
    return 0;  /* 0x10103eee4 */
L_10103eee8:;
    /* decoy store removed: slot never read */
    if ((0x1 == t30)) goto L_10103ef54;  /* 0x10103ef0c */
    /* decoy store removed: slot never read */
    goto L_10103e8dc;  /* 0x10103ef44 */
L_10103ef48:;
    _objc_release(0x101e8e000);  /* 0x10103ef4c */
    goto L_10103ee70;  /* 0x10103ef50 */
L_10103ef54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f818, 0x1));  /* table 101e8f818, 64 entries */  /* 0x10103efd4 */
    return 0;  /* 0x10103efd4 */
    t47 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0x148);  /* 0x10103efec */
    t48 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0x148);  /* 0x10103f050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f828, 0x0));  /* table 101e8f828, 64 entries */  /* 0x10103f06c */
    return 0;  /* 0x10103f06c */
    /* decoy store removed: slot never read */
    if ((t48 == 0x0)) goto L_10103f0cc;  /* 0x10103f088 */
    /* decoy store removed: slot never read */
    goto L_10103e8cc;  /* 0x10103f0c0 */
L_10103f0c4:;
    t49 = sub_1018d505c(0xadd43123, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), 0x101e8e290, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80) - 0x40) - 0x80, 0x10, 0x3b);  /* 0x10103f0c4 */
    goto L_10103e1d0;  /* 0x10103f0c8 */
L_10103f0cc:;
    _objc_release(0x0);  /* 0x10103f0d4 */
    goto L_10103f1fc;  /* 0x10103f0dc */
L_10103f0e0:;
    /* 0x10103f10c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f848, 0x1));  /* table 101e8f848, 64 entries */  /* 0x10103f150 */
    return 0;  /* 0x10103f150 */
    t50 = (uint64_t)_objc_retain(0x0);  /* 0x10103f158 */
    _objc_release(((uint64_t)ax_frame) + 0x148);  /* 0x10103f160 */
    _objc_release(0x0);  /* 0x10103f168 */
    /* 0x10103f190: umull x8, w8, w9 */
    t51 = (uint64_t)_objc_retain(0x0);  /* 0x10103f1b4 */
    _objc_release(((uint64_t)ax_frame) + 0x148);  /* 0x10103f1bc */
    _objc_release(0x0);  /* 0x10103f1c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f858, 0x1));  /* table 101e8f858, 64 entries */  /* 0x10103f1d8 */
    return 0;  /* 0x10103f1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f868, 0x1));  /* table 101e8f868, 64 entries */  /* 0x10103f1f8 */
    return 0;  /* 0x10103f1f8 */
L_10103f1fc:;
    /* decoy store removed: slot never read */
    if ((((0xb9a3c798 / 0x6e4357a9) * 0xea2655bd + 0x25a2daae) > 0x3760986f)) goto L_10103fc78;  /* 0x10103f258 */
    goto L_10103fc8c;  /* 0x10103f258 */
L_10103f25c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800834bf0103f28c);  /* runtime-computed target */  /* 0x10103f26c */
    return 0;  /* 0x10103f26c */
    t52 = objc_msgSend(*(uint64_t *)(0x0 + 0x650), t6);  /* 0x10103f278 */
    t53 = objc_msgSend(0x0, t4);  /* 0x10103f288 */
    t54 = objc_msgSend(*(uint64_t *)(0x0 + 0x650), t6);  /* 0x10103f2d8 */
    t55 = objc_msgSend(0x0, t4);  /* 0x10103f2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f998, 0x1));  /* table 101e8f998, 64 entries */  /* 0x10103f2fc */
    return 0;  /* 0x10103f2fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f9a8, t55));  /* table 101e8f9a8, 64 entries */  /* 0x10103f310 */
    return 0;  /* 0x10103f310 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f9b8, 0x0));  /* table 101e8f9b8, 64 entries */  /* 0x10103f36c */
    return 0;  /* 0x10103f36c */
    ax_msg(0x0, "length", 1, t54);  /* 0x10103f378 */
    ax_msg(0x0, "length", 1, t54);  /* 0x10103f3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f9c8, 0x1));  /* table 101e8f9c8, 64 entries */  /* 0x10103f3e0 */
    return 0;  /* 0x10103f3e0 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10103f4b8;  /* 0x10103f3fc */
    t56 = (uint64_t)_NSClassFromString(0x0, ax_selector("length"), t54);  /* 0x10103f404 */
    /* decoy store removed: slot never read */
    if ((t56 == 0x0)) goto L_10103f428;  /* 0x10103f424 */
    goto L_10103f5d4;  /* 0x10103f424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa18, 0x1));  /* table 101e8fa18, 56 entries */  /* 0x10103f4b4 */
    return 0;  /* 0x10103f4b4 */
    /* 0x10103f4fc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f9e8, 0x0));  /* table 101e8f9e8, 62 entries */  /* 0x10103f524 */
    return 0;  /* 0x10103f524 */
    t57 = objc_msgSend(ax_class("ZeqcgKhNvh"), t6);  /* 0x10103f534 */
    /* 0x10103f594: umull x8, w8, w9 */
    t58 = objc_msgSend(ax_class("ZeqcgKhNvh"), t6);  /* 0x10103f5b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f9f8, 0x1));  /* table 101e8f9f8, 60 entries */  /* 0x10103f5d0 */
    return 0;  /* 0x10103f5d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa68, 0x1));  /* table 101e8fa68, 46 entries */  /* 0x10103f660 */
    return 0;  /* 0x10103f660 */
    t59 = (((0x3012b615 / 0xd28fdf38) & ~ 0x584c53ab) + 0x1fb7b83b) - (0x1fb7b83b & ~ ((0x3012b615 / 0xd28fdf38) & ~ 0x584c53ab)) + 0x217d7136;  /* 0x10103f6c4 */
    /* decoy store removed: slot never read */
    if ((t59 > 0x6d4cd184)) goto L_10103f6f0;  /* 0x10103f6ec */
    goto L_10103f74c;  /* 0x10103f6ec */
    t60 = objc_msgSend(((uint64_t)ax_frame) + 0x148, ((uint64_t)ax_frame) + 0x148);  /* 0x10103f700 */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x10103f708 */
    t62 = objc_msgSend(((uint64_t)ax_frame) + 0x148, ((uint64_t)ax_frame) + 0x148);  /* 0x10103f71c */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x10103f724 */
    t64 = objc_msgSend(0x4008000000000214, t6);  /* 0x10103f738 */
    t65 = objc_msgSend(t63, t4);  /* 0x10103f748 */
    t66 = objc_msgSend(((uint64_t)ax_frame) + 0x148, ((uint64_t)ax_frame) + 0x148);  /* 0x10103f7d0 */
    t67 = (uint64_t)_objc_retainAutoreleasedReturnValue(t66);  /* 0x10103f7d8 */
    t68 = objc_msgSend(((uint64_t)ax_frame) + 0x148, ((uint64_t)ax_frame) + 0x148);  /* 0x10103f7f0 */
    t69 = (uint64_t)_objc_retainAutoreleasedReturnValue(t68);  /* 0x10103f7f8 */
    t70 = objc_msgSend(0x4008000000000214, t6);  /* 0x10103f80c */
    t71 = objc_msgSend(t69, t4);  /* 0x10103f81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f8d8, 0x0));  /* table 101e8f8d8, 64 entries */  /* 0x10103f83c */
    return 0;  /* 0x10103f83c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f8e8, t71));  /* table 101e8f8e8, 64 entries */  /* 0x10103f850 */
    return 0;  /* 0x10103f850 */
    t72 = ax_msg(t69, "length", 1, t70);  /* 0x10103f860 */
    /* decoy store removed: slot never read */
    if ((t72 == 0x0)) goto L_10103ff1c;  /* 0x10103f880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800834bf0103fe94);  /* runtime-computed target */  /* 0x10103f8b0 */
    return 0;  /* 0x10103f8b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa78, 0x0));  /* table 101e8fa78, 44 entries */  /* 0x10103f914 */
    return 0;  /* 0x10103f914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa88, 0x0));  /* table 101e8fa88, 42 entries */  /* 0x10103f97c */
    return 0;  /* 0x10103f97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa48, 0x1));  /* table 101e8fa48, 50 entries */  /* 0x10103fa00 */
    return 0;  /* 0x10103fa00 */
    _objc_registerClassPair(t69, ax_selector("length"), t70);  /* 0x10103fa08 */
    t73 = (((((0x7f8d42b / 0xd8537de4) ^ 0xd0536c40) + 0x1221806e) - 0xcb287550) - 0x1221806e) + (0x73665301 | ~ (((((0x7f8d42b / 0xd8537de4) ^ 0xd0536c40) + 0x1221806e) - 0xcb287550) - 0x1221806e));  /* 0x10103fa3c */
    _objc_registerClassPair(t69, ax_selector("length"), t70);  /* 0x10103fa58 */
    /* decoy store removed: slot never read */
    if ((t73 == 0xa74f5a4a)) goto L_10103fa0c;  /* 0x10103fa70 */
    goto L_10103f5d4;  /* 0x10103fa70 */
    _objc_release(t69);  /* 0x10103fa78 */
    /* 0x10103fa9c: umull x8, w8, w9 */
    _objc_release(t69);  /* 0x10103fae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f938, 0x0));  /* table 101e8f938, 64 entries */  /* 0x10103faf4 */
    return 0;  /* 0x10103faf4 */
L_10103faf8:;
    _objc_release(0x73665301);  /* 0x10103fafc */
    _objc_release(t67);  /* 0x10103fb04 */
    t74 = (uint64_t)_objc_autoreleasePoolPop(t4, ax_selector("length"), t70);  /* 0x10103fb0c */
    t75 = (uint64_t)_UIApplicationMain(0x0, ((uint64_t)ax_frame) + 0x148, 0x0);  /* 0x10103fb20 */
    _objc_release(0xcb287550);  /* 0x10103fb28 */
    /* 0x10103fb68: eon w9, w10, w9 */
    _objc_release(0x73665301);  /* 0x10103fb84 */
    _objc_release(t67);  /* 0x10103fb8c */
    t76 = (uint64_t)_objc_autoreleasePoolPop(t4, ((uint64_t)ax_frame) + 0x148, 0x0);  /* 0x10103fb94 */
    t77 = (uint64_t)_UIApplicationMain(0x0, ((uint64_t)ax_frame) + 0x148, 0x0);  /* 0x10103fba8 */
    _objc_release(0xcb287550);  /* 0x10103fbb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fa98, 0x1));  /* table 101e8fa98, 40 entries */  /* 0x10103fbc8 */
    return 0;  /* 0x10103fbc8 */
L_10103fbcc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10103fbe4:;
        return (uint64_t)t77;  /* 0x10103fc04 */
    }
    t78 = (uint64_t)___stack_chk_fail(t77, ((uint64_t)ax_frame) + 0x148, 0x0);  /* 0x10103fc08 */
    _objc_release(0x0);  /* 0x10103fc10 */
    _objc_release(0x0);  /* 0x10103fc60 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2c0)) + (((((((t77 + 0xa09610b3) - 0xcb287550) - t77) * 0xee6a27f4) & 0x49791988) == 0x18118a3 ? 1 : 0)));  /* 0x10103fc6c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x10103fc74 */
    return 0;  /* 0x10103fc74 */
    t80 = objc_msgSend(t67, *(uint64_t *)(0x0 + 0x778));  /* 0x10103fc80 */
    _objc_retainAutoreleasedReturnValue(t80);  /* 0x10103fc88 */
    /* 0x10103fcd4: umull x8, w8, w9 */
    t81 = objc_msgSend(t67, *(uint64_t *)(0x0 + 0x778));  /* 0x10103fcf4 */
    t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x10103fcfc */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)(((((((t77 + 0xa09610b3) - 0xcb287550) - t77) * 0xee6a27f4) & 0x49791988) == 0x18118a3 ? 1 : 0) + 0x400);  /* 0x10103fd08 */
    ax_indirect_jump(*(uint64_t *)((t83) + ((((((t77 - 0xffffffff4b697511) - 0x2dd142a) + t77) >> 0x3e) < 0x6c366cea ? 1 : 0))));  /* runtime-computed target */  /* 0x10103fd14 */
    return 0;  /* 0x10103fd14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f898, 0x1));  /* table 101e8f898, 64 entries */  /* 0x10103fd94 */
    return 0;  /* 0x10103fd94 */
    t84 = objc_msgSend(0x4008000000000212, ((uint64_t)ax_frame) + 0x148);  /* 0x10103fda0 */
    t85 = objc_msgSend(t82, t4);  /* 0x10103fdb0 */
    t86 = objc_msgSend(0x4008000000000212, ((uint64_t)ax_frame) + 0x148);  /* 0x10103fdf4 */
    t87 = objc_msgSend(t82, t4);  /* 0x10103fe04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f8a8, 0x0));  /* table 101e8f8a8, 64 entries */  /* 0x10103fe18 */
    return 0;  /* 0x10103fe18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f8b8, t87));  /* table 101e8f8b8, 64 entries */  /* 0x10103fe30 */
    return 0;  /* 0x10103fe30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f948, 0x0));  /* table 101e8f948, 64 entries */  /* 0x10103fe80 */
    return 0;  /* 0x10103fe80 */
    _objc_storeStrong(0x102083cf8, 0xf43f2242);  /* 0x10103fe90 */
    /* 0x10103fed8: umull x8, w8, w9 */
    _objc_storeStrong(0x102083cf8, 0xf43f2242);  /* 0x10103ff00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f918, 0x0));  /* table 101e8f918, 64 entries */  /* 0x10103ff18 */
    return 0;  /* 0x10103ff18 */
    /* 0x10103ff48: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f928, 0x1));  /* table 101e8f928, 64 entries */  /* 0x10103ff80 */
    return 0;  /* 0x10103ff80 */
L_10103ff84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f968, 0x0));  /* table 101e8f968, 64 entries */  /* 0x101040008 */
    return 0;  /* 0x101040008 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_10103f918;  /* 0x10104002c */
    goto L_10103f980;  /* 0x10104002c */
L_101040030:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x101040034 */
    goto L_10103ff84;  /* 0x10104003c */
L_101040040:;
    id r_48 = objc_msgSend(*(uint64_t *)(0x474bbcbe + 0x890), ((uint64_t)ax_frame) + 0x148);  /* 0x101040048 */
    uint64_t t_54 = (uint64_t)_objc_retainAutorelease(0x0, ((uint64_t)ax_frame) + 0x148, t86);  /* 0x101040054 */
    uint64_t r_5c = ax_msg(t_54, "vn5k4bx8qj:", 1, t86);  /* 0x10104005c */
    _objc_allocateClassPair(r_48, r_5c, 0x0);  /* 0x10104006c */
    id r_cc = objc_msgSend(*(uint64_t *)(0x474bbcbe + 0x890), ((uint64_t)ax_frame) + 0x148);  /* 0x1010400cc */
    uint64_t t_d8 = (uint64_t)_objc_retainAutorelease(0x0, ((uint64_t)ax_frame) + 0x148, 0x0);  /* 0x1010400d8 */
    uint64_t r_e0 = ax_msg(t_d8, "vn5k4bx8qj:", 1, 0x0);  /* 0x1010400e0 */
    _objc_allocateClassPair(r_cc, r_e0, 0x0);  /* 0x1010400f0 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101925fcd */  /* 0x101040104 */
    }
    _objc_release(0x10193e000);  /* 0x10104010c */
    _objc_release(0x10193e000);  /* 0x101040114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0x300)));  /* runtime-computed target */  /* 0x101040128 */
    return 0;  /* 0x101040128 */
L_10103edc0:;  /* target 0x10103edc0 was not a block leader */
    /* control continues at the address above */
L_10103edd0:;  /* target 0x10103edd0 was not a block leader */
    /* control continues at the address above */
L_10103f428:;  /* target 0x10103f428 was not a block leader */
    /* control continues at the address above */
L_10103f4b8:;  /* target 0x10103f4b8 was not a block leader */
    /* control continues at the address above */
L_10103f5d4:;  /* target 0x10103f5d4 was not a block leader */
    /* control continues at the address above */
L_10103f6f0:;  /* target 0x10103f6f0 was not a block leader */
    /* control continues at the address above */
L_10103f74c:;  /* target 0x10103f74c was not a block leader */
    /* control continues at the address above */
L_10103f918:;  /* target 0x10103f918 was not a block leader */
    /* control continues at the address above */
L_10103f980:;  /* target 0x10103f980 was not a block leader */
    /* control continues at the address above */
L_10103fa0c:;  /* target 0x10103fa0c was not a block leader */
    /* control continues at the address above */
L_10103fc78:;  /* target 0x10103fc78 was not a block leader */
    /* control continues at the address above */
L_10103fc8c:;  /* target 0x10103fc8c was not a block leader */
    /* control continues at the address above */
L_10103ff1c:;  /* target 0x10103ff1c was not a block leader */
    /* control continues at the address above */
}