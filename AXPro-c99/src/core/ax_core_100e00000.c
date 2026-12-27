/* helpers around 0x100e00000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100e00860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e00860 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a38)) == 0x0)) goto L_100e00b84;  /* 0x100e00b80 */
    goto L_100e058fc;  /* 0x100e00b80 */
    *(uint8_t *)(0x101dc3c85) = 0xbc;  /* 0x100e00bb0 */
    *(uint8_t *)(0x101dc3c85 + 0x1) = 0x6c;  /* 0x100e00bbc */
    *(uint8_t *)(0x101dc3c85 + 0x2) = 0x65;  /* 0x100e00bcc */
    *(uint8_t *)(0x101dc3c85 + 0x3) = 0x61;  /* 0x100e00be0 */
    *(uint8_t *)(0x101dc3c85 + 0x4) = 0x7a;  /* 0x100e00bf8 */
    *(uint8_t *)(0x101dc3c85 + 0x5) = 0x20;  /* 0x100e00c24 */
    *(uint8_t *)(0x101dc3c85 + 0x6) = 0x41;  /* 0x100e00c40 */
    *(uint8_t *)(0x101dc3c85 + 0x7) = 0x6f;  /* 0x100e00c5c */
    *(uint8_t *)(0x101dc3c85 + 0x8) = 0x6c;  /* 0x100e00c6c */
    *(uint8_t *)(0x101dc3c85 + 0x9) = 0x0;  /* 0x100e00c80 */
    *(uint8_t *)(0x101dc3c94) = 0xbc;  /* 0x100e00ca8 */
    *(uint8_t *)(0x101dc3c94 + 0x1) = 0x76;  /* 0x100e00cc0 */
    *(uint8_t *)(0x101dc3c94 + 0x2) = 0x8f;  /* 0x100e00cdc */
    *(uint8_t *)(0x101dc3c94 + 0x3) = 0x77;  /* 0x100e00cfc */
    *(uint8_t *)(0x101dc3c94 + 0x4) = 0x0;  /* 0x100e00d0c */
    *(uint8_t *)(0x101dc3c70) = 0x54;  /* 0x100e00d28 */
    *(uint8_t *)(0x101dc3c70 + 0x1) = 0x65;  /* 0x100e00d3c */
    *(uint8_t *)(0x101dc3c70 + 0x2) = 0x78;  /* 0x100e00d4c */
    *(uint8_t *)(0x101dc3c70 + 0x3) = 0x3a;  /* 0x100e00d60 */
    *(uint8_t *)(0x101dc3c70 + 0x4) = 0x20;  /* 0x100e00d7c */
    *(uint8_t *)(0x101dc3c70 + 0x5) = 0x7d;  /* 0x100e00d90 */
    *(uint8_t *)(0x101dc3c70 + 0x6) = 0x9b;  /* 0x100e00dac */
    *(uint8_t *)(0x101dc3c70 + 0x7) = 0x78;  /* 0x100e00db8 */
    *(uint8_t *)(0x101dc3c70 + 0x8) = 0x7f;  /* 0x100e00dcc */
    *(uint8_t *)(0x101dc3c70 + 0x9) = 0x6c;  /* 0x100e00de0 */
    *(uint8_t *)(0x101dc3c70 + 0xa) = 0x0;  /* 0x100e00dec */
    *(uint8_t *)(0x101dc3be8) = 0x46;  /* 0x100e00e10 */
    *(uint8_t *)(0x101dc3be8 + 0x1) = 0x6f;  /* 0x100e00e20 */
    *(uint8_t *)(0x101dc3be8 + 0x2) = 0x6e;  /* 0x100e00e34 */
    *(uint8_t *)(0x101dc3be8 + 0x3) = 0x74;  /* 0x100e00e44 */
    *(uint8_t *)(0x101dc3be8 + 0x4) = 0xffffff20;  /* 0x100e00e50 */
    *(uint8_t *)(0x101dc3be8 + 0x5) = 0xbe;  /* 0x100e00e70 */
    *(uint8_t *)(0x101dc3be8 + 0x6) = 0x74;  /* 0x100e00e80 */
    *(uint8_t *)(0x101dc3be8 + 0x7) = 0x6c;  /* 0x100e00e98 */
    *(uint8_t *)(0x101dc3be8 + 0x8) = 0x67;  /* 0x100e00eac */
    *(uint8_t *)(0x101dc3be8 + 0x9) = 0x73;  /* 0x100e00ebc */
    *(uint8_t *)(0x101dc3be8 + 0xa) = 0x24;  /* 0x100e00ed4 */
    *(uint8_t *)(0x101dc3c40) = 0x44;  /* 0x100e00ef4 */
    *(uint8_t *)(0x101dc3c40 + 0x1) = 0x65;  /* 0x100e00f00 */
    *(uint8_t *)(0x101dc3c40 + 0x2) = 0x73;  /* 0x100e00f24 */
    *(uint8_t *)(0x101dc3c40 + 0x3) = 0x74;  /* 0x100e00f40 */
    *(uint8_t *)(0x101dc3c40 + 0x4) = 0x8d;  /* 0x100e00f60 */
    *(uint8_t *)(0x101dc3c40 + 0x5) = 0x6f;  /* 0x100e00f6c */
    /* 0x100e00f7c: bfxil w12, w13, #0, #5 */
    *(uint8_t *)(0x101dc3c40 + 0x6) = 0x62;  /* 0x100e00f84 */
    *(uint8_t *)(0x101dc3c40 + 0x7) = 0x34;  /* 0x100e00fa0 */
    *(uint8_t *)(0x101dc3c40 + 0x8) = 0x67;  /* 0x100e00fb8 */
    *(uint8_t *)(0x101dc3c40 + 0x9) = 0x77;  /* 0x100e00fd0 */
    *(uint8_t *)(0x101dc3c40 + 0xa) = 0xffffff63;  /* 0x100e00fdc */
    *(uint8_t *)(0x101dc3c40 + 0xb) = 0x68;  /* 0x100e00fe8 */
    *(uint8_t *)(0x101dc3c40 + 0xc) = 0x65;  /* 0x100e00ff8 */
    *(uint8_t *)(0x101dc3c40 + 0xd) = 0x20;  /* 0x100e01008 */
    *(uint8_t *)(0x101dc3c40 + 0xe) = 0x71;  /* 0x100e0101c */
    *(uint8_t *)(0x101dc3c40 + 0xf) = 0x6e;  /* 0x100e01028 */
    *(uint8_t *)(0x101dc3c40 + 0x10) = 0xffffff64;  /* 0x100e01034 */
    *(uint8_t *)(0x101dc3c40 + 0x11) = 0x20;  /* 0x100e01044 */
    *(uint8_t *)(0x101dc3c40 + 0x12) = 0x63;  /* 0x100e01050 */
    *(uint8_t *)(0x101dc3c40 + 0x13) = 0x75;  /* 0x100e0105c */
    *(uint8_t *)(0x101dc3c40 + 0x14) = 0x73;  /* 0x100e0106c */
    *(uint8_t *)(0x101dc3c40 + 0x15) = 0x74;  /* 0x100e01088 */
    *(uint8_t *)(0x101dc3c40 + 0x16) = 0x6f;  /* 0x100e010a8 */
    *(uint8_t *)(0x101dc3c40 + 0x17) = 0x53;  /* 0x100e010c4 */
    *(uint8_t *)(0x101dc3c40 + 0x18) = 0xdf;  /* 0x100e010ec */
    *(uint8_t *)(0x101dc3c40 + 0x19) = 0xffffff72;  /* 0x100e010f8 */
    *(uint8_t *)(0x101dc3c40 + 0x1a) = 0x6f;  /* 0x100e01114 */
    *(uint8_t *)(0x101dc3c40 + 0x1b) = 0x6f;  /* 0x100e0112c */
    *(uint8_t *)(0x101dc3c40 + 0x1c) = 0x74;  /* 0x100e0113c */
    *(uint8_t *)(0x101dc3c40 + 0x1d) = 0xffffff61;  /* 0x100e01148 */
    *(uint8_t *)(0x101dc3c40 + 0x1e) = 0xeeeeee6e;  /* 0x100e01154 */
    *(uint8_t *)(0x101dc3c40 + 0x1f) = 0x57;  /* 0x100e01170 */
    *(uint8_t *)(0x101dc3c40 + 0x20) = 0x6e;  /* 0x100e01184 */
    *(uint8_t *)(0x101dc3c40 + 0x21) = 0x65;  /* 0x100e011a8 */
    *(uint8_t *)(0x101dc3c40 + 0x22) = 0x73;  /* 0x100e011b8 */
    *(uint8_t *)(0x101dc3c40 + 0x23) = 0x2e;  /* 0x100e011d4 */
    *(uint8_t *)(0x101dc3c40 + 0x24) = 0x0;  /* 0x100e011f0 */
    *(uint8_t *)(0x101dc3ba0) = 0x52;  /* 0x100e0120c */
    *(uint8_t *)(0x101dc3ba0 + 0x1) = 0x65;  /* 0x100e01218 */
    *(uint8_t *)(0x101dc3ba0 + 0x2) = 0x71;  /* 0x100e0122c */
    *(uint8_t *)(0x101dc3ba0 + 0x3) = 0x8e;  /* 0x100e01244 */
    *(uint8_t *)(0x101dc3ba0 + 0x4) = 0x69;  /* 0x100e01258 */
    *(uint8_t *)(0x101dc3ba0 + 0x5) = 0x8d;  /* 0x100e01274 */
    *(uint8_t *)(0x101dc3ba0 + 0x6) = 0x6d;  /* 0x100e01290 */
    *(uint8_t *)(0x101dc3ba0 + 0x7) = 0x73;  /* 0x100e0129c */
    *(uint8_t *)(0x101dc3ba0 + 0x8) = 0x20;  /* 0x100e012a8 */
    *(uint8_t *)(0x101dc3ba0 + 0x9) = 0x23;  /* 0x100e012c0 */
    *(uint8_t *)(0x101dc3ba0 + 0xa) = 0x77777764;  /* 0x100e012cc */
    *(uint8_t *)(0x101dc3ba0 + 0xb) = 0x65;  /* 0x100e012f4 */
    *(uint8_t *)(0x101dc3ba0 + 0xc) = 0xffffffffffffffe7;  /* 0x100e01308 */
    *(uint8_t *)(0x101dc3ba0 + 0xd) = 0x6b;  /* 0x100e0131c */
    *(uint8_t *)(0x101dc3ba0 + 0xe) = 0x6e;  /* 0x100e01328 */
    *(uint8_t *)(0x101dc3ba0 + 0xf) = 0x65;  /* 0x100e01334 */
    *(uint8_t *)(0x101dc3ba0 + 0x10) = 0x20;  /* 0x100e01350 */
    *(uint8_t *)(0x101dc3ba0 + 0x11) = 0x49;  /* 0x100e01360 */
    *(uint8_t *)(0x101dc3ba0 + 0x12) = 0x4d;  /* 0x100e01380 */
    *(uint8_t *)(0x101dc3ba0 + 0x13) = 0x47;  /* 0x100e01390 */
    *(uint8_t *)(0x101dc3ba0 + 0x14) = 0x55;  /* 0x100e013a4 */
    *(uint8_t *)(0x101dc3ba0 + 0x15) = 0x49;  /* 0x100e013b8 */
    *(uint8_t *)(0x101dc3ba0 + 0x16) = 0x5f;  /* 0x100e013c8 */
    *(uint8_t *)(0x101dc3ba0 + 0x17) = 0x45;  /* 0x100e013d8 */
    *(uint8_t *)(0x101dc3ba0 + 0x18) = 0x4e;  /* 0x100e013ec */
    *(uint8_t *)(0x101dc3ba0 + 0x19) = 0x41;  /* 0x100e013f8 */
    *(uint8_t *)(0x101dc3ba0 + 0x1a) = 0x42;  /* 0x100e01408 */
    *(uint8_t *)(0x101dc3ba0 + 0x1b) = 0x4c;  /* 0x100e01414 */
    *(uint8_t *)(0x101dc3ba0 + 0x1c) = 0x45;  /* 0x100e01424 */
    *(uint8_t *)(0x101dc3ba0 + 0x1d) = 0x5f;  /* 0x100e01430 */
    *(uint8_t *)(0x101dc3ba0 + 0x1e) = 0xffffff46;  /* 0x100e0143c */
    *(uint8_t *)(0x101dc3ba0 + 0x1f) = 0xad;  /* 0x100e01458 */
    *(uint8_t *)(0x101dc3ba0 + 0x20) = 0x45;  /* 0x100e01464 */
    *(uint8_t *)(0x101dc3ba0 + 0x21) = 0x45;  /* 0x100e01488 */
    *(uint8_t *)(0x101dc3ba0 + 0x22) = 0x54;  /* 0x100e014ac */
    *(uint8_t *)(0x101dc3ba0 + 0x23) = 0x79;  /* 0x100e014c0 */
    *(uint8_t *)(0x101dc3ba0 + 0x24) = 0x51;  /* 0x100e014d4 */
    *(uint8_t *)(0x101dc3ba0 + 0x25) = 0x45;  /* 0x100e014e8 */
    *(uint8_t *)(0x101dc3ba0 + 0x26) = 0x26;  /* 0x100e01500 */
    *(uint8_t *)(0x101dc3ba0 + 0x27) = 0x2f;  /* 0x100e01514 */
    *(uint8_t *)(0x101dc3ba0 + 0x28) = 0x71;  /* 0x100e0152c */
    *(uint8_t *)(0x101dc3ba0 + 0x29) = 0x6b;  /* 0x100e01540 */
    *(uint8_t *)(0x101dc3ba0 + 0x2a) = 0xe5;  /* 0x100e0155c */
    *(uint8_t *)(0x101dc3ba0 + 0x2b) = 0x67;  /* 0x100e01568 */
    *(uint8_t *)(0x101dc3ba0 + 0x2c) = 0x75;  /* 0x100e01578 */
    *(uint8_t *)(0x101dc3ba0 + 0x2d) = 0x69;  /* 0x100e01584 */
    *(uint8_t *)(0x101dc3ba0 + 0x2e) = 0x5f;  /* 0x100e01594 */
    *(uint8_t *)(0x101dc3ba0 + 0x2f) = 0x66;  /* 0x100e015c0 */
    *(uint8_t *)(0x101dc3ba0 + 0x30) = 0x7e;  /* 0x100e015d4 */
    *(uint8_t *)(0x101dc3ba0 + 0x31) = 0xffffff65;  /* 0x100e015e0 */
    *(uint8_t *)(0x101dc3ba0 + 0x32) = 0x67;  /* 0x100e015f4 */
    *(uint8_t *)(0x101dc3ba0 + 0x33) = 0x74;  /* 0x100e01604 */
    *(uint8_t *)(0x101dc3ba0 + 0x34) = 0x79;  /* 0x100e01624 */
    *(uint8_t *)(0x101dc3ba0 + 0x35) = 0x70;  /* 0x100e01638 */
    *(uint8_t *)(0x101dc3ba0 + 0x36) = 0x65;  /* 0x100e01654 */
    *(uint8_t *)(0x101dc3ba0 + 0x37) = 0x2e;  /* 0x100e01668 */
    *(uint8_t *)(0x101dc3ba0 + 0x38) = 0x9c;  /* 0x100e01690 */
    *(uint8_t *)(0x101dc3ba0 + 0x39) = 0x70;  /* 0x100e016a4 */
    *(uint8_t *)(0x101dc3ba0 + 0x3a) = 0x99999970;  /* 0x100e016b0 */
    *(uint8_t *)(0x101dc3ba0 + 0x3b) = 0x7f;  /* 0x100e016c4 */
    *(uint8_t *)(0x101dc3ba0 + 0x3c) = 0x58;  /* 0x100e016d8 */
    *(uint8_t *)(0x101dc3b09) = 0x4c;  /* 0x100e016f8 */
    *(uint8_t *)(0x101dc3b09 + 0x1) = 0x90;  /* 0x100e01714 */
    /* 0x100e01720: bfxil w12, w10, #0, #2 */
    *(uint8_t *)(0x101dc3b09 + 0x2) = 0x9d;  /* 0x100e01724 */
    *(uint8_t *)(0x101dc3b09 + 0x3) = 0x64;  /* 0x100e01740 */
    *(uint8_t *)(0x101dc3b09 + 0x4) = 0x65;  /* 0x100e01750 */
    *(uint8_t *)(0x101dc3b09 + 0x5) = 0x72;  /* 0x100e01760 */
    *(uint8_t *)(0x101dc3b09 + 0x6) = 0x0;  /* 0x100e01774 */
    *(uint8_t *)(0x101dc3af0) = 0x53;  /* 0x100e0179c */
    *(uint8_t *)(0x101dc3af0 + 0x1) = 0xf7;  /* 0x100e017b8 */
    *(uint8_t *)(0x101dc3af0 + 0x2) = 0x6f;  /* 0x100e017c4 */
    *(uint8_t *)(0x101dc3af0 + 0x3) = 0x77;  /* 0x100e017d0 */
    *(uint8_t *)(0x101dc3af0 + 0x4) = 0x20;  /* 0x100e017e0 */
    *(uint8_t *)(0x101dc3af0 + 0x5) = 0x66;  /* 0x100e017ec */
    *(uint8_t *)(0x101dc3af0 + 0x6) = 0x8888886f;  /* 0x100e017f8 */
    *(uint8_t *)(0x101dc3af0 + 0x7) = 0x6e;  /* 0x100e01810 */
    *(uint8_t *)(0x101dc3af0 + 0x8) = 0x75;  /* 0x100e01824 */
    *(uint8_t *)(0x101dc3af0 + 0x9) = 0x33;  /* 0x100e01838 */
    *(uint8_t *)(0x101dc3af0 + 0xa) = 0x70;  /* 0x100e01848 */
    *(uint8_t *)(0x101dc3af0 + 0xb) = 0x72;  /* 0x100e01858 */
    *(uint8_t *)(0x101dc3af0 + 0xc) = 0x65;  /* 0x100e01868 */
    *(uint8_t *)(0x101dc3af0 + 0xd) = 0x76;  /* 0x100e01874 */
    *(uint8_t *)(0x101dc3af0 + 0xe) = 0x69;  /* 0x100e01884 */
    *(uint8_t *)(0x101dc3af0 + 0xf) = 0x65;  /* 0x100e01890 */
    *(uint8_t *)(0x101dc3af0 + 0x10) = 0x77;  /* 0x100e018a4 */
    *(uint8_t *)(0x101dc3af0 + 0x11) = 0x0;  /* 0x100e018b0 */
    *(uint8_t *)(0x101dc3ab9) = 0x46;  /* 0x100e018d0 */
    *(uint8_t *)(0x101dc3ab9 + 0x1) = 0x6f;  /* 0x100e018e4 */
    *(uint8_t *)(0x101dc3ab9 + 0x2) = 0x91;  /* 0x100e01900 */
    *(uint8_t *)(0x101dc3ab9 + 0x3) = 0x8b;  /* 0x100e0191c */
    *(uint8_t *)(0x101dc3ab9 + 0x4) = 0x20;  /* 0x100e01938 */
    *(uint8_t *)(0x101dc3ab9 + 0x5) = 0x4c;  /* 0x100e01954 */
    *(uint8_t *)(0x101dc3ab9 + 0x6) = 0x69;  /* 0x100e01960 */
    *(uint8_t *)(0x101dc3ab9 + 0x7) = 0xffffff73;  /* 0x100e01984 */
    *(uint8_t *)(0x101dc3ab9 + 0x8) = 0x74;  /* 0x100e01990 */
    *(uint8_t *)(0x101dc3ab9 + 0x9) = 0x0;  /* 0x100e0199c */
    *(uint8_t *)(0x101dc3b1d) = 0xffffff4c;  /* 0x100e019b8 */
    *(uint8_t *)(0x101dc3b1d + 0x1) = 0x92;  /* 0x100e019d0 */
    *(uint8_t *)(0x101dc3b1d + 0x2) = 0x61;  /* 0x100e019dc */
    *(uint8_t *)(0x101dc3b1d + 0x3) = 0x64;  /* 0x100e019f4 */
    *(uint8_t *)(0x101dc3b1d + 0x4) = 0x65;  /* 0x100e01a0c */
    *(uint8_t *)(0x101dc3b1d + 0x5) = 0x7f;  /* 0x100e01a24 */
    *(uint8_t *)(0x101dc3b1d + 0x6) = 0x3a;  /* 0x100e01a34 */
    *(uint8_t *)(0x101dc3b1d + 0x7) = 0x24;  /* 0x100e01a4c */
    *(uint8_t *)(0x101dc3b1d + 0x8) = 0x67;  /* 0x100e01a64 */
    *(uint8_t *)(0x101dc3b1d + 0x9) = 0xffffff25;  /* 0x100e01a70 */
    *(uint8_t *)(0x101dc3b1d + 0xa) = 0x7f;  /* 0x100e01a88 */
    *(uint8_t *)(0x101dc3b1d + 0xb) = 0x27;  /* 0x100e01a98 */
    *(uint8_t *)(0x101dc3b1d + 0xc) = 0x66666600;  /* 0x100e01aa4 */
    *(uint8_t *)(0x101dc3a90) = 0x68;  /* 0x100e01ac0 */
    *(uint8_t *)(0x101dc3a90 + 0x1) = 0x95;  /* 0x100e01ad8 */
    *(uint8_t *)(0x101dc3a90 + 0x2) = 0xffffff74;  /* 0x100e01ae4 */
    *(uint8_t *)(0x101dc3a90 + 0x3) = 0x70;  /* 0x100e01af0 */
    *(uint8_t *)(0x101dc3a90 + 0x4) = 0x73;  /* 0x100e01b08 */
    *(uint8_t *)(0x101dc3a90 + 0x5) = 0x3a;  /* 0x100e01b28 */
    *(uint8_t *)(0x101dc3a90 + 0x6) = 0xc0;  /* 0x100e01b40 */
    *(uint8_t *)(0x101dc3a90 + 0x7) = 0x2f;  /* 0x100e01b58 */
    *(uint8_t *)(0x101dc3a90 + 0x8) = 0x77;  /* 0x100e01b78 */
    *(uint8_t *)(0x101dc3a90 + 0x9) = 0x77;  /* 0x100e01b88 */
    *(uint8_t *)(0x101dc3a90 + 0xa) = 0x77;  /* 0x100e01b94 */
    *(uint8_t *)(0x101dc3a90 + 0xb) = 0xffffff2e;  /* 0x100e01bac */
    *(uint8_t *)(0x101dc3a90 + 0xc) = 0x64;  /* 0x100e01bbc */
    *(uint8_t *)(0x101dc3a90 + 0xd) = 0x65;  /* 0x100e01bcc */
    *(uint8_t *)(0x101dc3a90 + 0xe) = 0x75;  /* 0x100e01be4 */
    *(uint8_t *)(0x101dc3a90 + 0xf) = 0x8e;  /* 0x100e01bfc */
    *(uint8_t *)(0x101dc3a90 + 0x10) = 0x69;  /* 0x100e01c0c */
    *(uint8_t *)(0x101dc3a90 + 0x11) = 0xffffff6d;  /* 0x100e01c18 */
    *(uint8_t *)(0x101dc3a90 + 0x12) = 0x99;  /* 0x100e01c34 */
    *(uint8_t *)(0x101dc3a90 + 0x13) = 0x77;  /* 0x100e01c48 */
    *(uint8_t *)(0x101dc3a90 + 0x14) = 0x69;  /* 0x100e01c64 */
    *(uint8_t *)(0x101dc3a90 + 0x15) = 0x2e;  /* 0x100e01c74 */
    *(uint8_t *)(0x101dc3a90 + 0x16) = 0x63;  /* 0x100e01c90 */
    *(uint8_t *)(0x101dc3a90 + 0x17) = 0x6f;  /* 0x100e01cac */
    *(uint8_t *)(0x101dc3a90 + 0x18) = 0x6d;  /* 0x100e01cb8 */
    *(uint8_t *)(0x101dc3a90 + 0x19) = 0x7f;  /* 0x100e01ccc */
    *(uint8_t *)(0x101dc3a90 + 0x1a) = 0x6f;  /* 0x100e01ce4 */
    *(uint8_t *)(0x101dc3a90 + 0x1b) = 0xfffffffffffffffd;  /* 0x100e01cf8 */
    *(uint8_t *)(0x101dc3a90 + 0x1c) = 0x7f;  /* 0x100e01d10 */
    *(uint8_t *)(0x101dc3a90 + 0x1d) = 0x2f;  /* 0x100e01d38 */
    *(uint8_t *)(0x101dc3a90 + 0x1e) = 0xffffffffffffffdd;  /* 0x100e01d4c */
    *(uint8_t *)(0x101dc3a10) = 0x52;  /* 0x100e01d74 */
    *(uint8_t *)(0x101dc3a10 + 0x1) = 0x65;  /* 0x100e01d84 */
    *(uint8_t *)(0x101dc3a10 + 0x2) = 0x61;  /* 0x100e01d9c */
    *(uint8_t *)(0x101dc3a10 + 0x3) = 0x64;  /* 0x100e01dac */
    *(uint8_t *)(0x101dc3a10 + 0x4) = 0x20;  /* 0x100e01dcc */
    *(uint8_t *)(0x101dc3a10 + 0x5) = 0x46;  /* 0x100e01ddc */
    *(uint8_t *)(0x101dc3a10 + 0x6) = 0x41;  /* 0x100e01df0 */
    *(uint8_t *)(0x101dc3a10 + 0x7) = 0xffffff51;  /* 0x100e01dfc */
    *(uint8_t *)(0x101dc3a10 + 0x8) = 0x20;  /* 0x100e01e18 */
    *(uint8_t *)(0x101dc3a10 + 0x9) = 0x66;  /* 0x100e01e34 */
    *(uint8_t *)(0x101dc3a10 + 0xa) = 0x6f;  /* 0x100e01e40 */
    *(uint8_t *)(0x101dc3a10 + 0xb) = 0x72;  /* 0x100e01e60 */
    *(uint8_t *)(0x101dc3a10 + 0xc) = 0x20;  /* 0x100e01e6c */
    *(uint8_t *)(0x101dc3a10 + 0xd) = 0x7f;  /* 0x100e01e80 */
    *(uint8_t *)(0x101dc3a10 + 0xe) = 0x6f;  /* 0x100e01e94 */
    *(uint8_t *)(0x101dc3a10 + 0xf) = 0x72;  /* 0x100e01eac */
    *(uint8_t *)(0x101dc3a10 + 0x10) = 0x65;  /* 0x100e01ec4 */
    *(uint8_t *)(0x101dc3a10 + 0x11) = 0x30;  /* 0x100e01ee0 */
    *(uint8_t *)(0x101dc3a10 + 0x12) = 0x64;  /* 0x100e01eec */
    *(uint8_t *)(0x101dc3a10 + 0x13) = 0x9a;  /* 0x100e01f10 */
    *(uint8_t *)(0x101dc3a10 + 0x14) = 0x74;  /* 0x100e01f1c */
    *(uint8_t *)(0x101dc3a10 + 0x15) = 0x61;  /* 0x100e01f2c */
    *(uint8_t *)(0x101dc3a10 + 0x16) = 0x69;  /* 0x100e01f48 */
    *(uint8_t *)(0x101dc3a10 + 0x17) = 0x13;  /* 0x100e01f60 */
    *(uint8_t *)(0x101dc3a10 + 0x18) = 0x73;  /* 0x100e01f70 */
    *(uint8_t *)(0x101dc3a10 + 0x19) = 0x3a;  /* 0x100e01f8c */
    *(uint8_t *)(0x101dc3a10 + 0x1a) = 0xff;  /* 0x100e01fac */
    *(uint8_t *)(0x101dc35e0) = 0x69;  /* 0x100e01fc8 */
    *(uint8_t *)(0x101dc35e0 + 0x1) = 0x6f;  /* 0x100e01fd4 */
    *(uint8_t *)(0x101dc35e0 + 0x2) = 0x2e;  /* 0x100e01ff0 */
    *(uint8_t *)(0x101dc35e0 + 0x3) = 0x7e;  /* 0x100e02004 */
    *(uint8_t *)(0x101dc35e0 + 0x4) = 0x61;  /* 0x100e0201c */
    *(uint8_t *)(0x101dc35e0 + 0x5) = 0xd8;  /* 0x100e02038 */
    *(uint8_t *)(0x101dc35e0 + 0x6) = 0x6b;  /* 0x100e02048 */
    *(uint8_t *)(0x101dc35e0 + 0x7) = 0x65;  /* 0x100e0205c */
    *(uint8_t *)(0x101dc35e0 + 0x8) = 0x7e;  /* 0x100e02070 */
    *(uint8_t *)(0x101dc35e0 + 0x9) = 0x64;  /* 0x100e0207c */
    *(uint8_t *)(0x101dc35e0 + 0xa) = 0x4e;  /* 0x100e02094 */
    *(uint8_t *)(0x101dc35e0 + 0xb) = 0x6c;  /* 0x100e020a0 */
    *(uint8_t *)(0x101dc35e0 + 0xc) = 0x61;  /* 0x100e020b0 */
    *(uint8_t *)(0x101dc35e0 + 0xd) = 0x98;  /* 0x100e020d0 */
    *(uint8_t *)(0x101dc35e0 + 0xe) = 0x73;  /* 0x100e020f0 */
    *(uint8_t *)(0x101dc35e0 + 0xf) = 0x3a;  /* 0x100e02104 */
    *(uint8_t *)(0x101dc35e0 + 0x10) = 0x20;  /* 0x100e02114 */
    *(uint8_t *)(0x101dc35e0 + 0x11) = 0x52;  /* 0x100e02120 */
    *(uint8_t *)(0x101dc35e0 + 0x12) = 0x7f;  /* 0x100e02134 */
    *(uint8_t *)(0x101dc35e0 + 0x13) = 0xffffffffffffffef;  /* 0x100e02148 */
    *(uint8_t *)(0x101dc35e0 + 0x14) = 0x64;  /* 0x100e02154 */
    /* 0x100e02164: bfxil w13, w27, #0, #6 */
    *(uint8_t *)(0x101dc35e0 + 0x15) = 0x80;  /* 0x100e02178 */
    *(uint8_t *)(0x101dc35e0 + 0x16) = 0x72;  /* 0x100e02184 */
    *(uint8_t *)(0x101dc35e0 + 0x17) = 0xffffff65;  /* 0x100e02190 */
    *(uint8_t *)(0x101dc35e0 + 0x18) = 0x72;  /* 0x100e021a4 */
    *(uint8_t *)(0x101dc35e0 + 0x19) = 0x6a;  /* 0x100e021bc */
    *(uint8_t *)(0x101dc35e0 + 0x1a) = 0x61;  /* 0x100e021d0 */
    *(uint8_t *)(0x101dc35e0 + 0x1b) = 0x73;  /* 0x100e021e0 */
    *(uint8_t *)(0x101dc35e0 + 0x1c) = 0x54;  /* 0x100e02210 */
    *(uint8_t *)(0x101dc35e0 + 0x1d) = 0x64;  /* 0x100e02228 */
    *(uint8_t *)(0x101dc35e0 + 0x1e) = 0x78;  /* 0x100e02238 */
    *(uint8_t *)(0x101dc35e0 + 0x1f) = 0x44444474;  /* 0x100e02244 */
    *(uint8_t *)(0x101dc35e0 + 0x20) = 0x444444b6;  /* 0x100e02260 */
    *(uint8_t *)(0x101dc35e0 + 0x21) = 0x72;  /* 0x100e02270 */
    *(uint8_t *)(0x101dc35e0 + 0x22) = 0xffffff65;  /* 0x100e02288 */
    *(uint8_t *)(0x101dc35e0 + 0x23) = 0x73;  /* 0x100e02294 */
    *(uint8_t *)(0x101dc35e0 + 0x24) = 0x0;  /* 0x100e022a8 */
    *(uint8_t *)(0x101dc3c9e) = 0x4e;  /* 0x100e022c8 */
    *(uint8_t *)(0x101dc3c9e + 0x1) = 0xb6;  /* 0x100e022e8 */
    *(uint8_t *)(0x101dc3c9e + 0x2) = 0xbb;  /* 0x100e02300 */
    *(uint8_t *)(0x101dc3c9e + 0x3) = 0x4c;  /* 0x100e0230c */
    *(uint8_t *)(0x101dc3c9e + 0x4) = 0x0;  /* 0x100e02318 */
    *(uint8_t *)(0x101dc3960) = 0x50;  /* 0x100e02344 */
    *(uint8_t *)(0x101dc3960 + 0x1) = 0x6c;  /* 0x100e02350 */
    *(uint8_t *)(0x101dc3960 + 0x2) = 0x65;  /* 0x100e0236c */
    *(uint8_t *)(0x101dc3960 + 0x3) = 0xffffff61;  /* 0x100e02380 */
    *(uint8_t *)(0x101dc3960 + 0x4) = 0x73;  /* 0x100e023a0 */
    *(uint8_t *)(0x101dc3960 + 0x5) = 0xffffffffffffffe7;  /* 0x100e023b4 */
    *(uint8_t *)(0x101dc3960 + 0x6) = 0xdf;  /* 0x100e023c4 */
    *(uint8_t *)(0x101dc3960 + 0x7) = 0x7f;  /* 0x100e023d8 */
    *(uint8_t *)(0x101dc3960 + 0x8) = 0x75;  /* 0x100e023e8 */
    *(uint8_t *)(0x101dc3960 + 0x9) = 0x62;  /* 0x100e02410 */
    *(uint8_t *)(0x101dc3960 + 0xa) = 0x6d;  /* 0x100e02424 */
    *(uint8_t *)(0x101dc3960 + 0xb) = 0x6f;  /* 0x100e02438 */
    *(uint8_t *)(0x101dc3960 + 0xc) = 0x74;  /* 0x100e02444 */
    *(uint8_t *)(0x101dc3960 + 0xd) = 0x20;  /* 0x100e02454 */
    *(uint8_t *)(0x101dc3960 + 0xe) = 0x81;  /* 0x100e02474 */
    *(uint8_t *)(0x101dc3960 + 0xf) = 0x9a;  /* 0x100e0248c */
    *(uint8_t *)(0x101dc3960 + 0x10) = 0x65;  /* 0x100e0249c */
    *(uint8_t *)(0x101dc3960 + 0x11) = 0x64;  /* 0x100e024ac */
    *(uint8_t *)(0x101dc3960 + 0x12) = 0x62;  /* 0x100e024bc */
    *(uint8_t *)(0x101dc3960 + 0x13) = 0x61;  /* 0x100e024c8 */
    *(uint8_t *)(0x101dc3960 + 0x14) = 0x63;  /* 0x100e024dc */
    *(uint8_t *)(0x101dc3960 + 0x15) = 0x6b;  /* 0x100e024e8 */
    /* 0x100e024f4: bfxil w11, w8, #0, #4 */
    *(uint8_t *)(0x101dc3960 + 0x16) = 0x3a;  /* 0x100e02500 */
    *(uint8_t *)(0x101dc3960 + 0x17) = 0x0;  /* 0x100e02510 */
    *(uint8_t *)(0x101dc3910) = 0x4c;  /* 0x100e0252c */
    *(uint8_t *)(0x101dc3910 + 0x1) = 0xffffffffffffffff;  /* 0x100e02540 */
    *(uint8_t *)(0x101dc3910 + 0x2) = 0x61;  /* 0x100e02554 */
    *(uint8_t *)(0x101dc3910 + 0x3) = 0x64;  /* 0x100e02570 */
    *(uint8_t *)(0x101dc3910 + 0x4) = 0x20;  /* 0x100e02580 */
    *(uint8_t *)(0x101dc3910 + 0x5) = 0x61;  /* 0x100e02590 */
    *(uint8_t *)(0x101dc3910 + 0x6) = 0xffffff20;  /* 0x100e0259c */
    *(uint8_t *)(0x101dc3910 + 0x7) = 0x91;  /* 0x100e025bc */
    *(uint8_t *)(0x101dc3910 + 0x8) = 0x69;  /* 0x100e025cc */
    *(uint8_t *)(0x101dc3910 + 0x9) = 0x63;  /* 0x100e025dc */
    *(uint8_t *)(0x101dc3910 + 0xa) = 0x9e;  /* 0x100e025f4 */
    *(uint8_t *)(0x101dc3910 + 0xb) = 0x20;  /* 0x100e02610 */
    *(uint8_t *)(0x101dc3910 + 0xc) = 0x66;  /* 0x100e0262c */
    *(uint8_t *)(0x101dc3910 + 0xd) = 0x90;  /* 0x100e02644 */
    *(uint8_t *)(0x101dc3910 + 0xe) = 0x7e;  /* 0x100e02658 */
    *(uint8_t *)(0x101dc3910 + 0xf) = 0x74;  /* 0x100e02664 */
    *(uint8_t *)(0x101dc3910 + 0x10) = 0x20;  /* 0x100e02670 */
    *(uint8_t *)(0x101dc3910 + 0x11) = 0x66;  /* 0x100e0267c */
    *(uint8_t *)(0x101dc3910 + 0x12) = 0x90;  /* 0x100e0269c */
    *(uint8_t *)(0x101dc3910 + 0x13) = 0xffffff72;  /* 0x100e026a8 */
    *(uint8_t *)(0x101dc3910 + 0x14) = 0x20;  /* 0x100e026c0 */
    *(uint8_t *)(0x101dc3910 + 0x15) = 0x9d;  /* 0x100e026d4 */
    *(uint8_t *)(0x101dc3910 + 0x16) = 0x65;  /* 0x100e026e4 */
    *(uint8_t *)(0x101dc3910 + 0x17) = 0x7d;  /* 0x100e02708 */
    *(uint8_t *)(0x101dc3910 + 0x18) = 0x74;  /* 0x100e0272c */
    *(uint8_t *)(0x101dc3910 + 0x19) = 0x65;  /* 0x100e02754 */
    *(uint8_t *)(0x101dc3910 + 0x1a) = 0x72;  /* 0x100e02764 */
    *(uint8_t *)(0x101dc3910 + 0x1b) = 0x20;  /* 0x100e02774 */
    *(uint8_t *)(0x101dc3910 + 0x1c) = 0x72;  /* 0x100e02784 */
    *(uint8_t *)(0x101dc3910 + 0x1d) = 0xdddddd65;  /* 0x100e02790 */
    *(uint8_t *)(0x101dc3910 + 0x1e) = 0x73;  /* 0x100e027a8 */
    *(uint8_t *)(0x101dc3910 + 0x1f) = 0x8a;  /* 0x100e027bc */
    *(uint8_t *)(0x101dc3910 + 0x20) = 0x6c;  /* 0x100e027cc */
    *(uint8_t *)(0x101dc3910 + 0x21) = 0x74;  /* 0x100e027dc */
    *(uint8_t *)(0x101dc3910 + 0x22) = 0x70;  /* 0x100e027f8 */
    *(uint8_t *)(0x101dc3910 + 0x23) = 0xe6;  /* 0x100e02810 */
    *(uint8_t *)(0x101dc3910 + 0x24) = 0xff;  /* 0x100e02830 */
    *(uint8_t *)(0x101dc39c0) = 0xaaaaaa68;  /* 0x100e0284c */
    *(uint8_t *)(0x101dc39c0 + 0x1) = 0x74;  /* 0x100e0285c */
    *(uint8_t *)(0x101dc39c0 + 0x2) = 0x74;  /* 0x100e0286c */
    *(uint8_t *)(0x101dc39c0 + 0x3) = 0x70;  /* 0x100e0287c */
    *(uint8_t *)(0x101dc39c0 + 0x4) = 0x73;  /* 0x100e0288c */
    *(uint8_t *)(0x101dc39c0 + 0x5) = 0x3a;  /* 0x100e028a8 */
    *(uint8_t *)(0x101dc39c0 + 0x6) = 0xdddddd2f;  /* 0x100e028b4 */
    *(uint8_t *)(0x101dc39c0 + 0x7) = 0xd0;  /* 0x100e028c0 */
    *(uint8_t *)(0x101dc39c0 + 0x8) = 0x67;  /* 0x100e028d0 */
    *(uint8_t *)(0x101dc39c0 + 0x9) = 0x7d;  /* 0x100e028e4 */
    *(uint8_t *)(0x101dc39c0 + 0xa) = 0xffffff74;  /* 0x100e02908 */
    *(uint8_t *)(0x101dc39c0 + 0xb) = 0x68;  /* 0x100e02920 */
    *(uint8_t *)(0x101dc39c0 + 0xc) = 0x5;  /* 0x100e02938 */
    *(uint8_t *)(0x101dc39c0 + 0xd) = 0x62;  /* 0x100e02948 */
    *(uint8_t *)(0x101dc39c0 + 0xe) = 0x2e;  /* 0x100e02960 */
    *(uint8_t *)(0x101dc39c0 + 0xf) = 0x63;  /* 0x100e02978 */
    *(uint8_t *)(0x101dc39c0 + 0x10) = 0x6f;  /* 0x100e02984 */
    *(uint8_t *)(0x101dc39c0 + 0x11) = 0x6d;  /* 0x100e02994 */
    *(uint8_t *)(0x101dc39c0 + 0x12) = 0x2f;  /* 0x100e029a4 */
    *(uint8_t *)(0x101dc39c0 + 0x13) = 0x91;  /* 0x100e029bc */
    *(uint8_t *)(0x101dc39c0 + 0x14) = 0x63;  /* 0x100e029d8 */
    *(uint8_t *)(0x101dc39c0 + 0x15) = 0x2222226f;  /* 0x100e029e4 */
    *(uint8_t *)(0x101dc39c0 + 0x16) = 0x72;  /* 0x100e02a0c */
    *(uint8_t *)(0x101dc39c0 + 0x17) = 0x7f;  /* 0x100e02a28 */
    *(uint8_t *)(0x101dc39c0 + 0x18) = 0x75;  /* 0x100e02a38 */
    *(uint8_t *)(0x101dc39c0 + 0x19) = 0x8b;  /* 0x100e02a48 */
    *(uint8_t *)(0x101dc39c0 + 0x1a) = 0x2f;  /* 0x100e02a64 */
    *(uint8_t *)(0x101dc39c0 + 0x1b) = 0x6b;  /* 0x100e02a7c */
    *(uint8_t *)(0x101dc39c0 + 0x1c) = 0x7d;  /* 0x100e02a94 */
    *(uint8_t *)(0x101dc39c0 + 0x1d) = 0x67;  /* 0x100e02aa4 */
    *(uint8_t *)(0x101dc39c0 + 0x1e) = 0x75;  /* 0x100e02ab0 */
    *(uint8_t *)(0x101dc39c0 + 0x1f) = 0x96;  /* 0x100e02ad4 */
    *(uint8_t *)(0x101dc39c0 + 0x20) = 0x90;  /* 0x100e02af8 */
    *(uint8_t *)(0x101dc39c0 + 0x21) = 0xffffff69;  /* 0x100e02b04 */
    *(uint8_t *)(0x101dc39c0 + 0x22) = 0x7b;  /* 0x100e02b1c */
    *(uint8_t *)(0x101dc39c0 + 0x23) = 0x73;  /* 0x100e02b2c */
    *(uint8_t *)(0x101dc39c0 + 0x24) = 0x75;  /* 0x100e02b3c */
    *(uint8_t *)(0x101dc39c0 + 0x25) = 0x75;  /* 0x100e02b50 */
    *(uint8_t *)(0x101dc39c0 + 0x26) = 0x73;  /* 0x100e02b5c */
    *(uint8_t *)(0x101dc39c0 + 0x27) = 0x2f;  /* 0x100e02b68 */
    *(uint8_t *)(0x101dc39c0 + 0x28) = 0x33333338;  /* 0x100e02b74 */
    *(uint8_t *)(0x101dc39c0 + 0x29) = 0x34;  /* 0x100e02b84 */
    *(uint8_t *)(0x101dc39c0 + 0x2a) = 0x36;  /* 0x100e02b94 */
    *(uint8_t *)(0x101dc39c0 + 0x2b) = 0x35;  /* 0x100e02bac */
    *(uint8_t *)(0x101dc39c0 + 0x2c) = 0x42;  /* 0x100e02bc4 */
    *(uint8_t *)(0x101dc36cc) = 0x46;  /* 0x100e02bf0 */
    *(uint8_t *)(0x101dc36cc + 0x1) = 0x6f;  /* 0x100e02c08 */
    *(uint8_t *)(0x101dc36cc + 0x2) = 0x8d;  /* 0x100e02c1c */
    *(uint8_t *)(0x101dc36cc + 0x3) = 0x74;  /* 0x100e02c2c */
    *(uint8_t *)(0x101dc36cc + 0x4) = 0x53;  /* 0x100e02c38 */
    *(uint8_t *)(0x101dc36cc + 0x5) = 0x63;  /* 0x100e02c48 */
    *(uint8_t *)(0x101dc36cc + 0x6) = 0x61;  /* 0x100e02c58 */
    *(uint8_t *)(0x101dc36cc + 0x7) = 0x93;  /* 0x100e02c74 */
    *(uint8_t *)(0x101dc36cc + 0x8) = 0x65;  /* 0x100e02c84 */
    *(uint8_t *)(0x101dc36cc + 0x9) = 0x4d;  /* 0x100e02c94 */
    *(uint8_t *)(0x101dc36cc + 0xa) = 0x7f;  /* 0x100e02ca8 */
    *(uint8_t *)(0x101dc36cc + 0xb) = 0x7d;  /* 0x100e02cbc */
    *(uint8_t *)(0x101dc36cc + 0xc) = 0x6e;  /* 0x100e02ccc */
    *(uint8_t *)(0x101dc36cc + 0xd) = 0x0;  /* 0x100e02cdc */
    *(uint8_t *)(0x101dc3680) = 0x2d;  /* 0x100e02d08 */
    *(uint8_t *)(0x101dc3680 + 0x1) = 0x20;  /* 0x100e02d20 */
    *(uint8_t *)(0x101dc3680 + 0x2) = 0xffffff54;  /* 0x100e02d34 */
    *(uint8_t *)(0x101dc3680 + 0x3) = 0x97;  /* 0x100e02d40 */
    *(uint8_t *)(0x101dc3680 + 0x4) = 0x69;  /* 0x100e02d50 */
    *(uint8_t *)(0x101dc3680 + 0x5) = 0xffffff73;  /* 0x100e02d68 */
    *(uint8_t *)(0x101dc3680 + 0x6) = 0xdf;  /* 0x100e02d74 */
    *(uint8_t *)(0x101dc3680 + 0x7) = 0x6b;  /* 0x100e02d88 */
    *(uint8_t *)(0x101dc3680 + 0x8) = 0x73;  /* 0x100e02d98 */
    *(uint8_t *)(0x101dc3680 + 0x9) = 0x20;  /* 0x100e02da8 */
    *(uint8_t *)(0x101dc3680 + 0xa) = 0x73;  /* 0x100e02db8 */
    *(uint8_t *)(0x101dc3680 + 0xb) = 0x63;  /* 0x100e02dc4 */
    *(uint8_t *)(0x101dc3680 + 0xc) = 0x7f;  /* 0x100e02dd8 */
    *(uint8_t *)(0x101dc3680 + 0xd) = 0x6c;  /* 0x100e02df8 */
    *(uint8_t *)(0x101dc3680 + 0xe) = 0x69;  /* 0x100e02e08 */
    *(uint8_t *)(0x101dc3680 + 0xf) = 0x6e;  /* 0x100e02e18 */
    *(uint8_t *)(0x101dc3680 + 0x10) = 0x67;  /* 0x100e02e28 */
    *(uint8_t *)(0x101dc3680 + 0x11) = 0x6a;  /* 0x100e02e40 */
    *(uint8_t *)(0x101dc3680 + 0x12) = 0x66;  /* 0x100e02e54 */
    *(uint8_t *)(0x101dc3680 + 0x13) = 0x6f;  /* 0x100e02e64 */
    *(uint8_t *)(0x101dc3680 + 0x14) = 0xffffff6e;  /* 0x100e02e70 */
    *(uint8_t *)(0x101dc3680 + 0x15) = 0x74;  /* 0x100e02e94 */
    *(uint8_t *)(0x101dc3680 + 0x16) = 0x20;  /* 0x100e02ea0 */
    *(uint8_t *)(0x101dc3680 + 0x17) = 0x6f;  /* 0x100e02eb4 */
    *(uint8_t *)(0x101dc3680 + 0x18) = 0x6e;  /* 0x100e02ec8 */
    *(uint8_t *)(0x101dc3680 + 0x19) = 0xaaaaaa6c;  /* 0x100e02ee8 */
    *(uint8_t *)(0x101dc3680 + 0x1a) = 0x79;  /* 0x100e02f04 */
    *(uint8_t *)(0x101dc3680 + 0x1b) = 0x2e;  /* 0x100e02f20 */
    *(uint8_t *)(0x101dc3680 + 0x1c) = 0x58;  /* 0x100e02f34 */
    *(uint8_t *)(0x101dc3680 + 0x1d) = 0x47;  /* 0x100e02f50 */
    *(uint8_t *)(0x101dc3680 + 0x1e) = 0x65;  /* 0x100e02f64 */
    *(uint8_t *)(0x101dc3680 + 0x1f) = 0x6e;  /* 0x100e02f70 */
    *(uint8_t *)(0x101dc3680 + 0x20) = 0x65;  /* 0x100e02f7c */
    *(uint8_t *)(0x101dc3680 + 0x21) = 0x72;  /* 0x100e02f98 */
    *(uint8_t *)(0x101dc3680 + 0x22) = 0x61;  /* 0x100e02fa8 */
    *(uint8_t *)(0x101dc3680 + 0x23) = 0x93;  /* 0x100e02fbc */
    *(uint8_t *)(0x101dc3680 + 0x24) = 0x20;  /* 0x100e02fcc */
    *(uint8_t *)(0x101dc3680 + 0x25) = 0xfc;  /* 0x100e02fe4 */
    *(uint8_t *)(0x101dc3680 + 0x26) = 0x63;  /* 0x100e02ffc */
    *(uint8_t *)(0x101dc3680 + 0x27) = 0x61;  /* 0x100e0300c */
    *(uint8_t *)(0x101dc3680 + 0x28) = 0x6c;  /* 0x100e03018 */
    *(uint8_t *)(0x101dc3680 + 0x29) = 0xffffff69;  /* 0x100e03024 */
    *(uint8_t *)(0x101dc3680 + 0x2a) = 0x6e;  /* 0x100e03034 */
    *(uint8_t *)(0x101dc3680 + 0x2b) = 0x5f;  /* 0x100e03050 */
    *(uint8_t *)(0x101dc3680 + 0x2c) = 0x3c;  /* 0x100e0306c */
    *(uint8_t *)(0x101dc3680 + 0x2d) = 0x77;  /* 0x100e0307c */
    *(uint8_t *)(0x101dc3680 + 0x2e) = 0x96;  /* 0x100e03090 */
    *(uint8_t *)(0x101dc3680 + 0x2f) = 0x6c;  /* 0x100e030a0 */
    *(uint8_t *)(0x101dc3680 + 0x30) = 0x93;  /* 0x100e030ac */
    *(uint8_t *)(0x101dc3680 + 0x31) = 0x20;  /* 0x100e030bc */
    *(uint8_t *)(0x101dc3680 + 0x32) = 0x63;  /* 0x100e030d4 */
    *(uint8_t *)(0x101dc3680 + 0x33) = 0x6f;  /* 0x100e030e0 */
    *(uint8_t *)(0x101dc3680 + 0x34) = 0x6d;  /* 0x100e030ec */
    *(uint8_t *)(0x101dc3680 + 0x35) = 0x6f;  /* 0x100e03104 */
    *(uint8_t *)(0x101dc3680 + 0x36) = 0xdf;  /* 0x100e03124 */
    *(uint8_t *)(0x101dc3680 + 0x37) = 0x6c;  /* 0x100e03144 */
    *(uint8_t *)(0x101dc3680 + 0x38) = 0x61;  /* 0x100e03150 */
    *(uint8_t *)(0x101dc3680 + 0x39) = 0x74;  /* 0x100e0315c */
    *(uint8_t *)(0x101dc3680 + 0x3a) = 0x65;  /* 0x100e0316c */
    *(uint8_t *)(0x101dc3680 + 0x3b) = 0x76;  /* 0x100e03184 */
    *(uint8_t *)(0x101dc3680 + 0x3c) = 0xcccccc2e;  /* 0x100e03190 */
    *(uint8_t *)(0x101dc3680 + 0x3d) = 0x0;  /* 0x100e031a4 */
    *(uint8_t *)(0x101dc38a0) = 0x68;  /* 0x100e031b8 */
    *(uint8_t *)(0x101dc38a0 + 0x1) = 0x74;  /* 0x100e031c8 */
    *(uint8_t *)(0x101dc38a0 + 0x2) = 0x74;  /* 0x100e031dc */
    *(uint8_t *)(0x101dc38a0 + 0x3) = 0x7a;  /* 0x100e03200 */
    *(uint8_t *)(0x101dc38a0 + 0x4) = 0x73;  /* 0x100e03210 */
    *(uint8_t *)(0x101dc38a0 + 0x5) = 0x3a;  /* 0x100e0321c */
    *(uint8_t *)(0x101dc38a0 + 0x6) = 0x2f;  /* 0x100e03228 */
    *(uint8_t *)(0x101dc38a0 + 0x7) = 0xffffffffffffffff;  /* 0x100e0323c */
    *(uint8_t *)(0x101dc38a0 + 0x8) = 0x67;  /* 0x100e03248 */
    *(uint8_t *)(0x101dc38a0 + 0x9) = 0x69;  /* 0x100e0325c */
    *(uint8_t *)(0x101dc38a0 + 0xa) = 0x74;  /* 0x100e0326c */
    *(uint8_t *)(0x101dc38a0 + 0xb) = 0x68;  /* 0x100e03284 */
    *(uint8_t *)(0x101dc38a0 + 0xc) = 0x8a;  /* 0x100e03298 */
    *(uint8_t *)(0x101dc38a0 + 0xd) = 0x62;  /* 0x100e032a4 */
    *(uint8_t *)(0x101dc38a0 + 0xe) = 0x7f;  /* 0x100e032b8 */
    *(uint8_t *)(0x101dc38a0 + 0xf) = 0x63;  /* 0x100e032c4 */
    *(uint8_t *)(0x101dc38a0 + 0x10) = 0x6f;  /* 0x100e032d4 */
    *(uint8_t *)(0x101dc38a0 + 0x11) = 0x6d;  /* 0x100e032e8 */
    *(uint8_t *)(0x101dc38a0 + 0x12) = 0x3e;  /* 0x100e03300 */
    *(uint8_t *)(0x101dc38a0 + 0x13) = 0x90;  /* 0x100e03314 */
    *(uint8_t *)(0x101dc38a0 + 0x14) = 0x63;  /* 0x100e03328 */
    *(uint8_t *)(0x101dc38a0 + 0x15) = 0x6f;  /* 0x100e03338 */
    *(uint8_t *)(0x101dc38a0 + 0x16) = 0x72;  /* 0x100e03344 */
    *(uint8_t *)(0x101dc38a0 + 0x17) = 0x6e;  /* 0x100e03358 */
    *(uint8_t *)(0x101dc38a0 + 0x18) = 0x75;  /* 0x100e03368 */
    *(uint8_t *)(0x101dc38a0 + 0x19) = 0x74;  /* 0x100e03380 */
    *(uint8_t *)(0x101dc38a0 + 0x1a) = 0xd2;  /* 0x100e03390 */
    *(uint8_t *)(0x101dc38a0 + 0x1b) = 0x69;  /* 0x100e033a0 */
    *(uint8_t *)(0x101dc38a0 + 0x1c) = 0x6f;  /* 0x100e033b8 */
    *(uint8_t *)(0x101dc38a0 + 0x1d) = 0x67;  /* 0x100e033c8 */
    *(uint8_t *)(0x101dc38a0 + 0x1e) = 0x75;  /* 0x100e033d4 */
    *(uint8_t *)(0x101dc38a0 + 0x1f) = 0x6b;  /* 0x100e033e8 */
    *(uint8_t *)(0x101dc38a0 + 0x20) = 0x6f;  /* 0x100e03400 */
    *(uint8_t *)(0x101dc38a0 + 0x21) = 0xfffffffffffffff3;  /* 0x100e03414 */
    *(uint8_t *)(0x101dc38a0 + 0x22) = 0xffffff6c;  /* 0x100e03420 */
    *(uint8_t *)(0x101dc38a0 + 0x23) = 0xffffffc5;  /* 0x100e0343c */
    *(uint8_t *)(0x101dc38a0 + 0x24) = 0x62;  /* 0x100e0345c */
    *(uint8_t *)(0x101dc38a0 + 0x25) = 0xa0;  /* 0x100e03474 */
    *(uint8_t *)(0x101dc38a0 + 0x26) = 0x6d;  /* 0x100e03488 */
    *(uint8_t *)(0x101dc38a0 + 0x27) = 0x9e;  /* 0x100e0349c */
    *(uint8_t *)(0x101dc38a0 + 0x28) = 0x73;  /* 0x100e034b8 */
    /* 0x100e034c8: bfxil w12, w14, #0, #2 */
    *(uint8_t *)(0x101dc38a0 + 0x29) = 0x75;  /* 0x100e034d4 */
    *(uint8_t *)(0x101dc38a0 + 0x2a) = 0x9a;  /* 0x100e034f0 */
    *(uint8_t *)(0x101dc38a0 + 0x2b) = 0x72;  /* 0x100e03500 */
    *(uint8_t *)(0x101dc38a0 + 0x2c) = 0x6f;  /* 0x100e03524 */
    *(uint8_t *)(0x101dc38a0 + 0x2d) = 0x6c;  /* 0x100e03538 */
    *(uint8_t *)(0x101dc38a0 + 0x2e) = 0x90;  /* 0x100e0354c */
    *(uint8_t *)(0x101dc38a0 + 0x2f) = 0x63;  /* 0x100e03558 */
    *(uint8_t *)(0x101dc38a0 + 0x30) = 0x73;  /* 0x100e03568 */
    *(uint8_t *)(0x101dc38a0 + 0x31) = 0x2f;  /* 0x100e03584 */
    *(uint8_t *)(0x101dc38a0 + 0x32) = 0x66666642;  /* 0x100e035a4 */
    *(uint8_t *)(0x101dc38a0 + 0x33) = 0x41;  /* 0x100e035b0 */
    *(uint8_t *)(0x101dc38a0 + 0x34) = 0x43;  /* 0x100e035d4 */
    *(uint8_t *)(0x101dc38a0 + 0x35) = 0xffffffffffffffdf;  /* 0x100e035e8 */
    *(uint8_t *)(0x101dc38a0 + 0x36) = 0xba;  /* 0x100e035f8 */
    *(uint8_t *)(0x101dc38a0 + 0x37) = 0x5e;  /* 0x100e03610 */
    *(uint8_t *)(0x101dc38a0 + 0x38) = 0x44;  /* 0x100e0361c */
    *(uint8_t *)(0x101dc38a0 + 0x39) = 0x11111153;  /* 0x100e03628 */
    *(uint8_t *)(0x101dc38a0 + 0x3a) = 0x2e;  /* 0x100e03638 */
    *(uint8_t *)(0x101dc38a0 + 0x3b) = 0x6d;  /* 0x100e0365c */
    *(uint8_t *)(0x101dc38a0 + 0x3c) = 0x9b;  /* 0x100e03678 */
    *(uint8_t *)(0x101dc38a0 + 0x3d) = 0xff;  /* 0x100e03688 */
    *(uint8_t *)(0x101dc36f1) = 0x46;  /* 0x100e036a0 */
    *(uint8_t *)(0x101dc36f1 + 0x1) = 0xffffffffffffffff;  /* 0x100e036b4 */
    *(uint8_t *)(0x101dc36f1 + 0x2) = 0x56;  /* 0x100e036cc */
    *(uint8_t *)(0x101dc36f1 + 0x3) = 0x74;  /* 0x100e036e8 */
    *(uint8_t *)(0x101dc36f1 + 0x4) = 0x53;  /* 0x100e03708 */
    *(uint8_t *)(0x101dc36f1 + 0x5) = 0x63;  /* 0x100e03724 */
    *(uint8_t *)(0x101dc36f1 + 0x6) = 0x61;  /* 0x100e03734 */
    *(uint8_t *)(0x101dc36f1 + 0x7) = 0x6c;  /* 0x100e03744 */
    *(uint8_t *)(0x101dc36f1 + 0x8) = 0x65;  /* 0x100e03760 */
    *(uint8_t *)(0x101dc36f1 + 0x9) = 0x34;  /* 0x100e03778 */
    *(uint8_t *)(0x101dc36f1 + 0xa) = 0x8c;  /* 0x100e03794 */
    *(uint8_t *)(0x101dc36f1 + 0xb) = 0x69;  /* 0x100e037a0 */
    *(uint8_t *)(0x101dc36f1 + 0xc) = 0x0;  /* 0x100e037c0 */
    *(uint8_t *)(0x101dc3480) = 0x69;  /* 0x100e037d4 */
    *(uint8_t *)(0x101dc3480 + 0x1) = 0x6e;  /* 0x100e037e4 */
    *(uint8_t *)(0x101dc3480 + 0x2) = 0x63;  /* 0x100e037f8 */
    *(uint8_t *)(0x101dc3480 + 0x3) = 0x6c;  /* 0x100e03808 */
    *(uint8_t *)(0x101dc3480 + 0x4) = 0x2e;  /* 0x100e03814 */
    *(uint8_t *)(0x101dc3480 + 0x5) = 0x20;  /* 0x100e03824 */
    *(uint8_t *)(0x101dc3480 + 0x6) = 0x44;  /* 0x100e03834 */
    *(uint8_t *)(0x101dc3480 + 0x7) = 0x69;  /* 0x100e03840 */
    *(uint8_t *)(0x101dc3480 + 0x8) = 0xffffff73;  /* 0x100e03858 */
    *(uint8_t *)(0x101dc3480 + 0x9) = 0x67;  /* 0x100e03870 */
    *(uint8_t *)(0x101dc3480 + 0xa) = 0x75;  /* 0x100e03888 */
    *(uint8_t *)(0x101dc3480 + 0xb) = 0x7a;  /* 0x100e0389c */
    *(uint8_t *)(0x101dc3480 + 0xc) = 0x64;  /* 0x100e038ac */
    *(uint8_t *)(0x101dc3480 + 0xd) = 0x65;  /* 0x100e038b8 */
    *(uint8_t *)(0x101dc3480 + 0xe) = 0x64;  /* 0x100e038c8 */
    *(uint8_t *)(0x101dc3480 + 0xf) = 0x20;  /* 0x100e038d4 */
    *(uint8_t *)(0x101dc3480 + 0x10) = 0x72;  /* 0x100e038ec */
    *(uint8_t *)(0x101dc3480 + 0x11) = 0x65;  /* 0x100e038f8 */
    *(uint8_t *)(0x101dc3480 + 0x12) = 0x63;  /* 0x100e03904 */
    *(uint8_t *)(0x101dc3480 + 0x13) = 0xffffffcf;  /* 0x100e03918 */
    /* 0x100e03924: bfxil w9, w8, #0, #5 */
    *(uint8_t *)(0x101dc3480 + 0x14) = 0x93;  /* 0x100e03928 */
    *(uint8_t *)(0x101dc3480 + 0x15) = 0x3a;  /* 0x100e03938 */
    *(uint8_t *)(0x101dc3480 + 0x16) = 0x3e;  /* 0x100e0394c */
    *(uint8_t *)(0x101dc3480 + 0x17) = 0x25;  /* 0x100e0396c */
    *(uint8_t *)(0x101dc3480 + 0x18) = 0x64;  /* 0x100e03978 */
    *(uint8_t *)(0x101dc3480 + 0x19) = 0x2c;  /* 0x100e03990 */
    *(uint8_t *)(0x101dc3480 + 0x1a) = 0x20;  /* 0x100e039a0 */
    *(uint8_t *)(0x101dc3480 + 0x1b) = 0x61;  /* 0x100e039b0 */
    *(uint8_t *)(0x101dc3480 + 0x1c) = 0x72;  /* 0x100e039bc */
    *(uint8_t *)(0x101dc3480 + 0x1d) = 0x65;  /* 0x100e039cc */
    *(uint8_t *)(0x101dc3480 + 0x1e) = 0x61;  /* 0x100e039dc */
    *(uint8_t *)(0x101dc3480 + 0x1f) = 0xffffff3a;  /* 0x100e039e8 */
    *(uint8_t *)(0x101dc3480 + 0x20) = 0x20;  /* 0x100e03a00 */
    *(uint8_t *)(0x101dc3480 + 0x21) = 0x61;  /* 0x100e03a0c */
    *(uint8_t *)(0x101dc3480 + 0x22) = 0x67;  /* 0x100e03a24 */
    *(uint8_t *)(0x101dc3480 + 0x23) = 0x6f;  /* 0x100e03a30 */
    *(uint8_t *)(0x101dc3480 + 0x24) = 0x7d;  /* 0x100e03a48 */
    *(uint8_t *)(0x101dc3480 + 0x25) = 0x74;  /* 0x100e03a54 */
    *(uint8_t *)(0x101dc3480 + 0x26) = 0x20;  /* 0x100e03a74 */
    *(uint8_t *)(0x101dc3480 + 0x27) = 0x25;  /* 0x100e03a90 */
    *(uint8_t *)(0x101dc3480 + 0x28) = 0x64;  /* 0x100e03aa8 */
    *(uint8_t *)(0x101dc3480 + 0x29) = 0x20;  /* 0x100e03ab8 */
    *(uint8_t *)(0x101dc3480 + 0x2a) = 0x70;  /* 0x100e03ac8 */
    *(uint8_t *)(0x101dc3480 + 0x2b) = 0x78;  /* 0x100e03ae0 */
    *(uint8_t *)(0x101dc3480 + 0x2c) = 0x20;  /* 0x100e03afc */
    *(uint8_t *)(0x101dc3480 + 0x2d) = 0x7e;  /* 0x100e03b0c */
    *(uint8_t *)(0x101dc3480 + 0x2e) = 0x25;  /* 0x100e03b18 */
    *(uint8_t *)(0x101dc3480 + 0x2f) = 0x7d;  /* 0x100e03b2c */
    *(uint8_t *)(0x101dc3480 + 0x30) = 0x78;  /* 0x100e03b3c */
    *(uint8_t *)(0x101dc3480 + 0x31) = 0x25;  /* 0x100e03b48 */
    *(uint8_t *)(0x101dc3480 + 0x32) = 0x64;  /* 0x100e03b54 */
    *(uint8_t *)(0x101dc3480 + 0x33) = 0x20;  /* 0x100e03b70 */
    *(uint8_t *)(0x101dc3480 + 0x34) = 0x70;  /* 0x100e03b7c */
    *(uint8_t *)(0x101dc3480 + 0x35) = 0x78;  /* 0x100e03b8c */
    /* 0x100e03ba0: bfxil w15, w12, #0, #6 */
    *(uint8_t *)(0x101dc3480 + 0x36) = 0xc0;  /* 0x100e03ba4 */
    *(uint8_t *)(0x101dc3625) = 0x20;  /* 0x100e03bbc */
    *(uint8_t *)(0x101dc3625 + 0x1) = 0x2b;  /* 0x100e03bd4 */
    *(uint8_t *)(0x101dc3625 + 0x2) = 0x6f;  /* 0x100e03be0 */
    *(uint8_t *)(0x101dc3625 + 0x3) = 0x75;  /* 0x100e03bf4 */
    *(uint8_t *)(0x101dc3625 + 0x4) = 0x74;  /* 0x100e03c18 */
    *(uint8_t *)(0x101dc3625 + 0x5) = 0x20;  /* 0x100e03c30 */
    *(uint8_t *)(0x101dc3625 + 0x6) = 0xaa;  /* 0x100e03c40 */
    *(uint8_t *)(0x101dc3625 + 0x7) = 0x7e;  /* 0x100e03c58 */
    *(uint8_t *)(0x101dc3625 + 0x8) = 0x32;  /* 0x100e03c70 */
    *(uint8_t *)(0x101dc3625 + 0x9) = 0x66;  /* 0x100e03c80 */
    *(uint8_t *)(0x101dc3625 + 0xa) = 0x29;  /* 0x100e03ca4 */
    *(uint8_t *)(0x101dc3625 + 0xb) = 0x1f;  /* 0x100e03cbc */
    *(uint8_t *)(0x101dc3840) = 0x64;  /* 0x100e03cd0 */
    *(uint8_t *)(0x101dc3840 + 0x1) = 0x6f;  /* 0x100e03ce4 */
    *(uint8_t *)(0x101dc3840 + 0x2) = 0x63;  /* 0x100e03d08 */
    *(uint8_t *)(0x101dc3840 + 0x3) = 0x73;  /* 0x100e03d18 */
    *(uint8_t *)(0x101dc3840 + 0x4) = 0x2f;  /* 0x100e03d28 */
    *(uint8_t *)(0x101dc3840 + 0x5) = 0x42;  /* 0x100e03d3c */
    *(uint8_t *)(0x101dc3840 + 0x6) = 0x67;  /* 0x100e03d50 */
    *(uint8_t *)(0x101dc3840 + 0x7) = 0x43;  /* 0x100e03d60 */
    *(uint8_t *)(0x101dc3840 + 0x8) = 0x6b;  /* 0x100e03d80 */
    *(uint8_t *)(0x101dc3840 + 0x9) = 0x45;  /* 0x100e03d94 */
    *(uint8_t *)(0x101dc3840 + 0xa) = 0xb1;  /* 0x100e03da8 */
    *(uint8_t *)(0x101dc3840 + 0xb) = 0x44;  /* 0x100e03db4 */
    *(uint8_t *)(0x101dc3840 + 0xc) = 0x53;  /* 0x100e03dc0 */
    *(uint8_t *)(0x101dc3840 + 0xd) = 0xffffff2e;  /* 0x100e03dcc */
    *(uint8_t *)(0x101dc3840 + 0xe) = 0x7f;  /* 0x100e03de4 */
    *(uint8_t *)(0x101dc3840 + 0xf) = 0x64;  /* 0x100e03df4 */
    *(uint8_t *)(0x101dc3840 + 0x10) = 0x39;  /* 0x100e03e0c */
    *(uint8_t *)(0x101dc3614) = 0x77;  /* 0x100e03e3c */
    *(uint8_t *)(0x101dc3614 + 0x1) = 0x2e;  /* 0x100e03e58 */
    *(uint8_t *)(0x101dc3614 + 0x2) = 0x30;  /* 0x100e03e68 */
    *(uint8_t *)(0x101dc3614 + 0x3) = 0x66;  /* 0x100e03e74 */
    *(uint8_t *)(0x101dc3614 + 0x4) = 0x0;  /* 0x100e03e94 */
    *(uint8_t *)(0x101dc3b37) = 0x73;  /* 0x100e03eb0 */
    *(uint8_t *)(0x101dc3b37 + 0x1) = 0x74;  /* 0x100e03ebc */
    *(uint8_t *)(0x101dc3b37 + 0x2) = 0x62;  /* 0x100e03ec8 */
    *(uint8_t *)(0x101dc3b37 + 0x3) = 0x5f;  /* 0x100e03ed4 */
    *(uint8_t *)(0x101dc3b37 + 0x4) = 0x7f;  /* 0x100e03ee4 */
    *(uint8_t *)(0x101dc3b37 + 0x5) = 0x8d;  /* 0x100e03f00 */
    *(uint8_t *)(0x101dc3b37 + 0x6) = 0x77;  /* 0x100e03f14 */
    *(uint8_t *)(0x101dc3b37 + 0x7) = 0x6f;  /* 0x100e03f2c */
    *(uint8_t *)(0x101dc3b37 + 0x8) = 0x7d;  /* 0x100e03f44 */
    *(uint8_t *)(0x101dc3b37 + 0x9) = 0x79;  /* 0x100e03f50 */
    *(uint8_t *)(0x101dc3b37 + 0xa) = 0x70;  /* 0x100e03f70 */
    *(uint8_t *)(0x101dc3b37 + 0xb) = 0xe2;  /* 0x100e03f88 */
    *(uint8_t *)(0x101dc3b37 + 0xc) = 0x0;  /* 0x100e03f98 */
    *(uint8_t *)(0x101dc35a1) = 0x46;  /* 0x100e03fc0 */
    *(uint8_t *)(0x101dc35a1 + 0x1) = 0x6f;  /* 0x100e03fcc */
    *(uint8_t *)(0x101dc35a1 + 0x2) = 0x97;  /* 0x100e03fe0 */
    *(uint8_t *)(0x101dc35a1 + 0x3) = 0x74;  /* 0x100e03ff0 */
    *(uint8_t *)(0x101dc35a1 + 0x4) = 0x53;  /* 0x100e04000 */
    *(uint8_t *)(0x101dc35a1 + 0x5) = 0x69;  /* 0x100e04028 */
    *(uint8_t *)(0x101dc35a1 + 0x6) = 0x7a;  /* 0x100e0403c */
    *(uint8_t *)(0x101dc35a1 + 0x7) = 0x65;  /* 0x100e0404c */
    *(uint8_t *)(0x101dc35a1 + 0x8) = 0x42;  /* 0x100e0405c */
    *(uint8_t *)(0x101dc35a1 + 0x9) = 0x61;  /* 0x100e0406c */
    *(uint8_t *)(0x101dc35a1 + 0xa) = 0xffffff73;  /* 0x100e04078 */
    *(uint8_t *)(0x101dc35a1 + 0xb) = 0x94;  /* 0x100e04090 */
    *(uint8_t *)(0x101dc35a1 + 0xc) = 0x0;  /* 0x100e040b0 */
    /* 0x100e040b8: bfxil w12, w1, #0, #6 */
    *(uint8_t *)(0x101dc3b4d) = 0x40;  /* 0x100e040c8 */
    *(uint8_t *)(0x101dc3b4d + 0x1) = 0x95;  /* 0x100e040e0 */
    *(uint8_t *)(0x101dc3b4d + 0x2) = 0x65;  /* 0x100e040f0 */
    *(uint8_t *)(0x101dc3b4d + 0x3) = 0x65;  /* 0x100e040fc */
    *(uint8_t *)(0x101dc3b4d + 0x4) = 0x54;  /* 0x100e0411c */
    *(uint8_t *)(0x101dc3b4d + 0x5) = 0x86;  /* 0x100e0413c */
    *(uint8_t *)(0x101dc3b4d + 0x6) = 0x70;  /* 0x100e04150 */
    *(uint8_t *)(0x101dc3b4d + 0x7) = 0x65;  /* 0x100e0416c */
    *(uint8_t *)(0x101dc3b4d + 0x8) = 0x0;  /* 0x100e04190 */
    *(uint8_t *)(0x101dc3410) = 0x50;  /* 0x100e041a8 */
    *(uint8_t *)(0x101dc3410 + 0x1) = 0x61;  /* 0x100e041c0 */
    *(uint8_t *)(0x101dc3410 + 0x2) = 0x63;  /* 0x100e041d4 */
    *(uint8_t *)(0x101dc3410 + 0x3) = 0x6b;  /* 0x100e041e0 */
    *(uint8_t *)(0x101dc3410 + 0x4) = 0x65;  /* 0x100e041f0 */
    *(uint8_t *)(0x101dc3410 + 0x5) = 0xa5;  /* 0x100e04208 */
    *(uint8_t *)(0x101dc3410 + 0x6) = 0x20;  /* 0x100e04228 */
    *(uint8_t *)(0x101dc3410 + 0x7) = 0x8d;  /* 0x100e04254 */
    *(uint8_t *)(0x101dc3410 + 0x8) = 0x65;  /* 0x100e04264 */
    *(uint8_t *)(0x101dc3410 + 0x9) = 0x36;  /* 0x100e0427c */
    *(uint8_t *)(0x101dc3410 + 0xa) = 0x74;  /* 0x100e04288 */
    *(uint8_t *)(0x101dc3410 + 0xb) = 0x73;  /* 0x100e04294 */
    *(uint8_t *)(0x101dc3410 + 0xc) = 0x3a;  /* 0x100e042b0 */
    *(uint8_t *)(0x101dc3410 + 0xd) = 0x20;  /* 0x100e042bc */
    *(uint8_t *)(0x101dc3410 + 0xe) = 0x25;  /* 0x100e042cc */
    *(uint8_t *)(0x101dc3410 + 0xf) = 0x64;  /* 0x100e042d8 */
    *(uint8_t *)(0x101dc3410 + 0x10) = 0x2c;  /* 0x100e042f0 */
    /* 0x100e04300: bfxil w17, w15, #0, #4 */
    *(uint8_t *)(0x101dc3410 + 0x11) = 0xd0;  /* 0x100e04308 */
    *(uint8_t *)(0x101dc3410 + 0x12) = 0x61;  /* 0x100e04318 */
    *(uint8_t *)(0x101dc3410 + 0x13) = 0x72;  /* 0x100e0432c */
    *(uint8_t *)(0x101dc3410 + 0x14) = 0x6d;  /* 0x100e04344 */
    *(uint8_t *)(0x101dc3410 + 0x15) = 0x61;  /* 0x100e04354 */
    *(uint8_t *)(0x101dc3410 + 0x16) = 0x3a;  /* 0x100e04364 */
    *(uint8_t *)(0x101dc3410 + 0x17) = 0x20;  /* 0x100e04374 */
    *(uint8_t *)(0x101dc3410 + 0x18) = 0x61;  /* 0x100e04384 */
    *(uint8_t *)(0x101dc3410 + 0x19) = 0x62;  /* 0x100e04398 */
    *(uint8_t *)(0x101dc3410 + 0x1a) = 0x90;  /* 0x100e043b0 */
    *(uint8_t *)(0x101dc3410 + 0x1b) = 0xf6;  /* 0x100e043d0 */
    *(uint8_t *)(0x101dc3410 + 0x1c) = 0x74;  /* 0x100e043ec */
    *(uint8_t *)(0x101dc3410 + 0x1d) = 0x20;  /* 0x100e04408 */
    *(uint8_t *)(0x101dc3410 + 0x1e) = 0x77777725;  /* 0x100e04414 */
    *(uint8_t *)(0x101dc3410 + 0x1f) = 0x75;  /* 0x100e0442c */
    *(uint8_t *)(0x101dc3410 + 0x20) = 0x30;  /* 0x100e04440 */
    *(uint8_t *)(0x101dc3410 + 0x21) = 0x72;  /* 0x100e04458 */
    *(uint8_t *)(0x101dc3410 + 0x22) = 0x78;  /* 0x100e04470 */
    *(uint8_t *)(0x101dc3410 + 0x23) = 0x20;  /* 0x100e04484 */
    *(uint8_t *)(0x101dc3410 + 0x24) = 0x7e;  /* 0x100e0449c */
    *(uint8_t *)(0x101dc3410 + 0x25) = 0x70;  /* 0x100e044b4 */
    *(uint8_t *)(0x101dc3410 + 0x26) = 0x64;  /* 0x100e044c4 */
    *(uint8_t *)(0x101dc3410 + 0x27) = 0x78;  /* 0x100e044d4 */
    *(uint8_t *)(0x101dc3410 + 0x28) = 0x37;  /* 0x100e044e8 */
    *(uint8_t *)(0x101dc3410 + 0x29) = 0x6c;  /* 0x100e044fc */
    *(uint8_t *)(0x101dc3410 + 0x2a) = 0x20;  /* 0x100e0450c */
    *(uint8_t *)(0x101dc3410 + 0x2b) = 0x70;  /* 0x100e0451c */
    *(uint8_t *)(0x101dc3410 + 0x2c) = 0x78;  /* 0x100e0452c */
    *(uint8_t *)(0x101dc3410 + 0x2d) = 0x23;  /* 0x100e04540 */
    *(uint8_t *)(0x101dc34f0) = 0x52;  /* 0x100e0455c */
    *(uint8_t *)(0x101dc34f0 + 0x1) = 0x65;  /* 0x100e04580 */
    *(uint8_t *)(0x101dc34f0 + 0x2) = 0x63;  /* 0x100e0459c */
    *(uint8_t *)(0x101dc34f0 + 0x3) = 0x74;  /* 0x100e045b0 */
    *(uint8_t *)(0x101dc34f0 + 0x4) = 0x73;  /* 0x100e045c0 */
    *(uint8_t *)(0x101dc34f0 + 0x5) = 0x20;  /* 0x100e045d8 */
    *(uint8_t *)(0x101dc34f0 + 0x6) = 0x49;  /* 0x100e045e8 */
    *(uint8_t *)(0x101dc34f0 + 0x7) = 0x91;  /* 0x100e04608 */
    *(uint8_t *)(0x101dc34f0 + 0x8) = 0x64;  /* 0x100e04618 */
    *(uint8_t *)(0x101dc34f0 + 0x9) = 0x77;  /* 0x100e0462c */
    *(uint8_t *)(0x101dc34f0 + 0xa) = 0xffffff78;  /* 0x100e04638 */
    *(uint8_t *)(0x101dc34f0 + 0xb) = 0x20;  /* 0x100e04648 */
    *(uint8_t *)(0x101dc34f0 + 0xc) = 0x6b;  /* 0x100e04668 */
    *(uint8_t *)(0x101dc34f0 + 0xd) = 0x25;  /* 0x100e0467c */
    *(uint8_t *)(0x101dc34f0 + 0xe) = 0x64;  /* 0x100e0468c */
    *(uint8_t *)(0x101dc34f0 + 0xf) = 0x29;  /* 0x100e04698 */
    *(uint8_t *)(0x101dc34f0 + 0x10) = 0x0;  /* 0x100e046a4 */
    *(uint8_t *)(0x101dc3509) = 0x23;  /* 0x100e046c0 */
    *(uint8_t *)(0x101dc3509 + 0x1) = 0x23;  /* 0x100e046e8 */
    *(uint8_t *)(0x101dc3509 + 0x2) = 0x74;  /* 0x100e046fc */
    *(uint8_t *)(0x101dc3509 + 0x3) = 0x61;  /* 0x100e0470c */
    *(uint8_t *)(0x101dc3509 + 0x4) = 0x62;  /* 0x100e0471c */
    *(uint8_t *)(0x101dc3509 + 0x5) = 0x6c;  /* 0x100e04734 */
    *(uint8_t *)(0x101dc3509 + 0x6) = 0x65;  /* 0x100e04740 */
    *(uint8_t *)(0x101dc3509 + 0x7) = 0x0;  /* 0x100e0474c */
    *(uint8_t *)(0x101dc397e) = 0xffffff23;  /* 0x100e04760 */
    *(uint8_t *)(0x101dc397e + 0x1) = 0xc7;  /* 0x100e0478c */
    *(uint8_t *)(0x101dc397e + 0x2) = 0x48;  /* 0x100e047a8 */
    *(uint8_t *)(0x101dc397e + 0x3) = 0x36;  /* 0x100e047b8 */
    *(uint8_t *)(0x101dc397e + 0x4) = 0x35;  /* 0x100e047c4 */
    *(uint8_t *)(0x101dc397e + 0x5) = 0x55555500;  /* 0x100e047d0 */
    *(uint8_t *)(0x101dc3800) = 0x46;  /* 0x100e047f0 */
    *(uint8_t *)(0x101dc3800 + 0x1) = 0x6f;  /* 0x100e04800 */
    *(uint8_t *)(0x101dc3800 + 0x2) = 0x72;  /* 0x100e04814 */
    *(uint8_t *)(0x101dc3800 + 0x3) = 0x20;  /* 0x100e04824 */
    *(uint8_t *)(0x101dc3800 + 0x4) = 0x69;  /* 0x100e04830 */
    *(uint8_t *)(0x101dc3800 + 0x5) = 0x6e;  /* 0x100e04844 */
    *(uint8_t *)(0x101dc3800 + 0x6) = 0x7f;  /* 0x100e04858 */
    *(uint8_t *)(0x101dc3800 + 0x7) = 0x74;  /* 0x100e04864 */
    *(uint8_t *)(0x101dc3800 + 0x8) = 0x72;  /* 0x100e04874 */
    *(uint8_t *)(0x101dc3800 + 0x9) = 0xffffff75;  /* 0x100e04880 */
    *(uint8_t *)(0x101dc3800 + 0xa) = 0x63;  /* 0x100e04894 */
    /* 0x100e048a8: bfxil w4, w3, #0, #4 */
    *(uint8_t *)(0x101dc3800 + 0xb) = 0x84;  /* 0x100e048ac */
    *(uint8_t *)(0x101dc3800 + 0xc) = 0x79;  /* 0x100e048c0 */
    *(uint8_t *)(0x101dc3800 + 0xd) = 0x4d;  /* 0x100e048d0 */
    *(uint8_t *)(0x101dc3800 + 0xe) = 0x7e;  /* 0x100e048e8 */
    *(uint8_t *)(0x101dc3800 + 0xf) = 0xffffff73;  /* 0x100e048f4 */
    *(uint8_t *)(0x101dc3800 + 0x10) = 0x1c;  /* 0x100e0490c */
    *(uint8_t *)(0x101dc3800 + 0x11) = 0x20;  /* 0x100e0491c */
    *(uint8_t *)(0x101dc3800 + 0x12) = 0x7f;  /* 0x100e04934 */
    /* 0x100e04944: bfxil w1, w15, #0, #5 */
    *(uint8_t *)(0x101dc3800 + 0x13) = 0x80;  /* 0x100e0494c */
    *(uint8_t *)(0x101dc3800 + 0x14) = 0x65;  /* 0x100e0495c */
    *(uint8_t *)(0x101dc3800 + 0x15) = 0x7a;  /* 0x100e04970 */
    *(uint8_t *)(0x101dc3800 + 0x16) = 0x0;  /* 0x100e0497c */
    *(uint8_t *)(0x101dc3770) = 0x57;  /* 0x100e0499c */
    *(uint8_t *)(0x101dc3770 + 0x1) = 0x6d;  /* 0x100e049b0 */
    *(uint8_t *)(0x101dc3770 + 0x2) = 0x72;  /* 0x100e049bc */
    *(uint8_t *)(0x101dc3770 + 0x3) = 0x6f;  /* 0x100e049d0 */
    *(uint8_t *)(0x101dc3770 + 0x4) = 0x69;  /* 0x100e049f4 */
    *(uint8_t *)(0x101dc3770 + 0x5) = 0x6e;  /* 0x100e04a04 */
    *(uint8_t *)(0x101dc3770 + 0x6) = 0x67;  /* 0x100e04a1c */
    *(uint8_t *)(0x101dc3770 + 0x7) = 0x3a;  /* 0x100e04a34 */
    *(uint8_t *)(0x101dc3770 + 0x8) = 0x20;  /* 0x100e04a44 */
    *(uint8_t *)(0x101dc3770 + 0x9) = 0x4f;  /* 0x100e04a5c */
    *(uint8_t *)(0x101dc3770 + 0xa) = 0xffffff6f;  /* 0x100e04a68 */
    *(uint8_t *)(0x101dc3770 + 0xb) = 0x6e;  /* 0x100e04a8c */
    *(uint8_t *)(0x101dc3770 + 0xc) = 0x74;  /* 0x100e04a9c */
    *(uint8_t *)(0x101dc3770 + 0xd) = 0x20;  /* 0x100e04aac */
    *(uint8_t *)(0x101dc3770 + 0xe) = 0x73;  /* 0x100e04abc */
    *(uint8_t *)(0x101dc3770 + 0xf) = 0x63;  /* 0x100e04ad0 */
    *(uint8_t *)(0x101dc3770 + 0x10) = 0x61;  /* 0x100e04ae0 */
    *(uint8_t *)(0x101dc3770 + 0x11) = 0x6c;  /* 0x100e04b00 */
    *(uint8_t *)(0x101dc3770 + 0x12) = 0x69;  /* 0x100e04b0c */
    *(uint8_t *)(0x101dc3770 + 0x13) = 0xc4;  /* 0x100e04b24 */
    *(uint8_t *)(0x101dc3770 + 0x14) = 0x67;  /* 0x100e04b30 */
    *(uint8_t *)(0x101dc3770 + 0x15) = 0x29;  /* 0x100e04b48 */
    *(uint8_t *)(0x101dc3770 + 0x16) = 0xffffff77;  /* 0x100e04b54 */
    *(uint8_t *)(0x101dc3770 + 0x17) = 0x69;  /* 0x100e04b60 */
    *(uint8_t *)(0x101dc3770 + 0x18) = 0x93;  /* 0x100e04b6c */
    /* 0x100e04b7c: bfxil w15, w0, #0, #5 */
    *(uint8_t *)(0x101dc3770 + 0x19) = 0x79;  /* 0x100e04b88 */
    *(uint8_t *)(0x101dc3770 + 0x1a) = 0x20;  /* 0x100e04b94 */
    *(uint8_t *)(0x101dc3770 + 0x1b) = 0x4e;  /* 0x100e04bb0 */
    *(uint8_t *)(0x101dc3770 + 0x1c) = 0xb0;  /* 0x100e04bbc */
    *(uint8_t *)(0x101dc3770 + 0x1d) = 0x2c;  /* 0x100e04bd8 */
    *(uint8_t *)(0x101dc3770 + 0x1e) = 0x20;  /* 0x100e04bf8 */
    *(uint8_t *)(0x101dc3770 + 0x1f) = 0x62;  /* 0x100e04c08 */
    *(uint8_t *)(0x101dc3770 + 0x20) = 0x77777765;  /* 0x100e04c14 */
    *(uint8_t *)(0x101dc3770 + 0x21) = 0x34;  /* 0x100e04c2c */
    *(uint8_t *)(0x101dc3770 + 0x22) = 0x73;  /* 0x100e04c3c */
    *(uint8_t *)(0x101dc3770 + 0x23) = 0x6d;  /* 0x100e04c4c */
    *(uint8_t *)(0x101dc3770 + 0x24) = 0xffffff6f;  /* 0x100e04c58 */
    *(uint8_t *)(0x101dc3770 + 0x25) = 0x6f;  /* 0x100e04c7c */
    *(uint8_t *)(0x101dc3770 + 0x26) = 0x8b;  /* 0x100e04c94 */
    *(uint8_t *)(0x101dc3770 + 0x27) = 0x68;  /* 0x100e04ca4 */
    *(uint8_t *)(0x101dc3770 + 0x28) = 0x2c;  /* 0x100e04cc0 */
    *(uint8_t *)(0x101dc3770 + 0x29) = 0x88888820;  /* 0x100e04ccc */
    *(uint8_t *)(0x101dc3770 + 0x2a) = 0x62;  /* 0x100e04cdc */
    *(uint8_t *)(0x101dc3770 + 0x2b) = 0xffffff65;  /* 0x100e04ce8 */
    *(uint8_t *)(0x101dc3770 + 0x2c) = 0x8d;  /* 0x100e04d00 */
    *(uint8_t *)(0x101dc3770 + 0x2d) = 0x61;  /* 0x100e04d18 */
    *(uint8_t *)(0x101dc3770 + 0x2e) = 0x75;  /* 0x100e04d3c */
    *(uint8_t *)(0x101dc3770 + 0x2f) = 0x73;  /* 0x100e04d48 */
    *(uint8_t *)(0x101dc3770 + 0x30) = 0xea;  /* 0x100e04d58 */
    *(uint8_t *)(0x101dc3770 + 0x31) = 0xa;  /* 0x100e04d68 */
    *(uint8_t *)(0x101dc3770 + 0x32) = 0xb6;  /* 0x100e04d88 */
    *(uint8_t *)(0x101dc3770 + 0x33) = 0x6666666d;  /* 0x100e04d94 */
    *(uint8_t *)(0x101dc3770 + 0x34) = 0x7f;  /* 0x100e04da8 */
    *(uint8_t *)(0x101dc3770 + 0x35) = 0x75;  /* 0x100e04db8 */
    *(uint8_t *)(0x101dc3770 + 0x36) = 0x69;  /* 0x100e04dc4 */
    *(uint8_t *)(0x101dc3770 + 0x37) = 0xbd;  /* 0x100e04de0 */
    *(uint8_t *)(0x101dc3770 + 0x38) = 0x61;  /* 0x100e04dec */
    *(uint8_t *)(0x101dc3770 + 0x39) = 0x63;  /* 0x100e04dfc */
    *(uint8_t *)(0x101dc3770 + 0x3a) = 0x6b;  /* 0x100e04e10 */
    *(uint8_t *)(0x101dc3770 + 0x3b) = 0x65;  /* 0x100e04e28 */
    *(uint8_t *)(0x101dc3770 + 0x3c) = 0xffffff6e;  /* 0x100e04e3c */
    *(uint8_t *)(0x101dc3770 + 0x3d) = 0x64;  /* 0x100e04e48 */
    *(uint8_t *)(0x101dc3770 + 0x3e) = 0x46;  /* 0x100e04e60 */
    *(uint8_t *)(0x101dc3770 + 0x3f) = 0x6c;  /* 0x100e04e70 */
    *(uint8_t *)(0x101dc3770 + 0x40) = 0x61;  /* 0x100e04e80 */
    *(uint8_t *)(0x101dc3770 + 0x41) = 0x67;  /* 0x100e04e9c */
    *(uint8_t *)(0x101dc3770 + 0x42) = 0x73;  /* 0x100e04eb8 */
    *(uint8_t *)(0x101dc3770 + 0x43) = 0x5f;  /* 0x100e04ec8 */
    *(uint8_t *)(0x101dc3770 + 0x44) = 0x52;  /* 0x100e04ed4 */
    *(uint8_t *)(0x101dc3770 + 0x45) = 0x65;  /* 0x100e04ee8 */
    *(uint8_t *)(0x101dc3770 + 0x46) = 0x6e;  /* 0x100e04ef4 */
    *(uint8_t *)(0x101dc3770 + 0x47) = 0x64;  /* 0x100e04f08 */
    *(uint8_t *)(0x101dc3770 + 0x48) = 0x65;  /* 0x100e04f28 */
    *(uint8_t *)(0x101dc3770 + 0x49) = 0x72;  /* 0x100e04f34 */
    *(uint8_t *)(0x101dc3770 + 0x4a) = 0x65;  /* 0x100e04f44 */
    *(uint8_t *)(0x101dc3770 + 0x4b) = 0x72;  /* 0x100e04f68 */
    *(uint8_t *)(0x101dc3770 + 0x4c) = 0x48;  /* 0x100e04f78 */
    *(uint8_t *)(0x101dc3770 + 0x4d) = 0x67;  /* 0x100e04f90 */
    *(uint8_t *)(0x101dc3770 + 0x4e) = 0x73;  /* 0x100e04fa4 */
    *(uint8_t *)(0x101dc3770 + 0x4f) = 0x54;  /* 0x100e04fb4 */
    *(uint8_t *)(0x101dc3770 + 0x50) = 0x65;  /* 0x100e04fc4 */
    *(uint8_t *)(0x101dc3770 + 0x51) = 0x7c;  /* 0x100e04fdc */
    *(uint8_t *)(0x101dc3770 + 0x52) = 0x74;  /* 0x100e04fec */
    *(uint8_t *)(0x101dc3770 + 0x53) = 0xfffffffffffffff7;  /* 0x100e05000 */
    *(uint8_t *)(0x101dc3770 + 0x54) = 0x72;  /* 0x100e0501c */
    *(uint8_t *)(0x101dc3770 + 0x55) = 0x65;  /* 0x100e0503c */
    *(uint8_t *)(0x101dc3770 + 0x56) = 0x7f;  /* 0x100e05054 */
    *(uint8_t *)(0x101dc3770 + 0x57) = 0x20;  /* 0x100e05070 */
    *(uint8_t *)(0x101dc3770 + 0x58) = 0x69;  /* 0x100e05080 */
    *(uint8_t *)(0x101dc3770 + 0x59) = 0x73;  /* 0x100e0508c */
    *(uint8_t *)(0x101dc3770 + 0x5a) = 0x39;  /* 0x100e050a0 */
    *(uint8_t *)(0x101dc3770 + 0x5b) = 0x6e;  /* 0x100e050ac */
    *(uint8_t *)(0x101dc3770 + 0x5c) = 0x7f;  /* 0x100e050c4 */
    *(uint8_t *)(0x101dc3770 + 0x5d) = 0x74;  /* 0x100e050d0 */
    *(uint8_t *)(0x101dc3770 + 0x5e) = 0x34;  /* 0x100e050f0 */
    *(uint8_t *)(0x101dc3770 + 0x5f) = 0x73;  /* 0x100e050fc */
    *(uint8_t *)(0x101dc3770 + 0x60) = 0x65;  /* 0x100e05118 */
    *(uint8_t *)(0x101dc3770 + 0x61) = 0x8b;  /* 0x100e05128 */
    *(uint8_t *)(0x101dc3770 + 0x62) = 0xbbbbbb21;  /* 0x100e05134 */
    *(uint8_t *)(0x101dc3770 + 0x63) = 0x99999900;  /* 0x100e05140 */
    *(uint8_t *)(0x101dc360a) = 0x6f;  /* 0x100e05168 */
    *(uint8_t *)(0x101dc360a + 0x1) = 0x6f;  /* 0x100e05178 */
    *(uint8_t *)(0x101dc360a + 0x2) = 0x6e;  /* 0x100e05190 */
    *(uint8_t *)(0x101dc360a + 0x3) = 0x74;  /* 0x100e051a0 */
    *(uint8_t *)(0x101dc360a + 0x4) = 0x0;  /* 0x100e051ac */
    *(uint8_t *)(0x101dc3bfb) = 0x43;  /* 0x100e051d8 */
    *(uint8_t *)(0x101dc3bfb + 0x1) = 0x6f;  /* 0x100e051e8 */
    *(uint8_t *)(0x101dc3bfb + 0x2) = 0x6d;  /* 0x100e051f8 */
    *(uint8_t *)(0x101dc3bfb + 0x3) = 0xdddddd70;  /* 0x100e0520c */
    *(uint8_t *)(0x101dc3bfb + 0x4) = 0x6d;  /* 0x100e05220 */
    *(uint8_t *)(0x101dc3bfb + 0x5) = 0x63;  /* 0x100e05254 */
    *(uint8_t *)(0x101dc3bfb + 0x6) = 0x74;  /* 0x100e05260 */
    *(uint8_t *)(0x101dc3bfb + 0x7) = 0xff;  /* 0x100e05270 */
    *(uint8_t *)(0x101dc3a50) = 0x64;  /* 0x100e05284 */
    *(uint8_t *)(0x101dc3a50 + 0x1) = 0x65;  /* 0x100e05294 */
    *(uint8_t *)(0x101dc3a50 + 0x2) = 0x61;  /* 0x100e052a4 */
    *(uint8_t *)(0x101dc3a50 + 0x3) = 0x7e;  /* 0x100e052b8 */
    *(uint8_t *)(0x101dc3a50 + 0x4) = 0x69;  /* 0x100e052c8 */
    *(uint8_t *)(0x101dc3a50 + 0x5) = 0x7f;  /* 0x100e052dc */
    *(uint8_t *)(0x101dc3a50 + 0x6) = 0xffffffffffffffe7;  /* 0x100e052f8 */
    *(uint8_t *)(0x101dc3a50 + 0x7) = 0x7d;  /* 0x100e05310 */
    *(uint8_t *)(0x101dc3a50 + 0x8) = 0xd6;  /* 0x100e05324 */
    *(uint8_t *)(0x101dc3a50 + 0x9) = 0x7f;  /* 0x100e0533c */
    *(uint8_t *)(0x101dc3a50 + 0xa) = 0xffffff63;  /* 0x100e05348 */
    *(uint8_t *)(0x101dc3a50 + 0xb) = 0x6f;  /* 0x100e05360 */
    *(uint8_t *)(0x101dc3a50 + 0xc) = 0x6d;  /* 0x100e0536c */
    *(uint8_t *)(0x101dc3a50 + 0xd) = 0x2f;  /* 0x100e05378 */
    *(uint8_t *)(0x101dc3a50 + 0xe) = 0x66;  /* 0x100e05388 */
    *(uint8_t *)(0x101dc3a50 + 0xf) = 0x6f;  /* 0x100e053a0 */
    *(uint8_t *)(0x101dc3a50 + 0x10) = 0x66666671;  /* 0x100e053ac */
    *(uint8_t *)(0x101dc3a50 + 0x11) = 0x7;  /* 0x100e053d4 */
    *(uint8_t *)(0x101dc36df) = 0x25;  /* 0x100e053f4 */
    *(uint8_t *)(0x101dc36df + 0x1) = 0xd1;  /* 0x100e05408 */
    *(uint8_t *)(0x101dc36df + 0x2) = 0x31;  /* 0x100e05418 */
    *(uint8_t *)(0x101dc36df + 0x3) = 0x66;  /* 0x100e05428 */
    *(uint8_t *)(0x101dc36df + 0x4) = 0x1a;  /* 0x100e0543c */
    /* 0x100e05450: bfxil w11, w13, #0, #1 */
    *(uint8_t *)(0x101dc34c3) = 0x53;  /* 0x100e0545c */
    *(uint8_t *)(0x101dc34c3 + 0x1) = 0x65;  /* 0x100e0546c */
    *(uint8_t *)(0x101dc34c3 + 0x2) = 0xffffffffffffffff;  /* 0x100e05480 */
    *(uint8_t *)(0x101dc34c3 + 0x3) = 0x74;  /* 0x100e05490 */
    *(uint8_t *)(0x101dc34c3 + 0x4) = 0x73;  /* 0x100e0549c */
    *(uint8_t *)(0x101dc34c3 + 0x5) = 0x20;  /* 0x100e054ac */
    *(uint8_t *)(0x101dc34c3 + 0x6) = 0xffffff49;  /* 0x100e054b8 */
    *(uint8_t *)(0x101dc34c3 + 0x7) = 0x6e;  /* 0x100e054c8 */
    *(uint8_t *)(0x101dc34c3 + 0x8) = 0x9b;  /* 0x100e054e4 */
    *(uint8_t *)(0x101dc34c3 + 0x9) = 0x65;  /* 0x100e054f4 */
    *(uint8_t *)(0x101dc34c3 + 0xa) = 0x78;  /* 0x100e05504 */
    *(uint8_t *)(0x101dc34c3 + 0xb) = 0x0;  /* 0x100e05510 */
    *(uint8_t *)(0x101dc3560) = 0x45;  /* 0x100e05538 */
    *(uint8_t *)(0x101dc3560 + 0x1) = 0xbb;  /* 0x100e05558 */
    *(uint8_t *)(0x101dc3560 + 0x2) = 0x3a;  /* 0x100e0556c */
    *(uint8_t *)(0x101dc3560 + 0x3) = 0x39;  /* 0x100e05580 */
    *(uint8_t *)(0x101dc3560 + 0x4) = 0xffffff30;  /* 0x100e05594 */
    *(uint8_t *)(0x101dc3560 + 0x5) = 0x77777738;  /* 0x100e055a0 */
    *(uint8_t *)(0x101dc3560 + 0x6) = 0x58;  /* 0x100e055b8 */
    *(uint8_t *)(0x101dc3560 + 0x7) = 0x2c;  /* 0x100e055c8 */
    *(uint8_t *)(0x101dc3560 + 0x8) = 0x20;  /* 0x100e055d8 */
    *(uint8_t *)(0x101dc3560 + 0x9) = 0x8a;  /* 0x100e055f4 */
    *(uint8_t *)(0x101dc3560 + 0xa) = 0xffffff73;  /* 0x100e05600 */
    *(uint8_t *)(0x101dc3560 + 0xb) = 0x65;  /* 0x100e05610 */
    *(uint8_t *)(0x101dc3560 + 0xc) = 0x9b;  /* 0x100e05638 */
    *(uint8_t *)(0x101dc3560 + 0xd) = 0x3a;  /* 0x100e05648 */
    *(uint8_t *)(0x101dc3560 + 0xe) = 0xda;  /* 0x100e0565c */
    *(uint8_t *)(0x101dc3560 + 0xf) = 0x64;  /* 0x100e05668 */
    *(uint8_t *)(0x101dc3560 + 0x10) = 0x2c;  /* 0x100e05674 */
    *(uint8_t *)(0x101dc3560 + 0x11) = 0x20;  /* 0x100e05680 */
    *(uint8_t *)(0x101dc3560 + 0x12) = 0x7b;  /* 0x100e056a4 */
    *(uint8_t *)(0x101dc3560 + 0x13) = 0x20;  /* 0x100e056d0 */
    *(uint8_t *)(0x101dc3560 + 0x14) = 0x77;  /* 0x100e056e8 */
    *(uint8_t *)(0x101dc3560 + 0x15) = 0x3a;  /* 0x100e056f8 */
    *(uint8_t *)(0x101dc3560 + 0x16) = 0x25;  /* 0x100e05704 */
    *(uint8_t *)(0x101dc3560 + 0x17) = 0x33;  /* 0x100e05710 */
    *(uint8_t *)(0x101dc3560 + 0x18) = 0xffffff64;  /* 0x100e0571c */
    *(uint8_t *)(0x101dc3560 + 0x19) = 0x2c;  /* 0x100e05734 */
    *(uint8_t *)(0x101dc3560 + 0x1a) = 0x20;  /* 0x100e05744 */
    *(uint8_t *)(0x101dc3560 + 0x1b) = 0x68;  /* 0x100e05754 */
    *(uint8_t *)(0x101dc3560 + 0x1c) = 0x3a;  /* 0x100e05764 */
    *(uint8_t *)(0x101dc3560 + 0x1d) = 0x25;  /* 0x100e05774 */
    *(uint8_t *)(0x101dc3560 + 0x1e) = 0x77;  /* 0x100e0578c */
    *(uint8_t *)(0x101dc3560 + 0x1f) = 0x64;  /* 0x100e057a4 */
    *(uint8_t *)(0x101dc3560 + 0x20) = 0x20;  /* 0x100e057b4 */
    *(uint8_t *)(0x101dc3560 + 0x21) = 0x7d;  /* 0x100e057c4 */
    *(uint8_t *)(0x101dc3560 + 0x22) = 0x20;  /* 0x100e057d0 */
    *(uint8_t *)(0x101dc3560 + 0x23) = 0x7b;  /* 0x100e057ec */
    *(uint8_t *)(0x101dc3560 + 0x24) = 0x20;  /* 0x100e057f8 */
    *(uint8_t *)(0x101dc3560 + 0x25) = 0x78;  /* 0x100e05808 */
    *(uint8_t *)(0x101dc3560 + 0x26) = 0x3a;  /* 0x100e05814 */
    *(uint8_t *)(0x101dc3560 + 0x27) = 0x25;  /* 0x100e05820 */
    *(uint8_t *)(0x101dc3560 + 0x28) = 0x34;  /* 0x100e05830 */
    *(uint8_t *)(0x101dc3560 + 0x29) = 0x64;  /* 0x100e0583c */
    *(uint8_t *)(0x101dc3560 + 0x2a) = 0x2c;  /* 0x100e0585c */
    *(uint8_t *)(0x101dc3560 + 0x2b) = 0x20;  /* 0x100e05868 */
    *(uint8_t *)(0x101dc3560 + 0x2c) = 0x79;  /* 0x100e05878 */
    *(uint8_t *)(0x101dc3560 + 0x2d) = 0x1111113a;  /* 0x100e05884 */
    *(uint8_t *)(0x101dc3560 + 0x2e) = 0x25;  /* 0x100e05890 */
    *(uint8_t *)(0x101dc3560 + 0x2f) = 0x34;  /* 0x100e0589c */
    *(uint8_t *)(0x101dc3560 + 0x30) = 0x99999964;  /* 0x100e058a8 */
    *(uint8_t *)(0x101dc3560 + 0x31) = 0x20;  /* 0x100e058d0 */
    *(uint8_t *)(0x101dc3560 + 0x32) = 0x7d;  /* 0x100e058e4 */
    *(uint8_t *)(0x101dc3560 + 0x33) = 0xff;  /* 0x100e058f8 */
    *(uint64_t *)(0x102081a38) = 0x1;  /* 0x100e05900 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100dd5004(0x1, 0x75, 0x31, 0xbc, 0x48, 0x14);  /* 0x100e05974 */
    t2 = sub_100d168e8(0x101dc35e0, 0xf6, 0x10, 0xbc, 0x48, 0x14);  /* 0x100e05988 */
    t3 = sub_100dd5270(t2, 0xf6, 0x10, 0xbc, 0x48, 0x14);  /* 0x100e0598c */
    t4 = sub_100e065bc(0x101dc360a, 0xf6, 0x10, 0xbc, 0x48, 0x14);  /* 0x100e05998 */
    /* 0x100e059b8: fmov s2, w8 */
    /* 0x100e059bc: fmov s1, #5.00000000 */
    t5 = sub_100d285c0(0x101dc35a1, 0xd2a, 0x101dc3614, 0x3e4ccccd, 0x48, 0x14);  /* 0x100e059c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa2f8, t5));  /* table 101dfa2f8, 64 entries */  /* 0x100e059dc */
    return 0;  /* 0x100e059dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa308, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa308, 64 entries */  /* 0x100e059fc */
    return 0;  /* 0x100e059fc */
    /* 0x100e05a04: movi d1, #0000000000000000 */
    /* 0x100e05a08: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05a0c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05a14 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05a1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05a24 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05a2c */
    /* 0x100e05a34: fcvt d0, s0 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + -0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e05a38 */
    t6 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc3000, 0xd2a, 0x101dc3614, 0x3e4ccccd, 0x48, 0x14);  /* 0x100e05a44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa318, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa318, 64 entries */  /* 0x100e05a68 */
    return 0;  /* 0x100e05a68 */
    /* 0x100e05a74: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05a78 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05a80 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05a88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05a90 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05a98 */
    t7 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0xd2a, 0x101dc3614, 0x3e4ccccd, 0x48, 0x14);  /* 0x100e05aa4 */
    /* 0x100e05ac4: fmov s1, #0.50000000 */
    /* 0x100e05ac8: fmov s2, #4.00000000 */
    /* 0x100e05acc: fmov s0, s8 */
    t8 = sub_100d285c0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3e434, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05ad8 */
    /* 0x100e05ae8: fmov s1, #0.50000000 */
    /* 0x100e05aec: fmov s2, #4.00000000 */
    /* 0x100e05af0: fmov s0, s8 */
    t9 = sub_100d285c0(0x13e80070a, 0x3ca3e434, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05afc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xea + 0xc)) == 0x3ca3d70a)) goto L_100e05b20;  /* 0x100e05b1c */
    goto L_100e05b9c;  /* 0x100e05b1c */
    t10 = sub_100d11114(0x13e80070a, 0x3ca3e434, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05b28 */
    t11 = sub_100d11114(0x13e80070a, 0x3ca3e434, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05b34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa338, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa338, 64 entries */  /* 0x100e05b54 */
    return 0;  /* 0x100e05b54 */
    /* 0x100e05b60: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05b64 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05b6c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05b74 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05b7c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05b84 */
    t12 = sub_100d18004(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05b98 */
    t13 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05ba4 */
    t14 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa348, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa348, 64 entries */  /* 0x100e05bd0 */
    return 0;  /* 0x100e05bd0 */
    /* 0x100e05bdc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05be0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05be8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05bf0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05bf8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05c00 */
    t15 = sub_100d18004(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05c14 */
    t16 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05c20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa358, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa358, 64 entries */  /* 0x100e05c40 */
    return 0;  /* 0x100e05c40 */
    /* 0x100e05c4c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05c50 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05c58 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05c60 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05c68 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05c70 */
    t17 = sub_100d18004(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05c84 */
    t18 = sub_100d19400(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05c90 */
    t19 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0xd2a, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05ca4 */
    t20 = ((*(uint64_t *)(a0 + 0x2c0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000 : *(uint64_t *)(a0 + 0x2c0));  /* 0x100e05cb8 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + -0x10) = t20;  /* 0x100e05cbc */
    t21 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05cd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa368, t21));  /* table 101dfa368, 64 entries */  /* 0x100e05ce8 */
    return 0;  /* 0x100e05ce8 */
    t22 = ((*(int32_t *)(a0 + 0x68)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e05cf8 */
    t23 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + (*(int32_t *)(a0 + 0x68));  /* 0x100e05cfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa398, t22));  /* table 101dfa398, 64 entries */  /* 0x100e05d10 */
    return 0;  /* 0x100e05d10 */
    t24 = sub_100de0c44(0xd2a, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05d1c */
    t25 = sub_100e08a60(0xd2a, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05d24 */
    t26 = sub_100de2c30(t25, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05d28 */
    t27 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) == t23 ? 1 : 0);  /* 0x100e05d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3b8, t27));  /* table 101dfa3b8, 64 entries */  /* 0x100e05d44 */
    return 0;  /* 0x100e05d44 */
    t28 = sub_100d19400(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05d50 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100e05d54 */
    t29 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3a8, t29));  /* table 101dfa3a8, 64 entries */  /* 0x100e05d78 */
    return 0;  /* 0x100e05d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3c8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa3c8, 64 entries */  /* 0x100e05d9c */
    return 0;  /* 0x100e05d9c */
    /* 0x100e05da8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05dac */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05db4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05dbc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05dc4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05dcc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100e05dd0 */
    t30 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05de0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3d8, t30));  /* table 101dfa3d8, 64 entries */  /* 0x100e05df4 */
    return 0;  /* 0x100e05df4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3e8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa3e8, 64 entries */  /* 0x100e05e18 */
    return 0;  /* 0x100e05e18 */
    /* 0x100e05e24: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e05e28 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e05e30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e05e38 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05e40 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e05e48 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = 0;  /* 0x100e05e50 */
    t31 = sub_100d12c1c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05e5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3f8, t31));  /* table 101dfa3f8, 64 entries */  /* 0x100e05e70 */
    return 0;  /* 0x100e05e70 */
    t32 = sub_100ca2354(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05e78 */
    t33 = sub_100df15ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05e84 */
    t34 = ((*(uint32_t *)(a0 + 0x40)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e05e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa408, t34));  /* table 101dfa408, 64 entries */  /* 0x100e05ea4 */
    return 0;  /* 0x100e05ea4 */
    /* 0x100e05eb0: scvtf s0, w9 */
    /* 0x100e05eb4: fsqrt s0, s0 */
    /* 0x100e05eb8: fcvtzs w11, s0 */
    /* 0x100e05ec0: scvtf s0, s0 */
    /* 0x100e05ec4: fsqrt s0, s0 */
    /* 0x100e05ec8: fcvtzs w21, s0 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + -0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x94);  /* 0x100e05ecc */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + -0x18) = 0x101dfa408;  /* 0x100e05ecc */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = 0x101dfa3e8;  /* 0x100e05ed0 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x18) = 0x101dfa3e8;  /* 0x100e05ed0 */
    t35 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05edc */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x9c);  /* 0x100e05ef4 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint64_t *)(a0 + 0x2b0);  /* 0x100e05ef4 */
    t36 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05f00 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + -0x10) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x94);  /* 0x100e05f10 */
    t37 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa418, t37));  /* table 101dfa418, 64 entries */  /* 0x100e05f3c */
    return 0;  /* 0x100e05f3c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) = 0;  /* 0x100e05f44 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + 0x8) = 0;  /* 0x100e05f44 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + 0x10) = 0;  /* 0x100e05f48 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0)))) goto L_100e06464;  /* 0x100e05f6c */
    goto L_100e06294;  /* 0x100e05f6c */
    *(uint64_t *)(0xd2a + 0x4e8) = *(uint32_t *)(0xd2a);  /* 0x100e05f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa308, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa308, 64 entries */  /* 0x100e05f94 */
    return 0;  /* 0x100e05f94 */
    t38 = sub_100dd5004((*(uint32_t *)(0xd2a)) & ~ (*(uint8_t *)(a0 + 0x51)), *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05fa8 */
    t39 = sub_100cb9fcc(t38, *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa0) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05fac */
    t40 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) == t39 ? 1 : 0);  /* 0x100e05fb8 */
    t41 = sub_100d16e90(*(uint32_t *)(0xd2a) + 0x101dc3000, t40, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e05fc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa378, t41));  /* table 101dfa378, 64 entries */  /* 0x100e05fd8 */
    return 0;  /* 0x100e05fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa388, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa388, 64 entries */  /* 0x100e05ff8 */
    return 0;  /* 0x100e05ff8 */
    /* 0x100e06004: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e06008 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e06010 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e06018 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e06020 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e06028 */
    t42 = sub_100dd5004(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), t40, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06030 */
    t43 = sub_100d16e90(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06040 */
    t44 = sub_100df15ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e0604c */
    t45 = sub_100dd5270(t44, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06050 */
    t46 = sub_100dd5270(t45, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06054 */
    t47 = sub_100d50724(t46, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06058 */
    t48 = ((*(int32_t *)(a0 + 0x68)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e06068 */
    t49 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + (*(int32_t *)(a0 + 0x68));  /* 0x100e0606c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa398, t48));  /* table 101dfa398, 64 entries */  /* 0x100e06080 */
    return 0;  /* 0x100e06080 */
    t50 = sub_100c5c3c4(a0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06088 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3c8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa3c8, 64 entries */  /* 0x100e060ac */
    return 0;  /* 0x100e060ac */
    t51 = sub_100ca9088(a0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x3ca3d70a, 0x48, 0x14);  /* 0x100e060bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa3e8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa3e8, 64 entries */  /* 0x100e060e0 */
    return 0;  /* 0x100e060e0 */
    t52 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e060f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa428, t52));  /* table 101dfa428, 64 entries */  /* 0x100e06108 */
    return 0;  /* 0x100e06108 */
    /* 0x100e0610c: fmov s0, #1.00000000 */
    t53 = sub_100d8bbf0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x3ca3d70a, 0x48, 0x14);  /* 0x100e06114 */
    /* 0x100e06124: fadd s0, s0, s1 */
    /* 0x100e06128: fmov s1, #12.00000000 */
    /* 0x100e0612c: fmul s0, s0, s1 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = 0;  /* 0x100e06134 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e06138 */
    /* 0x100e06144: movi d0, #0000000000000000 */
    t54 = sub_100cecb68(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc3000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x48, 0x14);  /* 0x100e06154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa458, t54));  /* table 101dfa458, 64 entries */  /* 0x100e06168 */
    return 0;  /* 0x100e06168 */
    goto L_100e06378;  /* 0x100e06170 */
L_100e06174:;
    t55 = sub_100c5c48c(a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x2000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x48, 0x14);  /* 0x100e0617c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa388, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa388, 64 entries */  /* 0x100e0619c */
    return 0;  /* 0x100e0619c */
    t56 = ((*(int32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100e061b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa468, t56));  /* table 101dfa468, 64 entries */  /* 0x100e061c8 */
    return 0;  /* 0x100e061c8 */
    t57 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + (*(int32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70));  /* 0x100e061cc */
    t58 = (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e061d8 */
    /* decoy store removed: slot never read */
    if ((t58 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)))) {
        goto L_100e06240;  /* 0x100e061f4 */
        t59 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e061f8 */
        /* decoy store removed: slot never read */
        if ((t59 == t57)) goto L_100e06374;  /* 0x100e06214 */
        t60 = ((*(uint32_t *)(t59)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100e06228 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa478, t60));  /* table 101dfa478, 64 entries */  /* 0x100e0623c */
        return 0;  /* 0x100e0623c */
        /* 0x100e06254: ccmp x10, x23, #0, ls */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) <= t59)) goto L_100e06468;  /* 0x100e0626c */
        t61 = (t59 - (*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78))) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e06274 */
        /* decoy store removed: slot never read */
        if ((t61 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)))) goto L_100e06464;  /* 0x100e06290 */
        *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) = 0;  /* 0x100e0629c */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = 0;  /* 0x100e0629c */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = 0;  /* 0x100e062a0 */
        t62 = sub_100ca0df4(a0, (*(uint32_t *)(t59)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) | t61, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x48, 0x14);  /* 0x100e062b0 */
        t63 = (*(uint32_t *)(t59)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e062b8 */
        t64 = (t63 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0))) & (t63 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)));  /* 0x100e062c4 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x20) = *(uint16_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x100e062dc */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x28) = *(uint16_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x2);  /* 0x100e062dc */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x10) = *(uint16_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x4);  /* 0x100e062e0 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x18) = *(uint16_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6);  /* 0x100e062e0 */
        *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) = (*(uint32_t *)(t59)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) | t61;  /* 0x100e062e4 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = t64;  /* 0x100e062e4 */
        t65 = sub_100d7e878((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x48, 0x14);  /* 0x100e062f8 */
        t66 = sub_100cfe5ac(t65, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc3000, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), 0x48, 0x14);  /* 0x100e06300 */
        *(uint64_t *)(t49) = 0;  /* 0x100e06308 */
        t67 = sub_100d1bc48(*(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), t49, 0x48, 0x14);  /* 0x100e06318 */
        t68 = sub_100d9eab4(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), t49, 0x48, 0x14);  /* 0x100e06320 */
        t69 = (t68 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? (*(uint32_t *)(t59)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) | t61 : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e06328 */
        t70 = sub_100cfe5ac(t68, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), t49, 0x48, 0x14);  /* 0x100e0632c */
        /* 0x100e06338: ucvtf s0, s0 */
        /* 0x100e06340: ucvtf s1, s1 */
        *(uint64_t *)(0x101dd9c30) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6);  /* 0x100e06348 */
        *(uint64_t *)(0x101dd9c30 + 0x8) = *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6);  /* 0x100e06348 */
        t71 = (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6));  /* 0x100e0634c */
        t72 = (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6));  /* 0x100e06350 */
        t73 = sub_100d14588(*(uint64_t *)(a0 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x101dd9c30, t71, t72, 0x14);  /* 0x100e06354 */
        /* decoy store removed: slot never read */
        if ((t59 == t57)) goto L_100e06374;  /* 0x100e06370 */
        goto L_100e06218;  /* 0x100e06370 */
        t74 = sub_100cf524c(t73, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x101dd9c30, t71, t72, 0x14);  /* 0x100e06374 */
    L_100e06378:;
        t75 = sub_100d8d78c(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x101dd9c30, t71, t72, 0x14);  /* 0x100e0637c */
        t76 = sub_100d50724(t75, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x101dd9c30, t71, t72, 0x14);  /* 0x100e06380 */
        *(uint64_t *)(t59) = 0;  /* 0x100e06388 */
        *(uint64_t *)(t59 + 0x8) = 0;  /* 0x100e06388 */
        *(uint64_t *)(t59 + 0x10) = 0;  /* 0x100e0638c */
        /* decoy store removed: slot never read */
        t77 = ax_dispatch(0x101dfa478, (t69 == (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) ? 1 : 0));  /* 0x100e063a0 */
        ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x100e063a8 */
        return 0;  /* 0x100e063a8 */
        t78 = sub_100ca0df4(a0, t69, t59, t71, t72, 0x14);  /* 0x100e063b8 */
        t79 = ((*(uint32_t *)(a0 + 0x40)) > (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) ? 1 : 0);  /* 0x100e063c8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa498, t79));  /* table 101dfa498, 64 entries */  /* 0x100e063dc */
        return 0;  /* 0x100e063dc */
        t80 = ((*(uint32_t *)(a0 + 0x40)) > (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) ? 1 : 0);  /* 0x100e063ec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa498, t80));  /* table 101dfa498, 64 entries */  /* 0x100e06400 */
        return 0;  /* 0x100e06400 */
        t81 = ((*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) != (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) ? *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6) : t59);  /* 0x100e0640c */
        t82 = ((*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) == (*(uint32_t *)(a0 + 0x40)) + (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100e0641c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa4a8, t82));  /* table 101dfa4a8, 64 entries */  /* 0x100e06430 */
        return 0;  /* 0x100e06430 */
        t83 = sub_100d50a84(*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), t59, t71, t72, 0x14);  /* 0x100e0643c */
        t84 = ((*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) < (*(uint32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100e06448 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dd9c30, t84));  /* table 101dd9c30, 64 entries */  /* 0x100e0645c */
        return 0;  /* 0x100e0645c */
        t85 = sub_1018c41f0(t83, *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), t59, t71, t72, 0x14);  /* 0x100e06460 */
        t86 = sub_1018c3328(t85, *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), t59, t71, t72, 0x14);  /* 0x100e06464 */
        t87 = sub_1018c3d34(t86, *(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6), t59, t71, t72, 0x14);  /* 0x100e06468 */
        return (uint64_t)t87;  /* 0x100e0648c */
        t88 = *(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)));  /* 0x100e06494 */
        t89 = sub_100e0e8fc(t88, (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) + (*(uint32_t *)(a0 + 0x40)), t81, t71, t72, 0x14);  /* 0x100e064a4 */
        t90 = (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) + (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6));  /* 0x100e064a8 */
        /* decoy store removed: slot never read */
        if ((t90 < (*(int32_t *)(a0 + 0x40)))) goto L_100e06404;  /* 0x100e064c8 */
        goto L_100e0646c;  /* 0x100e064c8 */
        /* decoy store removed: slot never read */
        if ((t90 == (*(int32_t *)(a0 + 0x40)) + (*(int32_t *)(a0 + 0x40)))) goto L_100e06374;  /* 0x100e064ec */
        goto L_100e06218;  /* 0x100e064ec */
        /* decoy store removed: slot never read */
        if ((t90 < (*(int32_t *)(a0 + 0x40)))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e06508 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100e06508 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa438, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa438, 64 entries */  /* 0x100e06528 */
        return 0;  /* 0x100e06528 */
        /* 0x100e06534: fadd s0, s0, s1 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e06538 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e06540 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e06548 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e06550 */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e06558 */
        *(uint64_t *)((fp - (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6))) + -0x10) = *(uint32_t *)((*(int32_t *)(a0 + 0x40)) + 0x1c);  /* 0x100e06560 */
        *(uint64_t *)((fp - (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6))) + -0x8) = *(int32_t *)(a0 + 0x40);  /* 0x100e06560 */
        t91 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc3000, (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x20) + 0x6)) + (*(uint32_t *)(a0 + 0x40)), t81, t71, t72, 0x14);  /* 0x100e0656c */
        t92 = ((t81 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154))) < (*(int32_t *)(a0 + 0x40)) ? 1 : 0);  /* 0x100e06580 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa448, t92));  /* table 101dfa448, 64 entries */  /* 0x100e06594 */
        return 0;  /* 0x100e06594 */
        t93 = *(uint64_t *)((*(uint64_t *)(a0 + 0x48)) + (t81 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e0659c */
        t94 = ((t81 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t57 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e065a4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa428, t94));  /* table 101dfa428, 64 entries */  /* 0x100e065b8 */
        return 0;  /* 0x100e065b8 */
    L_100e00b84:;  /* target 0x100e00b84 was not a block leader */
        /* control continues at the address above */
    L_100e058fc:;  /* target 0x100e058fc was not a block leader */
        /* control continues at the address above */
    L_100e05b20:;  /* target 0x100e05b20 was not a block leader */
        /* control continues at the address above */
    L_100e05b9c:;  /* target 0x100e05b9c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100e06218:;  /* target 0x100e06218 was not a block leader */
    /* control continues at the address above */
L_100e06240:;  /* target 0x100e06240 was not a block leader */
    /* control continues at the address above */
L_100e06294:;  /* target 0x100e06294 was not a block leader */
    /* control continues at the address above */
L_100e06374:;  /* target 0x100e06374 was not a block leader */
    /* control continues at the address above */
L_100e06404:;  /* target 0x100e06404 was not a block leader */
    /* control continues at the address above */
L_100e06464:;  /* target 0x100e06464 was not a block leader */
    /* control continues at the address above */
L_100e06468:;  /* target 0x100e06468 was not a block leader */
    /* control continues at the address above */
L_100e0646c:;  /* target 0x100e0646c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e065bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e065bc */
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
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x101dd9c30;  /* 0x100e0664c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a3c)) == 0x0)) goto L_100e06824;  /* 0x100e066e4 */
L_100e066e8:;
    *(uint64_t *)(0x102081a3c) = 0x1;  /* 0x100e066ec */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100e08870;  /* 0x100e06714 */
L_100e06718:;
    t1 = sub_100ca4e7c(x21, a1, a2, a3, a4, a5);  /* 0x100e06720 */
    t2 = sub_100d19fe8(a0, t1, 0x0, a3, a4, a5);  /* 0x100e06730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa528, t2));  /* table 101dfa528, 64 entries */  /* 0x100e06744 */
    return 0;  /* 0x100e06744 */
L_100e06748:;
    /* ldr x8, [x24 + 0x40] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(x0 + 0x68)) == 0x0)) goto L_100e08874;  /* 0x100e0676c */
L_100e06770:;
L_100e06774:;
    t3 = sub_100de0c44(((uint64_t)ax_frame) + 0xa0, t1, 0x0, a3, a4, a5);  /* 0x100e0677c */
    t4 = sub_100ca4e7c(((uint64_t)ax_frame) + 0xa0, t1, 0x0, a3, a4, a5);  /* 0x100e06784 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100e06790 */
    t5 = sub_100d1bc48(t4, ((uint64_t)(((uint64_t)ax_frame) + 0xa0) == x21 ? 1 : 0), 0x40, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100e0679c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa548, t5));  /* table 101dfa548, 64 entries */  /* 0x100e067b0 */
    return 0;  /* 0x100e067b0 */
L_100e067b4:;
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xa0) == x21)) goto L_100e067d0;  /* 0x100e067cc */
    goto L_100e067d4;  /* 0x100e067cc */
L_100e067d0:;
    t6 = sub_100dd92ec(t5, ((uint64_t)(((uint64_t)ax_frame) + 0xa0) == x21 ? 1 : 0), 0x40, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100e067d0 */
L_100e067d4:;
    t7 = sub_100de2c30(t6, ((uint64_t)(((uint64_t)ax_frame) + 0xa0) == x21 ? 1 : 0), 0x40, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100e067d4 */
    /* decoy store removed: slot never read */
    if (((a0 + 0x8) == (a0 + (*(int32_t *)(x0 + 0x68))))) goto L_100e08874;  /* 0x100e067fc */
L_100e06800:;
    goto L_100e06774;  /* 0x100e06800 */
L_100e06804:;
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xa0) == x21)) goto L_100e067d0;  /* 0x100e06820 */
    goto L_100e067d4;  /* 0x100e06820 */
L_100e06824:;
    *(uint8_t *)(0x101dc3ec0) = 0x2d;  /* 0x100e06838 */
    *(uint8_t *)(0x101dc3ec0 + 0x1) = 0x5c;  /* 0x100e06854 */
    *(uint8_t *)(0x101dc3ec0 + 0x2) = 0x4c;  /* 0x100e06878 */
    *(uint8_t *)(0x101dc3ec0 + 0x3) = 0x6f;  /* 0x100e06894 */
    *(uint8_t *)(0x101dc3ec0 + 0x4) = 0x7d;  /* 0x100e068a8 */
    *(uint8_t *)(0x101dc3ec0 + 0x5) = 0x9b;  /* 0x100e068cc */
    *(uint8_t *)(0x101dc3ec0 + 0x6) = 0xe1;  /* 0x100e068ec */
    *(uint8_t *)(0x101dc3ec0 + 0x7) = 0x69;  /* 0x100e06900 */
    *(uint8_t *)(0x101dc3ec0 + 0x8) = 0xffffff64;  /* 0x100e0690c */
    *(uint8_t *)(0x101dc3ec0 + 0x9) = 0x64;  /* 0x100e0691c */
    *(uint8_t *)(0x101dc3ec0 + 0xa) = 0x69;  /* 0x100e06928 */
    *(uint8_t *)(0x101dc3ec0 + 0xb) = 0x74;  /* 0x100e06938 */
    *(uint8_t *)(0x101dc3ec0 + 0xc) = 0x69;  /* 0x100e0694c */
    *(uint8_t *)(0x101dc3ec0 + 0xd) = 0x6f;  /* 0x100e06968 */
    *(uint8_t *)(0x101dc3ec0 + 0xe) = 0x6e;  /* 0x100e0697c */
    *(uint8_t *)(0x101dc3ec0 + 0xf) = 0x77;  /* 0x100e06994 */
    *(uint8_t *)(0x101dc3ec0 + 0x10) = 0x6c;  /* 0x100e069a4 */
    *(uint8_t *)(0x101dc3ec0 + 0x11) = 0x20;  /* 0x100e069b8 */
    *(uint8_t *)(0x101dc3ec0 + 0x12) = 0x66;  /* 0x100e069c8 */
    *(uint8_t *)(0x101dc3ec0 + 0x13) = 0x6f;  /* 0x100e069dc */
    *(uint8_t *)(0x101dc3ec0 + 0x14) = 0x7f;  /* 0x100e069f0 */
    *(uint8_t *)(0x101dc3ec0 + 0x15) = 0x74;  /* 0x100e06a00 */
    *(uint8_t *)(0x101dc3ec0 + 0x16) = 0x73;  /* 0x100e06a18 */
    *(uint8_t *)(0x101dc3ec0 + 0x17) = 0x20;  /* 0x100e06a28 */
    *(uint8_t *)(0x101dc3ec0 + 0x18) = 0x77;  /* 0x100e06a38 */
    *(uint8_t *)(0x101dc3ec0 + 0x19) = 0x69;  /* 0x100e06a48 */
    *(uint8_t *)(0x101dc3ec0 + 0x1a) = 0x74;  /* 0x100e06a58 */
    *(uint8_t *)(0x101dc3ec0 + 0x1b) = 0x97;  /* 0x100e06a78 */
    *(uint8_t *)(0x101dc3ec0 + 0x1c) = 0x20;  /* 0x100e06a98 */
    *(uint8_t *)(0x101dc3ec0 + 0x1d) = 0x69;  /* 0x100e06aa8 */
    *(uint8_t *)(0x101dc3ec0 + 0x1e) = 0x6f;  /* 0x100e06abc */
    *(uint8_t *)(0x101dc3ec0 + 0x1f) = 0xd1;  /* 0x100e06ad4 */
    *(uint8_t *)(0x101dc3ec0 + 0x20) = 0x46;  /* 0x100e06ae4 */
    *(uint8_t *)(0x101dc3ec0 + 0x21) = 0x6f;  /* 0x100e06af4 */
    *(uint8_t *)(0x101dc3ec0 + 0x22) = 0x91;  /* 0x100e06b14 */
    *(uint8_t *)(0x101dc3ec0 + 0x23) = 0x8b;  /* 0x100e06b34 */
    *(uint8_t *)(0x101dc3ec0 + 0x24) = 0x73;  /* 0x100e06b44 */
    *(uint8_t *)(0x101dc3ec0 + 0x25) = 0xd2;  /* 0x100e06b68 */
    *(uint8_t *)(0x101dc3ec0 + 0x26) = 0x3e;  /* 0x100e06b80 */
    *(uint8_t *)(0x101dc3ec0 + 0x27) = 0x41;  /* 0x100e06b90 */
    *(uint8_t *)(0x101dc3ec0 + 0x28) = 0xffffff64;  /* 0x100e06b9c */
    /* 0x100e06bac: bfxil w15, w12, #0, #2 */
    *(uint8_t *)(0x101dc3ec0 + 0x29) = 0x67;  /* 0x100e06bb4 */
    *(uint8_t *)(0x101dc3ec0 + 0x2a) = 0xdf;  /* 0x100e06bd4 */
    *(uint8_t *)(0x101dc3ec0 + 0x2b) = 0x6f;  /* 0x100e06be8 */
    *(uint8_t *)(0x101dc3ec0 + 0x2c) = 0x6e;  /* 0x100e06bf4 */
    *(uint8_t *)(0x101dc3ec0 + 0x2d) = 0x74;  /* 0x100e06c04 */
    *(uint8_t *)(0x101dc3ec0 + 0x2e) = 0x58;  /* 0x100e06c10 */
    *(uint8_t *)(0x101dc3ec0 + 0x2f) = 0x7a;  /* 0x100e06c2c */
    *(uint8_t *)(0x101dc3ec0 + 0x30) = 0x7a;  /* 0x100e06c44 */
    *(uint8_t *)(0x101dc3ec0 + 0x31) = 0x28;  /* 0x100e06c68 */
    *(uint8_t *)(0x101dc3ec0 + 0x32) = 0x2d;  /* 0x100e06c80 */
    *(uint8_t *)(0x101dc3ec0 + 0x33) = 0x20;  /* 0x100e06c90 */
    *(uint8_t *)(0x101dc3ec0 + 0x34) = 0x66;  /* 0x100e06c9c */
    *(uint8_t *)(0x101dc3ec0 + 0x35) = 0x75;  /* 0x100e06cac */
    *(uint8_t *)(0x101dc3ec0 + 0x36) = 0x6e;  /* 0x100e06cbc */
    *(uint8_t *)(0x101dc3ec0 + 0x37) = 0x63;  /* 0x100e06cc8 */
    *(uint8_t *)(0x101dc3ec0 + 0x38) = 0x8b;  /* 0x100e06ce8 */
    *(uint8_t *)(0x101dc3ec0 + 0x39) = 0x69;  /* 0x100e06d04 */
    *(uint8_t *)(0x101dc3ec0 + 0x3a) = 0x6f;  /* 0x100e06d24 */
    *(uint8_t *)(0x101dc3ec0 + 0x3b) = 0x6e;  /* 0x100e06d44 */
    *(uint8_t *)(0x101dc3ec0 + 0x3c) = 0x73;  /* 0x100e06d50 */
    *(uint8_t *)(0x101dc3ec0 + 0x3d) = 0x2e;  /* 0x100e06d70 */
    *(uint8_t *)(0x101dc3ec0 + 0x3e) = 0xf5;  /* 0x100e06d90 */
    *(uint8_t *)(0x101dc3ec0 + 0x3f) = 0x6d;  /* 0x100e06da8 */
    *(uint8_t *)(0x101dc3ec0 + 0x40) = 0xdf;  /* 0x100e06dc4 */
    *(uint8_t *)(0x101dc3ec0 + 0x41) = 0x54;  /* 0x100e06de0 */
    *(uint8_t *)(0x101dc3ec0 + 0x42) = 0xffffff68;  /* 0x100e06dfc */
    *(uint8_t *)(0x101dc3ec0 + 0x43) = 0x65;  /* 0x100e06e18 */
    *(uint8_t *)(0x101dc3ec0 + 0x44) = 0xffffff20;  /* 0x100e06e24 */
    *(uint8_t *)(0x101dc3ec0 + 0x45) = 0x66;  /* 0x100e06e34 */
    *(uint8_t *)(0x101dc3ec0 + 0x46) = 0x6f;  /* 0x100e06e44 */
    *(uint8_t *)(0x101dc3ec0 + 0x47) = 0x6e;  /* 0x100e06e60 */
    *(uint8_t *)(0x101dc3ec0 + 0x48) = 0x7c;  /* 0x100e06e78 */
    *(uint8_t *)(0x101dc3ec0 + 0x49) = 0x20;  /* 0x100e06e88 */
    *(uint8_t *)(0x101dc3ec0 + 0x4a) = 0x63;  /* 0x100e06e9c */
    *(uint8_t *)(0x101dc3ec0 + 0x4b) = 0x74;  /* 0x100e06eac */
    *(uint8_t *)(0x101dc3ec0 + 0x4c) = 0x93;  /* 0x100e06ec4 */
    *(uint8_t *)(0x101dc3ec0 + 0x4d) = 0x22222261;  /* 0x100e06ed0 */
    *(uint8_t *)(0x101dc3ec0 + 0x4e) = 0x73;  /* 0x100e06ee0 */
    *(uint8_t *)(0x101dc3ec0 + 0x4f) = 0x20;  /* 0x100e06eec */
    *(uint8_t *)(0x101dc3ec0 + 0x50) = 0x69;  /* 0x100e06efc */
    *(uint8_t *)(0x101dc3ec0 + 0x51) = 0x7b;  /* 0x100e06f18 */
    *(uint8_t *)(0x101dc3ec0 + 0x52) = 0xdf;  /* 0x100e06f34 */
    *(uint8_t *)(0x101dc3ec0 + 0x53) = 0x99;  /* 0x100e06f50 */
    *(uint8_t *)(0x101dc3ec0 + 0x54) = 0x75;  /* 0x100e06f60 */
    *(uint8_t *)(0x101dc3ec0 + 0x55) = 0x69;  /* 0x100e06f80 */
    *(uint8_t *)(0x101dc3ec0 + 0x56) = 0x6c;  /* 0x100e06f90 */
    *(uint8_t *)(0x101dc3ec0 + 0x57) = 0x74;  /* 0x100e06fb4 */
    *(uint8_t *)(0x101dc3ec0 + 0x58) = 0xdf;  /* 0x100e06fd4 */
    *(uint8_t *)(0x101dc3ec0 + 0x59) = 0x88;  /* 0x100e06ff4 */
    *(uint8_t *)(0x101dc3ec0 + 0x5a) = 0x68;  /* 0x100e07008 */
    *(uint8_t *)(0x101dc3ec0 + 0x5b) = 0x65;  /* 0x100e07014 */
    *(uint8_t *)(0x101dc3ec0 + 0x5c) = 0x6e;  /* 0x100e07024 */
    *(uint8_t *)(0x101dc3ec0 + 0x5d) = 0xdf;  /* 0x100e07044 */
    *(uint8_t *)(0x101dc3ec0 + 0x5e) = 0x53;  /* 0x100e07060 */
    *(uint8_t *)(0x101dc3ec0 + 0x5f) = 0x61;  /* 0x100e0706c */
    *(uint8_t *)(0x101dc3ec0 + 0x60) = 0x6c;  /* 0x100e0707c */
    *(uint8_t *)(0x101dc3ec0 + 0x61) = 0x7e;  /* 0x100e07094 */
    *(uint8_t *)(0x101dc3ec0 + 0x62) = 0xffffff69;  /* 0x100e070a0 */
    *(uint8_t *)(0x101dc3ec0 + 0x63) = 0x6e;  /* 0x100e070b0 */
    *(uint8_t *)(0x101dc3ec0 + 0x64) = 0x88;  /* 0x100e070c8 */
    *(uint8_t *)(0x101dc3ec0 + 0x65) = 0x20;  /* 0x100e070d8 */
    *(uint8_t *)(0x101dc3ec0 + 0x66) = 0x69;  /* 0x100e070e4 */
    *(uint8_t *)(0x101dc3ec0 + 0x67) = 0x6f;  /* 0x100e070f4 */
    *(uint8_t *)(0x101dc3ec0 + 0x68) = 0x2e;  /* 0x100e07100 */
    *(uint8_t *)(0x101dc3ec0 + 0x69) = 0x46;  /* 0x100e07110 */
    *(uint8_t *)(0x101dc3ec0 + 0x6a) = 0x6f;  /* 0x100e07120 */
    *(uint8_t *)(0x101dc3ec0 + 0x6b) = 0x6e;  /* 0x100e0712c */
    *(uint8_t *)(0x101dc3ec0 + 0x6c) = 0x30;  /* 0x100e07144 */
    *(uint8_t *)(0x101dc3ec0 + 0x6d) = 0xffffff73;  /* 0x100e0715c */
    *(uint8_t *)(0x101dc3ec0 + 0x6e) = 0x2d;  /* 0x100e0716c */
    *(uint8_t *)(0x101dc3ec0 + 0x6f) = 0x3e;  /* 0x100e07184 */
    *(uint8_t *)(0x101dc3ec0 + 0x70) = 0xffffffffffffffff;  /* 0x100e07198 */
    *(uint8_t *)(0x101dc3ec0 + 0x71) = 0x65;  /* 0x100e071a4 */
    *(uint8_t *)(0x101dc3ec0 + 0x72) = 0x74;  /* 0x100e071b4 */
    *(uint8_t *)(0x101dc3ec0 + 0x73) = 0x54;  /* 0x100e071c0 */
    *(uint8_t *)(0x101dc3ec0 + 0x74) = 0x65;  /* 0x100e071dc */
    *(uint8_t *)(0x101dc3ec0 + 0x75) = 0x79;  /* 0x100e071f8 */
    *(uint8_t *)(0x101dc3ec0 + 0x76) = 0x5c;  /* 0x100e0720c */
    /* 0x100e07218: bfxil w17, w3, #0, #4 */
    *(uint8_t *)(0x101dc3ec0 + 0x77) = 0x6e;  /* 0x100e0721c */
    *(uint8_t *)(0x101dc3ec0 + 0x78) = 0x8b;  /* 0x100e0723c */
    *(uint8_t *)(0x101dc3ec0 + 0x79) = 0x7b;  /* 0x100e07250 */
    *(uint8_t *)(0x101dc3ec0 + 0x7a) = 0x41;  /* 0x100e07264 */
    *(uint8_t *)(0x101dc3ec0 + 0x7b) = 0x7b;  /* 0x100e0727c */
    *(uint8_t *)(0x101dc3ec0 + 0x7c) = 0x58;  /* 0x100e07294 */
    *(uint8_t *)(0x101dc3ec0 + 0x7d) = 0x58;  /* 0x100e072a8 */
    *(uint8_t *)(0x101dc3ec0 + 0x7e) = 0x58;  /* 0x100e072b4 */
    *(uint8_t *)(0x101dc3ec0 + 0x7f) = 0x78;  /* 0x100e072c8 */
    *(uint8_t *)(0x101dc3ec0 + 0x80) = 0x28;  /* 0x100e072e4 */
    *(uint8_t *)(0x101dc3ec0 + 0x81) = 0x29;  /* 0x100e072f0 */
    *(uint8_t *)(0x101dc3ec0 + 0x82) = 0x20;  /* 0x100e07308 */
    *(uint8_t *)(0x101dc3ec0 + 0x83) = 0x6f;  /* 0x100e07320 */
    *(uint8_t *)(0x101dc3ec0 + 0x84) = 0x72;  /* 0x100e07330 */
    *(uint8_t *)(0x101dc3ec0 + 0x85) = 0xfffffffffffffffd;  /* 0x100e07344 */
    *(uint8_t *)(0x101dc3ec0 + 0x86) = 0x69;  /* 0x100e07358 */
    *(uint8_t *)(0x101dc3ec0 + 0x87) = 0x6f;  /* 0x100e07364 */
    *(uint8_t *)(0x101dc3ec0 + 0x88) = 0x6e;  /* 0x100e07378 */
    *(uint8_t *)(0x101dc3ec0 + 0x89) = 0xa1;  /* 0x100e07398 */
    *(uint8_t *)(0x101dc3ec0 + 0x8a) = 0x6f;  /* 0x100e073a8 */
    *(uint8_t *)(0x101dc3ec0 + 0x8b) = 0x6e;  /* 0x100e073b4 */
    *(uint8_t *)(0x101dc3ec0 + 0x8c) = 0x74;  /* 0x100e073c0 */
    *(uint8_t *)(0x101dc3ec0 + 0x8d) = 0x73;  /* 0x100e073cc */
    *(uint8_t *)(0x101dc3ec0 + 0x8e) = 0x2d;  /* 0x100e073d8 */
    *(uint8_t *)(0x101dc3ec0 + 0x8f) = 0x3e;  /* 0x100e073ec */
    *(uint8_t *)(0x101dc3ec0 + 0x90) = 0x42;  /* 0x100e0740c */
    *(uint8_t *)(0x101dc3ec0 + 0x91) = 0x75;  /* 0x100e0741c */
    *(uint8_t *)(0x101dc3ec0 + 0x92) = 0x96;  /* 0x100e0743c */
    *(uint8_t *)(0x101dc3ec0 + 0x93) = 0x6e;  /* 0x100e07454 */
    *(uint8_t *)(0x101dc3ec0 + 0x94) = 0x9b;  /* 0x100e07470 */
    *(uint8_t *)(0x101dc3ec0 + 0x95) = 0x28;  /* 0x100e0747c */
    *(uint8_t *)(0x101dc3ec0 + 0x96) = 0xd6;  /* 0x100e07494 */
    *(uint8_t *)(0x101dc3ec0 + 0x97) = 0x2e;  /* 0x100e074a0 */
    *(uint8_t *)(0x101dc3ec0 + 0x98) = 0x1a;  /* 0x100e074b4 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101dc3ec0 + 0x99) = 0x2d;  /* 0x100e074dc */
    *(uint8_t *)(0x101dc3ec0 + 0x9a) = 0xffffff20;  /* 0x100e074e8 */
    *(uint8_t *)(0x101dc3ec0 + 0x9b) = 0x52;  /* 0x100e074f4 */
    *(uint8_t *)(0x101dc3ec0 + 0x9c) = 0x65;  /* 0x100e0750c */
    *(uint8_t *)(0x101dc3ec0 + 0x9d) = 0x61;  /* 0x100e07518 */
    *(uint8_t *)(0x101dc3ec0 + 0x9e) = 0x64;  /* 0x100e07528 */
    *(uint8_t *)(0x101dc3ec0 + 0x9f) = 0x20;  /* 0x100e07550 */
    *(uint8_t *)(0x101dc3ec0 + 0xa0) = 0x46;  /* 0x100e07560 */
    *(uint8_t *)(0x101dc3ec0 + 0xa1) = 0x41;  /* 0x100e0757c */
    *(uint8_t *)(0x101dc3ec0 + 0xa2) = 0x7f;  /* 0x100e07590 */
    *(uint8_t *)(0x101dc3ec0 + 0xa3) = 0x35;  /* 0x100e075a8 */
    *(uint8_t *)(0x101dc3ec0 + 0xa4) = 0x61;  /* 0x100e075c8 */
    *(uint8_t *)(0x101dc3ec0 + 0xa5) = 0xffffffffffffffff;  /* 0x100e075dc */
    *(uint8_t *)(0x101dc3ec0 + 0xa6) = 0x9d;  /* 0x100e075fc */
    *(uint8_t *)(0x101dc3ec0 + 0xa7) = 0xffffff20;  /* 0x100e07608 */
    *(uint8_t *)(0x101dc3ec0 + 0xa8) = 0x64;  /* 0x100e07628 */
    *(uint8_t *)(0x101dc3ec0 + 0xa9) = 0xffffff6f;  /* 0x100e07648 */
    *(uint8_t *)(0x101dc3ec0 + 0xaa) = 0x63;  /* 0x100e07654 */
    *(uint8_t *)(0x101dc3ec0 + 0xab) = 0x73;  /* 0x100e07660 */
    *(uint8_t *)(0x101dc3ec0 + 0xac) = 0x2f;  /* 0x100e07670 */
    *(uint8_t *)(0x101dc3ec0 + 0xad) = 0x6f;  /* 0x100e07684 */
    *(uint8_t *)(0x101dc3ec0 + 0xae) = 0x4f;  /* 0x100e07690 */
    *(uint8_t *)(0x101dc3ec0 + 0xaf) = 0x4e;  /* 0x100e076ac */
    /* 0x100e076b8: bfxil w26, w8, #0, #2 */
    *(uint8_t *)(0x101dc3ec0 + 0xb0) = 0xa8;  /* 0x100e076bc */
    *(uint8_t *)(0x101dc3ec0 + 0xb1) = 0x53;  /* 0x100e076cc */
    *(uint8_t *)(0x101dc3ec0 + 0xb2) = 0x2e;  /* 0x100e076d8 */
    *(uint8_t *)(0x101dc3ec0 + 0xb3) = 0x6d;  /* 0x100e076e4 */
    *(uint8_t *)(0x101dc3ec0 + 0xb4) = 0x64;  /* 0x100e076f0 */
    *(uint8_t *)(0x101dc3ec0 + 0xb5) = 0x20;  /* 0x100e0770c */
    *(uint8_t *)(0x101dc3ec0 + 0xb6) = 0x66;  /* 0x100e07718 */
    *(uint8_t *)(0x101dc3ec0 + 0xb7) = 0x6f;  /* 0x100e07724 */
    *(uint8_t *)(0x101dc3ec0 + 0xb8) = 0xbbbbbb72;  /* 0x100e07730 */
    *(uint8_t *)(0x101dc3ec0 + 0xb9) = 0x20;  /* 0x100e07740 */
    *(uint8_t *)(0x101dc3ec0 + 0xba) = 0x6d;  /* 0x100e07750 */
    *(uint8_t *)(0x101dc3ec0 + 0xbb) = 0x6f;  /* 0x100e07760 */
    *(uint8_t *)(0x101dc3ec0 + 0xbc) = 0x72;  /* 0x100e07770 */
    *(uint8_t *)(0x101dc3ec0 + 0xbd) = 0x9a;  /* 0x100e07788 */
    *(uint8_t *)(0x101dc3ec0 + 0xbe) = 0x20;  /* 0x100e077a8 */
    *(uint8_t *)(0x101dc3ec0 + 0xbf) = 0x64;  /* 0x100e077b8 */
    *(uint8_t *)(0x101dc3ec0 + 0xc0) = 0xfffffffffffffff7;  /* 0x100e077cc */
    *(uint8_t *)(0x101dc3ec0 + 0xc1) = 0x74;  /* 0x100e077ec */
    *(uint8_t *)(0x101dc3ec0 + 0xc2) = 0x73;  /* 0x100e07800 */
    *(uint8_t *)(0x101dc3ec0 + 0xc3) = 0x69;  /* 0x100e07814 */
    /* 0x100e07824: bfxil w8, w9, #0, #1 */
    *(uint8_t *)(0x101dc3ec0 + 0xc4) = 0x6c;  /* 0x100e0782c */
    *(uint8_t *)(0x101dc3ec0 + 0xc5) = 0x73;  /* 0x100e07838 */
    *(uint8_t *)(0x101dc3ec0 + 0xc6) = 0x2e;  /* 0x100e07850 */
    *(uint8_t *)(0x101dc3ec0 + 0xc7) = 0xa;  /* 0x100e07860 */
    *(uint8_t *)(0x101dc3ec0 + 0xc8) = 0x7f;  /* 0x100e07874 */
    *(uint8_t *)(0x101dc3ec0 + 0xc9) = 0x20;  /* 0x100e07880 */
    *(uint8_t *)(0x101dc3ec0 + 0xca) = 0x49;  /* 0x100e07890 */
    *(uint8_t *)(0x101dc3ec0 + 0xcb) = 0x66;  /* 0x100e0789c */
    *(uint8_t *)(0x101dc3ec0 + 0xcc) = 0x20;  /* 0x100e078a8 */
    *(uint8_t *)(0x101dc3ec0 + 0xcd) = 0x79;  /* 0x100e078b8 */
    *(uint8_t *)(0x101dc3ec0 + 0xce) = 0x6f;  /* 0x100e078c4 */
    *(uint8_t *)(0x101dc3ec0 + 0xcf) = 0x75;  /* 0x100e078dc */
    /* 0x100e078ec: bfxil w9, w8, #0, #7 */
    *(uint8_t *)(0x101dc3ec0 + 0xd0) = 0x80;  /* 0x100e078f4 */
    *(uint8_t *)(0x101dc3ec0 + 0xd1) = 0x6f;  /* 0x100e0790c */
    *(uint8_t *)(0x101dc3ec0 + 0xd2) = 0x65;  /* 0x100e07918 */
    *(uint8_t *)(0x101dc3ec0 + 0xd3) = 0x65;  /* 0x100e07924 */
    *(uint8_t *)(0x101dc3ec0 + 0xd4) = 0x64;  /* 0x100e07930 */
    *(uint8_t *)(0x101dc3ec0 + 0xd5) = 0x20;  /* 0x100e07940 */
    *(uint8_t *)(0x101dc3ec0 + 0xd6) = 0x74;  /* 0x100e0794c */
    *(uint8_t *)(0x101dc3ec0 + 0xd7) = 0x6f;  /* 0x100e07958 */
    *(uint8_t *)(0x101dc3ec0 + 0xd8) = 0x3d;  /* 0x100e0796c */
    *(uint8_t *)(0x101dc3ec0 + 0xd9) = 0x9e;  /* 0x100e0798c */
    *(uint8_t *)(0x101dc3ec0 + 0xda) = 0x64;  /* 0x100e07998 */
    *(uint8_t *)(0x101dc3ec0 + 0xdb) = 0x64;  /* 0x100e079a4 */
    *(uint8_t *)(0x101dc3ec0 + 0xdc) = 0x2f;  /* 0x100e079b0 */
    *(uint8_t *)(0x101dc3ec0 + 0xdd) = 0x76;  /* 0x100e079c4 */
    *(uint8_t *)(0x101dc3ec0 + 0xde) = 0x65;  /* 0x100e079d0 */
    *(uint8_t *)(0x101dc3ec0 + 0xdf) = 0x92;  /* 0x100e079f0 */
    *(uint8_t *)(0x101dc3ec0 + 0xe0) = 0x7f;  /* 0x100e07a04 */
    *(uint8_t *)(0x101dc3ec0 + 0xe1) = 0x76;  /* 0x100e07a10 */
    *(uint8_t *)(0x101dc3ec0 + 0xe2) = 0xffffffffffffffff;  /* 0x100e07a24 */
    *(uint8_t *)(0x101dc3ec0 + 0xe3) = 0xd8;  /* 0x100e07a40 */
    *(uint8_t *)(0x101dc3ec0 + 0xe4) = 0x66;  /* 0x100e07a50 */
    *(uint8_t *)(0x101dc3ec0 + 0xe5) = 0x6f;  /* 0x100e07a5c */
    *(uint8_t *)(0x101dc3ec0 + 0xe6) = 0x6e;  /* 0x100e07a6c */
    *(uint8_t *)(0x101dc3ec0 + 0xe7) = 0x74;  /* 0x100e07a7c */
    *(uint8_t *)(0x101dc3ec0 + 0xe8) = 0x73;  /* 0x100e07a8c */
    *(uint8_t *)(0x101dc3ec0 + 0xe9) = 0x20;  /* 0x100e07a9c */
    *(uint8_t *)(0x101dc3ec0 + 0xea) = 0x61;  /* 0x100e07aac */
    /* 0x100e07abc: bfxil w8, w11, #0, #3 */
    *(uint8_t *)(0x101dc3ec0 + 0xeb) = 0x88;  /* 0x100e07ac4 */
    *(uint8_t *)(0x101dc3ec0 + 0xec) = 0x20;  /* 0x100e07ad0 */
    *(uint8_t *)(0x101dc3ec0 + 0xed) = 0x4a;  /* 0x100e07ae8 */
    *(uint8_t *)(0x101dc3ec0 + 0xee) = 0x8a;  /* 0x100e07b04 */
    *(uint8_t *)(0x101dc3ec0 + 0xef) = 0x6e;  /* 0x100e07b14 */
    *(uint8_t *)(0x101dc3ec0 + 0xf0) = 0x8b;  /* 0x100e07b30 */
    *(uint8_t *)(0x101dc3ec0 + 0xf1) = 0x69;  /* 0x100e07b40 */
    *(uint8_t *)(0x101dc3ec0 + 0xf2) = 0x6d;  /* 0x100e07b60 */
    *(uint8_t *)(0x101dc3ec0 + 0xf3) = 0x65;  /* 0x100e07b7c */
    *(uint8_t *)(0x101dc3ec0 + 0xf4) = 0x20;  /* 0x100e07b8c */
    *(uint8_t *)(0x101dc3ec0 + 0xf5) = 0x28;  /* 0x100e07b98 */
    *(uint8_t *)(0x101dc3ec0 + 0xf6) = 0x65;  /* 0x100e07ba4 */
    *(uint8_t *)(0x101dc3ec0 + 0xf7) = 0x2e;  /* 0x100e07bb4 */
    *(uint8_t *)(0x101dc3ec0 + 0xf8) = 0x67;  /* 0x100e07bc8 */
    *(uint8_t *)(0x101dc3ec0 + 0xf9) = 0x2e;  /* 0x100e07bd8 */
    *(uint8_t *)(0x101dc3ec0 + 0xfa) = 0x20;  /* 0x100e07be4 */
    *(uint8_t *)(0x101dc3ec0 + 0xfb) = 0x66;  /* 0x100e07c04 */
    *(uint8_t *)(0x101dc3ec0 + 0xfc) = 0x90;  /* 0x100e07c1c */
    *(uint8_t *)(0x101dc3ec0 + 0xfd) = 0x72;  /* 0x100e07c2c */
    *(uint8_t *)(0x101dc3ec0 + 0xfe) = 0x20;  /* 0x100e07c40 */
    *(uint8_t *)(0x101dc3ec0 + 0xff) = 0x4d;  /* 0x100e07c54 */
    *(uint8_t *)(0x101dc3ec0 + 0x100) = 0x50;  /* 0x100e07c60 */
    *(uint8_t *)(0x101dc3ec0 + 0x101) = 0xffffff49;  /* 0x100e07c70 */
    *(uint8_t *)(0x101dc3ec0 + 0x102) = 0x20;  /* 0x100e07c84 */
    *(uint8_t *)(0x101dc3ec0 + 0x103) = 0x63;  /* 0x100e07c90 */
    *(uint8_t *)(0x101dc3ec0 + 0x104) = 0x68;  /* 0x100e07c9c */
    *(uint8_t *)(0x101dc3ec0 + 0x105) = 0x61;  /* 0x100e07cb4 */
    *(uint8_t *)(0x101dc3ec0 + 0x106) = 0x6e;  /* 0x100e07cc4 */
    *(uint8_t *)(0x101dc3ec0 + 0x107) = 0x90;  /* 0x100e07cdc */
    *(uint8_t *)(0x101dc3ec0 + 0x108) = 0x9a;  /* 0x100e07cfc */
    *(uint8_t *)(0x101dc3ec0 + 0x109) = 0x29;  /* 0x100e07d08 */
    *(uint8_t *)(0x101dc3ec0 + 0x10a) = 0x2d;  /* 0x100e07d1c */
    *(uint8_t *)(0x101dc3ec0 + 0x10b) = 0x20;  /* 0x100e07d40 */
    *(uint8_t *)(0x101dc3ec0 + 0x10c) = 0xffffff64;  /* 0x100e07d50 */
    *(uint8_t *)(0x101dc3ec0 + 0x10d) = 0x6f;  /* 0x100e07d68 */
    *(uint8_t *)(0x101dc3ec0 + 0x10e) = 0x20;  /* 0x100e07d78 */
    *(uint8_t *)(0x101dc3ec0 + 0x10f) = 0x69;  /* 0x100e07d84 */
    *(uint8_t *)(0x101dc3ec0 + 0x110) = 0x74;  /* 0x100e07d98 */
    *(uint8_t *)(0x101dc3ec0 + 0x111) = 0x20;  /* 0x100e07da8 */
    /* 0x100e07db4: bfxil w14, w8, #0, #4 */
    *(uint8_t *)(0x101dc3ec0 + 0x112) = 0x92;  /* 0x100e07db8 */
    *(uint8_t *)(0x101dc3ec0 + 0x113) = 0x65;  /* 0x100e07ddc */
    *(uint8_t *)(0x101dc3ec0 + 0x114) = 0x6f;  /* 0x100e07df4 */
    *(uint8_t *)(0x101dc3ec0 + 0x115) = 0x6f;  /* 0x100e07e00 */
    *(uint8_t *)(0x101dc3ec0 + 0x116) = 0x72;  /* 0x100e07e0c */
    *(uint8_t *)(0x101dc3ec0 + 0x117) = 0x65;  /* 0x100e07e24 */
    *(uint8_t *)(0x101dc3ec0 + 0x118) = 0x20;  /* 0x100e07e34 */
    *(uint8_t *)(0x101dc3ec0 + 0x119) = 0x73;  /* 0x100e07e48 */
    *(uint8_t *)(0x101dc3ec0 + 0x11a) = 0x61;  /* 0x100e07e58 */
    *(uint8_t *)(0x101dc3ec0 + 0x11b) = 0x7f;  /* 0x100e07e70 */
    *(uint8_t *)(0x101dc3ec0 + 0x11c) = 0x6c;  /* 0x100e07e80 */
    *(uint8_t *)(0x101dc3ec0 + 0x11d) = 0xffffff69;  /* 0x100e07e8c */
    *(uint8_t *)(0x101dc3ec0 + 0x11e) = 0x7e;  /* 0x100e07ea0 */
    *(uint8_t *)(0x101dc3ec0 + 0x11f) = 0xffffff67;  /* 0x100e07eac */
    *(uint8_t *)(0x101dc3ec0 + 0x120) = 0xffffff20;  /* 0x100e07eb8 */
    *(uint8_t *)(0x101dc3ec0 + 0x121) = 0x4e;  /* 0x100e07ec8 */
    *(uint8_t *)(0x101dc3ec0 + 0x122) = 0x65;  /* 0x100e07ed4 */
    *(uint8_t *)(0x101dc3ec0 + 0x123) = 0x77;  /* 0x100e07ee4 */
    *(uint8_t *)(0x101dc3ec0 + 0x124) = 0x46;  /* 0x100e07ef0 */
    *(uint8_t *)(0x101dc3ec0 + 0x125) = 0x73;  /* 0x100e07f04 */
    *(uint8_t *)(0x101dc3ec0 + 0x126) = 0x61;  /* 0x100e07f1c */
    *(uint8_t *)(0x101dc3ec0 + 0x127) = 0x6d;  /* 0x100e07f44 */
    /* 0x100e07f5c: bfxil w27, w10, #0, #3 */
    *(uint8_t *)(0x101dc3ec0 + 0x128) = 0x63;  /* 0x100e07f6c */
    *(uint8_t *)(0x101dc3ec0 + 0x129) = 0xd7;  /* 0x100e07f80 */
    *(uint8_t *)(0x101dc3ec0 + 0x12a) = 0xca;  /* 0x100e07f94 */
    *(uint8_t *)(0x101dc3ec0 + 0x12b) = 0xffffff2e;  /* 0x100e07fa0 */
    *(uint8_t *)(0x101dc3ec0 + 0x12c) = 0x1c;  /* 0x100e07fb4 */
    *(uint8_t *)(0x101dc3d20) = 0x2d;  /* 0x100e07fd0 */
    *(uint8_t *)(0x101dc3d20 + 0x1) = 0x20;  /* 0x100e07fdc */
    *(uint8_t *)(0x101dc3d20 + 0x2) = 0x6d;  /* 0x100e07ff0 */
    *(uint8_t *)(0x101dc3d20 + 0x3) = 0x6f;  /* 0x100e08000 */
    *(uint8_t *)(0x101dc3d20 + 0x4) = 0x61;  /* 0x100e0800c */
    *(uint8_t *)(0x101dc3d20 + 0x5) = 0x55555564;  /* 0x100e08018 */
    *(uint8_t *)(0x101dc3d20 + 0x6) = 0x20;  /* 0x100e08028 */
    *(uint8_t *)(0x101dc3d20 + 0x7) = 0x61;  /* 0x100e08034 */
    *(uint8_t *)(0x101dc3d20 + 0x8) = 0x64;  /* 0x100e08040 */
    *(uint8_t *)(0x101dc3d20 + 0x9) = 0x74;  /* 0x100e08058 */
    *(uint8_t *)(0x101dc3d20 + 0xa) = 0x69;  /* 0x100e08068 */
    *(uint8_t *)(0x101dc3d20 + 0xb) = 0x77;  /* 0x100e08080 */
    *(uint8_t *)(0x101dc3d20 + 0xc) = 0x7b;  /* 0x100e080a0 */
    *(uint8_t *)(0x101dc3d20 + 0xd) = 0x90;  /* 0x100e080c0 */
    *(uint8_t *)(0x101dc3d20 + 0xe) = 0x12;  /* 0x100e080d0 */
    *(uint8_t *)(0x101dc3d20 + 0xf) = 0x61;  /* 0x100e080dc */
    *(uint8_t *)(0x101dc3d20 + 0x10) = 0xcccccc6c;  /* 0x100e080f0 */
    *(uint8_t *)(0x101dc3d20 + 0x11) = 0x20;  /* 0x100e08100 */
    *(uint8_t *)(0x101dc3d20 + 0x12) = 0x66;  /* 0x100e08110 */
    *(uint8_t *)(0x101dc3d20 + 0x13) = 0x6f;  /* 0x100e08118 */
    *(uint8_t *)(0x101dc3d20 + 0x14) = 0x6e;  /* 0x100e08134 */
    *(uint8_t *)(0x101dc3d20 + 0x15) = 0x74;  /* 0x100e08140 */
    *(uint8_t *)(0x101dc3d20 + 0x16) = 0x7b;  /* 0x100e08164 */
    *(uint8_t *)(0x101dc3d20 + 0x17) = 0x7c;  /* 0x100e0817c */
    *(uint8_t *)(0x101dc3d20 + 0x18) = 0x77;  /* 0x100e08188 */
    *(uint8_t *)(0x101dc3d20 + 0x19) = 0x69;  /* 0x100e08198 */
    *(uint8_t *)(0x101dc3d20 + 0x1a) = 0x74;  /* 0x100e081b8 */
    *(uint8_t *)(0x101dc3d20 + 0x1b) = 0x68;  /* 0x100e081d0 */
    *(uint8_t *)(0x101dc3d20 + 0x1c) = 0x20;  /* 0x100e081dc */
    *(uint8_t *)(0x101dc3d20 + 0x1d) = 0x69;  /* 0x100e081e8 */
    *(uint8_t *)(0x101dc3d20 + 0x1e) = 0x6f;  /* 0x100e081fc */
    *(uint8_t *)(0x101dc3d20 + 0x1f) = 0x2f;  /* 0x100e08214 */
    *(uint8_t *)(0x101dc3d20 + 0x20) = 0x46;  /* 0x100e0822c */
    *(uint8_t *)(0x101dc3d20 + 0x21) = 0x7f;  /* 0x100e08240 */
    *(uint8_t *)(0x101dc3d20 + 0x22) = 0x6e;  /* 0x100e08250 */
    *(uint8_t *)(0x101dc3d20 + 0x23) = 0x74;  /* 0x100e08260 */
    *(uint8_t *)(0x101dc3d20 + 0x24) = 0x73;  /* 0x100e08270 */
    *(uint8_t *)(0x101dc3d20 + 0x25) = 0xe1;  /* 0x100e08290 */
    *(uint8_t *)(0x101dc3d20 + 0x26) = 0x3e;  /* 0x100e082ac */
    *(uint8_t *)(0x101dc3d20 + 0x27) = 0x8d;  /* 0x100e082c4 */
    *(uint8_t *)(0x101dc3d20 + 0x28) = 0x13;  /* 0x100e082dc */
    *(uint8_t *)(0x101dc3d20 + 0x29) = 0x64;  /* 0x100e082ec */
    *(uint8_t *)(0x101dc3d20 + 0x2a) = 0x5e;  /* 0x100e08304 */
    *(uint8_t *)(0x101dc3d20 + 0x2b) = 0x6f;  /* 0x100e08318 */
    *(uint8_t *)(0x101dc3d20 + 0x2c) = 0x6e;  /* 0x100e08330 */
    *(uint8_t *)(0x101dc3d20 + 0x2d) = 0x74;  /* 0x100e08340 */
    *(uint8_t *)(0x101dc3d20 + 0x2e) = 0x58;  /* 0x100e0834c */
    *(uint8_t *)(0x101dc3d20 + 0x2f) = 0x59;  /* 0x100e08360 */
    *(uint8_t *)(0x101dc3d20 + 0x30) = 0x58;  /* 0x100e08370 */
    *(uint8_t *)(0x101dc3d20 + 0x31) = 0x11111128;  /* 0x100e0837c */
    /* 0x100e08388: bfxil w8, w9, #0, #7 */
    *(uint8_t *)(0x101dc3d20 + 0x32) = 0x56;  /* 0x100e0838c */
    *(uint8_t *)(0x101dc3d20 + 0x33) = 0x20;  /* 0x100e08398 */
    *(uint8_t *)(0x101dc3d20 + 0x34) = 0x66;  /* 0x100e083b0 */
    *(uint8_t *)(0x101dc3d20 + 0x35) = 0x75;  /* 0x100e083cc */
    *(uint8_t *)(0x101dc3d20 + 0x36) = 0x6e;  /* 0x100e083dc */
    *(uint8_t *)(0x101dc3d20 + 0x37) = 0x63;  /* 0x100e083e8 */
    *(uint8_t *)(0x101dc3d20 + 0x38) = 0x7d;  /* 0x100e08408 */
    *(uint8_t *)(0x101dc3d20 + 0x39) = 0x69;  /* 0x100e08418 */
    *(uint8_t *)(0x101dc3d20 + 0x3a) = 0x6f;  /* 0x100e08434 */
    *(uint8_t *)(0x101dc3d20 + 0x3b) = 0x91;  /* 0x100e08444 */
    *(uint8_t *)(0x101dc3d20 + 0x3c) = 0xffffff73;  /* 0x100e08450 */
    *(uint8_t *)(0x101dc3d20 + 0x3d) = 0x6e;  /* 0x100e08468 */
    *(uint8_t *)(0x101dc3d20 + 0x3e) = 0xa;  /* 0x100e08474 */
    *(uint8_t *)(0x101dc3d20 + 0x3f) = 0x2d;  /* 0x100e08480 */
    *(uint8_t *)(0x101dc3d20 + 0x40) = 0x20;  /* 0x100e0849c */
    *(uint8_t *)(0x101dc3d20 + 0x41) = 0x52;  /* 0x100e084ac */
    *(uint8_t *)(0x101dc3d20 + 0x42) = 0x9a;  /* 0x100e084c8 */
    *(uint8_t *)(0x101dc3d20 + 0x43) = 0x61;  /* 0x100e084dc */
    *(uint8_t *)(0x101dc3d20 + 0x44) = 0xffffff64;  /* 0x100e084e8 */
    *(uint8_t *)(0x101dc3d20 + 0x45) = 0x20;  /* 0x100e08500 */
    *(uint8_t *)(0x101dc3d20 + 0x46) = 0x46;  /* 0x100e08514 */
    *(uint8_t *)(0x101dc3d20 + 0x47) = 0x41;  /* 0x100e08524 */
    *(uint8_t *)(0x101dc3d20 + 0x48) = 0xae;  /* 0x100e08534 */
    *(uint8_t *)(0x101dc3d20 + 0x49) = 0x68;  /* 0x100e0854c */
    *(uint8_t *)(0x101dc3d20 + 0x4a) = 0x33333361;  /* 0x100e08558 */
    *(uint8_t *)(0x101dc3d20 + 0x4b) = 0x6e;  /* 0x100e08570 */
    *(uint8_t *)(0x101dc3d20 + 0x4c) = 0x64;  /* 0x100e0857c */
    *(uint8_t *)(0x101dc3d20 + 0x4d) = 0x20;  /* 0x100e0858c */
    *(uint8_t *)(0x101dc3d20 + 0x4e) = 0x64;  /* 0x100e0859c */
    *(uint8_t *)(0x101dc3d20 + 0x4f) = 0x6f;  /* 0x100e085b0 */
    *(uint8_t *)(0x101dc3d20 + 0x50) = 0x9c;  /* 0x100e085d0 */
    *(uint8_t *)(0x101dc3d20 + 0x51) = 0x73;  /* 0x100e085e8 */
    *(uint8_t *)(0x101dc3d20 + 0x52) = 0x2f;  /* 0x100e085f4 */
    *(uint8_t *)(0x101dc3d20 + 0x53) = 0x46;  /* 0x100e0860c */
    *(uint8_t *)(0x101dc3d20 + 0x54) = 0x4f;  /* 0x100e08618 */
    *(uint8_t *)(0x101dc3d20 + 0x55) = 0x4e;  /* 0x100e08628 */
    *(uint8_t *)(0x101dc3d20 + 0x56) = 0x45;  /* 0x100e08640 */
    *(uint8_t *)(0x101dc3d20 + 0x57) = 0x53;  /* 0x100e08650 */
    *(uint8_t *)(0x101dc3d20 + 0x58) = 0x3e;  /* 0x100e08664 */
    *(uint8_t *)(0x101dc3d20 + 0x59) = 0xffffff6d;  /* 0x100e08670 */
    *(uint8_t *)(0x101dc3d20 + 0x5a) = 0x6d;  /* 0x100e08684 */
    *(uint8_t *)(0x101dc3d20 + 0x5b) = 0x20;  /* 0x100e0869c */
    *(uint8_t *)(0x101dc3d20 + 0x5c) = 0x66666666;  /* 0x100e086b4 */
    *(uint8_t *)(0x101dc3d20 + 0x5d) = 0x6f;  /* 0x100e086c4 */
    *(uint8_t *)(0x101dc3d20 + 0x5e) = 0xeeeeee72;  /* 0x100e086d0 */
    *(uint8_t *)(0x101dc3d20 + 0x5f) = 0x20;  /* 0x100e086e8 */
    *(uint8_t *)(0x101dc3d20 + 0x60) = 0x6d;  /* 0x100e086fc */
    *(uint8_t *)(0x101dc3d20 + 0x61) = 0x6f;  /* 0x100e08708 */
    *(uint8_t *)(0x101dc3d20 + 0x62) = 0x8d;  /* 0x100e08724 */
    *(uint8_t *)(0x101dc3d20 + 0x63) = 0x9a;  /* 0x100e0873c */
    *(uint8_t *)(0x101dc3d20 + 0x64) = 0x38;  /* 0x100e08750 */
    *(uint8_t *)(0x101dc3d20 + 0x65) = 0x9b;  /* 0x100e0876c */
    *(uint8_t *)(0x101dc3d20 + 0x66) = 0x65;  /* 0x100e08784 */
    *(uint8_t *)(0x101dc3d20 + 0x67) = 0x8b;  /* 0x100e087a0 */
    *(uint8_t *)(0x101dc3d20 + 0x68) = 0x61;  /* 0x100e087c8 */
    *(uint8_t *)(0x101dc3d20 + 0x69) = 0x69;  /* 0x100e087d4 */
    *(uint8_t *)(0x101dc3d20 + 0x6a) = 0x6c;  /* 0x100e087e4 */
    *(uint8_t *)(0x101dc3d20 + 0x6b) = 0x73;  /* 0x100e087f4 */
    *(uint8_t *)(0x101dc3d20 + 0x6c) = 0xd1;  /* 0x100e08814 */
    *(uint8_t *)(0x101dc3d20 + 0x6d) = 0xef;  /* 0x100e08834 */
    *(uint64_t *)(0x102081a3c) = 0x1;  /* 0x100e08844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa518, 0x0));  /* table 101dfa518, 64 entries */  /* 0x100e0886c */
    return 0;  /* 0x100e0886c */
L_100e08870:;
    t8 = sub_1018c4588(0x62, 0x61, 0x101dc3cb0, 0x69, 0xe4, 0x2a);  /* 0x100e08870 */
L_100e08874:;
    t9 = sub_100d1b238(t8, 0x61, 0x101dc3cb0, 0x69, 0xe4, 0x2a);  /* 0x100e08874 */
L_100e08878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa578, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa578, 64 entries */  /* 0x100e0889c */
    return 0;  /* 0x100e0889c */
L_100e088a0:;
    /* 0x100e088a8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e088ac */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e088b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e088bc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e088c4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e088cc */
L_100e088d0:;
    t10 = ((*(uint32_t *)(0xd + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 0x101dc3ec0 : 0x101dc3d20);  /* 0x100e088e0 */
    t11 = sub_100e08908(t10, 0x61, 0x101dc3cb0, 0x69, 0xe4, 0x2a);  /* 0x100e088e4 */
    return (uint64_t)t11;  /* 0x100e08904 */
}

uint64_t sub_100e08908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e08908 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a40)) == 0x0)) {
        goto L_100e089d8;  /* 0x100e0897c */
        *(uint8_t *)(0x101dc3ff1) = 0xfffffffffffffff9;  /* 0x100e089a0 */
        *(uint8_t *)(0x101dc3ff1 + 0x1) = 0x3f;  /* 0x100e089b0 */
        *(uint8_t *)(0x101dc3ff1 + 0x2) = 0x39;  /* 0x100e089c8 */
        *(uint8_t *)(0x101dc3ff1 + 0x3) = 0x0;  /* 0x100e089d4 */
        *(uint64_t *)(0x102081a40) = 0x1;  /* 0x100e089dc */
        t1 = sub_100d109e0(0x101dc3ff1, a1, a2, a3, a4, a5);  /* 0x100e089e8 */
        t2 = sub_100df1514(t1, a1, a2, a3, a4, a5);  /* 0x100e089ec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa598, t2));  /* table 101dfa598, 64 entries */  /* 0x100e08a00 */
        return 0;  /* 0x100e08a00 */
        return (uint64_t)t2;  /* 0x100e08a10 */
        /* 0x100e08a24: fmov s1, w8 */
        /* 0x100e08a28: fmul s0, s0, s1 */
        t3 = sub_100dd5770(t2, a1, a2, a3, a4, a5);  /* 0x100e08a2c */
        t4 = sub_100d108d4(a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), a2, a3, a4, a5);  /* 0x100e08a38 */
        t5 = sub_100dd58d8(t4, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), a2, a3, a4, a5);  /* 0x100e08a3c */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100e08a58:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100e08a58 */
        }
        { /* branch to 0x100df1588 outside this function */ }  /* 0x100e08a5c */
    }
    /* control continues at the address above */
L_100e089d8:;  /* target 0x100e089d8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e08a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e08a60 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a44)) == 0x0)) goto L_100e08dc8;  /* 0x100e08dc4 */
    goto L_100e0dc78;  /* 0x100e08dc4 */
    *(uint8_t *)(0x101dc47a0) = 0x54;  /* 0x100e08df0 */
    *(uint8_t *)(0x101dc47a0 + 0x1) = 0x65;  /* 0x100e08e10 */
    *(uint8_t *)(0x101dc47a0 + 0x2) = 0x78;  /* 0x100e08e24 */
    *(uint8_t *)(0x101dc47a0 + 0x3) = 0x7f;  /* 0x100e08e3c */
    *(uint8_t *)(0x101dc47a0 + 0x4) = 0x75;  /* 0x100e08e50 */
    *(uint8_t *)(0x101dc47a0 + 0x5) = 0x72;  /* 0x100e08e70 */
    *(uint8_t *)(0x101dc47a0 + 0x6) = 0x65;  /* 0x100e08e80 */
    *(uint8_t *)(0x101dc47a0 + 0x7) = 0x20;  /* 0x100e08e94 */
    *(uint8_t *)(0x101dc47a0 + 0x8) = 0xffffff41;  /* 0x100e08eb4 */
    *(uint8_t *)(0x101dc47a0 + 0x9) = 0x72;  /* 0x100e08ed8 */
    *(uint8_t *)(0x101dc47a0 + 0xa) = 0x65;  /* 0x100e08ee4 */
    *(uint8_t *)(0x101dc47a0 + 0xb) = 0x61;  /* 0x100e08ef4 */
    *(uint8_t *)(0x101dc47a0 + 0xc) = 0x3a;  /* 0x100e08f00 */
    *(uint8_t *)(0x101dc47a0 + 0xd) = 0x20;  /* 0x100e08f10 */
    *(uint8_t *)(0x101dc47a0 + 0xe) = 0x71;  /* 0x100e08f24 */
    *(uint8_t *)(0x101dc47a0 + 0xf) = 0xeeeeee62;  /* 0x100e08f30 */
    *(uint8_t *)(0x101dc47a0 + 0x10) = 0x6f;  /* 0x100e08f40 */
    *(uint8_t *)(0x101dc47a0 + 0x11) = 0x75;  /* 0x100e08f50 */
    *(uint8_t *)(0x101dc47a0 + 0x12) = 0x7c;  /* 0x100e08f64 */
    *(uint8_t *)(0x101dc47a0 + 0x13) = 0x55555520;  /* 0x100e08f70 */
    *(uint8_t *)(0x101dc47a0 + 0x14) = 0x3b;  /* 0x100e08f8c */
    *(uint8_t *)(0x101dc47a0 + 0x15) = 0x64;  /* 0x100e08fa8 */
    *(uint8_t *)(0x101dc47a0 + 0x16) = 0x20;  /* 0x100e08fbc */
    *(uint8_t *)(0x101dc47a0 + 0x17) = 0x70;  /* 0x100e08fcc */
    *(uint8_t *)(0x101dc47a0 + 0x18) = 0xffffff78;  /* 0x100e08fd8 */
    *(uint8_t *)(0x101dc47a0 + 0x19) = 0x20;  /* 0x100e08fe8 */
    *(uint8_t *)(0x101dc47a0 + 0x1a) = 0x81;  /* 0x100e0900c */
    *(uint8_t *)(0x101dc47a0 + 0x1b) = 0x25;  /* 0x100e09030 */
    *(uint8_t *)(0x101dc47a0 + 0x1c) = 0x64;  /* 0x100e09040 */
    *(uint8_t *)(0x101dc47a0 + 0x1d) = 0xffffff78;  /* 0x100e0904c */
    *(uint8_t *)(0x101dc47a0 + 0x1e) = 0x25;  /* 0x100e09068 */
    *(uint8_t *)(0x101dc47a0 + 0x1f) = 0xffffffffffffffec;  /* 0x100e0907c */
    *(uint8_t *)(0x101dc47a0 + 0x20) = 0x20;  /* 0x100e09094 */
    *(uint8_t *)(0x101dc47a0 + 0x21) = 0x70;  /* 0x100e090a8 */
    *(uint8_t *)(0x101dc47a0 + 0x22) = 0x87;  /* 0x100e090c8 */
    *(uint8_t *)(0x101dc47a0 + 0x23) = 0x0;  /* 0x100e090d8 */
    *(uint8_t *)(0x101dc488e) = 0x4c;  /* 0x100e090f4 */
    *(uint8_t *)(0x101dc488e + 0x1) = 0x7f;  /* 0x100e09108 */
    *(uint8_t *)(0x101dc488e + 0x2) = 0x61;  /* 0x100e09124 */
    *(uint8_t *)(0x101dc488e + 0x3) = 0x64;  /* 0x100e09134 */
    *(uint8_t *)(0x101dc488e + 0x4) = 0x65;  /* 0x100e09140 */
    *(uint8_t *)(0x101dc488e + 0x5) = 0x77;  /* 0x100e09154 */
    *(uint8_t *)(0x101dc488e + 0x6) = 0xc5;  /* 0x100e0916c */
    *(uint8_t *)(0x101dc488e + 0x7) = 0x21;  /* 0x100e09180 */
    *(uint8_t *)(0x101dc488e + 0x8) = 0xd8;  /* 0x100e091a0 */
    *(uint8_t *)(0x101dc488e + 0x9) = 0xd8;  /* 0x100e091b8 */
    *(uint8_t *)(0x101dc488e + 0xa) = 0xffffff73;  /* 0x100e091c4 */
    *(uint8_t *)(0x101dc488e + 0xb) = 0x27;  /* 0x100e091d0 */
    *(uint8_t *)(0x101dc488e + 0xc) = 0x99999900;  /* 0x100e091dc */
    *(uint8_t *)(0x101dc4706) = 0x4c;  /* 0x100e091fc */
    *(uint8_t *)(0x101dc4706 + 0x1) = 0x3a;  /* 0x100e09218 */
    *(uint8_t *)(0x101dc4706 + 0x2) = 0xffffffffffffffe7;  /* 0x100e0922c */
    /* 0x100e0923c: bfxil w11, w14, #0, #2 */
    *(uint8_t *)(0x101dc4706 + 0x3) = 0x65;  /* 0x100e09248 */
    *(uint8_t *)(0x101dc4706 + 0x4) = 0x63;  /* 0x100e0925c */
    *(uint8_t *)(0x101dc4706 + 0x5) = 0x61;  /* 0x100e09268 */
    *(uint8_t *)(0x101dc4706 + 0x6) = 0x7d;  /* 0x100e0927c */
    *(uint8_t *)(0x101dc4706 + 0x7) = 0x93;  /* 0x100e0929c */
    *(uint8_t *)(0x101dc4706 + 0x8) = 0x0;  /* 0x100e092b4 */
    *(uint8_t *)(0x101dc467e) = 0x25;  /* 0x100e092d0 */
    *(uint8_t *)(0x101dc467e + 0x1) = 0xffffff64;  /* 0x100e092dc */
    *(uint8_t *)(0x101dc467e + 0x2) = 0x20;  /* 0x100e092ec */
    *(uint8_t *)(0x101dc467e + 0x3) = 0x0;  /* 0x100e09300 */
    *(uint8_t *)(0x101dc4600) = 0x43;  /* 0x100e0931c */
    *(uint8_t *)(0x101dc4600 + 0x1) = 0x6f;  /* 0x100e09330 */
    *(uint8_t *)(0x101dc4600 + 0x2) = 0x64;  /* 0x100e0933c */
    *(uint8_t *)(0x101dc4600 + 0x3) = 0x65;  /* 0x100e09348 */
    *(uint8_t *)(0x101dc4600 + 0x4) = 0x70;  /* 0x100e0935c */
    *(uint8_t *)(0x101dc4600 + 0x5) = 0x7f;  /* 0x100e09374 */
    *(uint8_t *)(0x101dc4600 + 0x6) = 0xffffff69;  /* 0x100e09380 */
    *(uint8_t *)(0x101dc4600 + 0x7) = 0x6e;  /* 0x100e0939c */
    *(uint8_t *)(0x101dc4600 + 0x8) = 0xffffff74;  /* 0x100e093a8 */
    *(uint8_t *)(0x101dc4600 + 0x9) = 0x20;  /* 0x100e093b8 */
    *(uint8_t *)(0x101dc4600 + 0xa) = 0x55;  /* 0x100e093cc */
    *(uint8_t *)(0x101dc4600 + 0xb) = 0x2b;  /* 0x100e093dc */
    *(uint8_t *)(0x101dc4600 + 0xc) = 0x25;  /* 0x100e093f0 */
    *(uint8_t *)(0x101dc4600 + 0xd) = 0x30;  /* 0x100e09400 */
    *(uint8_t *)(0x101dc4600 + 0xe) = 0x34;  /* 0x100e09410 */
    *(uint8_t *)(0x101dc4600 + 0xf) = 0x58;  /* 0x100e09424 */
    /* 0x100e09430: bfxil w15, w14, #0, #5 */
    *(uint8_t *)(0x101dc4600 + 0x10) = 0xc0;  /* 0x100e09434 */
    *(uint8_t *)(0x101dc4600 + 0x11) = 0x28;  /* 0x100e09440 */
    *(uint8_t *)(0x101dc4600 + 0x12) = 0x25;  /* 0x100e0944c */
    *(uint8_t *)(0x101dc4600 + 0x13) = 0x73;  /* 0x100e0945c */
    *(uint8_t *)(0x101dc4600 + 0x14) = 0xffffff29;  /* 0x100e09468 */
    *(uint8_t *)(0x101dc4600 + 0x15) = 0xffffff00;  /* 0x100e09474 */
    *(uint8_t *)(0x101dc4689) = 0xdddddd47;  /* 0x100e09490 */
    *(uint8_t *)(0x101dc4689 + 0x1) = 0x6c;  /* 0x100e094a0 */
    *(uint8_t *)(0x101dc4689 + 0x2) = 0x79;  /* 0x100e094b0 */
    *(uint8_t *)(0x101dc4689 + 0x3) = 0x70;  /* 0x100e094c0 */
    *(uint8_t *)(0x101dc4689 + 0x4) = 0x68;  /* 0x100e094cc */
    *(uint8_t *)(0x101dc4689 + 0x5) = 0x73;  /* 0x100e094e4 */
    *(uint8_t *)(0x101dc4689 + 0x6) = 0xff;  /* 0x100e09500 */
    *(uint8_t *)(0x101dc4650) = 0x55;  /* 0x100e09520 */
    *(uint8_t *)(0x101dc4650 + 0x1) = 0xffffff2b;  /* 0x100e0952c */
    *(uint8_t *)(0x101dc4650 + 0x2) = 0xda;  /* 0x100e09550 */
    *(uint8_t *)(0x101dc4650 + 0x3) = 0x30;  /* 0x100e09560 */
    *(uint8_t *)(0x101dc4650 + 0x4) = 0x7e;  /* 0x100e09574 */
    *(uint8_t *)(0x101dc4650 + 0x5) = 0xbbbbbb58;  /* 0x100e09580 */
    *(uint8_t *)(0x101dc4650 + 0x6) = 0x7777772d;  /* 0x100e0958c */
    *(uint8_t *)(0x101dc4650 + 0x7) = 0x55;  /* 0x100e095b0 */
    *(uint8_t *)(0x101dc4650 + 0x8) = 0x2b;  /* 0x100e095c0 */
    *(uint8_t *)(0x101dc4650 + 0x9) = 0xbbbbbb25;  /* 0x100e095cc */
    *(uint8_t *)(0x101dc4650 + 0xa) = 0x30;  /* 0x100e095d8 */
    *(uint8_t *)(0x101dc4650 + 0xb) = 0x74;  /* 0x100e095f0 */
    *(uint8_t *)(0x101dc4650 + 0xc) = 0x58;  /* 0x100e09604 */
    /* 0x100e09610: bfxil w14, w15, #0, #4 */
    *(uint8_t *)(0x101dc4650 + 0xd) = 0x35;  /* 0x100e09614 */
    *(uint8_t *)(0x101dc4650 + 0xe) = 0x20;  /* 0x100e09628 */
    *(uint8_t *)(0x101dc4650 + 0xf) = 0x25;  /* 0x100e09648 */
    *(uint8_t *)(0x101dc4650 + 0x10) = 0x9b;  /* 0x100e09668 */
    *(uint8_t *)(0x101dc4650 + 0x11) = 0x2a;  /* 0x100e09680 */
    *(uint8_t *)(0x101dc4650 + 0x12) = 0x63;  /* 0x100e09698 */
    *(uint8_t *)(0x101dc4650 + 0x13) = 0x6f;  /* 0x100e096ac */
    *(uint8_t *)(0x101dc4650 + 0x14) = 0x9b;  /* 0x100e096cc */
    *(uint8_t *)(0x101dc4650 + 0x15) = 0x65;  /* 0x100e096ec */
    *(uint8_t *)(0x101dc4650 + 0x16) = 0xffffff70;  /* 0x100e096f8 */
    *(uint8_t *)(0x101dc4650 + 0x17) = 0x6f;  /* 0x100e09704 */
    *(uint8_t *)(0x101dc4650 + 0x18) = 0xffffff69;  /* 0x100e09710 */
    *(uint8_t *)(0x101dc4650 + 0x19) = 0x6e;  /* 0x100e0971c */
    *(uint8_t *)(0x101dc4650 + 0x1a) = 0x77;  /* 0x100e09734 */
    *(uint8_t *)(0x101dc4650 + 0x1b) = 0x73;  /* 0x100e09754 */
    *(uint8_t *)(0x101dc4650 + 0x1c) = 0xffffff20;  /* 0x100e09770 */
    *(uint8_t *)(0x101dc4650 + 0x1d) = 0x69;  /* 0x100e09780 */
    *(uint8_t *)(0x101dc4650 + 0x1e) = 0x6e;  /* 0x100e09790 */
    *(uint8_t *)(0x101dc4650 + 0x1f) = 0x20;  /* 0x100e097a4 */
    /* 0x100e097b4: bfxil w14, w9, #0, #7 */
    *(uint8_t *)(0x101dc4650 + 0x20) = 0x80;  /* 0x100e097bc */
    *(uint8_t *)(0x101dc4650 + 0x21) = 0x64;  /* 0x100e097c8 */
    *(uint8_t *)(0x101dc4650 + 0x22) = 0x20;  /* 0x100e097dc */
    *(uint8_t *)(0x101dc4650 + 0x23) = 0x6d;  /* 0x100e097f4 */
    *(uint8_t *)(0x101dc4650 + 0x24) = 0xffffff6e;  /* 0x100e09800 */
    *(uint8_t *)(0x101dc4650 + 0x25) = 0x70;  /* 0x100e0980c */
    *(uint8_t *)(0x101dc4650 + 0x26) = 0x75;  /* 0x100e09824 */
    *(uint8_t *)(0x101dc4650 + 0x27) = 0x8b;  /* 0x100e09844 */
    *(uint8_t *)(0x101dc4650 + 0x28) = 0x73;  /* 0x100e09858 */
    *(uint8_t *)(0x101dc4650 + 0x29) = 0x59;  /* 0x100e0986c */
    *(uint8_t *)(0x101dc46c0) = 0x42;  /* 0x100e09890 */
    *(uint8_t *)(0x101dc46c0 + 0x1) = 0x61;  /* 0x100e098b0 */
    *(uint8_t *)(0x101dc46c0 + 0x2) = 0x6b;  /* 0x100e098bc */
    *(uint8_t *)(0x101dc46c0 + 0x3) = 0x67;  /* 0x100e098d0 */
    *(uint8_t *)(0x101dc46c0 + 0x4) = 0x64;  /* 0x100e098e4 */
    *(uint8_t *)(0x101dc46c0 + 0x5) = 0x20;  /* 0x100e098f0 */
    *(uint8_t *)(0x101dc46c0 + 0x6) = 0x61;  /* 0x100e09914 */
    *(uint8_t *)(0x101dc46c0 + 0x7) = 0x8b;  /* 0x100e09934 */
    *(uint8_t *)(0x101dc46c0 + 0x8) = 0x20;  /* 0x100e09948 */
    *(uint8_t *)(0x101dc46c0 + 0x9) = 0x7b;  /* 0x100e09954 */
    *(uint8_t *)(0x101dc46c0 + 0xa) = 0x20;  /* 0x100e09960 */
    *(uint8_t *)(0x101dc46c0 + 0xb) = 0x25;  /* 0x100e0996c */
    *(uint8_t *)(0x101dc46c0 + 0xc) = 0x2e;  /* 0x100e09978 */
    *(uint8_t *)(0x101dc46c0 + 0xd) = 0x32;  /* 0x100e09988 */
    *(uint8_t *)(0x101dc46c0 + 0xe) = 0x66;  /* 0x100e099a4 */
    *(uint8_t *)(0x101dc46c0 + 0xf) = 0x70;  /* 0x100e099b0 */
    *(uint8_t *)(0x101dc46c0 + 0x10) = 0x78;  /* 0x100e099bc */
    *(uint8_t *)(0x101dc46c0 + 0x11) = 0x2c;  /* 0x100e099c8 */
    *(uint8_t *)(0x101dc46c0 + 0x12) = 0xdf;  /* 0x100e099ec */
    *(uint8_t *)(0x101dc46c0 + 0x13) = 0xbbbbbb64;  /* 0x100e099f8 */
    *(uint8_t *)(0x101dc46c0 + 0x14) = 0x3f;  /* 0x100e09a0c */
    *(uint8_t *)(0x101dc46c0 + 0x15) = 0xffffff25;  /* 0x100e09a18 */
    *(uint8_t *)(0x101dc46c0 + 0x16) = 0x1111112e;  /* 0x100e09a24 */
    *(uint8_t *)(0x101dc46c0 + 0x17) = 0xffffff32;  /* 0x100e09a30 */
    *(uint8_t *)(0x101dc46c0 + 0x18) = 0x66;  /* 0x100e09a3c */
    *(uint8_t *)(0x101dc46c0 + 0x19) = 0x3d;  /* 0x100e09a50 */
    *(uint8_t *)(0x101dc46c0 + 0x1a) = 0xffffffffffffffff;  /* 0x100e09a64 */
    *(uint8_t *)(0x101dc46c0 + 0x1b) = 0x3a;  /* 0x100e09a84 */
    *(uint8_t *)(0x101dc46c0 + 0x1c) = 0x20;  /* 0x100e09a90 */
    *(uint8_t *)(0x101dc46c0 + 0x1d) = 0x25;  /* 0x100e09ab0 */
    *(uint8_t *)(0x101dc46c0 + 0x1e) = 0x64;  /* 0x100e09ac0 */
    *(uint8_t *)(0x101dc46c0 + 0x1f) = 0x55555520;  /* 0x100e09acc */
    *(uint8_t *)(0x101dc46c0 + 0x20) = 0x77;  /* 0x100e09ae0 */
    *(uint8_t *)(0x101dc46c0 + 0x21) = 0x7c;  /* 0x100e09af8 */
    *(uint8_t *)(0x101dc46c0 + 0x22) = 0x7f;  /* 0x100e09b14 */
    *(uint8_t *)(0x101dc46c0 + 0x23) = 0xffffff70;  /* 0x100e09b38 */
    *(uint8_t *)(0x101dc46c0 + 0x24) = 0x68;  /* 0x100e09b54 */
    *(uint8_t *)(0x101dc46c0 + 0x25) = 0x7b;  /* 0x100e09b68 */
    *(uint8_t *)(0x101dc46c0 + 0x26) = 0x25;  /* 0x100e09b74 */
    *(uint8_t *)(0x101dc46c0 + 0x27) = 0x73;  /* 0x100e09b80 */
    *(uint8_t *)(0x101dc46c0 + 0x28) = 0xff;  /* 0x100e09b8c */
    *(uint8_t *)(0x101dc4150) = 0x46;  /* 0x100e09bbc */
    *(uint8_t *)(0x101dc4150 + 0x1) = 0x61;  /* 0x100e09bcc */
    *(uint8_t *)(0x101dc4150 + 0x2) = 0x6c;  /* 0x100e09bdc */
    *(uint8_t *)(0x101dc4150 + 0x3) = 0x6c;  /* 0x100e09bf0 */
    *(uint8_t *)(0x101dc4150 + 0x4) = 0x62;  /* 0x100e09c00 */
    *(uint8_t *)(0x101dc4150 + 0x5) = 0x61;  /* 0x100e09c1c */
    *(uint8_t *)(0x101dc4150 + 0x6) = 0x9c;  /* 0x100e09c3c */
    *(uint8_t *)(0x101dc4150 + 0x7) = 0x7f;  /* 0x100e09c50 */
    *(uint8_t *)(0x101dc4150 + 0x8) = 0x20;  /* 0x100e09c60 */
    *(uint8_t *)(0x101dc4150 + 0x9) = 0x63;  /* 0x100e09c70 */
    *(uint8_t *)(0x101dc4150 + 0xa) = 0x68;  /* 0x100e09c80 */
    *(uint8_t *)(0x101dc4150 + 0xb) = 0x61;  /* 0x100e09c90 */
    *(uint8_t *)(0x101dc4150 + 0xc) = 0x72;  /* 0x100e09c9c */
    *(uint8_t *)(0x101dc4150 + 0xd) = 0x61;  /* 0x100e09cb0 */
    *(uint8_t *)(0x101dc4150 + 0xe) = 0x73;  /* 0x100e09cc4 */
    *(uint8_t *)(0x101dc4150 + 0xf) = 0x74;  /* 0x100e09cd4 */
    *(uint8_t *)(0x101dc4150 + 0x10) = 0x65;  /* 0x100e09ce4 */
    *(uint8_t *)(0x101dc4150 + 0x11) = 0x72;  /* 0x100e09cf4 */
    *(uint8_t *)(0x101dc4150 + 0x12) = 0x3a;  /* 0x100e09d00 */
    *(uint8_t *)(0x101dc4150 + 0x13) = 0xc3;  /* 0x100e09d18 */
    *(uint8_t *)(0x101dc4150 + 0x14) = 0x27;  /* 0x100e09d2c */
    *(uint8_t *)(0x101dc4150 + 0x15) = 0x44444425;  /* 0x100e09d38 */
    *(uint8_t *)(0x101dc4150 + 0x16) = 0x73;  /* 0x100e09d4c */
    *(uint8_t *)(0x101dc4150 + 0x17) = 0xd8;  /* 0x100e09d68 */
    *(uint8_t *)(0x101dc4150 + 0x18) = 0x2c;  /* 0x100e09d84 */
    *(uint8_t *)(0x101dc4150 + 0x19) = 0x28;  /* 0x100e09d9c */
    *(uint8_t *)(0x101dc4150 + 0x1a) = 0xffffff55;  /* 0x100e09da8 */
    *(uint8_t *)(0x101dc4150 + 0x1b) = 0x2b;  /* 0x100e09db8 */
    *(uint8_t *)(0x101dc4150 + 0x1c) = 0x25;  /* 0x100e09dd4 */
    *(uint8_t *)(0x101dc4150 + 0x1d) = 0x30;  /* 0x100e09de4 */
    *(uint8_t *)(0x101dc4150 + 0x1e) = 0xffffff34;  /* 0x100e09df0 */
    *(uint8_t *)(0x101dc4150 + 0x1f) = 0x58;  /* 0x100e09dfc */
    *(uint8_t *)(0x101dc4150 + 0x20) = 0xffffffffffffffeb;  /* 0x100e09e10 */
    *(uint8_t *)(0x101dc4150 + 0x21) = 0x0;  /* 0x100e09e38 */
    *(uint8_t *)(0x101dc42e0) = 0x4e;  /* 0x100e09e4c */
    *(uint8_t *)(0x101dc42e0 + 0x1) = 0x2f;  /* 0x100e09e64 */
    *(uint8_t *)(0x101dc42e0 + 0x2) = 0x41;  /* 0x100e09e74 */
    *(uint8_t *)(0x101dc42e0 + 0x3) = 0x0;  /* 0x100e09e8c */
    *(uint8_t *)(0x101dc4210) = 0x49;  /* 0x100e09ec0 */
    *(uint8_t *)(0x101dc4210 + 0x1) = 0x7e;  /* 0x100e09ed8 */
    *(uint8_t *)(0x101dc4210 + 0x2) = 0x70;  /* 0x100e09ee4 */
    *(uint8_t *)(0x101dc4210 + 0x3) = 0x8a;  /* 0x100e09f04 */
    *(uint8_t *)(0x101dc4210 + 0x4) = 0x74;  /* 0x100e09f10 */
    *(uint8_t *)(0x101dc4210 + 0x5) = 0x36;  /* 0x100e09f24 */
    *(uint8_t *)(0x101dc4210 + 0x6) = 0xb8;  /* 0x100e09f48 */
    *(uint8_t *)(0x101dc4210 + 0x7) = 0x6c;  /* 0x100e09f54 */
    *(uint8_t *)(0x101dc4210 + 0x8) = 0x79;  /* 0x100e09f68 */
    *(uint8_t *)(0x101dc4210 + 0x9) = 0x8f;  /* 0x100e09f80 */
    *(uint8_t *)(0x101dc4210 + 0xa) = 0x97;  /* 0x100e09f98 */
    *(uint8_t *)(0x101dc4210 + 0xb) = 0x77;  /* 0x100e09fac */
    *(uint8_t *)(0x101dc4210 + 0xc) = 0x20;  /* 0x100e09fbc */
    *(uint8_t *)(0x101dc4210 + 0xd) = 0x4f;  /* 0x100e09fc8 */
    *(uint8_t *)(0x101dc4210 + 0xe) = 0x76;  /* 0x100e09fdc */
    *(uint8_t *)(0x101dc4210 + 0xf) = 0x65;  /* 0x100e09fec */
    *(uint8_t *)(0x101dc4210 + 0x10) = 0x72;  /* 0x100e09ff8 */
    *(uint8_t *)(0x101dc4210 + 0x11) = 0x7e;  /* 0x100e0a00c */
    *(uint8_t *)(0x101dc4210 + 0x12) = 0x6d;  /* 0x100e0a028 */
    *(uint8_t *)(0x101dc4210 + 0x13) = 0x70;  /* 0x100e0a038 */
    *(uint8_t *)(0x101dc4210 + 0x14) = 0x11111120;  /* 0x100e0a044 */
    *(uint8_t *)(0x101dc4210 + 0x15) = 0x44;  /* 0x100e0a054 */
    /* 0x100e0a064: bfxil w13, w17, #0, #3 */
    *(uint8_t *)(0x101dc4210 + 0x16) = 0x64;  /* 0x100e0a070 */
    *(uint8_t *)(0x101dc4210 + 0x17) = 0xcb;  /* 0x100e0a088 */
    *(uint8_t *)(0x101dc4210 + 0x18) = 0xbbbbbb65;  /* 0x100e0a094 */
    *(uint8_t *)(0x101dc4210 + 0x19) = 0x63;  /* 0x100e0a0ac */
    *(uint8_t *)(0x101dc4210 + 0x1a) = 0x74;  /* 0x100e0a0b8 */
    *(uint8_t *)(0x101dc4210 + 0x1b) = 0x69;  /* 0x100e0a0c8 */
    *(uint8_t *)(0x101dc4210 + 0x1c) = 0xb0;  /* 0x100e0a0e8 */
    *(uint8_t *)(0x101dc4210 + 0x1d) = 0x91;  /* 0x100e0a0f4 */
    *(uint8_t *)(0x101dc4210 + 0x1e) = 0x20;  /* 0x100e0a100 */
    *(uint8_t *)(0x101dc4210 + 0x1f) = 0xeb;  /* 0x100e0a11c */
    *(uint8_t *)(0x101dc4210 + 0x20) = 0x6f;  /* 0x100e0a12c */
    *(uint8_t *)(0x101dc4210 + 0x21) = 0x6f;  /* 0x100e0a148 */
    *(uint8_t *)(0x101dc4210 + 0x22) = 0x6c;  /* 0x100e0a154 */
    *(uint8_t *)(0x101dc4210 + 0x23) = 0xffffff00;  /* 0x100e0a160 */
    *(uint8_t *)(0x101dc4460) = 0x2d;  /* 0x100e0a194 */
    *(uint8_t *)(0x101dc4460 + 0x1) = 0x20;  /* 0x100e0a1a0 */
    *(uint8_t *)(0x101dc4460 + 0x2) = 0x4e;  /* 0x100e0a1b4 */
    *(uint8_t *)(0x101dc4460 + 0x3) = 0x7b;  /* 0x100e0a1cc */
    *(uint8_t *)(0x101dc4460 + 0x4) = 0x7a;  /* 0x100e0a1e0 */
    *(uint8_t *)(0x101dc4460 + 0x5) = 0xf0;  /* 0x100e0a200 */
    *(uint8_t *)(0x101dc4460 + 0x6) = 0x74;  /* 0x100e0a218 */
    *(uint8_t *)(0x101dc4460 + 0x7) = 0x20;  /* 0x100e0a228 */
    *(uint8_t *)(0x101dc4460 + 0x8) = 0x49;  /* 0x100e0a234 */
    *(uint8_t *)(0x101dc4460 + 0x9) = 0x6e;  /* 0x100e0a244 */
    *(uint8_t *)(0x101dc4460 + 0xa) = 0x70;  /* 0x100e0a260 */
    *(uint8_t *)(0x101dc4460 + 0xb) = 0xffffff75;  /* 0x100e0a26c */
    *(uint8_t *)(0x101dc4460 + 0xc) = 0x74;  /* 0x100e0a288 */
    *(uint8_t *)(0x101dc4460 + 0xd) = 0x7a;  /* 0x100e0a29c */
    *(uint8_t *)(0x101dc4460 + 0xe) = 0x74;  /* 0x100e0a2ac */
    *(uint8_t *)(0x101dc4460 + 0xf) = 0x68;  /* 0x100e0a2bc */
    *(uint8_t *)(0x101dc4460 + 0x10) = 0x61;  /* 0x100e0a2c8 */
    *(uint8_t *)(0x101dc4460 + 0x11) = 0x74;  /* 0x100e0a2d8 */
    *(uint8_t *)(0x101dc4460 + 0x12) = 0x55555520;  /* 0x100e0a2e4 */
    /* 0x100e0a2f4: bfxil w17, w13, #0, #6 */
    *(uint8_t *)(0x101dc4460 + 0x13) = 0x48;  /* 0x100e0a304 */
    *(uint8_t *)(0x101dc4460 + 0x14) = 0x6f;  /* 0x100e0a31c */
    *(uint8_t *)(0x101dc4460 + 0x15) = 0x6e;  /* 0x100e0a330 */
    *(uint8_t *)(0x101dc4460 + 0x16) = 0x76;  /* 0x100e0a344 */
    *(uint8_t *)(0x101dc4460 + 0x17) = 0x61;  /* 0x100e0a354 */
    *(uint8_t *)(0x101dc4460 + 0x18) = 0x69;  /* 0x100e0a364 */
    /* 0x100e0a370: bfxil w17, w3, #0, #2 */
    *(uint8_t *)(0x101dc4460 + 0x19) = 0x6d;  /* 0x100e0a374 */
    *(uint8_t *)(0x101dc4460 + 0x1a) = 0x77;  /* 0x100e0a38c */
    *(uint8_t *)(0x101dc4460 + 0x1b) = 0xdf;  /* 0x100e0a3a4 */
    *(uint8_t *)(0x101dc4460 + 0x1c) = 0x74;  /* 0x100e0a3b8 */
    *(uint8_t *)(0x101dc4460 + 0x1d) = 0x68;  /* 0x100e0a3d8 */
    *(uint8_t *)(0x101dc4460 + 0x1e) = 0x65;  /* 0x100e0a3f8 */
    *(uint8_t *)(0x101dc4460 + 0x1f) = 0x20;  /* 0x100e0a404 */
    *(uint8_t *)(0x101dc4460 + 0x20) = 0x67;  /* 0x100e0a414 */
    *(uint8_t *)(0x101dc4460 + 0x21) = 0xa;  /* 0x100e0a42c */
    *(uint8_t *)(0x101dc4460 + 0x22) = 0xffffffffffffffff;  /* 0x100e0a440 */
    *(uint8_t *)(0x101dc4460 + 0x23) = 0x61;  /* 0x100e0a458 */
    *(uint8_t *)(0x101dc4460 + 0x24) = 0x6e;  /* 0x100e0a470 */
    *(uint8_t *)(0x101dc4460 + 0x25) = 0x22222220;  /* 0x100e0a47c */
    *(uint8_t *)(0x101dc4460 + 0x26) = 0x69;  /* 0x100e0a48c */
    *(uint8_t *)(0x101dc4460 + 0x27) = 0x73;  /* 0x100e0a49c */
    *(uint8_t *)(0x101dc4460 + 0x28) = 0x20;  /* 0x100e0a4b8 */
    *(uint8_t *)(0x101dc4460 + 0x29) = 0x75;  /* 0x100e0a4dc */
    *(uint8_t *)(0x101dc4460 + 0x2a) = 0x73;  /* 0x100e0a4f0 */
    *(uint8_t *)(0x101dc4460 + 0x2b) = 0x6d;  /* 0x100e0a508 */
    *(uint8_t *)(0x101dc4460 + 0x2c) = 0x64;  /* 0x100e0a524 */
    *(uint8_t *)(0x101dc4460 + 0x2d) = 0x2e;  /* 0x100e0a530 */
    *(uint8_t *)(0x101dc4460 + 0x2e) = 0xa;  /* 0x100e0a540 */
    *(uint8_t *)(0x101dc4460 + 0x2f) = 0x2d;  /* 0x100e0a54c */
    *(uint8_t *)(0x101dc4460 + 0x30) = 0x20;  /* 0x100e0a558 */
    *(uint8_t *)(0x101dc4460 + 0x31) = 0x57;  /* 0x100e0a56c */
    *(uint8_t *)(0x101dc4460 + 0x32) = 0x73;  /* 0x100e0a584 */
    *(uint8_t *)(0x101dc4460 + 0x33) = 0x65;  /* 0x100e0a598 */
    *(uint8_t *)(0x101dc4460 + 0x34) = 0x20;  /* 0x100e0a5a8 */
    *(uint8_t *)(0x101dc4460 + 0x35) = 0x49;  /* 0x100e0a5d4 */
    *(uint8_t *)(0x101dc4460 + 0x36) = 0x6d;  /* 0x100e0a5e0 */
    *(uint8_t *)(0x101dc4460 + 0x37) = 0x46;  /* 0x100e0a5f8 */
    *(uint8_t *)(0x101dc4460 + 0x38) = 0x6f;  /* 0x100e0a610 */
    *(uint8_t *)(0x101dc4460 + 0x39) = 0xffffff6e;  /* 0x100e0a61c */
    *(uint8_t *)(0x101dc4460 + 0x3a) = 0x8b;  /* 0x100e0a63c */
    *(uint8_t *)(0x101dc4460 + 0x3b) = 0x43;  /* 0x100e0a64c */
    *(uint8_t *)(0x101dc4460 + 0x3c) = 0x6f;  /* 0x100e0a664 */
    *(uint8_t *)(0x101dc4460 + 0x3d) = 0x6e;  /* 0x100e0a670 */
    *(uint8_t *)(0x101dc4460 + 0x3e) = 0x66;  /* 0x100e0a680 */
    *(uint8_t *)(0x101dc4460 + 0x3f) = 0x69;  /* 0x100e0a68c */
    *(uint8_t *)(0x101dc4460 + 0x40) = 0xd8;  /* 0x100e0a6a4 */
    *(uint8_t *)(0x101dc4460 + 0x41) = 0x3a;  /* 0x100e0a6c0 */
    *(uint8_t *)(0x101dc4460 + 0x42) = 0xffffff3a;  /* 0x100e0a6cc */
    *(uint8_t *)(0x101dc4460 + 0x43) = 0x47;  /* 0x100e0a6d8 */
    *(uint8_t *)(0x101dc4460 + 0x44) = 0x6c;  /* 0x100e0a6e8 */
    *(uint8_t *)(0x101dc4460 + 0x45) = 0x79;  /* 0x100e0a6f0 */
    *(uint8_t *)(0x101dc4460 + 0x46) = 0x70;  /* 0x100e0a710 */
    *(uint8_t *)(0x101dc4460 + 0x47) = 0x68;  /* 0x100e0a720 */
    *(uint8_t *)(0x101dc4460 + 0x48) = 0x45;  /* 0x100e0a734 */
    *(uint8_t *)(0x101dc4460 + 0x49) = 0x7f;  /* 0x100e0a74c */
    *(uint8_t *)(0x101dc4460 + 0x4a) = 0x63;  /* 0x100e0a76c */
    *(uint8_t *)(0x101dc4460 + 0x4b) = 0x6c;  /* 0x100e0a778 */
    *(uint8_t *)(0x101dc4460 + 0x4c) = 0x77;  /* 0x100e0a78c */
    *(uint8_t *)(0x101dc4460 + 0x4d) = 0x64;  /* 0x100e0a7a8 */
    *(uint8_t *)(0x101dc4460 + 0x4e) = 0x65;  /* 0x100e0a7bc */
    /* 0x100e0a7c8: bfxil w2, w1, #0, #7 */
    *(uint8_t *)(0x101dc4460 + 0x4f) = 0xd2;  /* 0x100e0a7cc */
    *(uint8_t *)(0x101dc4460 + 0x50) = 0x61;  /* 0x100e0a7e4 */
    *(uint8_t *)(0x101dc4460 + 0x51) = 0x7e;  /* 0x100e0a800 */
    *(uint8_t *)(0x101dc4460 + 0x52) = 0x98;  /* 0x100e0a824 */
    *(uint8_t *)(0x101dc4460 + 0x53) = 0x6f;  /* 0x100e0a838 */
    *(uint8_t *)(0x101dc4460 + 0x54) = 0x84;  /* 0x100e0a848 */
    *(uint8_t *)(0x101dc4460 + 0x55) = 0xaaaaaa5b;  /* 0x100e0a854 */
    *(uint8_t *)(0x101dc4460 + 0x56) = 0x7d;  /* 0x100e0a870 */
    *(uint8_t *)(0x101dc4460 + 0x57) = 0x20;  /* 0x100e0a898 */
    *(uint8_t *)(0x101dc4460 + 0x58) = 0x8b;  /* 0x100e0a8b4 */
    *(uint8_t *)(0x101dc4460 + 0x59) = 0x6f;  /* 0x100e0a8c4 */
    *(uint8_t *)(0x101dc4460 + 0x5a) = 0x20;  /* 0x100e0a8d4 */
    *(uint8_t *)(0x101dc4460 + 0x5b) = 0x73;  /* 0x100e0a8e0 */
    *(uint8_t *)(0x101dc4460 + 0x5c) = 0x70;  /* 0x100e0a8f0 */
    *(uint8_t *)(0x101dc4460 + 0x5d) = 0x65;  /* 0x100e0a900 */
    *(uint8_t *)(0x101dc4460 + 0x5e) = 0x63;  /* 0x100e0a910 */
    *(uint8_t *)(0x101dc4460 + 0x5f) = 0x69;  /* 0x100e0a92c */
    *(uint8_t *)(0x101dc4460 + 0x60) = 0x66;  /* 0x100e0a93c */
    *(uint8_t *)(0x101dc4460 + 0x61) = 0x79;  /* 0x100e0a954 */
    *(uint8_t *)(0x101dc4460 + 0x62) = 0x75;  /* 0x100e0a968 */
    *(uint8_t *)(0x101dc4460 + 0x63) = 0xffffff72;  /* 0x100e0a974 */
    *(uint8_t *)(0x101dc4460 + 0x64) = 0x77;  /* 0x100e0a994 */
    *(uint8_t *)(0x101dc4460 + 0x65) = 0x6e;  /* 0x100e0a9a4 */
    *(uint8_t *)(0x101dc4460 + 0x66) = 0x19;  /* 0x100e0a9b4 */
    *(uint8_t *)(0x101dc4460 + 0x67) = 0x65;  /* 0x100e0a9c0 */
    *(uint8_t *)(0x101dc4460 + 0x68) = 0x73;  /* 0x100e0a9dc */
    *(uint8_t *)(0x101dc4460 + 0x69) = 0x20;  /* 0x100e0a9ec */
    *(uint8_t *)(0x101dc4460 + 0x6a) = 0x88888874;  /* 0x100e0a9f8 */
    *(uint8_t *)(0x101dc4460 + 0x6b) = 0x6f;  /* 0x100e0aa14 */
    *(uint8_t *)(0x101dc4460 + 0x6c) = 0x20;  /* 0x100e0aa34 */
    *(uint8_t *)(0x101dc4460 + 0x6d) = 0xd6;  /* 0x100e0aa48 */
    *(uint8_t *)(0x101dc4460 + 0x6e) = 0x76;  /* 0x100e0aa58 */
    *(uint8_t *)(0x101dc4460 + 0x6f) = 0x6e;  /* 0x100e0aa64 */
    *(uint8_t *)(0x101dc4460 + 0x70) = 0x6f;  /* 0x100e0aa74 */
    *(uint8_t *)(0x101dc4460 + 0x71) = 0x72;  /* 0x100e0aa80 */
    *(uint8_t *)(0x101dc4460 + 0x72) = 0x65;  /* 0x100e0aa90 */
    *(uint8_t *)(0x101dc4460 + 0x73) = 0x20;  /* 0x100e0aaa0 */
    *(uint8_t *)(0x101dc4460 + 0x74) = 0x67;  /* 0x100e0aabc */
    *(uint8_t *)(0x101dc4460 + 0x75) = 0x6c;  /* 0x100e0aad0 */
    *(uint8_t *)(0x101dc4460 + 0x76) = 0x7f;  /* 0x100e0aae4 */
    *(uint8_t *)(0x101dc4460 + 0x77) = 0x70;  /* 0x100e0aaf4 */
    *(uint8_t *)(0x101dc4460 + 0x78) = 0x68;  /* 0x100e0ab04 */
    *(uint8_t *)(0x101dc4460 + 0x79) = 0x70;  /* 0x100e0ab1c */
    *(uint8_t *)(0x101dc4460 + 0x7a) = 0x69;  /* 0x100e0ab38 */
    *(uint8_t *)(0x101dc4460 + 0x7b) = 0x6e;  /* 0x100e0ab44 */
    *(uint8_t *)(0x101dc4460 + 0x7c) = 0x2a;  /* 0x100e0ab58 */
    *(uint8_t *)(0x101dc4460 + 0x7d) = 0x67;  /* 0x100e0ab70 */
    *(uint8_t *)(0x101dc4460 + 0x7e) = 0xffffff69;  /* 0x100e0ab7c */
    *(uint8_t *)(0x101dc4460 + 0x7f) = 0xdddddd76;  /* 0x100e0ab88 */
    /* 0x100e0ab94: bfxil w1, w12, #0, #2 */
    *(uint8_t *)(0x101dc4460 + 0x80) = 0x99;  /* 0x100e0aba4 */
    *(uint8_t *)(0x101dc4460 + 0x81) = 0x6e;  /* 0x100e0abb4 */
    *(uint8_t *)(0x101dc4460 + 0x82) = 0x20;  /* 0x100e0abc8 */
    *(uint8_t *)(0x101dc4460 + 0x83) = 0x4a;  /* 0x100e0abe4 */
    *(uint8_t *)(0x101dc4460 + 0x84) = 0x6e;  /* 0x100e0abfc */
    *(uint8_t *)(0x101dc4460 + 0x85) = 0x70;  /* 0x100e0ac08 */
    *(uint8_t *)(0x101dc4460 + 0x86) = 0x75;  /* 0x100e0ac18 */
    *(uint8_t *)(0x101dc4460 + 0x87) = 0xed;  /* 0x100e0ac28 */
    *(uint8_t *)(0x101dc4460 + 0x88) = 0x2e;  /* 0x100e0ac38 */
    /* 0x100e0ac48: bfxil w9, w12, #0, #6 */
    *(uint8_t *)(0x101dc4460 + 0x89) = 0x2;  /* 0x100e0ac50 */
    *(uint8_t *)(0x101dc4460 + 0x8a) = 0x2d;  /* 0x100e0ac5c */
    *(uint8_t *)(0x101dc4460 + 0x8b) = 0xffffffffffffffec;  /* 0x100e0ac70 */
    *(uint8_t *)(0x101dc4460 + 0x8c) = 0x52;  /* 0x100e0ac88 */
    *(uint8_t *)(0x101dc4460 + 0x8d) = 0x72;  /* 0x100e0acb0 */
    *(uint8_t *)(0x101dc4460 + 0x8e) = 0x65;  /* 0x100e0acc0 */
    *(uint8_t *)(0x101dc4460 + 0x8f) = 0x66;  /* 0x100e0acd0 */
    *(uint8_t *)(0x101dc4460 + 0x90) = 0x65;  /* 0x100e0acdc */
    *(uint8_t *)(0x101dc4460 + 0x91) = 0x72;  /* 0x100e0acec */
    *(uint8_t *)(0x101dc4460 + 0x92) = 0x20;  /* 0x100e0ad0c */
    *(uint8_t *)(0x101dc4460 + 0x93) = 0x75;  /* 0x100e0ad1c */
    *(uint8_t *)(0x101dc4460 + 0x94) = 0x73;  /* 0x100e0ad34 */
    *(uint8_t *)(0x101dc4460 + 0x95) = 0x69;  /* 0x100e0ad44 */
    *(uint8_t *)(0x101dc4460 + 0x96) = 0x6e;  /* 0x100e0ad50 */
    *(uint8_t *)(0x101dc4460 + 0x97) = 0x67;  /* 0x100e0ad5c */
    *(uint8_t *)(0x101dc4460 + 0x98) = 0x20;  /* 0x100e0ad70 */
    *(uint8_t *)(0x101dc4460 + 0x99) = 0x61;  /* 0x100e0ad8c */
    *(uint8_t *)(0x101dc4460 + 0x9a) = 0x20;  /* 0x100e0ada4 */
    *(uint8_t *)(0x101dc4460 + 0x9b) = 0x8c;  /* 0x100e0adb4 */
    *(uint8_t *)(0x101dc4460 + 0x9c) = 0x6d;  /* 0x100e0add0 */
    *(uint8_t *)(0x101dc4460 + 0x9d) = 0x61;  /* 0x100e0ade0 */
    *(uint8_t *)(0x101dc4460 + 0x9e) = 0x6c;  /* 0x100e0adf0 */
    *(uint8_t *)(0x101dc4460 + 0x9f) = 0x6c;  /* 0x100e0ae08 */
    *(uint8_t *)(0x101dc4460 + 0xa0) = 0x20;  /* 0x100e0ae14 */
    *(uint8_t *)(0x101dc4460 + 0xa1) = 0x6f;  /* 0x100e0ae28 */
    *(uint8_t *)(0x101dc4460 + 0xa2) = 0x75;  /* 0x100e0ae38 */
    *(uint8_t *)(0x101dc4460 + 0xa3) = 0x6d;  /* 0x100e0ae44 */
    *(uint8_t *)(0x101dc4460 + 0xa4) = 0x62;  /* 0x100e0ae68 */
    *(uint8_t *)(0x101dc4460 + 0xa5) = 0x65;  /* 0x100e0ae7c */
    *(uint8_t *)(0x101dc4460 + 0xa6) = 0x72;  /* 0x100e0ae8c */
    *(uint8_t *)(0x101dc4460 + 0xa7) = 0x20;  /* 0x100e0ae9c */
    *(uint8_t *)(0x101dc4460 + 0xa8) = 0x6f;  /* 0x100e0aeb0 */
    *(uint8_t *)(0x101dc4460 + 0xa9) = 0x99;  /* 0x100e0aec4 */
    *(uint8_t *)(0x101dc4460 + 0xaa) = 0x20;  /* 0x100e0aedc */
    *(uint8_t *)(0x101dc4460 + 0xab) = 0x72;  /* 0x100e0aeec */
    *(uint8_t *)(0x101dc4460 + 0xac) = 0x61;  /* 0x100e0aefc */
    *(uint8_t *)(0x101dc4460 + 0xad) = 0x4444446e;  /* 0x100e0af08 */
    *(uint8_t *)(0x101dc4460 + 0xae) = 0x6f;  /* 0x100e0af28 */
    *(uint8_t *)(0x101dc4460 + 0xaf) = 0x7f;  /* 0x100e0af3c */
    *(uint8_t *)(0x101dc4460 + 0xb0) = 0x73;  /* 0x100e0af4c */
    *(uint8_t *)(0x101dc4460 + 0xb1) = 0x20;  /* 0x100e0af58 */
    *(uint8_t *)(0x101dc4460 + 0xb2) = 0x1e;  /* 0x100e0af74 */
    *(uint8_t *)(0x101dc4460 + 0xb3) = 0xcccccc73;  /* 0x100e0af80 */
    *(uint8_t *)(0x101dc4460 + 0xb4) = 0x20;  /* 0x100e0af90 */
    /* 0x100e0afa0: bfxil w9, w12, #0, #4 */
    *(uint8_t *)(0x101dc4460 + 0xb5) = 0x72;  /* 0x100e0afac */
    *(uint8_t *)(0x101dc4460 + 0xb6) = 0x68;  /* 0x100e0afcc */
    *(uint8_t *)(0x101dc4460 + 0xb7) = 0x65;  /* 0x100e0afdc */
    *(uint8_t *)(0x101dc4460 + 0xb8) = 0x11111120;  /* 0x100e0afe8 */
    *(uint8_t *)(0x101dc4460 + 0xb9) = 0x6c;  /* 0x100e0aff8 */
    *(uint8_t *)(0x101dc4460 + 0xba) = 0x69;  /* 0x100e0b004 */
    *(uint8_t *)(0x101dc4460 + 0xbb) = 0x7b;  /* 0x100e0b01c */
    *(uint8_t *)(0x101dc4460 + 0xbc) = 0x74;  /* 0x100e0b030 */
    *(uint8_t *)(0x101dc4460 + 0xbd) = 0x20;  /* 0x100e0b044 */
    *(uint8_t *)(0x101dc4460 + 0xbe) = 0x69;  /* 0x100e0b05c */
    *(uint8_t *)(0x101dc4460 + 0xbf) = 0x73;  /* 0x100e0b06c */
    *(uint8_t *)(0x101dc4460 + 0xc0) = 0x20;  /* 0x100e0b088 */
    *(uint8_t *)(0x101dc4460 + 0xc1) = 0x73;  /* 0x100e0b094 */
    *(uint8_t *)(0x101dc4460 + 0xc2) = 0x63;  /* 0x100e0b0b0 */
    *(uint8_t *)(0x101dc4460 + 0xc3) = 0x61;  /* 0x100e0b0c0 */
    *(uint8_t *)(0x101dc4460 + 0xc4) = 0x6e;  /* 0x100e0b0dc */
    *(uint8_t *)(0x101dc4460 + 0xc5) = 0x6e;  /* 0x100e0b0ec */
    *(uint8_t *)(0x101dc4460 + 0xc6) = 0x75;  /* 0x100e0b104 */
    *(uint8_t *)(0x101dc4460 + 0xc7) = 0x64;  /* 0x100e0b110 */
    *(uint8_t *)(0x101dc4460 + 0xc8) = 0x20;  /* 0x100e0b120 */
    *(uint8_t *)(0x101dc4460 + 0xc9) = 0x7f;  /* 0x100e0b138 */
    *(uint8_t *)(0x101dc4460 + 0xca) = 0x10;  /* 0x100e0b158 */
    /* 0x100e0b168: bfxil w9, w12, #0, #4 */
    *(uint8_t *)(0x101dc4460 + 0xcb) = 0x68;  /* 0x100e0b174 */
    *(uint8_t *)(0x101dc4460 + 0xcc) = 0x72;  /* 0x100e0b184 */
    *(uint8_t *)(0x101dc4460 + 0xcd) = 0x7f;  /* 0x100e0b19c */
    *(uint8_t *)(0x101dc4460 + 0xce) = 0x78;  /* 0x100e0b1b0 */
    *(uint8_t *)(0x101dc4460 + 0xcf) = 0x7e;  /* 0x100e0b1c4 */
    *(uint8_t *)(0x101dc4460 + 0xd0) = 0x69;  /* 0x100e0b1e0 */
    *(uint8_t *)(0x101dc4460 + 0xd1) = 0x6d;  /* 0x100e0b1f0 */
    *(uint8_t *)(0x101dc4460 + 0xd2) = 0xffffff65;  /* 0x100e0b1fc */
    *(uint8_t *)(0x101dc4460 + 0xd3) = 0x20;  /* 0x100e0b220 */
    *(uint8_t *)(0x101dc4460 + 0xd4) = 0x61;  /* 0x100e0b23c */
    *(uint8_t *)(0x101dc4460 + 0xd5) = 0x20;  /* 0x100e0b24c */
    *(uint8_t *)(0x101dc4460 + 0xd6) = 0xffffff6e;  /* 0x100e0b258 */
    /* 0x100e0b264: bfxil w2, w9, #0, #2 */
    *(uint8_t *)(0x101dc4460 + 0xd7) = 0x99;  /* 0x100e0b268 */
    *(uint8_t *)(0x101dc4460 + 0xd8) = 0x77;  /* 0x100e0b288 */
    *(uint8_t *)(0x101dc4460 + 0xd9) = 0x64;  /* 0x100e0b29c */
    *(uint8_t *)(0x101dc4460 + 0xda) = 0xe6;  /* 0x100e0b2ac */
    *(uint8_t *)(0x101dc4460 + 0xdb) = 0x7c;  /* 0x100e0b2c4 */
    *(uint8_t *)(0x101dc4460 + 0xdc) = 0x79;  /* 0x100e0b2d4 */
    *(uint8_t *)(0x101dc4460 + 0xdd) = 0x78;  /* 0x100e0b2e8 */
    *(uint8_t *)(0x101dc4460 + 0xde) = 0x6c;  /* 0x100e0b2fc */
    *(uint8_t *)(0x101dc4460 + 0xdf) = 0x20;  /* 0x100e0b30c */
    *(uint8_t *)(0x101dc4460 + 0xe0) = 0x69;  /* 0x100e0b31c */
    *(uint8_t *)(0x101dc4460 + 0xe1) = 0x73;  /* 0x100e0b32c */
    *(uint8_t *)(0x101dc4460 + 0xe2) = 0x20;  /* 0x100e0b344 */
    *(uint8_t *)(0x101dc4460 + 0xe3) = 0x6c;  /* 0x100e0b350 */
    *(uint8_t *)(0x101dc4460 + 0xe4) = 0x6666666f;  /* 0x100e0b35c */
    *(uint8_t *)(0x101dc4460 + 0xe5) = 0x61;  /* 0x100e0b368 */
    *(uint8_t *)(0x101dc4460 + 0xe6) = 0x6f;  /* 0x100e0b37c */
    *(uint8_t *)(0x101dc4460 + 0xe7) = 0x65;  /* 0x100e0b38c */
    *(uint8_t *)(0x101dc4460 + 0xe8) = 0x64;  /* 0x100e0b39c */
    *(uint8_t *)(0x101dc4460 + 0xe9) = 0x2c;  /* 0x100e0b3b4 */
    *(uint8_t *)(0x101dc4460 + 0xea) = 0xf;  /* 0x100e0b3c8 */
    *(uint8_t *)(0x101dc4460 + 0xeb) = 0x20;  /* 0x100e0b3d4 */
    *(uint8_t *)(0x101dc4460 + 0xec) = 0xffffff20;  /* 0x100e0b3e0 */
    *(uint8_t *)(0x101dc4460 + 0xed) = 0x2d;  /* 0x100e0b3f0 */
    *(uint8_t *)(0x101dc4460 + 0xee) = 0x20;  /* 0x100e0b404 */
    *(uint8_t *)(0x101dc4460 + 0xef) = 0xfc;  /* 0x100e0b41c */
    *(uint8_t *)(0x101dc4460 + 0xf0) = 0xd6;  /* 0x100e0b434 */
    *(uint8_t *)(0x101dc4460 + 0xf1) = 0x67;  /* 0x100e0b444 */
    *(uint8_t *)(0x101dc4460 + 0xf2) = 0xcf;  /* 0x100e0b45c */
    *(uint8_t *)(0x101dc4460 + 0xf3) = 0x20;  /* 0x100e0b468 */
    *(uint8_t *)(0x101dc4460 + 0xf4) = 0xffffff47;  /* 0x100e0b474 */
    *(uint8_t *)(0x101dc4460 + 0xf5) = 0x6c;  /* 0x100e0b484 */
    *(uint8_t *)(0x101dc4460 + 0xf6) = 0x79;  /* 0x100e0b4a0 */
    *(uint8_t *)(0x101dc4460 + 0xf7) = 0x70;  /* 0x100e0b4b0 */
    *(uint8_t *)(0x101dc4460 + 0xf8) = 0x7e;  /* 0x100e0b4c4 */
    *(uint8_t *)(0x101dc4460 + 0xf9) = 0x45;  /* 0x100e0b4d0 */
    *(uint8_t *)(0x101dc4460 + 0xfa) = 0x78;  /* 0x100e0b4dc */
    *(uint8_t *)(0x101dc4460 + 0xfb) = 0x63;  /* 0x100e0b4ec */
    *(uint8_t *)(0x101dc4460 + 0xfc) = 0x74;  /* 0x100e0b508 */
    *(uint8_t *)(0x101dc4460 + 0xfd) = 0x75;  /* 0x100e0b524 */
    *(uint8_t *)(0x101dc4460 + 0xfe) = 0x64;  /* 0x100e0b530 */
    *(uint8_t *)(0x101dc4460 + 0xff) = 0x65;  /* 0x100e0b53c */
    *(uint8_t *)(0x101dc4460 + 0x100) = 0x7b;  /* 0x100e0b55c */
    *(uint8_t *)(0x101dc4460 + 0x101) = 0x7f;  /* 0x100e0b570 */
    *(uint8_t *)(0x101dc4460 + 0x102) = 0x91;  /* 0x100e0b580 */
    /* 0x100e0b58c: bfxil w24, w2, #0, #3 */
    *(uint8_t *)(0x101dc4460 + 0x103) = 0x9f;  /* 0x100e0b590 */
    *(uint8_t *)(0x101dc4460 + 0x104) = 0x9a;  /* 0x100e0b5b8 */
    *(uint8_t *)(0x101dc4460 + 0x105) = 0x73;  /* 0x100e0b5c4 */
    *(uint8_t *)(0x101dc4460 + 0x106) = 0x5b;  /* 0x100e0b5d4 */
    *(uint8_t *)(0x101dc4460 + 0x107) = 0x5d;  /* 0x100e0b5e8 */
    *(uint8_t *)(0x101dc4460 + 0x108) = 0x20;  /* 0x100e0b600 */
    *(uint8_t *)(0x101dc4460 + 0x109) = 0xfffffffffffffffd;  /* 0x100e0b620 */
    *(uint8_t *)(0x101dc4460 + 0x10a) = 0xdf;  /* 0x100e0b638 */
    *(uint8_t *)(0x101dc4460 + 0x10b) = 0x7b;  /* 0x100e0b648 */
    *(uint8_t *)(0x101dc4460 + 0x10c) = 0x71;  /* 0x100e0b65c */
    *(uint8_t *)(0x101dc4460 + 0x10d) = 0x49;  /* 0x100e0b66c */
    *(uint8_t *)(0x101dc4460 + 0x10e) = 0xeeeeee43;  /* 0x100e0b684 */
    *(uint8_t *)(0x101dc4460 + 0x10f) = 0x4f;  /* 0x100e0b694 */
    *(uint8_t *)(0x101dc4460 + 0x110) = 0x4e;  /* 0x100e0b6a4 */
    *(uint8_t *)(0x101dc4460 + 0x111) = 0xffffff5f;  /* 0x100e0b6b0 */
    *(uint8_t *)(0x101dc4460 + 0x112) = 0xb2;  /* 0x100e0b6d0 */
    *(uint8_t *)(0x101dc4460 + 0x113) = 0x49;  /* 0x100e0b6ec */
    *(uint8_t *)(0x101dc4460 + 0x114) = 0x4e;  /* 0x100e0b708 */
    *(uint8_t *)(0x101dc4460 + 0x115) = 0x5f;  /* 0x100e0b724 */
    *(uint8_t *)(0x101dc4460 + 0x116) = 0x6e;  /* 0x100e0b73c */
    *(uint8_t *)(0x101dc4460 + 0x117) = 0xbe;  /* 0x100e0b750 */
    *(uint8_t *)(0x101dc4460 + 0x118) = 0x2c;  /* 0x100e0b760 */
    *(uint8_t *)(0x101dc4460 + 0x119) = 0xffffff20;  /* 0x100e0b76c */
    *(uint8_t *)(0x101dc4460 + 0x11a) = 0x49;  /* 0x100e0b788 */
    *(uint8_t *)(0x101dc4460 + 0x11b) = 0x43;  /* 0x100e0b798 */
    *(uint8_t *)(0x101dc4460 + 0x11c) = 0x4f;  /* 0x100e0b7a8 */
    *(uint8_t *)(0x101dc4460 + 0x11d) = 0x4e;  /* 0x100e0b7b4 */
    *(uint8_t *)(0x101dc4460 + 0x11e) = 0x5f;  /* 0x100e0b7d4 */
    *(uint8_t *)(0x101dc4460 + 0x11f) = 0x4d;  /* 0x100e0b7e4 */
    *(uint8_t *)(0x101dc4460 + 0x120) = 0x41;  /* 0x100e0b7f4 */
    *(uint8_t *)(0x101dc4460 + 0x121) = 0xd7;  /* 0x100e0b810 */
    *(uint8_t *)(0x101dc4460 + 0x122) = 0xeeeeee5f;  /* 0x100e0b830 */
    *(uint8_t *)(0x101dc4460 + 0x123) = 0x55555546;  /* 0x100e0b83c */
    *(uint8_t *)(0x101dc4460 + 0x124) = 0x41;  /* 0x100e0b84c */
    *(uint8_t *)(0x101dc4460 + 0x125) = 0x2c;  /* 0x100e0b85c */
    *(uint8_t *)(0x101dc4460 + 0x126) = 0x6c;  /* 0x100e0b870 */
    *(uint8_t *)(0x101dc4460 + 0x127) = 0x30;  /* 0x100e0b880 */
    *(uint8_t *)(0x101dc4460 + 0x128) = 0x20;  /* 0x100e0b8a0 */
    *(uint8_t *)(0x101dc4460 + 0x129) = 0xe4;  /* 0x100e0b8b8 */
    /* 0x100e0b8c4: bfxil w9, w26, #0, #7 */
    *(uint8_t *)(0x101dc4460 + 0x12a) = 0x44;  /* 0x100e0b8c8 */
    *(uint8_t *)(0x101dc4460 + 0x12b) = 0xc5;  /* 0x100e0b8e0 */
    *(uint8_t *)(0x101dc4460 + 0x12c) = 0x2d;  /* 0x100e0b8ec */
    *(uint8_t *)(0x101dc4460 + 0x12d) = 0x20;  /* 0x100e0b908 */
    *(uint8_t *)(0x101dc4460 + 0x12e) = 0x54;  /* 0x100e0b91c */
    *(uint8_t *)(0x101dc4460 + 0x12f) = 0x68;  /* 0x100e0b92c */
    *(uint8_t *)(0x101dc4460 + 0x130) = 0x6f;  /* 0x100e0b940 */
    *(uint8_t *)(0x101dc4460 + 0x131) = 0x73;  /* 0x100e0b95c */
    *(uint8_t *)(0x101dc4460 + 0x132) = 0x20;  /* 0x100e0b968 */
    *(uint8_t *)(0x101dc4460 + 0x133) = 0x74;  /* 0x100e0b978 */
    *(uint8_t *)(0x101dc4460 + 0x134) = 0x90;  /* 0x100e0b994 */
    *(uint8_t *)(0x101dc4460 + 0x135) = 0x6f;  /* 0x100e0b9b8 */
    *(uint8_t *)(0x101dc4460 + 0x136) = 0x6c;  /* 0x100e0b9cc */
    *(uint8_t *)(0x101dc4460 + 0x137) = 0xd3;  /* 0x100e0b9e0 */
    *(uint8_t *)(0x101dc4460 + 0x138) = 0x64;  /* 0x100e0b9f0 */
    *(uint8_t *)(0x101dc4460 + 0x139) = 0x90;  /* 0x100e0ba08 */
    *(uint8_t *)(0x101dc4460 + 0x13a) = 0x65;  /* 0x100e0ba1c */
    *(uint8_t *)(0x101dc4460 + 0x13b) = 0xf3;  /* 0x100e0ba34 */
    *(uint8_t *)(0x101dc4460 + 0x13c) = 0xa2;  /* 0x100e0ba48 */
    *(uint8_t *)(0x101dc4460 + 0x13d) = 0x2f;  /* 0x100e0ba60 */
    *(uint8_t *)(0x101dc4460 + 0x13e) = 0x74;  /* 0x100e0ba70 */
    *(uint8_t *)(0x101dc4460 + 0x13f) = 0x20;  /* 0x100e0ba90 */
    *(uint8_t *)(0x101dc4460 + 0x140) = 0x7f;  /* 0x100e0baa4 */
    *(uint8_t *)(0x101dc4460 + 0x141) = 0x61;  /* 0x100e0bab0 */
    *(uint8_t *)(0x101dc4460 + 0x142) = 0x63;  /* 0x100e0babc */
    *(uint8_t *)(0x101dc4460 + 0x143) = 0x68;  /* 0x100e0bad0 */
    *(uint8_t *)(0x101dc4460 + 0x144) = 0x74;  /* 0x100e0baf8 */
    *(uint8_t *)(0x101dc4460 + 0x145) = 0xcccccc20;  /* 0x100e0bb04 */
    *(uint8_t *)(0x101dc4460 + 0x146) = 0x72;  /* 0x100e0bb1c */
    *(uint8_t *)(0x101dc4460 + 0x147) = 0x65;  /* 0x100e0bb28 */
    *(uint8_t *)(0x101dc4460 + 0x148) = 0x73;  /* 0x100e0bb44 */
    *(uint8_t *)(0x101dc4460 + 0x149) = 0x75;  /* 0x100e0bb58 */
    *(uint8_t *)(0x101dc4460 + 0x14a) = 0x6c;  /* 0x100e0bb64 */
    *(uint8_t *)(0x101dc4460 + 0x14b) = 0x74;  /* 0x100e0bb74 */
    *(uint8_t *)(0x101dc4460 + 0x14c) = 0x73;  /* 0x100e0bb88 */
    *(uint8_t *)(0x101dc4460 + 0x14d) = 0x20;  /* 0x100e0bb98 */
    *(uint8_t *)(0x101dc4460 + 0x14e) = 0x61;  /* 0x100e0bba4 */
    *(uint8_t *)(0x101dc4460 + 0x14f) = 0x6e;  /* 0x100e0bbb4 */
    *(uint8_t *)(0x101dc4460 + 0x150) = 0x95;  /* 0x100e0bbd0 */
    *(uint8_t *)(0x101dc4460 + 0x151) = 0x20;  /* 0x100e0bbf8 */
    *(uint8_t *)(0x101dc4460 + 0x152) = 0x16;  /* 0x100e0bc10 */
    *(uint8_t *)(0x101dc4460 + 0x153) = 0x73;  /* 0x100e0bc2c */
    *(uint8_t *)(0x101dc4460 + 0x154) = 0x20;  /* 0x100e0bc3c */
    *(uint8_t *)(0x101dc4460 + 0x155) = 0x73;  /* 0x100e0bc4c */
    *(uint8_t *)(0x101dc4460 + 0x156) = 0x6c;  /* 0x100e0bc68 */
    *(uint8_t *)(0x101dc4460 + 0x157) = 0xffffff6f;  /* 0x100e0bc74 */
    *(uint8_t *)(0x101dc4460 + 0x158) = 0x77;  /* 0x100e0bc84 */
    *(uint8_t *)(0x101dc4460 + 0x159) = 0x2c;  /* 0x100e0bca8 */
    *(uint8_t *)(0x101dc4460 + 0x15a) = 0xdf;  /* 0x100e0bcc0 */
    *(uint8_t *)(0x101dc4460 + 0x15b) = 0x77;  /* 0x100e0bcd8 */
    *(uint8_t *)(0x101dc4460 + 0x15c) = 0x81;  /* 0x100e0bcf0 */
    *(uint8_t *)(0x101dc4460 + 0x15d) = 0x6e;  /* 0x100e0bcfc */
    *(uint8_t *)(0x101dc4460 + 0x15e) = 0x27;  /* 0x100e0bd14 */
    *(uint8_t *)(0x101dc4460 + 0x15f) = 0x74;  /* 0x100e0bd30 */
    *(uint8_t *)(0x101dc4460 + 0x160) = 0xdf;  /* 0x100e0bd44 */
    *(uint8_t *)(0x101dc4460 + 0x161) = 0x6f;  /* 0x100e0bd58 */
    *(uint8_t *)(0x101dc4460 + 0x162) = 0x65;  /* 0x100e0bd64 */
    *(uint8_t *)(0x101dc4460 + 0x163) = 0xffffff65;  /* 0x100e0bd70 */
    *(uint8_t *)(0x101dc4460 + 0x164) = 0x70;  /* 0x100e0bd8c */
    *(uint8_t *)(0x101dc4460 + 0x165) = 0xffffff20;  /* 0x100e0bd98 */
    *(uint8_t *)(0x101dc4460 + 0x166) = 0xffffffffffffffef;  /* 0x100e0bdac */
    *(uint8_t *)(0x101dc4460 + 0x167) = 0x74;  /* 0x100e0bdbc */
    *(uint8_t *)(0x101dc4460 + 0x168) = 0x20;  /* 0x100e0bdcc */
    *(uint8_t *)(0x101dc4460 + 0x169) = 0x8888886f;  /* 0x100e0bdd8 */
    *(uint8_t *)(0x101dc4460 + 0x16a) = 0x70;  /* 0x100e0bdf0 */
    *(uint8_t *)(0x101dc4460 + 0x16b) = 0x65;  /* 0x100e0be08 */
    *(uint8_t *)(0x101dc4460 + 0x16c) = 0x7f;  /* 0x100e0be20 */
    *(uint8_t *)(0x101dc4460 + 0x16d) = 0x21;  /* 0x100e0be30 */
    *(uint8_t *)(0x101dc4460 + 0x16e) = 0x0;  /* 0x100e0be3c */
    *(uint8_t *)(0x101dc40a0) = 0x54;  /* 0x100e0be58 */
    *(uint8_t *)(0x101dc40a0 + 0x1) = 0x68;  /* 0x100e0be64 */
    *(uint8_t *)(0x101dc40a0 + 0x2) = 0x65;  /* 0x100e0be7c */
    *(uint8_t *)(0x101dc40a0 + 0x3) = 0xdf;  /* 0x100e0be9c */
    *(uint8_t *)(0x101dc40a0 + 0x4) = 0x71;  /* 0x100e0beb0 */
    *(uint8_t *)(0x101dc40a0 + 0x5) = 0x79;  /* 0x100e0bec0 */
    *(uint8_t *)(0x101dc40a0 + 0x6) = 0x7f;  /* 0x100e0bed4 */
    *(uint8_t *)(0x101dc40a0 + 0x7) = 0x9c;  /* 0x100e0bef0 */
    *(uint8_t *)(0x101dc40a0 + 0x8) = 0x7b;  /* 0x100e0bf08 */
    *(uint8_t *)(0x101dc40a0 + 0x9) = 0xffffff20;  /* 0x100e0bf14 */
    *(uint8_t *)(0x101dc40a0 + 0xa) = 0x62;  /* 0x100e0bf20 */
    *(uint8_t *)(0x101dc40a0 + 0xb) = 0x72;  /* 0x100e0bf30 */
    *(uint8_t *)(0x101dc40a0 + 0xc) = 0x6f;  /* 0x100e0bf40 */
    *(uint8_t *)(0x101dc40a0 + 0xd) = 0x88;  /* 0x100e0bf60 */
    *(uint8_t *)(0x101dc40a0 + 0xe) = 0x6e;  /* 0x100e0bf70 */
    *(uint8_t *)(0x101dc40a0 + 0xf) = 0x67;  /* 0x100e0bf84 */
    *(uint8_t *)(0x101dc40a0 + 0x10) = 0x6f;  /* 0x100e0bf9c */
    *(uint8_t *)(0x101dc40a0 + 0x11) = 0x7f;  /* 0x100e0bfb0 */
    *(uint8_t *)(0x101dc40a0 + 0x12) = 0x78;  /* 0x100e0bfcc */
    *(uint8_t *)(0x101dc40a0 + 0x13) = 0x20;  /* 0x100e0bfe0 */
    *(uint8_t *)(0x101dc40a0 + 0x14) = 0x7e;  /* 0x100e0bff8 */
    *(uint8_t *)(0x101dc40a0 + 0x15) = 0x99999975;  /* 0x100e0c004 */
    *(uint8_t *)(0x101dc40a0 + 0x16) = 0xffffff6d;  /* 0x100e0c010 */
    *(uint8_t *)(0x101dc40a0 + 0x17) = 0x70;  /* 0x100e0c038 */
    *(uint8_t *)(0x101dc40a0 + 0x18) = 0x73;  /* 0x100e0c048 */
    *(uint8_t *)(0x101dc40a0 + 0x19) = 0x67;  /* 0x100e0c05c */
    *(uint8_t *)(0x101dc40a0 + 0x1a) = 0x6f;  /* 0x100e0c068 */
    *(uint8_t *)(0x101dc40a0 + 0x1b) = 0x7f;  /* 0x100e0c07c */
    *(uint8_t *)(0x101dc40a0 + 0x1c) = 0x65;  /* 0x100e0c08c */
    *(uint8_t *)(0x101dc40a0 + 0x1d) = 0x72;  /* 0x100e0c098 */
    *(uint8_t *)(0x101dc40a0 + 0x1e) = 0x20;  /* 0x100e0c0b4 */
    *(uint8_t *)(0x101dc40a0 + 0x1f) = 0x74;  /* 0x100e0c0c4 */
    *(uint8_t *)(0x101dc40a0 + 0x20) = 0x6f;  /* 0x100e0c0d8 */
    *(uint8_t *)(0x101dc40a0 + 0x21) = 0x65;  /* 0x100e0c0e8 */
    *(uint8_t *)(0x101dc40a0 + 0x22) = 0x20;  /* 0x100e0c0f8 */
    *(uint8_t *)(0x101dc40a0 + 0x23) = 0x6c;  /* 0x100e0c108 */
    *(uint8_t *)(0x101dc40a0 + 0x24) = 0x61;  /* 0x100e0c118 */
    *(uint8_t *)(0x101dc40a0 + 0x25) = 0x7a;  /* 0x100e0c134 */
    *(uint8_t *)(0x101dc40a0 + 0x26) = 0x79;  /* 0x100e0c160 */
    *(uint8_t *)(0x101dc40a0 + 0x27) = 0x20;  /* 0x100e0c16c */
    *(uint8_t *)(0x101dc40a0 + 0x28) = 0x64;  /* 0x100e0c17c */
    *(uint8_t *)(0x101dc40a0 + 0x29) = 0x6f;  /* 0x100e0c18c */
    *(uint8_t *)(0x101dc40a0 + 0x2a) = 0x67;  /* 0x100e0c198 */
    *(uint8_t *)(0x101dc40a0 + 0x2b) = 0x0;  /* 0x100e0c1a8 */
    *(uint8_t *)(0x101dc41b0) = 0x57;  /* 0x100e0c1cc */
    *(uint8_t *)(0x101dc41b0 + 0x1) = 0x6c;  /* 0x100e0c1dc */
    *(uint8_t *)(0x101dc41b0 + 0x2) = 0x6c;  /* 0x100e0c1f0 */
    *(uint8_t *)(0x101dc41b0 + 0x3) = 0x69;  /* 0x100e0c200 */
    *(uint8_t *)(0x101dc41b0 + 0x4) = 0xaaaaaa70;  /* 0x100e0c20c */
    *(uint8_t *)(0x101dc41b0 + 0x5) = 0x73;  /* 0x100e0c218 */
    *(uint8_t *)(0x101dc41b0 + 0x6) = 0x96;  /* 0x100e0c224 */
    *(uint8_t *)(0x101dc41b0 + 0x7) = 0x73;  /* 0x100e0c234 */
    *(uint8_t *)(0x101dc41b0 + 0x8) = 0x20;  /* 0x100e0c244 */
    *(uint8_t *)(0x101dc41b0 + 0x9) = 0x63;  /* 0x100e0c264 */
    *(uint8_t *)(0x101dc41b0 + 0xa) = 0x68;  /* 0x100e0c274 */
    *(uint8_t *)(0x101dc41b0 + 0xb) = 0x7f;  /* 0x100e0c28c */
    *(uint8_t *)(0x101dc41b0 + 0xc) = 0x72;  /* 0x100e0c29c */
    /* 0x100e0c2a8: bfxil w4, w17, #0, #3 */
    *(uint8_t *)(0x101dc41b0 + 0xd) = 0x98;  /* 0x100e0c2b0 */
    *(uint8_t *)(0x101dc41b0 + 0xe) = 0x73;  /* 0x100e0c2c8 */
    *(uint8_t *)(0x101dc41b0 + 0xf) = 0x7f;  /* 0x100e0c2e0 */
    *(uint8_t *)(0x101dc41b0 + 0x10) = 0x65;  /* 0x100e0c2ec */
    *(uint8_t *)(0x101dc41b0 + 0x11) = 0x72;  /* 0x100e0c314 */
    *(uint8_t *)(0x101dc41b0 + 0x12) = 0x3a;  /* 0x100e0c330 */
    *(uint8_t *)(0x101dc41b0 + 0x13) = 0xdf;  /* 0x100e0c344 */
    *(uint8_t *)(0x101dc41b0 + 0x14) = 0x27;  /* 0x100e0c35c */
    *(uint8_t *)(0x101dc41b0 + 0x15) = 0x25;  /* 0x100e0c36c */
    *(uint8_t *)(0x101dc41b0 + 0x16) = 0x8c;  /* 0x100e0c37c */
    *(uint8_t *)(0x101dc41b0 + 0x17) = 0xb8;  /* 0x100e0c39c */
    *(uint8_t *)(0x101dc41b0 + 0x18) = 0x20;  /* 0x100e0c3ac */
    *(uint8_t *)(0x101dc41b0 + 0x19) = 0x28;  /* 0x100e0c3bc */
    *(uint8_t *)(0x101dc41b0 + 0x1a) = 0x55;  /* 0x100e0c3cc */
    *(uint8_t *)(0x101dc41b0 + 0x1b) = 0x2b;  /* 0x100e0c3d8 */
    *(uint8_t *)(0x101dc41b0 + 0x1c) = 0x25;  /* 0x100e0c3e8 */
    *(uint8_t *)(0x101dc41b0 + 0x1d) = 0x30;  /* 0x100e0c400 */
    *(uint8_t *)(0x101dc41b0 + 0x1e) = 0x34;  /* 0x100e0c40c */
    *(uint8_t *)(0x101dc41b0 + 0x1f) = 0x58;  /* 0x100e0c418 */
    *(uint8_t *)(0x101dc41b0 + 0x20) = 0x29;  /* 0x100e0c430 */
    *(uint8_t *)(0x101dc41b0 + 0x21) = 0x0;  /* 0x100e0c44c */
    *(uint8_t *)(0x101dc4109) = 0x46;  /* 0x100e0c468 */
    *(uint8_t *)(0x101dc4109 + 0x1) = 0x6f;  /* 0x100e0c47c */
    *(uint8_t *)(0x101dc4109 + 0x2) = 0x6e;  /* 0x100e0c4a0 */
    *(uint8_t *)(0x101dc4109 + 0x3) = 0x74;  /* 0x100e0c4b8 */
    *(uint8_t *)(0x101dc4109 + 0x4) = 0x20;  /* 0x100e0c4d4 */
    *(uint8_t *)(0x101dc4109 + 0x5) = 0x73;  /* 0x100e0c4e4 */
    *(uint8_t *)(0x101dc4109 + 0x6) = 0x77777763;  /* 0x100e0c4f0 */
    *(uint8_t *)(0x101dc4109 + 0x7) = 0x7b;  /* 0x100e0c504 */
    *(uint8_t *)(0x101dc4109 + 0x8) = 0x6c;  /* 0x100e0c510 */
    *(uint8_t *)(0x101dc4109 + 0x9) = 0x65;  /* 0x100e0c51c */
    *(uint8_t *)(0x101dc4109 + 0xa) = 0x0;  /* 0x100e0c52c */
    *(uint8_t *)(0x101dc4290) = 0xffffffffffffffef;  /* 0x100e0c550 */
    *(uint8_t *)(0x101dc4290 + 0x1) = 0xeeeeee6e;  /* 0x100e0c55c */
    *(uint8_t *)(0x101dc4290 + 0x2) = 0xb0;  /* 0x100e0c574 */
    *(uint8_t *)(0x101dc4290 + 0x3) = 0x75;  /* 0x100e0c58c */
    *(uint8_t *)(0x101dc4290 + 0x4) = 0x74;  /* 0x100e0c598 */
    *(uint8_t *)(0x101dc4290 + 0x5) = 0x20;  /* 0x100e0c5a4 */
    *(uint8_t *)(0x101dc4290 + 0x6) = 0xffffff25;  /* 0x100e0c5b0 */
    *(uint8_t *)(0x101dc4290 + 0x7) = 0x64;  /* 0x100e0c5bc */
    *(uint8_t *)(0x101dc4290 + 0x8) = 0x3a;  /* 0x100e0c5d4 */
    *(uint8_t *)(0x101dc4290 + 0x9) = 0x20;  /* 0x100e0c5e4 */
    *(uint8_t *)(0x101dc4290 + 0xa) = 0x27;  /* 0x100e0c600 */
    *(uint8_t *)(0x101dc4290 + 0xb) = 0x99999925;  /* 0x100e0c618 */
    *(uint8_t *)(0x101dc4290 + 0xc) = 0x7b;  /* 0x100e0c63c */
    *(uint8_t *)(0x101dc4290 + 0xd) = 0x27;  /* 0x100e0c64c */
    *(uint8_t *)(0x101dc4290 + 0xe) = 0x20;  /* 0x100e0c660 */
    *(uint8_t *)(0x101dc4290 + 0xf) = 0x5b;  /* 0x100e0c678 */
    *(uint8_t *)(0x101dc4290 + 0x10) = 0x25;  /* 0x100e0c688 */
    *(uint8_t *)(0x101dc4290 + 0x11) = 0x64;  /* 0x100e0c698 */
    *(uint8_t *)(0x101dc4290 + 0x12) = 0x7d;  /* 0x100e0c6ac */
    *(uint8_t *)(0x101dc4290 + 0x13) = 0x2c;  /* 0x100e0c6c8 */
    *(uint8_t *)(0x101dc4290 + 0x14) = 0x2e;  /* 0x100e0c6dc */
    *(uint8_t *)(0x101dc4290 + 0x15) = 0x4f;  /* 0x100e0c6ec */
    *(uint8_t *)(0x101dc4290 + 0x16) = 0x7f;  /* 0x100e0c700 */
    *(uint8_t *)(0x101dc4290 + 0x17) = 0x65;  /* 0x100e0c710 */
    *(uint8_t *)(0x101dc4290 + 0x18) = 0xfffffffffffffffb;  /* 0x100e0c724 */
    *(uint8_t *)(0x101dc4290 + 0x19) = 0x73;  /* 0x100e0c734 */
    *(uint8_t *)(0x101dc4290 + 0x1a) = 0x61;  /* 0x100e0c744 */
    *(uint8_t *)(0x101dc4290 + 0x1b) = 0x6d;  /* 0x100e0c750 */
    *(uint8_t *)(0x101dc4290 + 0x1c) = 0x73;  /* 0x100e0c770 */
    *(uint8_t *)(0x101dc4290 + 0x1d) = 0x93;  /* 0x100e0c78c */
    *(uint8_t *)(0x101dc4290 + 0x1e) = 0x9a;  /* 0x100e0c79c */
    *(uint8_t *)(0x101dc4290 + 0x1f) = 0x7b;  /* 0x100e0c7b4 */
    *(uint8_t *)(0x101dc4290 + 0x20) = 0x20;  /* 0x100e0c7c0 */
    *(uint8_t *)(0x101dc4290 + 0x21) = 0x25;  /* 0x100e0c7d0 */
    *(uint8_t *)(0x101dc4290 + 0x22) = 0x64;  /* 0x100e0c7e0 */
    *(uint8_t *)(0x101dc4290 + 0x23) = 0x4444442c;  /* 0x100e0c7f4 */
    *(uint8_t *)(0x101dc4290 + 0x24) = 0xda;  /* 0x100e0c814 */
    *(uint8_t *)(0x101dc4290 + 0x25) = 0x64;  /* 0x100e0c824 */
    *(uint8_t *)(0x101dc4290 + 0x26) = 0x7c;  /* 0x100e0c838 */
    *(uint8_t *)(0x101dc4290 + 0x27) = 0x20;  /* 0x100e0c84c */
    *(uint8_t *)(0x101dc4290 + 0x28) = 0x50;  /* 0x100e0c870 */
    *(uint8_t *)(0x101dc4290 + 0x29) = 0x69;  /* 0x100e0c880 */
    *(uint8_t *)(0x101dc4290 + 0x2a) = 0x7b;  /* 0x100e0c898 */
    *(uint8_t *)(0x101dc4290 + 0x2b) = 0x65;  /* 0x100e0c8b4 */
    *(uint8_t *)(0x101dc4290 + 0x2c) = 0x6c;  /* 0x100e0c8cc */
    *(uint8_t *)(0x101dc4290 + 0x2d) = 0x53;  /* 0x100e0c8d4 */
    *(uint8_t *)(0x101dc4290 + 0x2e) = 0xa2;  /* 0x100e0c8f4 */
    *(uint8_t *)(0x101dc4290 + 0x2f) = 0xa6;  /* 0x100e0c914 */
    *(uint8_t *)(0x101dc4290 + 0x30) = 0x70;  /* 0x100e0c920 */
    *(uint8_t *)(0x101dc4290 + 0x31) = 0x48;  /* 0x100e0c930 */
    *(uint8_t *)(0x101dc4290 + 0x32) = 0x3a;  /* 0x100e0c940 */
    *(uint8_t *)(0x101dc4290 + 0x33) = 0x26;  /* 0x100e0c954 */
    *(uint8_t *)(0x101dc4290 + 0x34) = 0xa6;  /* 0x100e0c970 */
    *(uint8_t *)(0x101dc4290 + 0x35) = 0xffffff64;  /* 0x100e0c97c */
    *(uint8_t *)(0x101dc4290 + 0x36) = 0x2c;  /* 0x100e0c98c */
    *(uint8_t *)(0x101dc4290 + 0x37) = 0x20;  /* 0x100e0c998 */
    *(uint8_t *)(0x101dc4290 + 0x38) = 0xffffff4f;  /* 0x100e0c9ac */
    *(uint8_t *)(0x101dc4290 + 0x39) = 0x66;  /* 0x100e0c9d0 */
    *(uint8_t *)(0x101dc4290 + 0x3a) = 0x99;  /* 0x100e0c9e0 */
    *(uint8_t *)(0x101dc4290 + 0x3b) = 0x82;  /* 0x100e0c9f0 */
    *(uint8_t *)(0x101dc4290 + 0x3c) = 0xffffff65;  /* 0x100e0c9fc */
    *(uint8_t *)(0x101dc4290 + 0x3d) = 0x74;  /* 0x100e0ca10 */
    *(uint8_t *)(0x101dc4290 + 0x3e) = 0x3a;  /* 0x100e0ca20 */
    *(uint8_t *)(0x101dc4290 + 0x3f) = 0xdf;  /* 0x100e0ca40 */
    *(uint8_t *)(0x101dc4290 + 0x40) = 0xd7;  /* 0x100e0ca58 */
    *(uint8_t *)(0x101dc4290 + 0x41) = 0x25;  /* 0x100e0ca74 */
    *(uint8_t *)(0x101dc4290 + 0x42) = 0xd1;  /* 0x100e0ca94 */
    *(uint8_t *)(0x101dc4290 + 0x43) = 0x31;  /* 0x100e0cab8 */
    *(uint8_t *)(0x101dc4290 + 0x44) = 0x66;  /* 0x100e0cac8 */
    *(uint8_t *)(0x101dc4290 + 0x45) = 0x3d;  /* 0x100e0cae8 */
    *(uint8_t *)(0x101dc4290 + 0x46) = 0x25;  /* 0x100e0caf4 */
    *(uint8_t *)(0x101dc4290 + 0x47) = 0x2e;  /* 0x100e0cb0c */
    *(uint8_t *)(0x101dc4290 + 0x48) = 0x31;  /* 0x100e0cb18 */
    *(uint8_t *)(0x101dc4290 + 0x49) = 0x99;  /* 0x100e0cb34 */
    *(uint8_t *)(0x101dc4290 + 0x4a) = 0xffffff29;  /* 0x100e0cb40 */
    *(uint8_t *)(0x101dc4290 + 0x4b) = 0x0;  /* 0x100e0cb58 */
    *(uint8_t *)(0x101dc4119) = 0x25;  /* 0x100e0cb7c */
    *(uint8_t *)(0x101dc4119 + 0x1) = 0x6f;  /* 0x100e0cb90 */
    *(uint8_t *)(0x101dc4119 + 0x2) = 0x79;  /* 0x100e0cba8 */
    *(uint8_t *)(0x101dc4119 + 0x3) = 0x66;  /* 0x100e0cbb4 */
    *(uint8_t *)(0x101dc4119 + 0x4) = 0x0;  /* 0x100e0cbd0 */
    *(uint8_t *)(0x101dc4830) = 0x49;  /* 0x100e0cbfc */
    *(uint8_t *)(0x101dc4830 + 0x1) = 0x6e;  /* 0x100e0cc0c */
    *(uint8_t *)(0x101dc4830 + 0x2) = 0x70;  /* 0x100e0cc20 */
    *(uint8_t *)(0x101dc4830 + 0x3) = 0xfffffffffffffff7;  /* 0x100e0cc3c */
    *(uint8_t *)(0x101dc4830 + 0x4) = 0x74;  /* 0x100e0cc48 */
    *(uint8_t *)(0x101dc4830 + 0x5) = 0xdf;  /* 0x100e0cc64 */
    *(uint8_t *)(0x101dc4830 + 0x6) = 0x25;  /* 0x100e0cc7c */
    *(uint8_t *)(0x101dc4830 + 0x7) = 0x64;  /* 0x100e0cc98 */
    *(uint8_t *)(0x101dc4830 + 0x8) = 0x3a;  /* 0x100e0cca4 */
    *(uint8_t *)(0x101dc4830 + 0x9) = 0xdf;  /* 0x100e0ccb8 */
    *(uint8_t *)(0x101dc4830 + 0xa) = 0x33333327;  /* 0x100e0ccc4 */
    *(uint8_t *)(0x101dc4830 + 0xb) = 0x25;  /* 0x100e0ccd4 */
    *(uint8_t *)(0x101dc4830 + 0xc) = 0x73;  /* 0x100e0cce4 */
    *(uint8_t *)(0x101dc4830 + 0xd) = 0x37;  /* 0x100e0ccf8 */
    *(uint8_t *)(0x101dc4830 + 0xe) = 0x2c;  /* 0x100e0cd10 */
    *(uint8_t *)(0x101dc4830 + 0xf) = 0x20;  /* 0x100e0cd20 */
    *(uint8_t *)(0x101dc4830 + 0x10) = 0x4f;  /* 0x100e0cd30 */
    *(uint8_t *)(0x101dc4830 + 0x11) = 0x76;  /* 0x100e0cd44 */
    *(uint8_t *)(0x101dc4830 + 0x12) = 0x9a;  /* 0x100e0cd64 */
    *(uint8_t *)(0x101dc4830 + 0x13) = 0x72;  /* 0x100e0cd7c */
    *(uint8_t *)(0x101dc4830 + 0x14) = 0x73;  /* 0x100e0cd88 */
    *(uint8_t *)(0x101dc4830 + 0x15) = 0x65;  /* 0x100e0cda0 */
    *(uint8_t *)(0x101dc4830 + 0x16) = 0x6d;  /* 0x100e0cdb0 */
    *(uint8_t *)(0x101dc4830 + 0x17) = 0x70;  /* 0x100e0cdbc */
    *(uint8_t *)(0x101dc4830 + 0x18) = 0x6c;  /* 0x100e0cdcc */
    *(uint8_t *)(0x101dc4830 + 0x19) = 0x65;  /* 0x100e0cddc */
    *(uint8_t *)(0x101dc4830 + 0x1a) = 0x3a;  /* 0x100e0cdf8 */
    *(uint8_t *)(0x101dc4830 + 0x1b) = 0x20;  /* 0x100e0ce10 */
    *(uint8_t *)(0x101dc4830 + 0x1c) = 0xc8;  /* 0x100e0ce2c */
    *(uint8_t *)(0x101dc4830 + 0x1d) = 0x25;  /* 0x100e0ce38 */
    *(uint8_t *)(0x101dc4830 + 0x1e) = 0x64;  /* 0x100e0ce5c */
    *(uint8_t *)(0x101dc4830 + 0x1f) = 0x3d;  /* 0x100e0ce68 */
    *(uint8_t *)(0x101dc4830 + 0x20) = 0x3e;  /* 0x100e0ce78 */
    *(uint8_t *)(0x101dc4830 + 0x21) = 0xad;  /* 0x100e0ce8c */
    *(uint8_t *)(0x101dc4830 + 0x22) = 0x64;  /* 0x100e0cea4 */
    *(uint8_t *)(0x101dc4830 + 0x23) = 0x2c;  /* 0x100e0cebc */
    *(uint8_t *)(0x101dc4830 + 0x24) = 0x6f;  /* 0x100e0ced0 */
    *(uint8_t *)(0x101dc4830 + 0x25) = 0xffffff64;  /* 0x100e0cee4 */
    *(uint8_t *)(0x101dc4830 + 0x26) = 0xcccccc3d;  /* 0x100e0cef0 */
    *(uint8_t *)(0x101dc4830 + 0x27) = 0x3e;  /* 0x100e0cefc */
    *(uint8_t *)(0x101dc4830 + 0x28) = 0xde;  /* 0x100e0cf0c */
    *(uint8_t *)(0x101dc4830 + 0x29) = 0x64;  /* 0x100e0cf28 */
    *(uint8_t *)(0x101dc4830 + 0x2a) = 0x29;  /* 0x100e0cf40 */
    *(uint8_t *)(0x101dc4830 + 0x2b) = 0x5555552c;  /* 0x100e0cf4c */
    *(uint8_t *)(0x101dc4830 + 0x2c) = 0x20;  /* 0x100e0cf5c */
    *(uint8_t *)(0x101dc4830 + 0x2d) = 0x50;  /* 0x100e0cf7c */
    *(uint8_t *)(0x101dc4830 + 0x2e) = 0x6b;  /* 0x100e0cf90 */
    *(uint8_t *)(0x101dc4830 + 0x2f) = 0x78;  /* 0x100e0cf9c */
    *(uint8_t *)(0x101dc4830 + 0x30) = 0x75;  /* 0x100e0cfb0 */
    *(uint8_t *)(0x101dc4830 + 0x31) = 0x6c;  /* 0x100e0cfc0 */
    *(uint8_t *)(0x101dc4830 + 0x32) = 0xac;  /* 0x100e0cfe0 */
    *(uint8_t *)(0x101dc4830 + 0x33) = 0x6e;  /* 0x100e0cff0 */
    *(uint8_t *)(0x101dc4830 + 0x34) = 0x61;  /* 0x100e0d010 */
    *(uint8_t *)(0x101dc4830 + 0x35) = 0x70;  /* 0x100e0d01c */
    *(uint8_t *)(0x101dc4830 + 0x36) = 0x48;  /* 0x100e0d028 */
    *(uint8_t *)(0x101dc4830 + 0x37) = 0x3a;  /* 0x100e0d038 */
    *(uint8_t *)(0x101dc4830 + 0x38) = 0x20;  /* 0x100e0d048 */
    *(uint8_t *)(0x101dc4830 + 0x39) = 0x25;  /* 0x100e0d058 */
    *(uint8_t *)(0x101dc4830 + 0x3a) = 0x64;  /* 0x100e0d070 */
    *(uint8_t *)(0x101dc4830 + 0x3b) = 0xd3;  /* 0x100e0d084 */
    *(uint8_t *)(0x101dc4830 + 0x3c) = 0x20;  /* 0x100e0d094 */
    *(uint8_t *)(0x101dc4830 + 0x3d) = 0x4f;  /* 0x100e0d0ac */
    *(uint8_t *)(0x101dc4830 + 0x3e) = 0x7e;  /* 0x100e0d0c0 */
    *(uint8_t *)(0x101dc4830 + 0x3f) = 0x66;  /* 0x100e0d0d8 */
    *(uint8_t *)(0x101dc4830 + 0x40) = 0x73;  /* 0x100e0d0fc */
    *(uint8_t *)(0x101dc4830 + 0x41) = 0x65;  /* 0x100e0d10c */
    *(uint8_t *)(0x101dc4830 + 0x42) = 0xfffffffffffffffd;  /* 0x100e0d120 */
    *(uint8_t *)(0x101dc4830 + 0x43) = 0x3a;  /* 0x100e0d130 */
    *(uint8_t *)(0x101dc4830 + 0x44) = 0x20;  /* 0x100e0d14c */
    *(uint8_t *)(0x101dc4830 + 0x45) = 0x28;  /* 0x100e0d15c */
    *(uint8_t *)(0x101dc4830 + 0x46) = 0x25;  /* 0x100e0d168 */
    *(uint8_t *)(0x101dc4830 + 0x47) = 0x2e;  /* 0x100e0d184 */
    *(uint8_t *)(0x101dc4830 + 0x48) = 0x77777731;  /* 0x100e0d190 */
    *(uint8_t *)(0x101dc4830 + 0x49) = 0x76;  /* 0x100e0d1a8 */
    *(uint8_t *)(0x101dc4830 + 0x4a) = 0x3d;  /* 0x100e0d1bc */
    *(uint8_t *)(0x101dc4830 + 0x4b) = 0x34;  /* 0x100e0d1e0 */
    *(uint8_t *)(0x101dc4830 + 0x4c) = 0x2e;  /* 0x100e0d1f0 */
    *(uint8_t *)(0x101dc4830 + 0x4d) = 0x31;  /* 0x100e0d200 */
    *(uint8_t *)(0x101dc4830 + 0x4e) = 0x66;  /* 0x100e0d210 */
    *(uint8_t *)(0x101dc4830 + 0x4f) = 0x29;  /* 0x100e0d21c */
    *(uint8_t *)(0x101dc4830 + 0x50) = 0x0;  /* 0x100e0d22c */
    *(uint8_t *)(0x101dc4740) = 0x55;  /* 0x100e0d250 */
    *(uint8_t *)(0x101dc4740 + 0x1) = 0x73;  /* 0x100e0d260 */
    *(uint8_t *)(0x101dc4740 + 0x2) = 0x9c;  /* 0x100e0d280 */
    *(uint8_t *)(0x101dc4740 + 0x3) = 0x65;  /* 0x100e0d2a4 */
    *(uint8_t *)(0x101dc4740 + 0x4) = 0xffffff6e;  /* 0x100e0d2b0 */
    *(uint8_t *)(0x101dc4740 + 0x5) = 0x74;  /* 0x100e0d2c4 */
    *(uint8_t *)(0x101dc4740 + 0x6) = 0xffffff3a;  /* 0x100e0d2d0 */
    *(uint8_t *)(0x101dc4740 + 0x7) = 0xdf;  /* 0x100e0d2fc */
    *(uint8_t *)(0x101dc4740 + 0x8) = 0x25;  /* 0x100e0d308 */
    *(uint8_t *)(0x101dc4740 + 0x9) = 0x99;  /* 0x100e0d31c */
    *(uint8_t *)(0x101dc4740 + 0xa) = 0x52;  /* 0x100e0d330 */
    *(uint8_t *)(0x101dc4740 + 0xb) = 0x20;  /* 0x100e0d33c */
    *(uint8_t *)(0x101dc4740 + 0xc) = 0x44;  /* 0x100e0d34c */
    *(uint8_t *)(0x101dc4740 + 0xd) = 0x65;  /* 0x100e0d35c */
    *(uint8_t *)(0x101dc4740 + 0xe) = 0xcccccc73;  /* 0x100e0d368 */
    *(uint8_t *)(0x101dc4740 + 0xf) = 0x63;  /* 0x100e0d374 */
    *(uint8_t *)(0x101dc4740 + 0x10) = 0x65;  /* 0x100e0d380 */
    *(uint8_t *)(0x101dc4740 + 0x11) = 0x6e;  /* 0x100e0d390 */
    *(uint8_t *)(0x101dc4740 + 0x12) = 0x74;  /* 0x100e0d3b0 */
    *(uint8_t *)(0x101dc4740 + 0x13) = 0x3a;  /* 0x100e0d3c0 */
    *(uint8_t *)(0x101dc4740 + 0x14) = 0x20;  /* 0x100e0d3cc */
    *(uint8_t *)(0x101dc4740 + 0x15) = 0xda;  /* 0x100e0d3e4 */
    *(uint8_t *)(0x101dc4740 + 0x16) = 0x66;  /* 0x100e0d3f4 */
    *(uint8_t *)(0x101dc4740 + 0x17) = 0x3f;  /* 0x100e0d40c */
    *(uint8_t *)(0x101dc4740 + 0x18) = 0x20;  /* 0x100e0d424 */
    *(uint8_t *)(0x101dc4740 + 0x19) = 0xffffffffffffffff;  /* 0x100e0d438 */
    *(uint8_t *)(0x101dc4740 + 0x1a) = 0x73;  /* 0x100e0d444 */
    *(uint8_t *)(0x101dc4740 + 0x1b) = 0x63;  /* 0x100e0d454 */
    *(uint8_t *)(0x101dc4740 + 0x1c) = 0x67;  /* 0x100e0d46c */
    *(uint8_t *)(0x101dc4740 + 0x1d) = 0x6e;  /* 0x100e0d478 */
    *(uint8_t *)(0x101dc4740 + 0x1e) = 0x74;  /* 0x100e0d484 */
    *(uint8_t *)(0x101dc4740 + 0x1f) = 0x2d;  /* 0x100e0d4a0 */
    *(uint8_t *)(0x101dc4740 + 0x20) = 0x44;  /* 0x100e0d4b0 */
    *(uint8_t *)(0x101dc4740 + 0x21) = 0x65;  /* 0x100e0d4bc */
    *(uint8_t *)(0x101dc4740 + 0x22) = 0x73;  /* 0x100e0d4dc */
    *(uint8_t *)(0x101dc4740 + 0x23) = 0x63;  /* 0x100e0d4f4 */
    *(uint8_t *)(0x101dc4740 + 0x24) = 0x65;  /* 0x100e0d504 */
    *(uint8_t *)(0x101dc4740 + 0x25) = 0x6e;  /* 0x100e0d510 */
    *(uint8_t *)(0x101dc4740 + 0x26) = 0x4c;  /* 0x100e0d520 */
    *(uint8_t *)(0x101dc4740 + 0x27) = 0xffffff3a;  /* 0x100e0d52c */
    *(uint8_t *)(0x101dc4740 + 0x28) = 0x35;  /* 0x100e0d544 */
    *(uint8_t *)(0x101dc4740 + 0x29) = 0x25;  /* 0x100e0d550 */
    *(uint8_t *)(0x101dc4740 + 0x2a) = 0x66;  /* 0x100e0d560 */
    *(uint8_t *)(0x101dc4740 + 0x2b) = 0x0;  /* 0x100e0d578 */
    *(uint8_t *)(0x101dc4059) = 0x5b;  /* 0x100e0d598 */
    *(uint8_t *)(0x101dc4059 + 0x1) = 0x65;  /* 0x100e0d5a4 */
    *(uint8_t *)(0x101dc4059 + 0x2) = 0x74;  /* 0x100e0d5b4 */
    *(uint8_t *)(0x101dc4059 + 0x3) = 0x20;  /* 0x100e0d5c4 */
    *(uint8_t *)(0x101dc4059 + 0x4) = 0x9e;  /* 0x100e0d5e4 */
    /* 0x100e0d5f4: bfxil w14, w12, #0, #1 */
    *(uint8_t *)(0x101dc4059 + 0x5) = 0x8c;  /* 0x100e0d604 */
    *(uint8_t *)(0x101dc4059 + 0x6) = 0x20;  /* 0x100e0d610 */
    *(uint8_t *)(0x101dc4059 + 0x7) = 0x9b;  /* 0x100e0d624 */
    *(uint8_t *)(0x101dc4059 + 0x8) = 0x65;  /* 0x100e0d634 */
    *(uint8_t *)(0x101dc4059 + 0x9) = 0x66;  /* 0x100e0d644 */
    *(uint8_t *)(0x101dc4059 + 0xa) = 0x61;  /* 0x100e0d660 */
    *(uint8_t *)(0x101dc4059 + 0xb) = 0x8a;  /* 0x100e0d674 */
    *(uint8_t *)(0x101dc4059 + 0xc) = 0xd7;  /* 0x100e0d688 */
    *(uint8_t *)(0x101dc4059 + 0xd) = 0x74;  /* 0x100e0d698 */
    *(uint8_t *)(0x101dc4059 + 0xe) = 0x0;  /* 0x100e0d6b4 */
    *(uint8_t *)(0x101dc40d8) = 0x43;  /* 0x100e0d6d4 */
    *(uint8_t *)(0x101dc40d8 + 0x1) = 0x6c;  /* 0x100e0d6f0 */
    *(uint8_t *)(0x101dc40d8 + 0x2) = 0x67;  /* 0x100e0d704 */
    *(uint8_t *)(0x101dc40d8 + 0x3) = 0x79;  /* 0x100e0d718 */
    *(uint8_t *)(0x101dc40d8 + 0x4) = 0x72;  /* 0x100e0d724 */
    *(uint8_t *)(0x101dc40d8 + 0x5) = 0x23;  /* 0x100e0d738 */
    *(uint8_t *)(0x101dc40d8 + 0x6) = 0x62;  /* 0x100e0d750 */
    *(uint8_t *)(0x101dc40d8 + 0x7) = 0x9e;  /* 0x100e0d764 */
    *(uint8_t *)(0x101dc40d8 + 0x8) = 0xffffffffffffffff;  /* 0x100e0d778 */
    *(uint8_t *)(0x101dc40d8 + 0x9) = 0x65;  /* 0x100e0d788 */
    *(uint8_t *)(0x101dc40d8 + 0xa) = 0xffffff73;  /* 0x100e0d794 */
    *(uint8_t *)(0x101dc40d8 + 0xb) = 0x0;  /* 0x100e0d7a4 */
    *(uint8_t *)(0x101dc3ffc) = 0x66666652;  /* 0x100e0d7dc */
    *(uint8_t *)(0x101dc3ffc + 0x1) = 0x65;  /* 0x100e0d7f8 */
    *(uint8_t *)(0x101dc3ffc + 0x2) = 0x92;  /* 0x100e0d80c */
    *(uint8_t *)(0x101dc3ffc + 0x3) = 0x6f;  /* 0x100e0d81c */
    *(uint8_t *)(0x101dc3ffc + 0x4) = 0x76;  /* 0x100e0d828 */
    *(uint8_t *)(0x101dc3ffc + 0x5) = 0x65;  /* 0x100e0d834 */
    *(uint8_t *)(0x101dc3ffc + 0x6) = 0xbbbbbb00;  /* 0x100e0d840 */
    *(uint8_t *)(0x101dc45d5) = 0x74;  /* 0x100e0d86c */
    *(uint8_t *)(0x101dc45d5 + 0x1) = 0xda;  /* 0x100e0d88c */
    *(uint8_t *)(0x101dc45d5 + 0x2) = 0x62;  /* 0x100e0d89c */
    *(uint8_t *)(0x101dc45d5 + 0x3) = 0x6c;  /* 0x100e0d8a8 */
    *(uint8_t *)(0x101dc45d5 + 0x4) = 0x74;  /* 0x100e0d8c4 */
    *(uint8_t *)(0x101dc45d5 + 0x5) = 0x0;  /* 0x100e0d8d4 */
    *(uint8_t *)(0x101dc46f3) = 0x20;  /* 0x100e0d8f8 */
    *(uint8_t *)(0x101dc46f3 + 0x1) = 0x2a;  /* 0x100e0d904 */
    *(uint8_t *)(0x101dc46f3 + 0x2) = 0x55;  /* 0x100e0d920 */
    *(uint8_t *)(0x101dc46f3 + 0x3) = 0x6e;  /* 0x100e0d92c */
    *(uint8_t *)(0x101dc46f3 + 0x4) = 0x75;  /* 0x100e0d93c */
    *(uint8_t *)(0x101dc46f3 + 0x5) = 0x73;  /* 0x100e0d94c */
    *(uint8_t *)(0x101dc40f1) = 0xffffff43;  /* 0x100e0d968 */
    *(uint8_t *)(0x101dc40f1 + 0x1) = 0x6c;  /* 0x100e0d978 */
    *(uint8_t *)(0x101dc40f1 + 0x2) = 0x65;  /* 0x100e0d9a0 */
    *(uint8_t *)(0x101dc40f1 + 0x3) = 0x61;  /* 0x100e0d9ac */
    *(uint8_t *)(0x101dc40f1 + 0x4) = 0x72;  /* 0x100e0d9c0 */
    *(uint8_t *)(0x101dc40f1 + 0x5) = 0x20;  /* 0x100e0d9d0 */
    *(uint8_t *)(0x101dc40f1 + 0x6) = 0xffffff75;  /* 0x100e0d9dc */
    *(uint8_t *)(0x101dc40f1 + 0x7) = 0x6e;  /* 0x100e0d9f4 */
    *(uint8_t *)(0x101dc40f1 + 0x8) = 0x75;  /* 0x100e0da04 */
    *(uint8_t *)(0x101dc40f1 + 0x9) = 0x73;  /* 0x100e0da14 */
    *(uint8_t *)(0x101dc40f1 + 0xa) = 0x65;  /* 0x100e0da24 */
    *(uint8_t *)(0x101dc40f1 + 0xb) = 0xffffffffffffffe7;  /* 0x100e0da38 */
    *(uint8_t *)(0x101dc40f1 + 0xc) = 0x77777700;  /* 0x100e0da44 */
    *(uint8_t *)(0x101dc4030) = 0x46;  /* 0x100e0da64 */
    *(uint8_t *)(0x101dc4030 + 0x1) = 0x6f;  /* 0x100e0da70 */
    *(uint8_t *)(0x101dc4030 + 0x2) = 0x6e;  /* 0x100e0da7c */
    *(uint8_t *)(0x101dc4030 + 0x3) = 0x74;  /* 0x100e0da8c */
    *(uint8_t *)(0x101dc4030 + 0x4) = 0x3e;  /* 0x100e0daa0 */
    *(uint8_t *)(0x101dc4030 + 0x5) = 0x63;  /* 0x100e0dab4 */
    *(uint8_t *)(0x101dc4030 + 0x6) = 0xffffffffffffffe7;  /* 0x100e0dac8 */
    *(uint8_t *)(0x101dc4030 + 0x7) = 0x2d;  /* 0x100e0dadc */
    *(uint8_t *)(0x101dc4030 + 0x8) = 0x77;  /* 0x100e0daf4 */
    *(uint8_t *)(0x101dc4030 + 0x9) = 0x22;  /* 0x100e0db0c */
    *(uint8_t *)(0x101dc4030 + 0xa) = 0x3a;  /* 0x100e0db2c */
    *(uint8_t *)(0x101dc4030 + 0xb) = 0x20;  /* 0x100e0db3c */
    *(uint8_t *)(0x101dc4030 + 0xc) = 0xda;  /* 0x100e0db4c */
    *(uint8_t *)(0x101dc4030 + 0xd) = 0x64;  /* 0x100e0db5c */
    *(uint8_t *)(0x101dc4030 + 0xe) = 0x20;  /* 0x100e0db68 */
    *(uint8_t *)(0x101dc4030 + 0xf) = 0x73;  /* 0x100e0db74 */
    *(uint8_t *)(0x101dc4030 + 0x10) = 0x6f;  /* 0x100e0db84 */
    *(uint8_t *)(0x101dc4030 + 0x11) = 0x75;  /* 0x100e0db90 */
    *(uint8_t *)(0x101dc4030 + 0x12) = 0x72;  /* 0x100e0db9c */
    *(uint8_t *)(0x101dc4030 + 0x13) = 0x73;  /* 0x100e0dbb0 */
    /* 0x100e0dbbc: bfxil w12, w11, #0, #4 */
    *(uint8_t *)(0x101dc4030 + 0x14) = 0x95;  /* 0x100e0dbc0 */
    *(uint8_t *)(0x101dc4030 + 0x15) = 0x73;  /* 0x100e0dbd4 */
    *(uint8_t *)(0x101dc4030 + 0x16) = 0x28;  /* 0x100e0dbe0 */
    *(uint8_t *)(0x101dc4030 + 0x17) = 0xffffff73;  /* 0x100e0dbec */
    *(uint8_t *)(0x101dc4030 + 0x18) = 0x29;  /* 0x100e0dbf8 */
    *(uint8_t *)(0x101dc4030 + 0x19) = 0x2;  /* 0x100e0dc0c */
    *(uint8_t *)(0x101dc46f3 + 0x6) = 0xa9;  /* 0x100e0dc2c */
    *(uint8_t *)(0x101dc46f3 + 0x7) = 0x64;  /* 0x100e0dc48 */
    *(uint8_t *)(0x101dc46f3 + 0x8) = 0x3a;  /* 0x100e0dc60 */
    *(uint8_t *)(0x101dc46f3 + 0x9) = 0xf;  /* 0x100e0dc74 */
    *(uint64_t *)(0x102081a44) = 0x1;  /* 0x100e0dc7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100ca4e7c(0x43, 0xc9, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dcc4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = t1;  /* 0x100e0dccc */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = *(uint32_t *)(0x43 + 0x20);  /* 0x100e0dccc */
    t2 = sub_100d4dabc(0x43, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dcdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5b8, t2));  /* table 101dfa5b8, 64 entries */  /* 0x100e0dd00 */
    return 0;  /* 0x100e0dd00 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100e0dd04 */
    /* 0x100e0dd10: fadd s1, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e0dd14 */
    /* 0x100e0dd1c: fadd s3, s1, s2 */
    /* 0x100e0dd24: fadd s3, s3, s4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0dd28 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100e0dd2c */
    /* 0x100e0dd30: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0dd34 */
    /* 0x100e0dd38: fadd s0, s0, s2 */
    /* 0x100e0dd3c: fadd s0, s0, s4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0dd40 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101dfa5c8, *(uint8_t *)((0xc8) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))));  /* 0x100e0dd54 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e0dd5c */
    return 0;  /* 0x100e0dd5c */
    /* 0x100e0dd60: movi d0, #0000000000000000 */
    t4 = sub_100dda624(0x43, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dd68 */
    t5 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dd74 */
    t6 = sub_100dda8dc(t5, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dd78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5d8, t2));  /* table 101dfa5d8, 64 entries */  /* 0x100e0dd8c */
    return 0;  /* 0x100e0dd8c */
    t7 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dd98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5e8, t7));  /* table 101dfa5e8, 64 entries */  /* 0x100e0ddb4 */
    return 0;  /* 0x100e0ddb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa608, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa608, 64 entries */  /* 0x100e0ddd0 */
    return 0;  /* 0x100e0ddd0 */
    /* 0x100e0dddc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e0dde0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e0dde8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e0ddf0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0ddf8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0de00 */
    t8 = ((*(uint32_t *)(0xd9 + 0x68)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e0de0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa618, t8));  /* table 101dfa618, 64 entries */  /* 0x100e0de20 */
    return 0;  /* 0x100e0de20 */
    goto L_100e0df20;  /* 0x100e0de28 */
L_100e0de2c:;
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0xce) = 0x1;  /* 0x100e0de3c */
    /* 0x100e0de40: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x15c) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x160);  /* 0x100e0de44 */
    /* 0x100e0de48: fadd s0, s0, s2 */
    /* 0x100e0de4c: fadd s0, s0, s3 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x118) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x160);  /* 0x100e0de50 */
    t9 = *(uint8_t *)((0xc8) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x160)));  /* 0x100e0de58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5c8, t9));  /* table 101dfa5c8, 64 entries */  /* 0x100e0de6c */
    return 0;  /* 0x100e0de6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5d8, t2));  /* table 101dfa5d8, 64 entries */  /* 0x100e0de80 */
    return 0;  /* 0x100e0de80 */
    /* 0x100e0de98: fsub s1, s1, s0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0dea8 */
    /* 0x100e0deac: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0deb0 */
    /* 0x100e0deb4: fadd s0, s0, s2 */
    /* 0x100e0deb8: fadd s0, s0, s3 */
    goto L_100e0e304;  /* 0x100e0debc */
L_100e0dec0:;
    t10 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0dec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa5f8, t10));  /* table 101dfa5f8, 64 entries */  /* 0x100e0ded8 */
    return 0;  /* 0x100e0ded8 */
    t11 = *(uint8_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x1460)) + 0xd1);  /* 0x100e0dee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa608, t11));  /* table 101dfa608, 64 entries */  /* 0x100e0def8 */
    return 0;  /* 0x100e0def8 */
    t12 = ((*(uint32_t *)(0xd9 + 0x68)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0df04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa618, t12));  /* table 101dfa618, 64 entries */  /* 0x100e0df18 */
    return 0;  /* 0x100e0df18 */
L_100e0df20:;
    t13 = sub_100dd5004((*(uint8_t *)(0xd9 + 0x50)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0df24 */
    t14 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc3000, 0x101dc4030, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0df30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa628, t14));  /* table 101dfa628, 64 entries */  /* 0x100e0df44 */
    return 0;  /* 0x100e0df44 */
    t15 = sub_100c9ef2c(0xd9, 0x43, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0df50 */
    t16 = sub_100dd5270(t15, 0x43, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0df54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa638, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa638, 64 entries */  /* 0x100e0df78 */
    return 0;  /* 0x100e0df78 */
    /* 0x100e0df84: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e0df88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e0df90 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e0df98 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0dfa0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0dfa8 */
    t17 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, 0x43, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0dfb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa648, t17));  /* table 101dfa648, 64 entries */  /* 0x100e0dfc8 */
    return 0;  /* 0x100e0dfc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa658, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa658, 64 entries */  /* 0x100e0dfec */
    return 0;  /* 0x100e0dfec */
    /* 0x100e0dff8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e0dffc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e0e004 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e0e00c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0e014 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0e01c */
    t18 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, 0x43, 0xa4, 0x1d, 0x50, 0x37);  /* 0x100e0e028 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa668, t18));  /* table 101dfa668, 64 entries */  /* 0x100e0e03c */
    return 0;  /* 0x100e0e03c */
    t19 = sub_100ca51c0(0xd9, 0x43, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), 0x1d, 0x50, 0x37);  /* 0x100e0e04c */
    /* 0x100e0e05c: fmov s1, #8.00000000 */
    /* 0x100e0e060: fmul s0, s0, s1 */
    t20 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e0e068 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = t20;  /* 0x100e0e06c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e0e070 */
    /* 0x100e0e098: fmov s2, #2.00000000 */
    t21 = sub_100d285c0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e9999dd, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e0a0 */
    t22 = sub_100d82a98(0x1, *(uint16_t *)(0x43 + 0x32), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e0b4 */
    t23 = sub_100d108dc(0x14075d99a, *(uint16_t *)(0x43 + 0x32), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e0c4 */
    t24 = sub_100d82a98(0x1, *(uint16_t *)(0x43 + 0x30), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e0d8 */
    t25 = sub_100d108dc(0x14075d99a, *(uint16_t *)(0x43 + 0x30), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e0e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x43 + 0x20)) > 0x3e99999a)) goto L_100e0e110;  /* 0x100e0e10c */
    goto L_100e0e2a0;  /* 0x100e0e10c */
L_100e0e12c:;
    /* 0x100e0e148: fcvt d0, s0 */
    /* 0x100e0e14c: fcvt d1, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x30) = *(uint32_t *)(0x43 + 0x50);  /* 0x100e0e158 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x38) = *(uint32_t *)(0x43 + 0x50);  /* 0x100e0e158 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20) = *(int8_t *)(0x43 + 0x39);  /* 0x100e0e15c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x28) = *(uint8_t *)(0x43 + 0x36);  /* 0x100e0e15c */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(0x43 + 0x64);  /* 0x100e0e160 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = *(int8_t *)(0x43 + 0x38);  /* 0x100e0e160 */
    t26 = sub_100d4dabc(0x43, 0x14075d99a, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x1b0)) + (t26)));  /* runtime-computed target */  /* 0x100e0e18c */
    return 0;  /* 0x100e0e18c */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x170)) + (((*(uint32_t *)(0x43 + 0x50) + 0x3e99999a) < (*(int32_t *)(0x43 + 0x20)) ? 1 : 0)));  /* 0x100e0e1a8 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100e0e1b8 */
    return 0;  /* 0x100e0e1b8 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x170)) + 0x1a0)) + (((*(uint64_t *)(0x43 + 0x80)) == (*(uint32_t *)(0x43 + 0x50)) ? 1 : 0)));  /* 0x100e0e1d0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100e0e1dc */
    return 0;  /* 0x100e0e1dc */
    t29 = ((*(uint64_t *)(*(uint64_t *)(0xd9 + 0x2b8))) == (*(uint32_t *)(0x43 + 0x50)) ? 0x14075d99a : *(uint64_t *)(*(uint64_t *)(0xd9 + 0x2b8)));  /* 0x100e0e1f0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = t29;  /* 0x100e0e1f4 */
    t30 = sub_100d108dc(0x14075d99a, 0x14075d99a, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e1fc */
    t31 = sub_100d50724(t30, 0x14075d99a, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc4000, 0x3e99999a, 0x50, 0x37);  /* 0x100e0e204 */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x170)) + (((*(uint32_t *)(0x43 + 0x50) + 0x3e99999a) + (*(uint32_t *)(0x43 + 0x50)) < (*(int32_t *)(0x43 + 0x20)) ? 1 : 0)));  /* 0x100e0e220 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100e0e228 */
    return 0;  /* 0x100e0e228 */
    goto L_100e0e12c;  /* 0x100e0e22c */
L_100e0e230:;
    t33 = sub_100ca51c0(0xd9, 0x43, *(uint32_t *)(0x43 + 0x50), 0x3e99999a, 0x50, 0x37);  /* 0x100e0e23c */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x220)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e0e258 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100e0e260 */
    return 0;  /* 0x100e0e260 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x1c0)) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) > (*(uint32_t *)(0x43 + 0x50)) ? 1 : 0)));  /* 0x100e0e274 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100e0e27c */
    return 0;  /* 0x100e0e27c */
    t36 = sub_100d4dbac(*(uint32_t *)(0x43 + 0x50) + 0x101dc4000, 0x43, *(uint32_t *)(0x43 + 0x50), 0x3e99999a, 0x50, 0x37);  /* 0x100e0e288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x160)) + (t36)));  /* runtime-computed target */  /* 0x100e0e29c */
    return 0;  /* 0x100e0e29c */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x40)) + (((*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc0)) > (*(uint32_t *)(0x43 + 0x50)) ? 1 : 0)));  /* 0x100e0e2b8 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100e0e2c8 */
    return 0;  /* 0x100e0e2c8 */
    t38 = sub_100d50724(t36, 0x43, *(uint32_t *)(0x43 + 0x50), 0x3e99999a, 0x50, 0x37);  /* 0x100e0e2cc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(0x43 + 0x50);  /* 0x100e0e2e0 */
    /* 0x100e0e2ec: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e0e2f0 */
    /* 0x100e0e2f8: fadd s0, s0, s1 */
    /* 0x100e0e300: fadd s0, s0, s1 */
L_100e0e304:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0e304 */
    return (uint64_t)t38;  /* 0x100e0e324 */
    t39 = sub_100d10a68(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, 0x43, *(uint32_t *)(0x43 + 0x50), 0x3e99999a, 0x50, 0x37);  /* 0x100e0e330 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) = 0;  /* 0x100e0e338 */
    /* 0x100e0e344: movi d0, #0000000000000000 */
    t40 = sub_100cecb68(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x150)) + (t40)));  /* runtime-computed target */  /* 0x100e0e368 */
    return 0;  /* 0x100e0e368 */
    t41 = sub_100e37988(0xd9, 0x43, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e378 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x130)) + ((t41 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e0e390 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100e0e3a0 */
    return 0;  /* 0x100e0e3a0 */
    t43 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0e3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x120)) + (t43)));  /* runtime-computed target */  /* 0x100e0e3c8 */
    return 0;  /* 0x100e0e3c8 */
    t44 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e0e3cc */
    t45 = sub_100e37988(0xd9, 0x101dd9c30, t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e3dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x110)) + ((t45 == t41 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e0e3f8 */
    return 0;  /* 0x100e0e3f8 */
    t46 = sub_100cfe5ac(t45, 0x101dd9c30, t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x100)) + (t46)));  /* runtime-computed target */  /* 0x100e0e410 */
    return 0;  /* 0x100e0e410 */
    /* 0x100e0e41c: fmov s0, w25 */
    /* 0x100e0e420: cnt v0.8b, v0.8b */
    /* 0x100e0e424: uaddlv h0, v0.8b */
    /* 0x100e0e428: fmov w9, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0e430 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e0e430 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = t44 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e0e434 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x110);  /* 0x100e0e434 */
    t47 = sub_100d4dabc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0xf0)) + (t47)));  /* runtime-computed target */  /* 0x100e0e458 */
    return 0;  /* 0x100e0e458 */
    t48 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0e460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0xe0)) + (t48)));  /* runtime-computed target */  /* 0x100e0e478 */
    return 0;  /* 0x100e0e478 */
    t49 = sub_100d82a98(0x14075d99a, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e484 */
    t50 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e494 */
    t51 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e0e49c */
    t52 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e0e4a0 */
    t53 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0e4ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0xc0)) + (t53)));  /* runtime-computed target */  /* 0x100e0e4c4 */
    return 0;  /* 0x100e0e4c4 */
    t54 = sub_100d50724(t50, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e4c8 */
    t55 = sub_100cfe5ac(t54, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e4cc */
    /* decoy store removed: slot never read */
    t56 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0xb0)) + ((0xe0e88c > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e0e4ec */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100e0e4f4 */
    return 0;  /* 0x100e0e4f4 */
    t57 = ((t41 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0e500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0xa0)) + (t57)));  /* runtime-computed target */  /* 0x100e0e514 */
    return 0;  /* 0x100e0e514 */
    t58 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e524 */
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x90)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e0e544 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100e0e54c */
    return 0;  /* 0x100e0e54c */
    /* 0x100e0e558: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e0e55c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e0e564 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e0e56c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0e574 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e0e57c */
    t60 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e0e580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x70)) + ((t60 < 0xe0e74c ? 1 : 0))));  /* runtime-computed target */  /* 0x100e0e5a4 */
    return 0;  /* 0x100e0e5a4 */
    t61 = ((t60 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) < 0xe0e74c ? 1 : 0);  /* 0x100e0e5b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x70)) + (t61)));  /* runtime-computed target */  /* 0x100e0e5cc */
    return 0;  /* 0x100e0e5cc */
    t62 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e0e5d0 */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x60)) + ((t62 < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e0e5e4 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100e0e5f0 */
    return 0;  /* 0x100e0e5f0 */
    t64 = sub_100cf524c(t58, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e5f4 */
    t65 = sub_100d50724(t64, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e5f8 */
    t66 = ((*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc0)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e0e608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43 + 0x50))) + 0x40)) + (t66)));  /* runtime-computed target */  /* 0x100e0e624 */
    return 0;  /* 0x100e0e624 */
    /* decoy store removed: slot never read */
    t67 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x10)) + (((*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc8)) > 0 ? 1 : 0)));  /* 0x100e0e648 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100e0e650 */
    return 0;  /* 0x100e0e650 */
    t68 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xd0)) + (0 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e0e658 */
    t69 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e0e660 */
    t70 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + t69) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e0e668 */
    /* 0x100e0e670: umaddl x25, w10, w11, x9 */
    t71 = ((*(uint64_t *)(t41 + 0x58)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e0e67c */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) + (t71));  /* 0x100e0e688 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100e0e690 */
    return 0;  /* 0x100e0e690 */
    t73 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e0e694 */
    /* decoy store removed: slot never read */
    if ((t73 < (*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc0)))) goto L_100e0e6b8;  /* 0x100e0e6b4 */
    goto L_100e0e694;  /* 0x100e0e6b4 */
    t74 = sub_100de0dc4(t73, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e6bc */
    /* 0x100e0e6c4: fcvt d0, s0 */
    /* 0x100e0e6c8: fcvt d1, s1 */
    t75 = ((*(uint32_t *)(t41 + 0x50)) < (*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xa4)) + (*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xa4)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000 : *(uint32_t *)(t41 + 0x14) + 0x10191c000);  /* 0x100e0e6ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x20) = *(uint32_t *)(t41 + 0x14);  /* 0x100e0e6f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x18) = *(uint32_t *)(t41 + 0x14);  /* 0x100e0e6f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)(t41 + 0x30);  /* 0x100e0e6f8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = t75;  /* 0x100e0e6f8 */
    t76 = sub_100d4d9c8(*(uint32_t *)(t41 + 0x14) + 0x101dc4000, *(uint32_t *)(t41 + 0x14) + 0x101dc4000, t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e70c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa778, t76));  /* table 101dfa778, 64 entries */  /* 0x100e0e724 */
    return 0;  /* 0x100e0e724 */
    t77 = sub_100d12c24(*(uint32_t *)(t41 + 0x14) + 0x101dc4000, *(uint32_t *)(t41 + 0x14) + 0x101dc4000, t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t77));  /* table 101dd9c30, 64 entries */  /* 0x100e0e748 */
    return 0;  /* 0x100e0e748 */
    t78 = sub_100ca1a60(t41, (*(uint32_t *)(t41 + 0x14)) & (*(uint32_t *)(t41 + 0x14)), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e754 */
    /* decoy store removed: slot never read */
    t79 = ax_dispatch(0x101dfa788, ((*(uint32_t *)(t41 + 0x14)) + (*(uint32_t *)(t41 + 0x14)) == (*(uint32_t *)(t41 + 0x14)) ? 1 : 0));  /* 0x100e0e76c */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100e0e774 */
    return 0;  /* 0x100e0e774 */
    /* 0x100e0e780: ucvtf s0, w8 */
    /* 0x100e0e784: fsqrt s0, s0 */
    /* 0x100e0e788: fcvtzs w20, s0 */
    /* 0x100e0e790: fcvt d2, s0 */
    /* 0x100e0e794: fcvt d3, s1 */
    /* 0x100e0e798: fsub s0, s0, s1 */
    /* 0x100e0e79c: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(t41 + 0x44);  /* 0x100e0e7a4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)(t41 + 0x44);  /* 0x100e0e7a4 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(t41 + 0x44);  /* 0x100e0e7a8 */
    t80 = sub_100d108dc(*(uint32_t *)(t41 + 0x44) + 0x101dc4000, (*(uint32_t *)(t41 + 0x14)) & (*(uint32_t *)(t41 + 0x14)), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e7b4 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = (*(uint32_t *)(t41 + 0x4c)) & (*(uint32_t *)(t41 + 0x44));  /* 0x100e0e7cc */
    t81 = sub_100d108dc(*(uint32_t *)(t41 + 0x44) + 0x101dc4000, (*(uint32_t *)(t41 + 0x14)) & (*(uint32_t *)(t41 + 0x14)), t44, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x50, 0x37);  /* 0x100e0e7d8 */
    t82 = ((*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x20)) > (*(uint32_t *)(t41 + 0x44)) ? 1 : 0);  /* 0x100e0e7ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa798, t82));  /* table 101dfa798, 64 entries */  /* 0x100e0e800 */
    return 0;  /* 0x100e0e800 */
    t83 = sub_100ca29ac(t62, t41, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e81c */
    /* 0x100e0e830: fcvt d0, s0 */
    /* 0x100e0e834: fcvt d1, s1 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x38) = *(uint32_t *)(t62 + 0x50);  /* 0x100e0e844 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x40) = *(uint32_t *)(t62 + 0x50);  /* 0x100e0e844 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0e848 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x30) = *(uint8_t *)(t62 + 0x36);  /* 0x100e0e848 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x100e0e84c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20) = *(int8_t *)(t62 + 0x39);  /* 0x100e0e84c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = t62;  /* 0x100e0e850 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(int8_t *)(t62 + 0x38);  /* 0x100e0e850 */
    t84 = sub_100d11114(*(uint32_t *)(t62 + 0x50) + 0x101dc4000, t41, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e860 */
    t85 = ((*(uint32_t *)(t41 + 0x44)) + (*(uint32_t *)(t62 + 0x50)) < (*(int32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x20)) ? 1 : 0);  /* 0x100e0e874 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa7a8, t85));  /* table 101dfa7a8, 64 entries */  /* 0x100e0e888 */
    return 0;  /* 0x100e0e888 */
    t86 = sub_100e37b04(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t41, *(uint32_t *)(t62 + 0x50), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e898 */
    t87 = sub_100d50724(t86, t41, *(uint32_t *)(t62 + 0x50), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e89c */
    t88 = sub_100de2c30(t87, t41, *(uint32_t *)(t62 + 0x50), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e8a0 */
    /* decoy store removed: slot never read */
    t89 = ax_dispatch(0x101dd9c30, ((t73 + (*(uint32_t *)(t62 + 0x50))) < (*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc0)) ? 1 : 0));  /* 0x100e0e8c0 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100e0e8c8 */
    return 0;  /* 0x100e0e8c8 */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t62 + 0x50))) + 0x10)) + (((*(uint32_t *)((*(uint64_t *)(0xd9 + 0x2b0)) + 0xc8)) > (t73 + (*(uint32_t *)(t62 + 0x50))) ? 1 : 0)));  /* 0x100e0e8e8 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100e0e8f0 */
    return 0;  /* 0x100e0e8f0 */
    t91 = sub_1018c5028(t88, t41, *(uint32_t *)(t62 + 0x50), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e8f4 */
    t92 = sub_1018c53ac(t91, t41, *(uint32_t *)(t62 + 0x50), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, 0x50, 0x37);  /* 0x100e0e8f8 */
L_100e08dc8:;  /* target 0x100e08dc8 was not a block leader */
    /* control continues at the address above */
L_100e0dc78:;  /* target 0x100e0dc78 was not a block leader */
    /* control continues at the address above */
L_100e0e110:;  /* target 0x100e0e110 was not a block leader */
    /* control continues at the address above */
L_100e0e2a0:;  /* target 0x100e0e2a0 was not a block leader */
    /* control continues at the address above */
L_100e0e694:;  /* target 0x100e0e694 was not a block leader */
    /* control continues at the address above */
L_100e0e6b8:;  /* target 0x100e0e6b8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e0e8fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e0e8fc */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081a48)) == 0x0)) {
        goto L_100e0f3d8;  /* 0x100e0ea04 */
        *(uint8_t *)(0x101dc4940) = 0xac;  /* 0x100e0ea34 */
        *(uint8_t *)(0x101dc4940 + 0x1) = 0x74;  /* 0x100e0ea44 */
        /* 0x100e0ea50: bfxil w13, w12, #0, #7 */
        *(uint8_t *)(0x101dc4940 + 0x2) = 0xe1;  /* 0x100e0ea54 */
        *(uint8_t *)(0x101dc4940 + 0x3) = 0x74;  /* 0x100e0ea70 */
        *(uint8_t *)(0x101dc4940 + 0x4) = 0x75;  /* 0x100e0ea80 */
        *(uint8_t *)(0x101dc4940 + 0x5) = 0x8c;  /* 0x100e0eaa0 */
        *(uint8_t *)(0x101dc4940 + 0x6) = 0xdf;  /* 0x100e0eac0 */
        *(uint8_t *)(0x101dc4940 + 0x7) = 0xffffff3d;  /* 0x100e0eacc */
        *(uint8_t *)(0x101dc4940 + 0x8) = 0x20;  /* 0x100e0eae8 */
        *(uint8_t *)(0x101dc4940 + 0x9) = 0xbbbbbb25;  /* 0x100e0eaf4 */
        *(uint8_t *)(0x101dc4940 + 0xa) = 0x7f;  /* 0x100e0eb0c */
        *(uint8_t *)(0x101dc4940 + 0xb) = 0xffffff20;  /* 0x100e0eb18 */
        *(uint8_t *)(0x101dc4940 + 0xc) = 0x28;  /* 0x100e0eb24 */
        *(uint8_t *)(0x101dc4940 + 0xd) = 0xeeeeee25;  /* 0x100e0eb30 */
        *(uint8_t *)(0x101dc4940 + 0xe) = 0x7e;  /* 0x100e0eb44 */
        *(uint8_t *)(0x101dc4940 + 0xf) = 0x29;  /* 0x100e0eb54 */
        *(uint8_t *)(0x101dc4940 + 0x10) = 0xffffff2c;  /* 0x100e0eb60 */
        *(uint8_t *)(0x101dc4940 + 0x11) = 0x20;  /* 0x100e0eb6c */
        *(uint8_t *)(0x101dc4940 + 0x12) = 0x46;  /* 0x100e0eb78 */
        *(uint8_t *)(0x101dc4940 + 0x13) = 0x6f;  /* 0x100e0eb88 */
        *(uint8_t *)(0x101dc4940 + 0x14) = 0x72;  /* 0x100e0eb94 */
        *(uint8_t *)(0x101dc4940 + 0x15) = 0x6d;  /* 0x100e0eba4 */
        *(uint8_t *)(0x101dc4940 + 0x16) = 0x61;  /* 0x100e0ebb4 */
        *(uint8_t *)(0x101dc4940 + 0x17) = 0x74;  /* 0x100e0ebc4 */
        *(uint8_t *)(0x101dc4940 + 0x18) = 0x20;  /* 0x100e0ebd4 */
        *(uint8_t *)(0x101dc4940 + 0x19) = 0x25;  /* 0x100e0ebec */
        *(uint8_t *)(0x101dc4940 + 0x1a) = 0x20;  /* 0x100e0ebfc */
        *(uint8_t *)(0x101dc4940 + 0x1b) = 0xda;  /* 0x100e0ec14 */
        *(uint8_t *)(0x101dc4940 + 0x1c) = 0x73;  /* 0x100e0ec20 */
        *(uint8_t *)(0x101dc4940 + 0x1d) = 0x20;  /* 0x100e0ec30 */
        *(uint8_t *)(0x101dc4940 + 0x1e) = 0x28;  /* 0x100e0ec3c */
        *(uint8_t *)(0x101dc4940 + 0x1f) = 0x25;  /* 0x100e0ec48 */
        *(uint8_t *)(0x101dc4940 + 0x20) = 0x64;  /* 0x100e0ec58 */
        *(uint8_t *)(0x101dc4940 + 0x21) = 0xffffff29;  /* 0x100e0ec64 */
        *(uint8_t *)(0x101dc4940 + 0x22) = 0x2c;  /* 0x100e0ec74 */
        *(uint8_t *)(0x101dc4940 + 0x23) = 0x31;  /* 0x100e0ec90 */
        *(uint8_t *)(0x101dc4940 + 0x24) = 0x55;  /* 0x100e0eca8 */
        *(uint8_t *)(0x101dc4940 + 0x25) = 0xffffffffffffffff;  /* 0x100e0ecbc */
        *(uint8_t *)(0x101dc4940 + 0x26) = 0x77;  /* 0x100e0ecd4 */
        *(uint8_t *)(0x101dc4940 + 0x27) = 0x43;  /* 0x100e0ece4 */
        *(uint8_t *)(0x101dc4940 + 0x28) = 0x6f;  /* 0x100e0ed08 */
        *(uint8_t *)(0x101dc4940 + 0x29) = 0x6c;  /* 0x100e0ed14 */
        *(uint8_t *)(0x101dc4940 + 0x2a) = 0x6f;  /* 0x100e0ed24 */
        *(uint8_t *)(0x101dc4940 + 0x2b) = 0x7b;  /* 0x100e0ed38 */
        *(uint8_t *)(0x101dc4940 + 0x2c) = 0x73;  /* 0x100e0ed44 */
        *(uint8_t *)(0x101dc4940 + 0x2d) = 0x20;  /* 0x100e0ed54 */
        *(uint8_t *)(0x101dc4940 + 0x2e) = 0x3d;  /* 0x100e0ed64 */
        *(uint8_t *)(0x101dc4940 + 0x2f) = 0x20;  /* 0x100e0ed74 */
        *(uint8_t *)(0x101dc4940 + 0x30) = 0xda;  /* 0x100e0ed90 */
        *(uint8_t *)(0x101dc4940 + 0x31) = 0x64;  /* 0x100e0ed9c */
        *(uint8_t *)(0x101dc4940 + 0x32) = 0x0;  /* 0x100e0edac */
        *(uint8_t *)(0x101dc49b0) = 0xffffffd3;  /* 0x100e0edd8 */
        *(uint8_t *)(0x101dc49b0 + 0x1) = 0x65;  /* 0x100e0ede4 */
        *(uint8_t *)(0x101dc49b0 + 0x2) = 0x83;  /* 0x100e0edfc */
        *(uint8_t *)(0x101dc49b0 + 0x3) = 0x49;  /* 0x100e0ee0c */
        *(uint8_t *)(0x101dc49b0 + 0x4) = 0x55;  /* 0x100e0ee20 */
        *(uint8_t *)(0x101dc49b0 + 0x5) = 0x7c;  /* 0x100e0ee38 */
        *(uint8_t *)(0x101dc49b0 + 0x6) = 0x3d;  /* 0x100e0ee48 */
        *(uint8_t *)(0x101dc49b0 + 0x7) = 0x20;  /* 0x100e0ee64 */
        *(uint8_t *)(0x101dc49b0 + 0x8) = 0x77;  /* 0x100e0ee78 */
        *(uint8_t *)(0x101dc49b0 + 0x9) = 0x73;  /* 0x100e0ee88 */
        *(uint8_t *)(0x101dc49b0 + 0xa) = 0x2c;  /* 0x100e0ee98 */
        *(uint8_t *)(0x101dc49b0 + 0xb) = 0x20;  /* 0x100e0eea8 */
        *(uint8_t *)(0x101dc49b0 + 0xc) = 0x7e;  /* 0x100e0eec4 */
        *(uint8_t *)(0x101dc49b0 + 0xd) = 0x61;  /* 0x100e0eed4 */
        *(uint8_t *)(0x101dc49b0 + 0xe) = 0x73;  /* 0x100e0eeec */
        *(uint8_t *)(0x101dc49b0 + 0xf) = 0x6b;  /* 0x100e0ef00 */
        *(uint8_t *)(0x101dc49b0 + 0x10) = 0x65;  /* 0x100e0ef1c */
        *(uint8_t *)(0x101dc49b0 + 0x11) = 0x6e;  /* 0x100e0ef2c */
        *(uint8_t *)(0x101dc49b0 + 0x12) = 0xffffff64;  /* 0x100e0ef38 */
        *(uint8_t *)(0x101dc49b0 + 0x13) = 0x55;  /* 0x100e0ef44 */
        *(uint8_t *)(0x101dc49b0 + 0x14) = 0x73;  /* 0x100e0ef64 */
        *(uint8_t *)(0x101dc49b0 + 0x15) = 0x65;  /* 0x100e0ef80 */
        *(uint8_t *)(0x101dc49b0 + 0x16) = 0x72;  /* 0x100e0ef90 */
        *(uint8_t *)(0x101dc49b0 + 0x17) = 0x7c;  /* 0x100e0efac */
        *(uint8_t *)(0x101dc49b0 + 0x18) = 0x61;  /* 0x100e0efc4 */
        *(uint8_t *)(0x101dc49b0 + 0x19) = 0x74;  /* 0x100e0efdc */
        *(uint8_t *)(0x101dc49b0 + 0x1a) = 0xee;  /* 0x100e0eff4 */
        *(uint8_t *)(0x101dc49b0 + 0x1b) = 0xdf;  /* 0x100e0f010 */
        *(uint8_t *)(0x101dc49b0 + 0x1c) = 0x3f;  /* 0x100e0f024 */
        *(uint8_t *)(0x101dc49b0 + 0x1d) = 0x20;  /* 0x100e0f030 */
        *(uint8_t *)(0x101dc49b0 + 0x1e) = 0xda;  /* 0x100e0f04c */
        *(uint8_t *)(0x101dc49b0 + 0x1f) = 0x70;  /* 0x100e0f05c */
        *(uint8_t *)(0x101dc49b0 + 0x20) = 0x59;  /* 0x100e0f074 */
        *(uint8_t *)(0x101dc48ec) = 0x53;  /* 0x100e0f090 */
        *(uint8_t *)(0x101dc48ec + 0x1) = 0x97;  /* 0x100e0f0a8 */
        *(uint8_t *)(0x101dc48ec + 0x2) = 0xffffff96;  /* 0x100e0f0c4 */
        *(uint8_t *)(0x101dc48ec + 0x3) = 0x77;  /* 0x100e0f0d8 */
        *(uint8_t *)(0x101dc48ec + 0x4) = 0x20;  /* 0x100e0f0e4 */
        *(uint8_t *)(0x101dc48ec + 0x5) = 0x7d;  /* 0x100e0f0f8 */
        *(uint8_t *)(0x101dc48ec + 0x6) = 0x73;  /* 0x100e0f108 */
        *(uint8_t *)(0x101dc48ec + 0x7) = 0x65;  /* 0x100e0f118 */
        *(uint8_t *)(0x101dc48ec + 0x8) = 0x64;  /* 0x100e0f134 */
        *(uint8_t *)(0x101dc48ec + 0x9) = 0x64;  /* 0x100e0f14c */
        *(uint8_t *)(0x101dc48ec + 0xa) = 0x72;  /* 0x100e0f15c */
        *(uint8_t *)(0x101dc48ec + 0xb) = 0x9c;  /* 0x100e0f174 */
        *(uint8_t *)(0x101dc48ec + 0xc) = 0x63;  /* 0x100e0f184 */
        *(uint8_t *)(0x101dc48ec + 0xd) = 0x76;  /* 0x100e0f19c */
        *(uint8_t *)(0x101dc48ec + 0xe) = 0x9;  /* 0x100e0f1b4 */
        *(uint8_t *)(0x101dc48c0) = 0x54;  /* 0x100e0f1d4 */
        *(uint8_t *)(0x101dc48c0 + 0x1) = 0x65;  /* 0x100e0f1e4 */
        *(uint8_t *)(0x101dc48c0 + 0x2) = 0x78;  /* 0x100e0f1f4 */
        *(uint8_t *)(0x101dc48c0 + 0x3) = 0x74;  /* 0x100e0f200 */
        *(uint8_t *)(0x101dc48c0 + 0x4) = 0x75;  /* 0x100e0f218 */
        *(uint8_t *)(0x101dc48c0 + 0x5) = 0x72;  /* 0x100e0f234 */
        *(uint8_t *)(0x101dc48c0 + 0x6) = 0x65;  /* 0x100e0f244 */
        *(uint8_t *)(0x101dc48c0 + 0x7) = 0xbf;  /* 0x100e0f25c */
        *(uint8_t *)(0x101dc48c0 + 0x8) = 0x23;  /* 0x100e0f278 */
        *(uint8_t *)(0x101dc48c0 + 0x9) = 0xeeeeee25;  /* 0x100e0f284 */
        *(uint8_t *)(0x101dc48c0 + 0xa) = 0x30;  /* 0x100e0f290 */
        *(uint8_t *)(0x101dc48c0 + 0xb) = 0x33;  /* 0x100e0f29c */
        *(uint8_t *)(0x101dc48c0 + 0xc) = 0x64;  /* 0x100e0f2a8 */
        *(uint8_t *)(0x101dc48c0 + 0xd) = 0x5e;  /* 0x100e0f2c4 */
        *(uint8_t *)(0x101dc48c0 + 0xe) = 0x22222228;  /* 0x100e0f2d0 */
        *(uint8_t *)(0x101dc48c0 + 0xf) = 0x25;  /* 0x100e0f2e0 */
        *(uint8_t *)(0x101dc48c0 + 0x10) = 0x64;  /* 0x100e0f2f0 */
        *(uint8_t *)(0x101dc48c0 + 0x11) = 0x78;  /* 0x100e0f314 */
        *(uint8_t *)(0x101dc48c0 + 0x12) = 0x25;  /* 0x100e0f324 */
        *(uint8_t *)(0x101dc48c0 + 0x13) = 0x64;  /* 0x100e0f330 */
        *(uint8_t *)(0x101dc48c0 + 0x14) = 0x20;  /* 0x100e0f33c */
        *(uint8_t *)(0x101dc48c0 + 0x15) = 0x70;  /* 0x100e0f34c */
        *(uint8_t *)(0x101dc48c0 + 0x16) = 0x69;  /* 0x100e0f358 */
        *(uint8_t *)(0x101dc48c0 + 0x17) = 0x78;  /* 0x100e0f364 */
        *(uint8_t *)(0x101dc48c0 + 0x18) = 0x65;  /* 0x100e0f38c */
        *(uint8_t *)(0x101dc48c0 + 0x19) = 0xaaaaaa6c;  /* 0x100e0f3a4 */
        *(uint8_t *)(0x101dc48c0 + 0x1a) = 0x92;  /* 0x100e0f3c4 */
        *(uint8_t *)(0x101dc48c0 + 0x1b) = 0x29;  /* 0x100e0f3c8 */
        *(uint8_t *)(0x101dc48c0 + 0x1c) = 0x57;  /* 0x100e0f3d4 */
        *(uint64_t *)(0x102081a48) = 0x1;  /* 0x100e0f3dc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20;  /* 0x100e0f468 */
        /* decoy store removed: slot never read */
        t2 = sub_100de0dc4(a1, a1, 0xd2, 0x9c, 0xe5, 0x7d);  /* 0x100e0f484 */
        *(uint64_t *)(t1 + 0x8) = *(uint32_t *)(a0 + 0x1c);  /* 0x100e0f49c */
        *(uint64_t *)(t1 + 0x10) = 0x101dc48c0;  /* 0x100e0f49c */
        *(uint64_t *)(t1) = *(uint32_t *)(a0);  /* 0x100e0f4a0 */
        t3 = sub_100d4d9c8(0x10191c0c2, 0x101dc48c0, 0xd2, 0x9c, 0xe5, 0x7d);  /* 0x100e0f4b4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa848, t3));  /* table 101dfa848, 64 entries */  /* 0x100e0f4d0 */
        return 0;  /* 0x100e0f4d0 */
        t4 = sub_100d14a34(0x101dc48ec, x25 + 0x2854, 0xd2, 0x9c, 0xe5, 0x7d);  /* 0x100e0f4e4 */
        /* ldr s0, [x25 + 0xcdc] (untracked base) */
        /* 0x100e0f4ec: fmov s1, #1.00000000 */
        /* 0x100e0f4f0: fcmp s0, s1 */
        /* 0x100e0f4f4: fcsel s0, s1, s0, ls */
        t5 = sub_100d8bbf0(x0, x25 + 0x2854, 0xd2, 0x9c, 0xe5, 0x7d);  /* 0x100e0f4fc */
        *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118))) + -0x100) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118);  /* 0x100e0f510 */
        /* decoy store removed: slot never read */
        /* 0x100e0f524: fmov v8.2s, #1.00000000 */
        ax_indirect_jump(ax_dispatch(0x101dfa858, *(uint8_t *)(a0 + 0x57)));  /* table 101dfa858, 64 entries */  /* 0x100e0f52c */
        return 0;  /* 0x100e0f52c */
        /* 0x100e0f534: scvtf v0.2s, v0.2s */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a0 + 0x1c);  /* 0x100e0f538 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x100e0f53c */
        *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0x0;  /* 0x100e0f54c */
        /* 0x100e0f550: fmov v0.4s, #1.00000000 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x0;  /* 0x100e0f554 */
        t6 = sub_100d142fc(a0, 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f574 */
        /* ldrb w8, [x250] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa868, x0));  /* table 101dfa868, 64 entries */  /* 0x100e0f590 */
        return 0;  /* 0x100e0f590 */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x0;  /* 0x100e0f5a4 */
        /* 0x100e0f5b0: ucvtf s0, s0 */
        /* 0x100e0f5bc: fadd s0, s2, s0 */
        /* 0x100e0f5c4: ucvtf s1, s1 */
        /* 0x100e0f5cc: fadd s1, s2, s1 */
        *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x32))) + -0x100)) = *(uint32_t *)(a0 + 0x32);  /* 0x100e0f5d8 */
        *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x32))) + -0x100)) + 0x8) = *(uint32_t *)(a0 + 0x32);  /* 0x100e0f5d8 */
        /* 0x100e0f5e0: ucvtf s2, s2 */
        /* 0x100e0f5e4: fadd s0, s0, s2 */
        /* 0x100e0f5ec: ucvtf s2, s2 */
        /* 0x100e0f5f0: fadd s1, s1, s2 */
        *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x36))) + -0x100)) = *(uint32_t *)(a0 + 0x36);  /* 0x100e0f5fc */
        *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x36))) + -0x100)) + 0x8) = *(uint32_t *)(a0 + 0x36);  /* 0x100e0f5fc */
        /* 0x100e0f600: movi d0, #0000000000000000 */
        /* 0x100e0f604: fmov s1, #1.00000000 */
        t7 = sub_100c53ed0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8), *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x32))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x36))) + -0x100), *(uint32_t *)(a0 + 0x36), *(uint32_t *)(a0 + 0x36), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f610 */
        /* decoy store removed: slot never read */
        t8 = ax_dispatch(0x101dfa878, ((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x36))) + -0x100)) == (*(uint32_t *)(a0 + 0x36)) ? 1 : 0));  /* 0x100e0f62c */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100e0f634 */
        return 0;  /* 0x100e0f634 */
        /* 0x100e0f63c: scvtf v0.2s, v0.2s */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a0 + 0x1c);  /* 0x100e0f640 */
        t9 = sub_100d183bc(((uint64_t)ax_frame) + 0x0, *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x32))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x36))) + -0x100), *(uint32_t *)(a0 + 0x36), *(uint32_t *)(a0 + 0x36), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f648 */
        /* ldrb w8, [x250] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dfa868, x0));  /* table 101dfa868, 64 entries */  /* 0x100e0f664 */
        return 0;  /* 0x100e0f664 */
        /* decoy store removed: slot never read */
        t10 = ax_dispatch(0x101dfa878, ((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0));  /* 0x100e0f680 */
        ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100e0f68c */
        return 0;  /* 0x100e0f68c */
        /* 0x100e0f694: scvtf v0.2s, v0.2s */
        /* 0x100e0f6a0: fadd v0.2s, v2.2s, v0.2s */
        *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100))) + -0x100)) = *(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100);  /* 0x100e0f6ac */
        *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100))) + -0x100)) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100);  /* 0x100e0f6ac */
        /* 0x100e0f6b4: ucvtf s0, s0 */
        /* 0x100e0f6b8: fadd s0, s2, s0 */
        /* 0x100e0f6c0: ucvtf s1, s1 */
        /* 0x100e0f6c8: fadd s1, s2, s1 */
        /* 0x100e0f6d0: ucvtf s2, s2 */
        /* 0x100e0f6d4: fadd s2, s0, s2 */
        /* 0x100e0f6dc: ucvtf s3, s3 */
        /* 0x100e0f6e0: fadd s3, s1, s3 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f6e4 */
        *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f6e4 */
        *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f6e8 */
        *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f6e8 */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f6f8 */
        /* 0x100e0f700: movi d0, #0000000000000000 */
        t11 = sub_100ce4ea0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8), *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100))) + -0x100), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6), *(uint32_t *)(a0 + 0x36), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f70c */
        *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x1c))) + -0x100)) + 0x6);  /* 0x100e0f718 */
        /* 0x100e0f720: fmov v0.2s, #-1.00000000 */
        /* 0x100e0f728: fadd v0.2s, v1.2s, v0.2s */
        t12 = fp - (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100e0f72c */
        *(uint64_t *)(*(uint64_t *)(t12 + -0x100)) = *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f734 */
        /* 0x100e0f738: fadd v0.2s, v2.2s, v8.2s */
        t13 = fp - (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100e0f73c */
        *(uint64_t *)(*(uint64_t *)(t13 + -0x100)) = *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f744 */
        /* 0x100e0f748: movi d0, #0000000000000000 */
        /* 0x100e0f74c: fmov s1, #1.00000000 */
        t14 = sub_100c53ed0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8), *(uint64_t *)(t12 + -0x100), *(uint64_t *)(t13 + -0x100), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f758 */
        t15 = sub_100d8d78c(*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint64_t *)(t12 + -0x100), *(uint64_t *)(t13 + -0x100), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f760 */
        t16 = sub_100c5ac00(*(uint32_t *)(a0 + 0x4), *(uint64_t *)(t12 + -0x100), *(uint64_t *)(t13 + -0x100), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f768 */
        t17 = sub_100c5b138(*(uint32_t *)(a0 + 0x18), *(uint64_t *)(t12 + -0x100), *(uint64_t *)(t13 + -0x100), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f778 */
        *(uint64_t *)(t1 + 0x18) = *(uint32_t *)(a0 + 0x18);  /* 0x100e0f788 */
        *(uint64_t *)(t1 + 0x20) = *(uint8_t *)(a0 + 0x56);  /* 0x100e0f788 */
        *(uint64_t *)(t1 + 0x8) = *(uint32_t *)(a0 + 0x4);  /* 0x100e0f78c */
        *(uint64_t *)(t1 + 0x10) = t17;  /* 0x100e0f78c */
        t18 = *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x101dc4000;  /* 0x100e0f798 */
        t19 = sub_100d108dc(t18, *(uint64_t *)(t12 + -0x100), *(uint64_t *)(t13 + -0x100), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f79c */
        t20 = fp - (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100e0f7a4 */
        t21 = sub_100e0f818(*(uint64_t *)(t20 + -0x100), a0, *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f7b4 */
        *(uint64_t *)(t1 + -0x10) = t21;  /* 0x100e0f7bc */
        *(uint64_t *)(t1 + -0x8) = *(uint64_t *)(a0 + 0x8);  /* 0x100e0f7bc */
        t22 = *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x101dc4000;  /* 0x100e0f7c4 */
        t23 = sub_100d108dc(t22, a0, *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f7c8 */
        t24 = sub_100d50724(t23, a0, *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f7d0 */
        t25 = sub_100de2c30(t24, a0, *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100e0f7d4 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_100e0f7f0:;
            return (uint64_t)t25;  /* 0x100e0f810 */
        }
        ___stack_chk_fail(t25, a0, *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100e0f814 */
    }
    /* control continues at the address above */
L_100e0f3d8:;  /* target 0x100e0f3d8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e0f818(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e0f818 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a4c)) == 0x0)) {
        *(uint64_t *)(0x102081a4c) = 0x1;  /* 0x100e0f8ac */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100e0fa58;  /* 0x100e0f8c8 */
        /* decoy store removed: slot never read */
        t1 = sub_100d7e744(a0, 0x1e, 0x101dc49d9, a3, a4, a5);  /* 0x100e0f8e4 */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_100e0f904;  /* 0x100e0f900 */
        goto L_100e0faac;  /* 0x100e0f900 */
        goto L_100e0fa5c;  /* 0x100e0f90c */
    }
    *(uint8_t *)(0x101dc49e6) = 0x3b;  /* 0x100e0f934 */
    *(uint8_t *)(0x101dc49e6 + 0x1) = 0x78;  /* 0x100e0f944 */
    *(uint8_t *)(0x101dc49e6 + 0x2) = 0xffffffcb;  /* 0x100e0f960 */
    *(uint8_t *)(0x101dc49e6 + 0x3) = 0x70;  /* 0x100e0f97c */
    *(uint8_t *)(0x101dc49e6 + 0x4) = 0x0;  /* 0x100e0f998 */
    *(uint8_t *)(0x101dc49d9) = 0x23;  /* 0x100e0f9b8 */
    *(uint8_t *)(0x101dc49d9 + 0x1) = 0xffffff25;  /* 0x100e0f9c4 */
    *(uint8_t *)(0x101dc49d9 + 0x2) = 0xef;  /* 0x100e0f9dc */
    *(uint8_t *)(0x101dc49d9 + 0x3) = 0x33;  /* 0x100e0f9fc */
    *(uint8_t *)(0x101dc49d9 + 0x4) = 0xffffff64;  /* 0x100e0fa08 */
    *(uint8_t *)(0x101dc49d9 + 0x5) = 0x3a;  /* 0x100e0fa18 */
    *(uint8_t *)(0x101dc49d9 + 0x6) = 0x55555520;  /* 0x100e0fa24 */
    *(uint8_t *)(0x101dc49d9 + 0x7) = 0xffffff00;  /* 0x100e0fa30 */
    *(uint64_t *)(ax_dispatch(0x101dfa8a8, (a2 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100e0fa38 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100e0fa58;  /* 0x100e0fa54 */
    goto L_100e0f8cc;  /* 0x100e0fa54 */
L_100e0fa5c:;
    t2 = sub_100d7e744(a0, (((a0 - 0x785afe22a25e252a) - a0) + 0x785afe22a25e252a) + 0x1e, 0x101dc49e6, a3, a4, a5);  /* 0x100e0fa90 */
    return (uint64_t)a0;  /* 0x100e0faa8 */
    t3 = sub_1018c5e4c(a0, (((a0 - 0x785afe22a25e252a) - a0) + 0x785afe22a25e252a) + 0x1e, 0x101dc49e6, a3, a4, a5);  /* 0x100e0faac */
L_100e0f8cc:;  /* target 0x100e0f8cc was not a block leader */
    /* control continues at the address above */
L_100e0f904:;  /* target 0x100e0f904 was not a block leader */
    /* control continues at the address above */
L_100e0fa58:;  /* target 0x100e0fa58 was not a block leader */
    /* control continues at the address above */
L_100e0faac:;  /* target 0x100e0faac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100e0fab0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e0fab0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x840];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = 0x101dfb3a8;  /* 0x100e10938 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081a50)) == 0x0)) goto L_100e109a8;  /* 0x100e109a4 */
    goto L_100e25c18;  /* 0x100e109a4 */
    *(uint8_t *)(0x101dc71a8) = 0xffffff47;  /* 0x100e109c0 */
    *(uint8_t *)(0x101dc71a8 + 0x1) = 0x61;  /* 0x100e109e0 */
    *(uint8_t *)(0x101dc71a8 + 0x2) = 0x6d;  /* 0x100e109f0 */
    *(uint8_t *)(0x101dc71a8 + 0x3) = 0x65;  /* 0x100e10a04 */
    *(uint8_t *)(0x101dc71a8 + 0x4) = 0x7a;  /* 0x100e10a20 */
    *(uint8_t *)(0x101dc71a8 + 0x5) = 0x61;  /* 0x100e10a3c */
    *(uint8_t *)(0x101dc71a8 + 0x6) = 0x64;  /* 0x100e10a58 */
    *(uint8_t *)(0x101dc71a8 + 0x7) = 0x0;  /* 0x100e10a8c */
    *(uint8_t *)(0x101dc7188) = 0x4d;  /* 0x100e10ab0 */
    *(uint8_t *)(0x101dc7188 + 0x1) = 0x6f;  /* 0x100e10ad8 */
    *(uint8_t *)(0x101dc7188 + 0x2) = 0x75;  /* 0x100e10ae8 */
    *(uint8_t *)(0x101dc7188 + 0x3) = 0x7f;  /* 0x100e10afc */
    *(uint8_t *)(0x101dc7188 + 0x4) = 0x65;  /* 0x100e10b10 */
    *(uint8_t *)(0x101dc7188 + 0x5) = 0x0;  /* 0x100e10b20 */
    *(uint8_t *)(0x101dc716d) = 0x4e;  /* 0x100e10b54 */
    *(uint8_t *)(0x101dc716d + 0x1) = 0x6f;  /* 0x100e10b7c */
    *(uint8_t *)(0x101dc716d + 0x2) = 0x6e;  /* 0x100e10b8c */
    *(uint8_t *)(0x101dc716d + 0x3) = 0x65;  /* 0x100e10ba0 */
    *(uint8_t *)(0x101dc716d + 0x4) = 0x0;  /* 0x100e10bc0 */
    *(uint8_t *)(0x101dc7140) = 0xb1;  /* 0x100e10bf0 */
    *(uint8_t *)(0x101dc7140 + 0x1) = 0x61;  /* 0x100e10c14 */
    *(uint8_t *)(0x101dc7140 + 0x2) = 0x76;  /* 0x100e10c24 */
    *(uint8_t *)(0x101dc7140 + 0x3) = 0x4f;  /* 0x100e10c38 */
    *(uint8_t *)(0x101dc7140 + 0x4) = 0x63;  /* 0x100e10c60 */
    *(uint8_t *)(0x101dc7140 + 0x5) = 0x74;  /* 0x100e10c80 */
    *(uint8_t *)(0x101dc7140 + 0x6) = 0x69;  /* 0x100e10c94 */
    *(uint8_t *)(0x101dc7140 + 0x7) = 0x76;  /* 0x100e10ca8 */
    *(uint8_t *)(0x101dc7140 + 0x8) = 0x65;  /* 0x100e10cb4 */
    *(uint8_t *)(0x101dc7140 + 0x9) = 0x3a;  /* 0x100e10cd0 */
    *(uint8_t *)(0x101dc7140 + 0xa) = 0xfd;  /* 0x100e10ce8 */
    *(uint8_t *)(0x101dc7140 + 0xb) = 0x25;  /* 0x100e10cf4 */
    *(uint8_t *)(0x101dc7140 + 0xc) = 0x64;  /* 0x100e10d00 */
    *(uint8_t *)(0x101dc7140 + 0xd) = 0x6666662c;  /* 0x100e10d0c */
    *(uint8_t *)(0x101dc7140 + 0xe) = 0x70;  /* 0x100e10d28 */
    *(uint8_t *)(0x101dc7140 + 0xf) = 0xbf;  /* 0x100e10d44 */
    *(uint8_t *)(0x101dc7140 + 0x10) = 0x61;  /* 0x100e10d64 */
    *(uint8_t *)(0x101dc7140 + 0x11) = 0x76;  /* 0x100e10d78 */
    *(uint8_t *)(0x101dc7140 + 0x12) = 0x56;  /* 0x100e10d8c */
    *(uint8_t *)(0x101dc7140 + 0x13) = 0x69;  /* 0x100e10d98 */
    *(uint8_t *)(0x101dc7140 + 0x14) = 0xffffff73;  /* 0x100e10da4 */
    *(uint8_t *)(0x101dc7140 + 0x15) = 0x69;  /* 0x100e10db0 */
    *(uint8_t *)(0x101dc7140 + 0x16) = 0xffffff62;  /* 0x100e10dbc */
    *(uint8_t *)(0x101dc7140 + 0x17) = 0x93;  /* 0x100e10dd4 */
    *(uint8_t *)(0x101dc7140 + 0x18) = 0x6d;  /* 0x100e10de8 */
    *(uint8_t *)(0x101dc7140 + 0x19) = 0xc5;  /* 0x100e10e08 */
    *(uint8_t *)(0x101dc7140 + 0x1a) = 0x27;  /* 0x100e10e1c */
    *(uint8_t *)(0x101dc7140 + 0x1b) = 0x25;  /* 0x100e10e28 */
    *(uint8_t *)(0x101dc7140 + 0x1c) = 0x64;  /* 0x100e10e38 */
    *(uint8_t *)(0x101dc7140 + 0x1d) = 0xffffffffffffff99;  /* 0x100e10e4c */
    *(uint8_t *)(0x101dc7030) = 0xdf;  /* 0x100e10e7c */
    *(uint8_t *)(0x101dc7030 + 0x1) = 0x7f;  /* 0x100e10e94 */
    *(uint8_t *)(0x101dc7030 + 0x2) = 0x75;  /* 0x100e10ea8 */
    *(uint8_t *)(0x101dc7030 + 0x3) = 0x75;  /* 0x100e10eb8 */
    *(uint8_t *)(0x101dc7030 + 0x4) = 0x7f;  /* 0x100e10ecc */
    *(uint8_t *)(0x101dc7030 + 0x5) = 0x49;  /* 0x100e10eec */
    *(uint8_t *)(0x101dc7030 + 0x6) = 0x44;  /* 0x100e10ef8 */
    *(uint8_t *)(0x101dc7030 + 0x7) = 0x3a;  /* 0x100e10f14 */
    *(uint8_t *)(0x101dc7030 + 0x8) = 0xffffff20;  /* 0x100e10f20 */
    *(uint8_t *)(0x101dc7030 + 0x9) = 0x25;  /* 0x100e10f2c */
    *(uint8_t *)(0x101dc7030 + 0xa) = 0x30;  /* 0x100e10f40 */
    *(uint8_t *)(0x101dc7030 + 0xb) = 0x38;  /* 0x100e10f50 */
    *(uint8_t *)(0x101dc7030 + 0xc) = 0x78;  /* 0x100e10f68 */
    *(uint8_t *)(0x101dc7030 + 0xd) = 0x2c;  /* 0x100e10f78 */
    *(uint8_t *)(0x101dc7030 + 0xe) = 0x64;  /* 0x100e10f90 */
    *(uint8_t *)(0x101dc7030 + 0xf) = 0xffffff57;  /* 0x100e10f9c */
    *(uint8_t *)(0x101dc7030 + 0x10) = 0xfffffffffffffffb;  /* 0x100e10fb0 */
    *(uint8_t *)(0x101dc7030 + 0x11) = 0xffffff6e;  /* 0x100e10fbc */
    *(uint8_t *)(0x101dc7030 + 0x12) = 0x64;  /* 0x100e10fd0 */
    *(uint8_t *)(0x101dc7030 + 0x13) = 0x6f;  /* 0x100e10fe0 */
    *(uint8_t *)(0x101dc7030 + 0x14) = 0x77;  /* 0x100e10ff0 */
    *(uint8_t *)(0x101dc7030 + 0x15) = 0x3a;  /* 0x100e11010 */
    *(uint8_t *)(0x101dc7030 + 0x16) = 0x20;  /* 0x100e11024 */
    *(uint8_t *)(0x101dc7030 + 0x17) = 0x27;  /* 0x100e11040 */
    *(uint8_t *)(0x101dc7030 + 0x18) = 0x3f;  /* 0x100e11058 */
    *(uint8_t *)(0x101dc7030 + 0x19) = 0x73;  /* 0x100e11068 */
    *(uint8_t *)(0x101dc7030 + 0x1a) = 0xd8;  /* 0x100e11080 */
    *(uint8_t *)(0x101dc7030 + 0x1b) = 0xa8;  /* 0x100e1109c */
    *(uint8_t *)(0x101dc7030 + 0x1c) = 0xd6;  /* 0x100e110b4 */
    *(uint8_t *)(0x101dc7030 + 0x1d) = 0x2d;  /* 0x100e110cc */
    *(uint8_t *)(0x101dc7030 + 0x1e) = 0x73;  /* 0x100e110e0 */
    *(uint8_t *)(0x101dc7030 + 0x1f) = 0x25;  /* 0x100e110f4 */
    *(uint8_t *)(0x101dc7030 + 0x20) = 0x8c;  /* 0x100e11114 */
    *(uint8_t *)(0x101dc7030 + 0x21) = 0xd2;  /* 0x100e1112c */
    *(uint8_t *)(0x101dc7030 + 0x22) = 0x2c;  /* 0x100e11138 */
    *(uint8_t *)(0x101dc7030 + 0x23) = 0x20;  /* 0x100e11144 */
    *(uint8_t *)(0x101dc7030 + 0x24) = 0x52;  /* 0x100e11154 */
    *(uint8_t *)(0x101dc7030 + 0x25) = 0x65;  /* 0x100e11164 */
    *(uint8_t *)(0x101dc7030 + 0x26) = 0x73;  /* 0x100e11174 */
    *(uint8_t *)(0x101dc7030 + 0x27) = 0x7e;  /* 0x100e11188 */
    *(uint8_t *)(0x101dc7030 + 0x28) = 0x6f;  /* 0x100e111ac */
    *(uint8_t *)(0x101dc7030 + 0x29) = 0x72;  /* 0x100e111c0 */
    *(uint8_t *)(0x101dc7030 + 0x2a) = 0xbbbbbb65;  /* 0x100e111d8 */
    *(uint8_t *)(0x101dc7030 + 0x2b) = 0xdddddd4e;  /* 0x100e111e4 */
    *(uint8_t *)(0x101dc7030 + 0x2c) = 0x61;  /* 0x100e111f8 */
    *(uint8_t *)(0x101dc7030 + 0x2d) = 0x76;  /* 0x100e11208 */
    *(uint8_t *)(0x101dc7030 + 0x2e) = 0xa8;  /* 0x100e1122c */
    *(uint8_t *)(0x101dc7030 + 0x2f) = 0x69;  /* 0x100e11250 */
    *(uint8_t *)(0x101dc7030 + 0x30) = 0x6e;  /* 0x100e11264 */
    *(uint8_t *)(0x101dc7030 + 0x31) = 0x64;  /* 0x100e11270 */
    *(uint8_t *)(0x101dc7030 + 0x32) = 0x6f;  /* 0x100e11284 */
    *(uint8_t *)(0x101dc7030 + 0x33) = 0x77;  /* 0x100e112a8 */
    *(uint8_t *)(0x101dc7030 + 0x34) = 0x20;  /* 0x100e112b8 */
    *(uint8_t *)(0x101dc7030 + 0x35) = 0x27;  /* 0x100e112c8 */
    *(uint8_t *)(0x101dc7030 + 0x36) = 0x25;  /* 0x100e112f0 */
    *(uint8_t *)(0x101dc7030 + 0x37) = 0x73;  /* 0x100e1130c */
    *(uint8_t *)(0x101dc7030 + 0x38) = 0x27;  /* 0x100e1131c */
    *(uint8_t *)(0x101dc7030 + 0x39) = 0xffffff2c;  /* 0x100e11328 */
    *(uint8_t *)(0x101dc7030 + 0x3a) = 0xaaaaaa20;  /* 0x100e11334 */
    *(uint8_t *)(0x101dc7030 + 0x3b) = 0x71;  /* 0x100e1134c */
    *(uint8_t *)(0x101dc7030 + 0x3c) = 0x61;  /* 0x100e11358 */
    *(uint8_t *)(0x101dc7030 + 0x3d) = 0x72;  /* 0x100e11368 */
    *(uint8_t *)(0x101dc7030 + 0x3e) = 0x65;  /* 0x100e11374 */
    *(uint8_t *)(0x101dc7030 + 0x3f) = 0x7e;  /* 0x100e11388 */
    *(uint8_t *)(0x101dc7030 + 0x40) = 0x74;  /* 0x100e113a0 */
    *(uint8_t *)(0x101dc7030 + 0x41) = 0xeeeeee57;  /* 0x100e113ac */
    *(uint8_t *)(0x101dc7030 + 0x42) = 0x96;  /* 0x100e113d0 */
    *(uint8_t *)(0x101dc7030 + 0x43) = 0x6e;  /* 0x100e113e0 */
    *(uint8_t *)(0x101dc7030 + 0x44) = 0x64;  /* 0x100e11400 */
    *(uint8_t *)(0x101dc7030 + 0x45) = 0x6f;  /* 0x100e1140c */
    *(uint8_t *)(0x101dc7030 + 0x46) = 0x77;  /* 0x100e11428 */
    *(uint8_t *)(0x101dc7030 + 0x47) = 0x20;  /* 0x100e1143c */
    *(uint8_t *)(0x101dc7030 + 0x48) = 0x37;  /* 0x100e11450 */
    *(uint8_t *)(0x101dc7030 + 0x49) = 0x25;  /* 0x100e1145c */
    *(uint8_t *)(0x101dc7030 + 0x4a) = 0x73;  /* 0x100e11478 */
    *(uint8_t *)(0x101dc7030 + 0x4b) = 0x27;  /* 0x100e11490 */
    *(uint8_t *)(0x101dc7030 + 0x4c) = 0x0;  /* 0x100e1149c */
    *(uint8_t *)(0x101dc6f77) = 0xaf;  /* 0x100e114c4 */
    *(uint8_t *)(0x101dc6f77 + 0x1) = 0x6f;  /* 0x100e114d4 */
    *(uint8_t *)(0x101dc6f77 + 0x2) = 0x70;  /* 0x100e114f0 */
    *(uint8_t *)(0x101dc6f77 + 0x3) = 0x75;  /* 0x100e11500 */
    *(uint8_t *)(0x101dc6f77 + 0x4) = 0xbf;  /* 0x100e1151c */
    *(uint8_t *)(0x101dc6f77 + 0x5) = 0x73;  /* 0x100e1152c */
    *(uint8_t *)(0x101dc6f77 + 0x6) = 0x0;  /* 0x100e11538 */
    *(uint8_t *)(0x101dc6f60) = 0x57;  /* 0x100e11558 */
    *(uint8_t *)(0x101dc6f60 + 0x1) = 0x69;  /* 0x100e1156c */
    *(uint8_t *)(0x101dc6f60 + 0x2) = 0x6e;  /* 0x100e1157c */
    *(uint8_t *)(0x101dc6f60 + 0x3) = 0x64;  /* 0x100e1158c */
    *(uint8_t *)(0x101dc6f60 + 0x4) = 0xffffff6f;  /* 0x100e11598 */
    *(uint8_t *)(0x101dc6f60 + 0x5) = 0x77;  /* 0x100e115ac */
    *(uint8_t *)(0x101dc6f60 + 0x6) = 0x77;  /* 0x100e115c0 */
    *(uint8_t *)(0x101dc6f60 + 0x7) = 0x2e;  /* 0x100e115d8 */
    *(uint8_t *)(0x101dc6f60 + 0x8) = 0x4d;  /* 0x100e115f0 */
    *(uint8_t *)(0x101dc6f60 + 0x9) = 0x69;  /* 0x100e115fc */
    *(uint8_t *)(0x101dc6f60 + 0xa) = 0x6e;  /* 0x100e1160c */
    *(uint8_t *)(0x101dc6f60 + 0xb) = 0x69;  /* 0x100e1161c */
    *(uint8_t *)(0x101dc6f60 + 0xc) = 0x6d;  /* 0x100e1162c */
    *(uint8_t *)(0x101dc6f60 + 0xd) = 0x61;  /* 0x100e11638 */
    *(uint8_t *)(0x101dc6f60 + 0xe) = 0x70;  /* 0x100e11648 */
    *(uint8_t *)(0x101dc6f60 + 0xf) = 0x0;  /* 0x100e11654 */
    *(uint8_t *)(0x101dc6f29) = 0x4e;  /* 0x100e1167c */
    *(uint8_t *)(0x101dc6f29 + 0x1) = 0x77777772;  /* 0x100e11688 */
    *(uint8_t *)(0x101dc6f29 + 0x2) = 0x61;  /* 0x100e116ac */
    *(uint8_t *)(0x101dc6f29 + 0x3) = 0x77;  /* 0x100e116bc */
    *(uint8_t *)(0x101dc6f29 + 0x4) = 0x9999994c;  /* 0x100e116c8 */
    *(uint8_t *)(0x101dc6f29 + 0x5) = 0x69;  /* 0x100e116d8 */
    *(uint8_t *)(0x101dc6f29 + 0x6) = 0x73;  /* 0x100e116e4 */
    *(uint8_t *)(0x101dc6f29 + 0x7) = 0x8b;  /* 0x100e11704 */
    *(uint8_t *)(0x101dc6f29 + 0x8) = 0x0;  /* 0x100e11714 */
    *(uint8_t *)(0x101dc6f16) = 0x56;  /* 0x100e11730 */
    *(uint8_t *)(0x101dc6f16 + 0x1) = 0x96;  /* 0x100e11754 */
    *(uint8_t *)(0x101dc6f16 + 0x2) = 0x65;  /* 0x100e11760 */
    *(uint8_t *)(0x101dc6f16 + 0x3) = 0x77;  /* 0x100e1176c */
    *(uint8_t *)(0x101dc6f16 + 0x4) = 0xffffff70;  /* 0x100e11778 */
    *(uint8_t *)(0x101dc6f16 + 0x5) = 0x3a;  /* 0x100e11794 */
    *(uint8_t *)(0x101dc6f16 + 0x6) = 0x72;  /* 0x100e117a0 */
    *(uint8_t *)(0x101dc6f16 + 0x7) = 0x7f;  /* 0x100e117b4 */
    *(uint8_t *)(0x101dc6f16 + 0x8) = 0x73;  /* 0x100e117c0 */
    *(uint8_t *)(0x101dc6f16 + 0x9) = 0x33333300;  /* 0x100e117cc */
    *(uint8_t *)(0x101dc6ee0) = 0x53;  /* 0x100e117ec */
    *(uint8_t *)(0x101dc6ee0 + 0x1) = 0x68;  /* 0x100e11800 */
    *(uint8_t *)(0x101dc6ee0 + 0x2) = 0x6f;  /* 0x100e11810 */
    *(uint8_t *)(0x101dc6ee0 + 0x3) = 0x7f;  /* 0x100e11824 */
    *(uint8_t *)(0x101dc6ee0 + 0x4) = 0x20;  /* 0x100e11838 */
    *(uint8_t *)(0x101dc6ee0 + 0x5) = 0xb6;  /* 0x100e11850 */
    *(uint8_t *)(0x101dc6ee0 + 0x6) = 0x6d;  /* 0x100e1185c */
    *(uint8_t *)(0x101dc6ee0 + 0x7) = 0x44;  /* 0x100e1186c */
    *(uint8_t *)(0x101dc6ee0 + 0x8) = 0x72;  /* 0x100e11878 */
    *(uint8_t *)(0x101dc6ee0 + 0x9) = 0x61;  /* 0x100e11888 */
    *(uint8_t *)(0x101dc6ee0 + 0xa) = 0xcc;  /* 0x100e118a0 */
    *(uint8_t *)(0x101dc6ee0 + 0xb) = 0x4f;  /* 0x100e118b8 */
    *(uint8_t *)(0x101dc6ee0 + 0xc) = 0x6d;  /* 0x100e118d4 */
    *(uint8_t *)(0x101dc6ee0 + 0xd) = 0x64;  /* 0x100e118f0 */
    *(uint8_t *)(0x101dc6ee0 + 0xe) = 0x20;  /* 0x100e11910 */
    *(uint8_t *)(0x101dc6ee0 + 0xf) = 0x62;  /* 0x100e11924 */
    *(uint8_t *)(0x101dc6ee0 + 0x10) = 0x90;  /* 0x100e11940 */
    *(uint8_t *)(0x101dc6ee0 + 0x11) = 0x75;  /* 0x100e11950 */
    *(uint8_t *)(0x101dc6ee0 + 0x12) = 0x6e;  /* 0x100e1195c */
    *(uint8_t *)(0x101dc6ee0 + 0x13) = 0x64;  /* 0x100e1197c */
    *(uint8_t *)(0x101dc6ee0 + 0x14) = 0x69;  /* 0x100e11998 */
    *(uint8_t *)(0x101dc6ee0 + 0x15) = 0x6e;  /* 0x100e119ac */
    *(uint8_t *)(0x101dc6ee0 + 0x16) = 0x98;  /* 0x100e119c8 */
    *(uint8_t *)(0x101dc6ee0 + 0x17) = 0x20;  /* 0x100e119d8 */
    *(uint8_t *)(0x101dc6ee0 + 0x18) = 0x9f;  /* 0x100e119f0 */
    *(uint8_t *)(0x101dc6ee0 + 0x19) = 0x6f;  /* 0x100e119fc */
    *(uint8_t *)(0x101dc6ee0 + 0x1a) = 0x77777778;  /* 0x100e11a20 */
    *(uint8_t *)(0x101dc6ee0 + 0x1b) = 0x65;  /* 0x100e11a30 */
    *(uint8_t *)(0x101dc6ee0 + 0x1c) = 0x73;  /* 0x100e11a44 */
    *(uint8_t *)(0x101dc6ee0 + 0x1d) = 0x7c;  /* 0x100e11a5c */
    *(uint8_t *)(0x101dc6ee0 + 0x1e) = 0x77;  /* 0x100e11a6c */
    *(uint8_t *)(0x101dc6ee0 + 0x1f) = 0x68;  /* 0x100e11a80 */
    *(uint8_t *)(0x101dc6ee0 + 0x20) = 0x65;  /* 0x100e11a9c */
    *(uint8_t *)(0x101dc6ee0 + 0x21) = 0x6e;  /* 0x100e11ab8 */
    *(uint8_t *)(0x101dc6ee0 + 0x22) = 0x20;  /* 0x100e11ac8 */
    *(uint8_t *)(0x101dc6ee0 + 0x23) = 0x68;  /* 0x100e11adc */
    *(uint8_t *)(0x101dc6ee0 + 0x24) = 0x6f;  /* 0x100e11ae8 */
    *(uint8_t *)(0x101dc6ee0 + 0x25) = 0x89;  /* 0x100e11b08 */
    *(uint8_t *)(0x101dc6ee0 + 0x26) = 0x9a;  /* 0x100e11b24 */
    *(uint8_t *)(0x101dc6ee0 + 0x27) = 0x33333372;  /* 0x100e11b30 */
    *(uint8_t *)(0x101dc6ee0 + 0x28) = 0x69;  /* 0x100e11b48 */
    *(uint8_t *)(0x101dc6ee0 + 0x29) = 0x76;  /* 0x100e11b64 */
    *(uint8_t *)(0x101dc6ee0 + 0x2a) = 0x67;  /* 0x100e11b70 */
    *(uint8_t *)(0x101dc6ee0 + 0x2b) = 0x0;  /* 0x100e11b80 */
    *(uint8_t *)(0x101dc6e35) = 0xffffff44;  /* 0x100e11b9c */
    *(uint8_t *)(0x101dc6e35 + 0x1) = 0x72;  /* 0x100e11bbc */
    *(uint8_t *)(0x101dc6e35 + 0x2) = 0x6d;  /* 0x100e11bd4 */
    *(uint8_t *)(0x101dc6e35 + 0x3) = 0x99999977;  /* 0x100e11be0 */
    *(uint8_t *)(0x101dc6e35 + 0x4) = 0x4c;  /* 0x100e11bf4 */
    *(uint8_t *)(0x101dc6e35 + 0x5) = 0x96;  /* 0x100e11c10 */
    *(uint8_t *)(0x101dc6e35 + 0x6) = 0x73;  /* 0x100e11c20 */
    *(uint8_t *)(0x101dc6e35 + 0x7) = 0x74;  /* 0x100e11c2c */
    *(uint8_t *)(0x101dc6e35 + 0x8) = 0x73;  /* 0x100e11c3c */
    *(uint8_t *)(0x101dc6e35 + 0x9) = 0x20;  /* 0x100e11c48 */
    *(uint8_t *)(0x101dc6e35 + 0xa) = 0x28;  /* 0x100e11c58 */
    *(uint8_t *)(0x101dc6e35 + 0xb) = 0xe4;  /* 0x100e11c78 */
    *(uint8_t *)(0x101dc6e35 + 0xc) = 0x64;  /* 0x100e11c84 */
    *(uint8_t *)(0x101dc6e35 + 0xd) = 0x29;  /* 0x100e11c94 */
    *(uint8_t *)(0x101dc6e35 + 0xe) = 0x0;  /* 0x100e11cbc */
    *(uint8_t *)(0x101dc6e1c) = 0x44;  /* 0x100e11cd0 */
    *(uint8_t *)(0x101dc6e1c + 0x1) = 0x72;  /* 0x100e11ce0 */
    *(uint8_t *)(0x101dc6e1c + 0x2) = 0x61;  /* 0x100e11cec */
    *(uint8_t *)(0x101dc6e1c + 0x3) = 0x77;  /* 0x100e11cf8 */
    *(uint8_t *)(0x101dc6e1c + 0x4) = 0x4c;  /* 0x100e11d10 */
    *(uint8_t *)(0x101dc6e1c + 0x5) = 0xeeeeee69;  /* 0x100e11d1c */
    *(uint8_t *)(0x101dc6e1c + 0x6) = 0x8c;  /* 0x100e11d3c */
    *(uint8_t *)(0x101dc6e1c + 0x7) = 0x74;  /* 0x100e11d48 */
    *(uint8_t *)(0x101dc6e1c + 0x8) = 0x73;  /* 0x100e11d54 */
    *(uint8_t *)(0x101dc6e1c + 0x9) = 0x0;  /* 0x100e11d70 */
    *(uint8_t *)(0x101dc6df0) = 0x42;  /* 0x100e11d9c */
    *(uint8_t *)(0x101dc6df0 + 0x1) = 0x79;  /* 0x100e11db4 */
    *(uint8_t *)(0x101dc6df0 + 0x2) = 0xcccccc20;  /* 0x100e11dc0 */
    *(uint8_t *)(0x101dc6df0 + 0x3) = 0x73;  /* 0x100e11dcc */
    *(uint8_t *)(0x101dc6df0 + 0x4) = 0x75;  /* 0x100e11dd8 */
    *(uint8_t *)(0x101dc6df0 + 0x5) = 0xffffff62;  /* 0x100e11de4 */
    *(uint8_t *)(0x101dc6df0 + 0x6) = 0xbbbbbb6d;  /* 0x100e11df0 */
    *(uint8_t *)(0x101dc6df0 + 0x7) = 0x69;  /* 0x100e11e08 */
    *(uint8_t *)(0x101dc6df0 + 0x8) = 0x73;  /* 0x100e11e18 */
    *(uint8_t *)(0x101dc6df0 + 0x9) = 0x73;  /* 0x100e11e34 */
    *(uint8_t *)(0x101dc6df0 + 0xa) = 0x79;  /* 0x100e11e48 */
    *(uint8_t *)(0x101dc6df0 + 0xb) = 0x6f;  /* 0x100e11e5c */
    *(uint8_t *)(0x101dc6df0 + 0xc) = 0x6e;  /* 0x100e11e68 */
    *(uint8_t *)(0x101dc6df0 + 0xd) = 0xffffff20;  /* 0x100e11e74 */
    *(uint8_t *)(0x101dc6df0 + 0xe) = 0x6f;  /* 0x100e11e80 */
    *(uint8_t *)(0x101dc6df0 + 0xf) = 0x72;  /* 0x100e11e8c */
    *(uint8_t *)(0x101dc6df0 + 0x10) = 0x64;  /* 0x100e11ea0 */
    *(uint8_t *)(0x101dc6df0 + 0x11) = 0x65;  /* 0x100e11ec0 */
    *(uint8_t *)(0x101dc6df0 + 0x12) = 0x72;  /* 0x100e11edc */
    *(uint8_t *)(0x101dc6df0 + 0x13) = 0x20;  /* 0x100e11eec */
    *(uint8_t *)(0x101dc6df0 + 0x14) = 0xd7;  /* 0x100e11f0c */
    *(uint8_t *)(0x101dc6df0 + 0x15) = 0x62;  /* 0x100e11f1c */
    *(uint8_t *)(0x101dc6df0 + 0x16) = 0x94;  /* 0x100e11f2c */
    *(uint8_t *)(0x101dc6df0 + 0x17) = 0x67;  /* 0x100e11f38 */
    *(uint8_t *)(0x101dc6df0 + 0x18) = 0x69;  /* 0x100e11f4c */
    *(uint8_t *)(0x101dc6df0 + 0x19) = 0x91;  /* 0x100e11f6c */
    *(uint8_t *)(0x101dc6df0 + 0x1a) = 0x20;  /* 0x100e11f78 */
    *(uint8_t *)(0x101dc6df0 + 0x1b) = 0x73;  /* 0x100e11f88 */
    *(uint8_t *)(0x101dc6df0 + 0x1c) = 0x74;  /* 0x100e11fa4 */
    *(uint8_t *)(0x101dc6df0 + 0x1d) = 0x61;  /* 0x100e11fbc */
    *(uint8_t *)(0x101dc6df0 + 0x1e) = 0x63;  /* 0x100e11fc8 */
    *(uint8_t *)(0x101dc6df0 + 0x1f) = 0x6b;  /* 0x100e11fd8 */
    *(uint8_t *)(0x101dc6df0 + 0x20) = 0x22222229;  /* 0x100e11fe4 */
    *(uint8_t *)(0x101dc6df0 + 0x21) = 0x0;  /* 0x100e11ff4 */
    *(uint8_t *)(0x101dc6e80) = 0x53;  /* 0x100e12010 */
    *(uint8_t *)(0x101dc6e80 + 0x1) = 0x68;  /* 0x100e12020 */
    *(uint8_t *)(0x101dc6e80 + 0x2) = 0x6f;  /* 0x100e12030 */
    *(uint8_t *)(0x101dc6e80 + 0x3) = 0x77;  /* 0x100e12048 */
    *(uint8_t *)(0x101dc6e80 + 0x4) = 0x20;  /* 0x100e12058 */
    *(uint8_t *)(0x101dc6e80 + 0x5) = 0x7d;  /* 0x100e12070 */
    *(uint8_t *)(0x101dc6e80 + 0x6) = 0x6f;  /* 0x100e12088 */
    *(uint8_t *)(0x101dc6e80 + 0x7) = 0xffffffffffffffdd;  /* 0x100e1209c */
    *(uint8_t *)(0x101dc6e80 + 0x8) = 0x8d;  /* 0x100e120b8 */
    *(uint8_t *)(0x101dc6e80 + 0x9) = 0x6d;  /* 0x100e120d0 */
    *(uint8_t *)(0x101dc6e80 + 0xa) = 0x77;  /* 0x100e120ec */
    *(uint8_t *)(0x101dc6e80 + 0xb) = 0x43;  /* 0x100e120fc */
    *(uint8_t *)(0x101dc6e80 + 0xc) = 0x6d;  /* 0x100e12110 */
    *(uint8_t *)(0x101dc6e80 + 0xd) = 0x64;  /* 0x100e12130 */
    *(uint8_t *)(0x101dc6e80 + 0xe) = 0x27;  /* 0x100e12148 */
    *(uint8_t *)(0x101dc6e80 + 0xf) = 0x6d;  /* 0x100e1215c */
    *(uint8_t *)(0x101dc6e80 + 0x10) = 0xffffffffffffffe7;  /* 0x100e12170 */
    *(uint8_t *)(0x101dc6e80 + 0x11) = 0x73;  /* 0x100e12188 */
    *(uint8_t *)(0x101dc6e80 + 0x12) = 0x68;  /* 0x100e12198 */
    *(uint8_t *)(0x101dc6e80 + 0x13) = 0xdf;  /* 0x100e121a8 */
    *(uint8_t *)(0x101dc6e80 + 0x14) = 0xbbbbbb77;  /* 0x100e121c0 */
    *(uint8_t *)(0x101dc6e80 + 0x15) = 0x68;  /* 0x100e121dc */
    *(uint8_t *)(0x101dc6e80 + 0x16) = 0x65;  /* 0x100e121f4 */
    *(uint8_t *)(0x101dc6e80 + 0x17) = 0xffffff6e;  /* 0x100e12204 */
    *(uint8_t *)(0x101dc6e80 + 0x18) = 0x22222220;  /* 0x100e12210 */
    *(uint8_t *)(0x101dc6e80 + 0x19) = 0x68;  /* 0x100e12220 */
    *(uint8_t *)(0x101dc6e80 + 0x1a) = 0x6f;  /* 0x100e12230 */
    *(uint8_t *)(0x101dc6e80 + 0x1b) = 0xeeeeee76;  /* 0x100e1224c */
    *(uint8_t *)(0x101dc6e80 + 0x1c) = 0x65;  /* 0x100e12258 */
    *(uint8_t *)(0x101dc6e80 + 0x1d) = 0x72;  /* 0x100e12268 */
    *(uint8_t *)(0x101dc6e80 + 0x1e) = 0x6b;  /* 0x100e1227c */
    *(uint8_t *)(0x101dc6e80 + 0x1f) = 0x6e;  /* 0x100e1228c */
    *(uint8_t *)(0x101dc6e80 + 0x20) = 0x67;  /* 0x100e122a4 */
    /* 0x100e122b0: bfxil w10, w9, #0, #5 */
    *(uint8_t *)(0x101dc6e80 + 0x21) = 0xe0;  /* 0x100e122b8 */
    *(uint8_t *)(0x101dc6d24) = 0x57;  /* 0x100e122e4 */
    *(uint8_t *)(0x101dc6d24 + 0x1) = 0x6d;  /* 0x100e12300 */
    *(uint8_t *)(0x101dc6d24 + 0x2) = 0x6e;  /* 0x100e12310 */
    *(uint8_t *)(0x101dc6d24 + 0x3) = 0x64;  /* 0x100e12320 */
    /* 0x100e12328: bfxil w10, w12, #0, #7 */
    *(uint8_t *)(0x101dc6d24 + 0x4) = 0x80;  /* 0x100e12330 */
    *(uint8_t *)(0x101dc6d24 + 0x5) = 0x7f;  /* 0x100e12348 */
    *(uint8_t *)(0x101dc6d24 + 0x6) = 0x77;  /* 0x100e12360 */
    *(uint8_t *)(0x101dc6d24 + 0x7) = 0x2b;  /* 0x100e12378 */
    *(uint8_t *)(0x101dc6d24 + 0x8) = 0x28;  /* 0x100e1238c */
    *(uint8_t *)(0x101dc6d24 + 0x9) = 0x25;  /* 0x100e12398 */
    *(uint8_t *)(0x101dc6d24 + 0xa) = 0x64;  /* 0x100e123a4 */
    *(uint8_t *)(0x101dc6d24 + 0xb) = 0x29;  /* 0x100e123b4 */
    *(uint8_t *)(0x101dc6d24 + 0xc) = 0x0;  /* 0x100e123c4 */
    *(uint8_t *)(0x101dc6cf0) = 0xeeeeee23;  /* 0x100e123e0 */
    *(uint8_t *)(0x101dc6cf0 + 0x1) = 0x23;  /* 0x100e123ec */
    *(uint8_t *)(0x101dc6cf0 + 0x2) = 0x76;  /* 0x100e12404 */
    *(uint8_t *)(0x101dc6cf0 + 0x3) = 0x65;  /* 0x100e1241c */
    *(uint8_t *)(0x101dc6cf0 + 0x4) = 0x62;  /* 0x100e12428 */
    *(uint8_t *)(0x101dc6cf0 + 0x5) = 0x7f;  /* 0x100e1243c */
    *(uint8_t *)(0x101dc6cf0 + 0x6) = 0x67;  /* 0x100e12448 */
    *(uint8_t *)(0x101dc6cf0 + 0x7) = 0x55;  /* 0x100e12460 */
    *(uint8_t *)(0x101dc6cf0 + 0x8) = 0x9a;  /* 0x100e12484 */
    *(uint8_t *)(0x101dc6cf0 + 0x9) = 0x78;  /* 0x100e12490 */
    *(uint8_t *)(0x101dc6cf0 + 0xa) = 0x74;  /* 0x100e124ac */
    *(uint8_t *)(0x101dc6cf0 + 0xb) = 0xba;  /* 0x100e124cc */
    *(uint8_t *)(0x101dc6cf0 + 0xc) = 0x6e;  /* 0x100e124d8 */
    *(uint8_t *)(0x101dc6cf0 + 0xd) = 0x67;  /* 0x100e124ec */
    *(uint8_t *)(0x101dc6cf0 + 0xe) = 0x6f;  /* 0x100e124f8 */
    *(uint8_t *)(0x101dc6cf0 + 0xf) = 0x64;  /* 0x100e12508 */
    *(uint8_t *)(0x101dc6cf0 + 0x10) = 0x69;  /* 0x100e12528 */
    *(uint8_t *)(0x101dc6cf0 + 0x11) = 0x6e;  /* 0x100e12540 */
    *(uint8_t *)(0x101dc6cf0 + 0x12) = 0x67;  /* 0x100e12554 */
    *(uint8_t *)(0x101dc6cf0 + 0x13) = 0x42;  /* 0x100e12560 */
    *(uint8_t *)(0x101dc6cf0 + 0x14) = 0xffffff75;  /* 0x100e1256c */
    *(uint8_t *)(0x101dc6cf0 + 0x15) = 0x67;  /* 0x100e12580 */
    *(uint8_t *)(0x101dc6cf0 + 0x16) = 0x69;  /* 0x100e12594 */
    *(uint8_t *)(0x101dc6a00) = 0x64;  /* 0x100e125bc */
    *(uint8_t *)(0x101dc6a00 + 0x1) = 0x65;  /* 0x100e125c8 */
    *(uint8_t *)(0x101dc6a00 + 0x2) = 0x62;  /* 0x100e125f0 */
    *(uint8_t *)(0x101dc6a00 + 0x3) = 0x75;  /* 0x100e12600 */
    *(uint8_t *)(0x101dc6a00 + 0x4) = 0xffffffffffffffef;  /* 0x100e12614 */
    *(uint8_t *)(0x101dc6a00 + 0x5) = 0x20;  /* 0x100e12638 */
    *(uint8_t *)(0x101dc6a00 + 0x6) = 0xbd;  /* 0x100e12658 */
    *(uint8_t *)(0x101dc6a00 + 0x7) = 0x75;  /* 0x100e1266c */
    *(uint8_t *)(0x101dc6a00 + 0x8) = 0x67;  /* 0x100e12680 */
    *(uint8_t *)(0x101dc6a00 + 0x9) = 0x69;  /* 0x100e1268c */
    *(uint8_t *)(0x101dc6a00 + 0xa) = 0x6e;  /* 0x100e1269c */
    *(uint8_t *)(0x101dc6a00 + 0xb) = 0x2f;  /* 0x100e126b8 */
    /* 0x100e126c0: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101dc6a00 + 0xc) = 0x43;  /* 0x100e126d0 */
    *(uint8_t *)(0x101dc6a00 + 0xd) = 0x79;  /* 0x100e126f4 */
    *(uint8_t *)(0x101dc6a00 + 0xe) = 0x67;  /* 0x100e12708 */
    *(uint8_t *)(0x101dc6a00 + 0xf) = 0x69;  /* 0x100e12718 */
    *(uint8_t *)(0x101dc6a00 + 0x10) = 0x6e;  /* 0x100e12728 */
    *(uint8_t *)(0x101dc6a00 + 0x11) = 0x77;  /* 0x100e1273c */
    *(uint8_t *)(0x101dc6a00 + 0x12) = 0x68;  /* 0x100e12758 */
    *(uint8_t *)(0x101dc6a00 + 0x13) = 0x69;  /* 0x100e12774 */
    *(uint8_t *)(0x101dc6a00 + 0x14) = 0xffffff6c;  /* 0x100e12780 */
    *(uint8_t *)(0x101dc6a00 + 0x15) = 0x64;  /* 0x100e12790 */
    *(uint8_t *)(0x101dc6a00 + 0x16) = 0x20;  /* 0x100e127a0 */
    *(uint8_t *)(0x101dc6a00 + 0x17) = 0x72;  /* 0x100e127ac */
    *(uint8_t *)(0x101dc6a00 + 0x18) = 0x65;  /* 0x100e127b8 */
    *(uint8_t *)(0x101dc6a00 + 0x19) = 0x75;  /* 0x100e127cc */
    *(uint8_t *)(0x101dc6a00 + 0x1a) = 0x77;  /* 0x100e127e0 */
    *(uint8_t *)(0x101dc6a00 + 0x1b) = 0x72;  /* 0x100e127fc */
    *(uint8_t *)(0x101dc6a00 + 0x1c) = 0x6e;  /* 0x100e1280c */
    *(uint8_t *)(0x101dc6a00 + 0x1d) = 0x20;  /* 0x100e12818 */
    *(uint8_t *)(0x101dc6a00 + 0x1e) = 0x76;  /* 0x100e12830 */
    *(uint8_t *)(0x101dc6a00 + 0x1f) = 0x61;  /* 0x100e1284c */
    *(uint8_t *)(0x101dc6a00 + 0x20) = 0x6c;  /* 0x100e1286c */
    *(uint8_t *)(0x101dc6a00 + 0x21) = 0xdddddd75;  /* 0x100e12878 */
    *(uint8_t *)(0x101dc6a00 + 0x22) = 0x65;  /* 0x100e12894 */
    *(uint8_t *)(0x101dc6a00 + 0x23) = 0x0;  /* 0x100e128c8 */
    *(uint8_t *)(0x101dc6990) = 0x28;  /* 0x100e128e4 */
    *(uint8_t *)(0x101dc6990 + 0x1) = 0x25;  /* 0x100e128fc */
    *(uint8_t *)(0x101dc6990 + 0x2) = 0xc9;  /* 0x100e12910 */
    *(uint8_t *)(0x101dc6990 + 0x3) = 0x2e;  /* 0x100e1291c */
    *(uint8_t *)(0x101dc6990 + 0x4) = 0x31;  /* 0x100e12938 */
    *(uint8_t *)(0x101dc6990 + 0x5) = 0x7e;  /* 0x100e12954 */
    *(uint8_t *)(0x101dc6990 + 0x6) = 0x2c;  /* 0x100e12964 */
    *(uint8_t *)(0x101dc6990 + 0x7) = 0x25;  /* 0x100e12978 */
    *(uint8_t *)(0x101dc6990 + 0x8) = 0x36;  /* 0x100e12988 */
    *(uint8_t *)(0x101dc6990 + 0x9) = 0xd1;  /* 0x100e129a8 */
    *(uint8_t *)(0x101dc6990 + 0xa) = 0x31;  /* 0x100e129b4 */
    *(uint8_t *)(0x101dc6990 + 0xb) = 0x66;  /* 0x100e129c0 */
    *(uint8_t *)(0x101dc6990 + 0xc) = 0x29;  /* 0x100e129d0 */
    *(uint8_t *)(0x101dc6990 + 0xd) = 0xffffff20;  /* 0x100e129dc */
    *(uint8_t *)(0x101dc6990 + 0xe) = 0x28;  /* 0x100e129f0 */
    *(uint8_t *)(0x101dc6990 + 0xf) = 0xe6;  /* 0x100e12a00 */
    *(uint8_t *)(0x101dc6990 + 0x10) = 0x36;  /* 0x100e12a10 */
    *(uint8_t *)(0x101dc6990 + 0x11) = 0x2e;  /* 0x100e12a1c */
    *(uint8_t *)(0x101dc6990 + 0x12) = 0x35;  /* 0x100e12a34 */
    *(uint8_t *)(0x101dc6990 + 0x13) = 0x66;  /* 0x100e12a44 */
    *(uint8_t *)(0x101dc6990 + 0x14) = 0x3f;  /* 0x100e12a5c */
    *(uint8_t *)(0x101dc6990 + 0x15) = 0x7d;  /* 0x100e12a70 */
    *(uint8_t *)(0x101dc6990 + 0x16) = 0x36;  /* 0x100e12a80 */
    *(uint8_t *)(0x101dc6990 + 0x17) = 0x3e;  /* 0x100e12a94 */
    *(uint8_t *)(0x101dc6990 + 0x18) = 0x99999931;  /* 0x100e12aa0 */
    *(uint8_t *)(0x101dc6990 + 0x19) = 0x66;  /* 0x100e12aac */
    *(uint8_t *)(0x101dc6990 + 0x1a) = 0xffffff29;  /* 0x100e12ac4 */
    *(uint8_t *)(0x101dc6990 + 0x1b) = 0xffffff20;  /* 0x100e12ad0 */
    *(uint8_t *)(0x101dc6990 + 0x1c) = 0x11111153;  /* 0x100e12adc */
    *(uint8_t *)(0x101dc6990 + 0x1d) = 0x69;  /* 0x100e12b04 */
    *(uint8_t *)(0x101dc6990 + 0x1e) = 0x7a;  /* 0x100e12b10 */
    *(uint8_t *)(0x101dc6990 + 0x1f) = 0xcccccc65;  /* 0x100e12b1c */
    *(uint8_t *)(0x101dc6990 + 0x20) = 0xdb;  /* 0x100e12b30 */
    *(uint8_t *)(0x101dc6990 + 0x21) = 0xffffff28;  /* 0x100e12b3c */
    *(uint8_t *)(0x101dc6990 + 0x22) = 0x25;  /* 0x100e12b4c */
    *(uint8_t *)(0x101dc6990 + 0x23) = 0x7f;  /* 0x100e12b64 */
    *(uint8_t *)(0x101dc6990 + 0x24) = 0xffffff2e;  /* 0x100e12b70 */
    *(uint8_t *)(0x101dc6990 + 0x25) = 0x3d;  /* 0x100e12b88 */
    *(uint8_t *)(0x101dc6990 + 0x26) = 0x66;  /* 0x100e12b98 */
    *(uint8_t *)(0x101dc6990 + 0x27) = 0x2c;  /* 0x100e12bb4 */
    *(uint8_t *)(0x101dc6990 + 0x28) = 0x25;  /* 0x100e12bc4 */
    *(uint8_t *)(0x101dc6990 + 0x29) = 0x36;  /* 0x100e12bd0 */
    *(uint8_t *)(0x101dc6990 + 0x2a) = 0x2e;  /* 0x100e12bdc */
    *(uint8_t *)(0x101dc6990 + 0x2b) = 0xffffff31;  /* 0x100e12be8 */
    *(uint8_t *)(0x101dc6990 + 0x2c) = 0x18;  /* 0x100e12c04 */
    *(uint8_t *)(0x101dc6990 + 0x2d) = 0x29;  /* 0x100e12c14 */
    *(uint8_t *)(0x101dc6990 + 0x2e) = 0x20;  /* 0x100e12c24 */
    *(uint8_t *)(0x101dc6990 + 0x2f) = 0x47;  /* 0x100e12c38 */
    *(uint8_t *)(0x101dc6990 + 0x30) = 0x6f;  /* 0x100e12c48 */
    *(uint8_t *)(0x101dc6990 + 0x31) = 0xffffff6c;  /* 0x100e12c54 */
    *(uint8_t *)(0x101dc6990 + 0x32) = 0x20;  /* 0x100e12c70 */
    *(uint8_t *)(0x101dc6990 + 0x33) = 0xda;  /* 0x100e12c84 */
    *(uint8_t *)(0x101dc6990 + 0x34) = 0x64;  /* 0x100e12c94 */
    *(uint8_t *)(0x101dc6990 + 0x35) = 0x20;  /* 0x100e12ca4 */
    *(uint8_t *)(0x101dc6990 + 0x36) = 0x25;  /* 0x100e12cb0 */
    *(uint8_t *)(0x101dc6990 + 0x37) = 0x73;  /* 0x100e12cc0 */
    /* 0x100e12ccc: bfxil w10, w8, #0, #4 */
    *(uint8_t *)(0x101dc6990 + 0x38) = 0x3;  /* 0x100e12cd8 */
    *(uint8_t *)(0x101dc7084) = 0x43;  /* 0x100e12cfc */
    *(uint8_t *)(0x101dc7084 + 0x1) = 0x78;  /* 0x100e12d10 */
    *(uint8_t *)(0x101dc7084 + 0x6) = 0xffffff00;  /* 0x100e12d1c */
    *(uint8_t *)(0x101dc7084 + 0x5) = 0x3b;  /* 0x100e12d40 */
    *(uint8_t *)(0x101dc7084 + 0x4) = 0x6e;  /* 0x100e12d58 */
    *(uint8_t *)(0x101dc7084 + 0x2) = 0x69;  /* 0x100e12d70 */
    *(uint8_t *)(0x101dc7084 + 0x3) = 0x6c;  /* 0x100e12d7c */
    *(uint8_t *)(0x101dc6da0) = 0x42;  /* 0x100e12da4 */
    *(uint8_t *)(0x101dc6da0 + 0x1) = 0x86;  /* 0x100e12dbc */
    *(uint8_t *)(0x101dc6da0 + 0x2) = 0x20;  /* 0x100e12dc8 */
    *(uint8_t *)(0x101dc6da0 + 0x3) = 0x44;  /* 0x100e12de4 */
    *(uint8_t *)(0x101dc6da0 + 0x4) = 0x6f;  /* 0x100e12df4 */
    *(uint8_t *)(0x101dc6da0 + 0x5) = 0x7f;  /* 0x100e12e08 */
    *(uint8_t *)(0x101dc6da0 + 0x6) = 0x75;  /* 0x100e12e14 */
    *(uint8_t *)(0x101dc6da0 + 0x7) = 0x73;  /* 0x100e12e24 */
    *(uint8_t *)(0x101dc6da0 + 0x8) = 0x20;  /* 0x100e12e34 */
    *(uint8_t *)(0x101dc6da0 + 0x9) = 0x6f;  /* 0x100e12e44 */
    *(uint8_t *)(0x101dc6da0 + 0xa) = 0x7a;  /* 0x100e12e5c */
    *(uint8_t *)(0x101dc6da0 + 0xb) = 0x64;  /* 0x100e12e74 */
    *(uint8_t *)(0x101dc6da0 + 0xc) = 0x7d;  /* 0x100e12e88 */
    *(uint8_t *)(0x101dc6da0 + 0xd) = 0x72;  /* 0x100e12eac */
    *(uint8_t *)(0x101dc6da0 + 0xe) = 0x72;  /* 0x100e12ec8 */
    *(uint8_t *)(0x101dc6da0 + 0xf) = 0x7f;  /* 0x100e12edc */
    *(uint8_t *)(0x101dc6da0 + 0x10) = 0x83;  /* 0x100e12eec */
    *(uint8_t *)(0x101dc6da0 + 0x11) = 0x6f;  /* 0x100e12ef8 */
    *(uint8_t *)(0x101dc6da0 + 0x12) = 0x6f;  /* 0x100e12f20 */
    *(uint8_t *)(0x101dc6da0 + 0x13) = 0x7c;  /* 0x100e12f38 */
    *(uint8_t *)(0x101dc6da0 + 0x14) = 0x20;  /* 0x100e12f44 */
    *(uint8_t *)(0x101dc6da0 + 0x15) = 0x77;  /* 0x100e12f54 */
    *(uint8_t *)(0x101dc6da0 + 0x16) = 0x69;  /* 0x100e12f60 */
    *(uint8_t *)(0x101dc6da0 + 0x17) = 0xffffff6e;  /* 0x100e12f6c */
    *(uint8_t *)(0x101dc6da0 + 0x18) = 0x64;  /* 0x100e12f7c */
    *(uint8_t *)(0x101dc6da0 + 0x19) = 0x6f;  /* 0x100e12f9c */
    *(uint8_t *)(0x101dc6da0 + 0x1a) = 0x7f;  /* 0x100e12fb0 */
    *(uint8_t *)(0x101dc6da0 + 0x1b) = 0x73;  /* 0x100e12fc0 */
    *(uint8_t *)(0x101dc6da0 + 0x1c) = 0x29;  /* 0x100e12fdc */
    *(uint8_t *)(0x101dc6da0 + 0x1d) = 0x0;  /* 0x100e12fe8 */
    *(uint8_t *)(0x101dc6910) = 0x54;  /* 0x100e13014 */
    *(uint8_t *)(0x101dc6910 + 0x1) = 0x61;  /* 0x100e1302c */
    *(uint8_t *)(0x101dc6910 + 0x2) = 0x9a;  /* 0x100e13044 */
    *(uint8_t *)(0x101dc6910 + 0x3) = 0xffffff6c;  /* 0x100e13058 */
    *(uint8_t *)(0x101dc6910 + 0x4) = 0x61;  /* 0x100e1306c */
    *(uint8_t *)(0x101dc6910 + 0x5) = 0x20;  /* 0x100e13078 */
    *(uint8_t *)(0x101dc6910 + 0x6) = 0xcf;  /* 0x100e130a4 */
    *(uint8_t *)(0x101dc6910 + 0x7) = 0x78;  /* 0x100e130b4 */
    *(uint8_t *)(0x101dc6910 + 0x8) = 0x25;  /* 0x100e130c0 */
    *(uint8_t *)(0x101dc6910 + 0x9) = 0xcccccc30;  /* 0x100e130cc */
    *(uint8_t *)(0x101dc6910 + 0xa) = 0x38;  /* 0x100e130dc */
    *(uint8_t *)(0x101dc6910 + 0xb) = 0xffffff58;  /* 0x100e130e8 */
    *(uint8_t *)(0x101dc6910 + 0xc) = 0x20;  /* 0x100e130f0 */
    *(uint8_t *)(0x101dc6910 + 0xd) = 0x2f;  /* 0x100e13104 */
    *(uint8_t *)(0x101dc6910 + 0xe) = 0x25;  /* 0x100e13114 */
    *(uint8_t *)(0x101dc6910 + 0xf) = 0x6d;  /* 0x100e1312c */
    *(uint8_t *)(0x101dc6910 + 0x10) = 0x20;  /* 0x100e1313c */
    *(uint8_t *)(0x101dc6910 + 0x11) = 0xffffff63;  /* 0x100e13150 */
    *(uint8_t *)(0x101dc6910 + 0x12) = 0x6f;  /* 0x100e13168 */
    *(uint8_t *)(0x101dc6910 + 0x13) = 0x6c;  /* 0x100e13178 */
    *(uint8_t *)(0x101dc6910 + 0x14) = 0x75;  /* 0x100e1319c */
    *(uint8_t *)(0x101dc6910 + 0x15) = 0x6d;  /* 0x100e131ac */
    *(uint8_t *)(0x101dc6910 + 0x16) = 0x6e;  /* 0x100e131b8 */
    *(uint8_t *)(0x101dc6910 + 0x17) = 0x51;  /* 0x100e131cc */
    *(uint8_t *)(0x101dc6910 + 0x18) = 0x2f;  /* 0x100e131e4 */
    *(uint8_t *)(0x101dc6910 + 0x19) = 0x20;  /* 0x100e131f4 */
    *(uint8_t *)(0x101dc6910 + 0x1a) = 0x69;  /* 0x100e13200 */
    *(uint8_t *)(0x101dc6910 + 0x1b) = 0x91;  /* 0x100e1321c */
    *(uint8_t *)(0x101dc6910 + 0x1c) = 0x20;  /* 0x100e13228 */
    *(uint8_t *)(0x101dc6910 + 0x1d) = 0x27;  /* 0x100e13240 */
    *(uint8_t *)(0x101dc6910 + 0x1e) = 0x7d;  /* 0x100e1325c */
    *(uint8_t *)(0x101dc6910 + 0x1f) = 0xf;  /* 0x100e13270 */
    *(uint8_t *)(0x101dc6910 + 0x20) = 0xc7;  /* 0x100e13284 */
    *(uint8_t *)(0x101dc6910 + 0x21) = 0x29;  /* 0x100e13294 */
    *(uint8_t *)(0x101dc6910 + 0x22) = 0x0;  /* 0x100e132a0 */
    *(uint8_t *)(0x101dc6880) = 0x23;  /* 0x100e132c0 */
    *(uint8_t *)(0x101dc6880 + 0x1) = 0x23;  /* 0x100e132cc */
    *(uint8_t *)(0x101dc6880 + 0x2) = 0x44444473;  /* 0x100e132d8 */
    *(uint8_t *)(0x101dc6880 + 0x3) = 0x68;  /* 0x100e132e8 */
    *(uint8_t *)(0x101dc6880 + 0x4) = 0x7f;  /* 0x100e132fc */
    *(uint8_t *)(0x101dc6880 + 0x5) = 0x77;  /* 0x100e13314 */
    *(uint8_t *)(0x101dc6880 + 0x6) = 0x5f;  /* 0x100e13324 */
    *(uint8_t *)(0x101dc6880 + 0x7) = 0x74;  /* 0x100e13334 */
    *(uint8_t *)(0x101dc6880 + 0x8) = 0x61;  /* 0x100e13340 */
    *(uint8_t *)(0x101dc6880 + 0x9) = 0x62;  /* 0x100e13350 */
    *(uint8_t *)(0x101dc6880 + 0xa) = 0x6c;  /* 0x100e1335c */
    *(uint8_t *)(0x101dc6880 + 0xb) = 0x65;  /* 0x100e13380 */
    *(uint8_t *)(0x101dc6880 + 0xc) = 0x5f;  /* 0x100e133a4 */
    *(uint8_t *)(0x101dc6880 + 0xd) = 0x76;  /* 0x100e133bc */
    *(uint8_t *)(0x101dc6880 + 0xe) = 0x65;  /* 0x100e133d4 */
    *(uint8_t *)(0x101dc6880 + 0xf) = 0x63;  /* 0x100e133e4 */
    *(uint8_t *)(0x101dc6880 + 0x10) = 0xed;  /* 0x100e133fc */
    *(uint8_t *)(0x101dc6880 + 0x11) = 0xffffff73;  /* 0x100e13408 */
    *(uint8_t *)(0x101dc6880 + 0x12) = 0x5f;  /* 0x100e13418 */
    *(uint8_t *)(0x101dc6880 + 0x13) = 0x74;  /* 0x100e13424 */
    *(uint8_t *)(0x101dc6880 + 0x14) = 0x79;  /* 0x100e13434 */
    *(uint8_t *)(0x101dc6880 + 0x15) = 0x70;  /* 0x100e13450 */
    *(uint8_t *)(0x101dc6880 + 0x16) = 0x6d;  /* 0x100e13464 */
    *(uint8_t *)(0x101dc6880 + 0x17) = 0x0;  /* 0x100e13474 */
    *(uint8_t *)(0x101dc67c0) = 0x53;  /* 0x100e13490 */
    *(uint8_t *)(0x101dc67c0 + 0x1) = 0xfffffffffffffffb;  /* 0x100e134a4 */
    *(uint8_t *)(0x101dc67c0 + 0x2) = 0x6f;  /* 0x100e134b8 */
    *(uint8_t *)(0x101dc67c0 + 0x3) = 0x77;  /* 0x100e134d4 */
    *(uint8_t *)(0x101dc67c0 + 0x4) = 0x20;  /* 0x100e134e0 */
    *(uint8_t *)(0x101dc67c0 + 0x5) = 0x74;  /* 0x100e134ec */
    *(uint8_t *)(0x101dc67c0 + 0x6) = 0x61;  /* 0x100e134fc */
    *(uint8_t *)(0x101dc67c0 + 0x7) = 0x62;  /* 0x100e1350c */
    *(uint8_t *)(0x101dc67c0 + 0x8) = 0x93;  /* 0x100e13528 */
    *(uint8_t *)(0x101dc67c0 + 0x9) = 0x75;  /* 0x100e13540 */
    *(uint8_t *)(0x101dc67c0 + 0xa) = 0x73;  /* 0x100e1355c */
    *(uint8_t *)(0x101dc67c0 + 0xb) = 0x20;  /* 0x100e1356c */
    *(uint8_t *)(0x101dc67c0 + 0xc) = 0x72;  /* 0x100e1357c */
    *(uint8_t *)(0x101dc67c0 + 0xd) = 0x65;  /* 0x100e13594 */
    *(uint8_t *)(0x101dc67c0 + 0xe) = 0x63;  /* 0x100e135a4 */
    *(uint8_t *)(0x101dc67c0 + 0xf) = 0x74;  /* 0x100e135b4 */
    *(uint8_t *)(0x101dc67c0 + 0x10) = 0x61;  /* 0x100e135c0 */
    *(uint8_t *)(0x101dc67c0 + 0x11) = 0x6e;  /* 0x100e135d0 */
    *(uint8_t *)(0x101dc67c0 + 0x12) = 0x67;  /* 0x100e135e0 */
    *(uint8_t *)(0x101dc67c0 + 0x13) = 0x91;  /* 0x100e135f8 */
    *(uint8_t *)(0x101dc67c0 + 0x14) = 0x65;  /* 0x100e13610 */
    /* 0x100e13628: bfxil w11, w12, #0, #7 */
    *(uint8_t *)(0x101dc67c0 + 0x15) = 0xbbbbbb3b;  /* 0x100e13630 */
    *(uint8_t *)(0x101dc67c0 + 0x16) = 0x0;  /* 0x100e13640 */
    *(uint8_t *)(0x101dc678f) = 0xffffffffffffffef;  /* 0x100e13654 */
    *(uint8_t *)(0x101dc678f + 0x1) = 0x6f;  /* 0x100e1366c */
    *(uint8_t *)(0x101dc678f + 0x2) = 0x73;  /* 0x100e1367c */
    *(uint8_t *)(0x101dc678f + 0x3) = 0x18;  /* 0x100e136ac */
    *(uint8_t *)(0x101dc678f + 0x4) = 0xc5;  /* 0x100e136cc */
    *(uint8_t *)(0x101dc678f + 0x5) = 0x0;  /* 0x100e136e0 */
    *(uint8_t *)(0x101dc6770) = 0x23;  /* 0x100e136f4 */
    *(uint8_t *)(0x101dc6770 + 0x1) = 0x23;  /* 0x100e13704 */
    *(uint8_t *)(0x101dc6770 + 0x2) = 0x73;  /* 0x100e13714 */
    *(uint8_t *)(0x101dc6770 + 0x3) = 0x68;  /* 0x100e13720 */
    *(uint8_t *)(0x101dc6770 + 0x4) = 0x6f;  /* 0x100e13738 */
    *(uint8_t *)(0x101dc6770 + 0x5) = 0x77;  /* 0x100e13748 */
    *(uint8_t *)(0x101dc6770 + 0x6) = 0xffffffffffffffff;  /* 0x100e1375c */
    *(uint8_t *)(0x101dc6770 + 0x7) = 0x77;  /* 0x100e13768 */
    *(uint8_t *)(0x101dc6770 + 0x8) = 0x69;  /* 0x100e13774 */
    *(uint8_t *)(0x101dc6770 + 0x9) = 0x6e;  /* 0x100e13790 */
    *(uint8_t *)(0x101dc6770 + 0xa) = 0x64;  /* 0x100e137a8 */
    *(uint8_t *)(0x101dc6770 + 0xb) = 0x6f;  /* 0x100e137b8 */
    *(uint8_t *)(0x101dc6770 + 0xc) = 0x77;  /* 0x100e137d4 */
    *(uint8_t *)(0x101dc6770 + 0xd) = 0x73;  /* 0x100e137e4 */
    *(uint8_t *)(0x101dc6770 + 0xe) = 0x5f;  /* 0x100e137f8 */
    *(uint8_t *)(0x101dc6770 + 0xf) = 0x72;  /* 0x100e13808 */
    *(uint8_t *)(0x101dc6770 + 0x10) = 0x65;  /* 0x100e13824 */
    *(uint8_t *)(0x101dc6770 + 0x11) = 0x63;  /* 0x100e13834 */
    *(uint8_t *)(0x101dc6770 + 0x12) = 0x7e;  /* 0x100e13848 */
    *(uint8_t *)(0x101dc6770 + 0x13) = 0x61;  /* 0x100e13860 */
    *(uint8_t *)(0x101dc6770 + 0x14) = 0x74;  /* 0x100e13870 */
    *(uint8_t *)(0x101dc6770 + 0x15) = 0x79;  /* 0x100e13894 */
    *(uint8_t *)(0x101dc6770 + 0x16) = 0x75;  /* 0x100e138ac */
    *(uint8_t *)(0x101dc6770 + 0x17) = 0x65;  /* 0x100e138cc */
    *(uint8_t *)(0x101dc6770 + 0x18) = 0x0;  /* 0x100e138e4 */
    *(uint8_t *)(0x101dc6730) = 0xd4;  /* 0x100e13900 */
    *(uint8_t *)(0x101dc6730 + 0x1) = 0x68;  /* 0x100e1390c */
    *(uint8_t *)(0x101dc6730 + 0x2) = 0x6f;  /* 0x100e13928 */
    *(uint8_t *)(0x101dc6730 + 0x3) = 0x77;  /* 0x100e13938 */
    *(uint8_t *)(0x101dc6730 + 0x4) = 0x20;  /* 0x100e13948 */
    *(uint8_t *)(0x101dc6730 + 0x5) = 0x8a;  /* 0x100e13960 */
    *(uint8_t *)(0x101dc6730 + 0x6) = 0x1e;  /* 0x100e13978 */
    *(uint8_t *)(0x101dc6730 + 0x7) = 0x7e;  /* 0x100e1398c */
    *(uint8_t *)(0x101dc6730 + 0x8) = 0x64;  /* 0x100e1399c */
    *(uint8_t *)(0x101dc6730 + 0x9) = 0x7f;  /* 0x100e139b0 */
    *(uint8_t *)(0x101dc6730 + 0xa) = 0x77;  /* 0x100e139bc */
    *(uint8_t *)(0x101dc6730 + 0xb) = 0x7f;  /* 0x100e139d0 */
    *(uint8_t *)(0x101dc6730 + 0xc) = 0x37;  /* 0x100e139e4 */
    *(uint8_t *)(0x101dc6730 + 0xd) = 0xeeeeee72;  /* 0x100e139f0 */
    *(uint8_t *)(0x101dc6730 + 0xe) = 0x65;  /* 0x100e139fc */
    *(uint8_t *)(0x101dc6730 + 0xf) = 0x63;  /* 0x100e13a0c */
    *(uint8_t *)(0x101dc6730 + 0x10) = 0x74;  /* 0x100e13a30 */
    *(uint8_t *)(0x101dc6730 + 0x11) = 0x61;  /* 0x100e13a44 */
    *(uint8_t *)(0x101dc6730 + 0x12) = 0x91;  /* 0x100e13a54 */
    *(uint8_t *)(0x101dc6730 + 0x13) = 0x6f;  /* 0x100e13a6c */
    *(uint8_t *)(0x101dc6730 + 0x14) = 0x6c;  /* 0x100e13a7c */
    *(uint8_t *)(0x101dc6730 + 0x15) = 0x65;  /* 0x100e13a98 */
    *(uint8_t *)(0x101dc6730 + 0x16) = 0x73;  /* 0x100e13aac */
    *(uint8_t *)(0x101dc6730 + 0x17) = 0x0;  /* 0x100e13ac8 */
    *(uint8_t *)(0x101dc66f0) = 0x5b;  /* 0x100e13aec */
    *(uint8_t *)(0x101dc66f0 + 0x1) = 0x68;  /* 0x100e13b08 */
    /* 0x100e13b14: bfxil w11, w10, #0, #3 */
    *(uint8_t *)(0x101dc66f0 + 0x2) = 0x97;  /* 0x100e13b18 */
    *(uint8_t *)(0x101dc66f0 + 0x3) = 0x77;  /* 0x100e13b24 */
    *(uint8_t *)(0x101dc66f0 + 0x4) = 0x20;  /* 0x100e13b34 */
    *(uint8_t *)(0x101dc66f0 + 0x5) = 0x7f;  /* 0x100e13b4c */
    *(uint8_t *)(0x101dc66f0 + 0x6) = 0x69;  /* 0x100e13b58 */
    *(uint8_t *)(0x101dc66f0 + 0x7) = 0x7e;  /* 0x100e13b70 */
    *(uint8_t *)(0x101dc66f0 + 0x8) = 0x64;  /* 0x100e13b80 */
    /* 0x100e13b8c: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x101dc66f0 + 0x9) = 0x66;  /* 0x100e13b98 */
    *(uint8_t *)(0x101dc66f0 + 0xa) = 0x44444477;  /* 0x100e13ba4 */
    *(uint8_t *)(0x101dc66f0 + 0xb) = 0x73;  /* 0x100e13bb4 */
    *(uint8_t *)(0x101dc66f0 + 0xc) = 0x20;  /* 0x100e13bc0 */
    *(uint8_t *)(0x101dc66f0 + 0xd) = 0x62;  /* 0x100e13bd0 */
    *(uint8_t *)(0x101dc66f0 + 0xe) = 0x67;  /* 0x100e13bf0 */
    *(uint8_t *)(0x101dc66f0 + 0xf) = 0x67;  /* 0x100e13bfc */
    *(uint8_t *)(0x101dc66f0 + 0x10) = 0x69;  /* 0x100e13c0c */
    *(uint8_t *)(0x101dc66f0 + 0x11) = 0x6f;  /* 0x100e13c28 */
    *(uint8_t *)(0x101dc66f0 + 0x12) = 0x20;  /* 0x100e13c34 */
    *(uint8_t *)(0x101dc66f0 + 0x13) = 0x6f;  /* 0x100e13c4c */
    *(uint8_t *)(0x101dc66f0 + 0x14) = 0x72;  /* 0x100e13c64 */
    *(uint8_t *)(0x101dc66f0 + 0x15) = 0x64;  /* 0x100e13c70 */
    *(uint8_t *)(0x101dc66f0 + 0x16) = 0x65;  /* 0x100e13c80 */
    *(uint8_t *)(0x101dc66f0 + 0x17) = 0x22222272;  /* 0x100e13c8c */
    *(uint8_t *)(0x101dc66f0 + 0x18) = 0x0;  /* 0x100e13c98 */
    *(uint8_t *)(0x101dc6680) = 0x59;  /* 0x100e13cb8 */
    *(uint8_t *)(0x101dc6680 + 0x1) = 0x6f;  /* 0x100e13cd8 */
    *(uint8_t *)(0x101dc6680 + 0x2) = 0x7f;  /* 0x100e13cf0 */
    *(uint8_t *)(0x101dc6680 + 0x3) = 0x20;  /* 0x100e13d0c */
    *(uint8_t *)(0x101dc6680 + 0x4) = 0x63;  /* 0x100e13d1c */
    *(uint8_t *)(0x101dc6680 + 0x5) = 0x61;  /* 0x100e13d2c */
    *(uint8_t *)(0x101dc6680 + 0x6) = 0x6f;  /* 0x100e13d40 */
    *(uint8_t *)(0x101dc6680 + 0x7) = 0x20;  /* 0x100e13d50 */
    *(uint8_t *)(0x101dc6680 + 0x8) = 0x61;  /* 0x100e13d6c */
    *(uint8_t *)(0x101dc6680 + 0x9) = 0x6c;  /* 0x100e13d8c */
    *(uint8_t *)(0x101dc6680 + 0xa) = 0x73;  /* 0x100e13d9c */
    *(uint8_t *)(0x101dc6680 + 0xb) = 0x6f;  /* 0x100e13dc4 */
    *(uint8_t *)(0x101dc6680 + 0xc) = 0x20;  /* 0x100e13dd4 */
    *(uint8_t *)(0x101dc6680 + 0xd) = 0x63;  /* 0x100e13de4 */
    *(uint8_t *)(0x101dc6680 + 0xe) = 0x9e;  /* 0x100e13df0 */
    *(uint8_t *)(0x101dc6680 + 0xf) = 0x93;  /* 0x100e13e0c */
    *(uint8_t *)(0x101dc6680 + 0x10) = 0x6c;  /* 0x100e13e24 */
    *(uint8_t *)(0x101dc6680 + 0x11) = 0x20;  /* 0x100e13e38 */
    *(uint8_t *)(0x101dc6680 + 0x12) = 0xb6;  /* 0x100e13e58 */
    *(uint8_t *)(0x101dc6680 + 0x13) = 0x7d;  /* 0x100e13e6c */
    *(uint8_t *)(0x101dc6680 + 0x14) = 0x47;  /* 0x100e13e7c */
    *(uint8_t *)(0x101dc6680 + 0x15) = 0xffffff75;  /* 0x100e13e88 */
    *(uint8_t *)(0x101dc6680 + 0x16) = 0x69;  /* 0x100e13e94 */
    *(uint8_t *)(0x101dc6680 + 0x17) = 0x3a;  /* 0x100e13ea0 */
    *(uint8_t *)(0x101dc6680 + 0x18) = 0xc5;  /* 0x100e13ec0 */
    /* 0x100e13ecc: bfxil w11, w10, #0, #4 */
    *(uint8_t *)(0x101dc6680 + 0x19) = 0xa3;  /* 0x100e13ed0 */
    *(uint8_t *)(0x101dc6680 + 0x1a) = 0x7f;  /* 0x100e13ee0 */
    *(uint8_t *)(0x101dc6680 + 0x1b) = 0x6f;  /* 0x100e13ef0 */
    *(uint8_t *)(0x101dc6680 + 0x1c) = 0x77;  /* 0x100e13f08 */
    *(uint8_t *)(0x101dc6680 + 0x1d) = 0x49;  /* 0x100e13f18 */
    *(uint8_t *)(0x101dc6680 + 0x1e) = 0xbb;  /* 0x100e13f2c */
    *(uint8_t *)(0x101dc6680 + 0x1f) = 0x53;  /* 0x100e13f3c */
    *(uint8_t *)(0x101dc6680 + 0x20) = 0x8b;  /* 0x100e13f5c */
    *(uint8_t *)(0x101dc6680 + 0x21) = 0x61;  /* 0x100e13f6c */
    *(uint8_t *)(0x101dc6680 + 0x22) = 0xdc;  /* 0x100e13f8c */
    *(uint8_t *)(0x101dc6680 + 0x23) = 0x6b;  /* 0x100e13fa4 */
    *(uint8_t *)(0x101dc6680 + 0x24) = 0x54;  /* 0x100e13fb0 */
    *(uint8_t *)(0x101dc6680 + 0x25) = 0x7f;  /* 0x100e13fc4 */
    *(uint8_t *)(0x101dc6680 + 0x26) = 0x6f;  /* 0x100e13fe0 */
    *(uint8_t *)(0x101dc6680 + 0x27) = 0xaaaaaa6c;  /* 0x100e13fec */
    *(uint8_t *)(0x101dc6680 + 0x28) = 0x57;  /* 0x100e14000 */
    *(uint8_t *)(0x101dc6680 + 0x29) = 0x69;  /* 0x100e14010 */
    *(uint8_t *)(0x101dc6680 + 0x2a) = 0x6e;  /* 0x100e1402c */
    *(uint8_t *)(0x101dc6680 + 0x2b) = 0x64;  /* 0x100e14038 */
    *(uint8_t *)(0x101dc6680 + 0x2c) = 0x6f;  /* 0x100e14044 */
    *(uint8_t *)(0x101dc6680 + 0x2d) = 0x66666677;  /* 0x100e14050 */
    *(uint8_t *)(0x101dc6680 + 0x2e) = 0x28;  /* 0x100e1405c */
    *(uint8_t *)(0x101dc6680 + 0x2f) = 0xffffffffffffffef;  /* 0x100e14070 */
    *(uint8_t *)(0x101dc6680 + 0x30) = 0x75;  /* 0x100e14088 */
    *(uint8_t *)(0x101dc6680 + 0x31) = 0x66;  /* 0x100e14098 */
    *(uint8_t *)(0x101dc6680 + 0x32) = 0x72;  /* 0x100e140a8 */
    *(uint8_t *)(0x101dc6680 + 0x33) = 0x6f;  /* 0x100e140b4 */
    *(uint8_t *)(0x101dc6680 + 0x34) = 0x92;  /* 0x100e140d4 */
    *(uint8_t *)(0x101dc6680 + 0x35) = 0xdf;  /* 0x100e140f0 */
    *(uint8_t *)(0x101dc6680 + 0x36) = 0x99999979;  /* 0x100e140fc */
    *(uint8_t *)(0x101dc6680 + 0x37) = 0x6f;  /* 0x100e1410c */
    *(uint8_t *)(0x101dc6680 + 0x38) = 0x75;  /* 0x100e14120 */
    *(uint8_t *)(0x101dc6680 + 0x39) = 0xcccccc72;  /* 0x100e1412c */
    *(uint8_t *)(0x101dc6680 + 0x3a) = 0x20;  /* 0x100e14140 */
    *(uint8_t *)(0x101dc6680 + 0x3b) = 0x63;  /* 0x100e14164 */
    *(uint8_t *)(0x101dc6680 + 0x3c) = 0x6f;  /* 0x100e14174 */
    *(uint8_t *)(0x101dc6680 + 0x3d) = 0x64;  /* 0x100e14180 */
    *(uint8_t *)(0x101dc6680 + 0x3e) = 0x65;  /* 0x100e1419c */
    *(uint8_t *)(0x101dc6680 + 0x3f) = 0xd1;  /* 0x100e141b8 */
    *(uint8_t *)(0x101dc6680 + 0x40) = 0xeeeeee00;  /* 0x100e141c4 */
    *(uint8_t *)(0x101dc6610) = 0x53;  /* 0x100e141e4 */
    *(uint8_t *)(0x101dc6610 + 0x1) = 0x6e;  /* 0x100e14200 */
    *(uint8_t *)(0x101dc6610 + 0x2) = 0x7f;  /* 0x100e14218 */
    *(uint8_t *)(0x101dc6610 + 0x3) = 0xf7;  /* 0x100e14228 */
    *(uint8_t *)(0x101dc6610 + 0x4) = 0x79;  /* 0x100e14244 */
    *(uint8_t *)(0x101dc6610 + 0x5) = 0x49;  /* 0x100e14254 */
    *(uint8_t *)(0x101dc6610 + 0x6) = 0xbb;  /* 0x100e14268 */
    *(uint8_t *)(0x101dc6610 + 0x7) = 0x20;  /* 0x100e14278 */
    *(uint8_t *)(0x101dc6610 + 0x8) = 0x53;  /* 0x100e14284 */
    *(uint8_t *)(0x101dc6610 + 0x9) = 0x74;  /* 0x100e14294 */
    *(uint8_t *)(0x101dc6610 + 0xa) = 0x6d;  /* 0x100e142a8 */
    *(uint8_t *)(0x101dc6610 + 0xb) = 0x63;  /* 0x100e142b8 */
    *(uint8_t *)(0x101dc6610 + 0xc) = 0x94;  /* 0x100e142dc */
    *(uint8_t *)(0x101dc6610 + 0xd) = 0xdf;  /* 0x100e14300 */
    *(uint8_t *)(0x101dc6610 + 0xe) = 0x54;  /* 0x100e14314 */
    *(uint8_t *)(0x101dc6610 + 0xf) = 0x6f;  /* 0x100e14324 */
    *(uint8_t *)(0x101dc6610 + 0x10) = 0x7f;  /* 0x100e14338 */
    *(uint8_t *)(0x101dc6610 + 0x11) = 0x5555556c;  /* 0x100e14368 */
    *(uint8_t *)(0x101dc6610 + 0x12) = 0x0;  /* 0x100e14384 */
    *(uint8_t *)(0x101dc6552) = 0x53;  /* 0x100e143a0 */
    *(uint8_t *)(0x101dc6552 + 0x1) = 0x68;  /* 0x100e143bc */
    *(uint8_t *)(0x101dc6552 + 0x2) = 0x6f;  /* 0x100e143c8 */
    *(uint8_t *)(0x101dc6552 + 0x3) = 0x77;  /* 0x100e143d4 */
    *(uint8_t *)(0x101dc6552 + 0x4) = 0x34;  /* 0x100e143ec */
    *(uint8_t *)(0x101dc6552 + 0x5) = 0x44;  /* 0x100e143fc */
    *(uint8_t *)(0x101dc6552 + 0x6) = 0x65;  /* 0x100e1441c */
    *(uint8_t *)(0x101dc6552 + 0x7) = 0x62;  /* 0x100e14428 */
    *(uint8_t *)(0x101dc6552 + 0x8) = 0x75;  /* 0x100e14438 */
    *(uint8_t *)(0x101dc6552 + 0x9) = 0x98;  /* 0x100e1444c */
    *(uint8_t *)(0x101dc6552 + 0xa) = 0x38;  /* 0x100e14460 */
    *(uint8_t *)(0x101dc6552 + 0xb) = 0x4c;  /* 0x100e1447c */
    *(uint8_t *)(0x101dc6552 + 0xc) = 0xffffff6f;  /* 0x100e14490 */
    *(uint8_t *)(0x101dc6552 + 0xd) = 0x67;  /* 0x100e144a4 */
    *(uint8_t *)(0x101dc6552 + 0xe) = 0x11;  /* 0x100e144b8 */
    *(uint8_t *)(0x101dc6fc6) = 0x52;  /* 0x100e144dc */
    *(uint8_t *)(0x101dc6fc6 + 0x1) = 0x6f;  /* 0x100e144e8 */
    *(uint8_t *)(0x101dc6fc6 + 0x2) = 0x70;  /* 0x100e144f8 */
    *(uint8_t *)(0x101dc6fc6 + 0x3) = 0xffffff75;  /* 0x100e1450c */
    *(uint8_t *)(0x101dc6fc6 + 0x4) = 0x8c;  /* 0x100e1451c */
    *(uint8_t *)(0x101dc6fc6 + 0x5) = 0x73;  /* 0x100e14528 */
    *(uint8_t *)(0x101dc6fc6 + 0x6) = 0x20;  /* 0x100e14538 */
    *(uint8_t *)(0x101dc6fc6 + 0x7) = 0x2c;  /* 0x100e1454c */
    *(uint8_t *)(0x101dc6fc6 + 0x8) = 0x25;  /* 0x100e1455c */
    *(uint8_t *)(0x101dc6fc6 + 0x9) = 0x64;  /* 0x100e1456c */
    *(uint8_t *)(0x101dc6fc6 + 0xa) = 0x29;  /* 0x100e145a0 */
    *(uint8_t *)(0x101dc6fc6 + 0xb) = 0xcccccc00;  /* 0x100e145bc */
    *(uint8_t *)(0x101dc64e0) = 0x53;  /* 0x100e145c8 */
    *(uint8_t *)(0x101dc64e0 + 0x1) = 0x68;  /* 0x100e145d8 */
    *(uint8_t *)(0x101dc64e0 + 0x2) = 0x6f;  /* 0x100e145e4 */
    *(uint8_t *)(0x101dc64e0 + 0x3) = 0x77;  /* 0x100e145f0 */
    *(uint8_t *)(0x101dc64e0 + 0x4) = 0x20;  /* 0x100e145fc */
    *(uint8_t *)(0x101dc64e0 + 0x5) = 0x22;  /* 0x100e1460c */
    *(uint8_t *)(0x101dc64e0 + 0x6) = 0x44;  /* 0x100e1461c */
    *(uint8_t *)(0x101dc64e0 + 0x7) = 0x65;  /* 0x100e14628 */
    *(uint8_t *)(0x101dc64e0 + 0x8) = 0xae;  /* 0x100e14640 */
    *(uint8_t *)(0x101dc64e0 + 0x9) = 0x75;  /* 0x100e1465c */
    *(uint8_t *)(0x101dc64e0 + 0xa) = 0x67;  /* 0x100e14668 */
    *(uint8_t *)(0x101dc64e0 + 0xb) = 0xffffffffffffffff;  /* 0x100e1467c */
    *(uint8_t *)(0x101dc64e0 + 0xc) = 0x42;  /* 0x100e1468c */
    *(uint8_t *)(0x101dc64e0 + 0xd) = 0xb5;  /* 0x100e146a4 */
    *(uint8_t *)(0x101dc64e0 + 0xe) = 0x65;  /* 0x100e146b4 */
    *(uint8_t *)(0x101dc64e0 + 0xf) = 0x61;  /* 0x100e146c4 */
    *(uint8_t *)(0x101dc64e0 + 0x10) = 0x6b;  /* 0x100e146d0 */
    *(uint8_t *)(0x101dc64e0 + 0x11) = 0x22;  /* 0x100e146e0 */
    *(uint8_t *)(0x101dc64e0 + 0x12) = 0x2d;  /* 0x100e146f8 */
    *(uint8_t *)(0x101dc64e0 + 0x13) = 0x62;  /* 0x100e14704 */
    *(uint8_t *)(0x101dc64e0 + 0x14) = 0x75;  /* 0x100e14714 */
    *(uint8_t *)(0x101dc64e0 + 0x15) = 0x74;  /* 0x100e14720 */
    *(uint8_t *)(0x101dc64e0 + 0x16) = 0x74;  /* 0x100e1473c */
    *(uint8_t *)(0x101dc64e0 + 0x17) = 0xf6;  /* 0x100e14754 */
    *(uint8_t *)(0x101dc64e0 + 0x18) = 0x6f;  /* 0x100e14768 */
    *(uint8_t *)(0x101dc64e0 + 0x19) = 0x73;  /* 0x100e14780 */
    *(uint8_t *)(0x101dc64e0 + 0x1a) = 0x20;  /* 0x100e1478c */
    *(uint8_t *)(0x101dc64e0 + 0x1b) = 0x96;  /* 0x100e147a4 */
    *(uint8_t *)(0x101dc64e0 + 0x1c) = 0x91;  /* 0x100e147bc */
    *(uint8_t *)(0x101dc64e0 + 0x1d) = 0x20;  /* 0x100e147d8 */
    *(uint8_t *)(0x101dc64e0 + 0x1e) = 0x6f;  /* 0x100e147e8 */
    *(uint8_t *)(0x101dc64e0 + 0x1f) = 0x74;  /* 0x100e14800 */
    *(uint8_t *)(0x101dc64e0 + 0x20) = 0x68;  /* 0x100e1481c */
    *(uint8_t *)(0x101dc64e0 + 0x21) = 0x21;  /* 0x100e14834 */
    *(uint8_t *)(0x101dc64e0 + 0x22) = 0x7a;  /* 0x100e14848 */
    *(uint8_t *)(0x101dc64e0 + 0x23) = 0x20;  /* 0x100e14854 */
    *(uint8_t *)(0x101dc64e0 + 0x24) = 0x73;  /* 0x100e14864 */
    *(uint8_t *)(0x101dc64e0 + 0x25) = 0x77;  /* 0x100e1487c */
    *(uint8_t *)(0x101dc64e0 + 0x26) = 0x63;  /* 0x100e14888 */
    *(uint8_t *)(0x101dc64e0 + 0x27) = 0x77;  /* 0x100e1489c */
    *(uint8_t *)(0x101dc64e0 + 0x28) = 0x69;  /* 0x100e148ac */
    *(uint8_t *)(0x101dc64e0 + 0x29) = 0xffffff6f;  /* 0x100e148b8 */
    *(uint8_t *)(0x101dc64e0 + 0x2a) = 0x6e;  /* 0x100e148d8 */
    *(uint8_t *)(0x101dc64e0 + 0x2b) = 0xfc;  /* 0x100e148f4 */
    *(uint8_t *)(0x101dc64e0 + 0x2c) = 0x20;  /* 0x100e14918 */
    *(uint8_t *)(0x101dc64e0 + 0x2d) = 0x28;  /* 0x100e14934 */
    *(uint8_t *)(0x101dc64e0 + 0x2e) = 0x69;  /* 0x100e14944 */
    *(uint8_t *)(0x101dc64e0 + 0x2f) = 0x6f;  /* 0x100e1496c */
    *(uint8_t *)(0x101dc64e0 + 0x30) = 0x2e;  /* 0x100e14978 */
    *(uint8_t *)(0x101dc64e0 + 0x31) = 0xc2;  /* 0x100e14990 */
    *(uint8_t *)(0x101dc64e0 + 0x32) = 0x6f;  /* 0x100e1499c */
    *(uint8_t *)(0x101dc64e0 + 0x33) = 0x6e;  /* 0x100e149c4 */
    *(uint8_t *)(0x101dc64e0 + 0x34) = 0x66;  /* 0x100e149d4 */
    *(uint8_t *)(0x101dc64e0 + 0x35) = 0x7f;  /* 0x100e149ec */
    *(uint8_t *)(0x101dc64e0 + 0x36) = 0x67;  /* 0x100e14a00 */
    *(uint8_t *)(0x101dc64e0 + 0x37) = 0x44;  /* 0x100e14a10 */
    *(uint8_t *)(0x101dc64e0 + 0x38) = 0x9a;  /* 0x100e14a30 */
    *(uint8_t *)(0x101dc64e0 + 0x39) = 0x77777762;  /* 0x100e14a3c */
    *(uint8_t *)(0x101dc64e0 + 0x3a) = 0x75;  /* 0x100e14a54 */
    *(uint8_t *)(0x101dc64e0 + 0x3b) = 0x67;  /* 0x100e14a60 */
    *(uint8_t *)(0x101dc64e0 + 0x3c) = 0x49;  /* 0x100e14a7c */
    *(uint8_t *)(0x101dc64e0 + 0x3d) = 0x6d;  /* 0x100e14a90 */
    *(uint8_t *)(0x101dc64e0 + 0x3e) = 0x44;  /* 0x100e14aac */
    *(uint8_t *)(0x101dc64e0 + 0x3f) = 0xffffff65;  /* 0x100e14ab8 */
    *(uint8_t *)(0x101dc64e0 + 0x40) = 0x62;  /* 0x100e14ac8 */
    *(uint8_t *)(0x101dc64e0 + 0x41) = 0x75;  /* 0x100e14ad8 */
    *(uint8_t *)(0x101dc64e0 + 0x42) = 0x67;  /* 0x100e14af0 */
    *(uint8_t *)(0x101dc64e0 + 0x43) = 0x67;  /* 0x100e14afc */
    *(uint8_t *)(0x101dc64e0 + 0x44) = 0x65;  /* 0x100e14b08 */
    *(uint8_t *)(0x101dc64e0 + 0x45) = 0x72;  /* 0x100e14b18 */
    *(uint8_t *)(0x101dc64e0 + 0x46) = 0x5d;  /* 0x100e14b30 */
    *(uint8_t *)(0x101dc64e0 + 0x47) = 0x72;  /* 0x100e14b3c */
    *(uint8_t *)(0x101dc64e0 + 0x48) = 0x67;  /* 0x100e14b50 */
    *(uint8_t *)(0x101dc64e0 + 0x49) = 0x99999973;  /* 0x100e14b5c */
    *(uint8_t *)(0x101dc64e0 + 0x4a) = 0x65;  /* 0x100e14b80 */
    *(uint8_t *)(0x101dc64e0 + 0x4b) = 0x6e;  /* 0x100e14b9c */
    *(uint8_t *)(0x101dc64e0 + 0x4c) = 0x74;  /* 0x100e14bac */
    *(uint8_t *)(0x101dc64e0 + 0x4d) = 0xd6;  /* 0x100e14bc8 */
    *(uint8_t *)(0x101dc64e0 + 0x4e) = 0x0;  /* 0x100e14bd0 */
    *(uint8_t *)(0x101dc7105) = 0x25;  /* 0x100e14bf0 */
    *(uint8_t *)(0x101dc7105 + 0x1) = 0x9b;  /* 0x100e14c04 */
    *(uint8_t *)(0x101dc7105 + 0x2) = 0x0;  /* 0x100e14c28 */
    *(uint8_t *)(0x101dc6321) = 0x28;  /* 0x100e14c4c */
    *(uint8_t *)(0x101dc6321 + 0x1) = 0x3f;  /* 0x100e14c58 */
    *(uint8_t *)(0x101dc6321 + 0x2) = 0xd6;  /* 0x100e14c88 */
    *(uint8_t *)(0x101dc6321 + 0x3) = 0x0;  /* 0x100e14c98 */
    *(uint8_t *)(0x101dc62e0) = 0xa2;  /* 0x100e14cb4 */
    *(uint8_t *)(0x101dc62e0 + 0x1) = 0x6f;  /* 0x100e14cd0 */
    *(uint8_t *)(0x101dc62e0 + 0x2) = 0xeeeeee6c;  /* 0x100e14cdc */
    *(uint8_t *)(0x101dc62e0 + 0x3) = 0xffffffffffffffff;  /* 0x100e14cec */
    *(uint8_t *)(0x101dc62e0 + 0x4) = 0x6d;  /* 0x100e14cfc */
    *(uint8_t *)(0x101dc62e0 + 0x5) = 0x7e;  /* 0x100e14d10 */
    *(uint8_t *)(0x101dc62e0 + 0x6) = 0x8c;  /* 0x100e14d30 */
    *(uint8_t *)(0x101dc62e0 + 0x7) = 0x43;  /* 0x100e14d44 */
    *(uint8_t *)(0x101dc62e0 + 0x8) = 0x6f;  /* 0x100e14d50 */
    *(uint8_t *)(0x101dc62e0 + 0x9) = 0x6e;  /* 0x100e14d5c */
    *(uint8_t *)(0x101dc62e0 + 0xa) = 0xffffff74;  /* 0x100e14d68 */
    *(uint8_t *)(0x101dc62e0 + 0xb) = 0x65;  /* 0x100e14d78 */
    *(uint8_t *)(0x101dc62e0 + 0xc) = 0x7e;  /* 0x100e14d90 */
    *(uint8_t *)(0x101dc62e0 + 0xd) = 0xffffff74;  /* 0x100e14da8 */
    *(uint8_t *)(0x101dc62e0 + 0xe) = 0x55;  /* 0x100e14db8 */
    *(uint8_t *)(0x101dc62e0 + 0xf) = 0x6e;  /* 0x100e14dc8 */
    *(uint8_t *)(0x101dc62e0 + 0x10) = 0x66;  /* 0x100e14ddc */
    *(uint8_t *)(0x101dc62e0 + 0x11) = 0x72;  /* 0x100e14dec */
    *(uint8_t *)(0x101dc62e0 + 0x12) = 0x6f;  /* 0x100e14dfc */
    *(uint8_t *)(0x101dc62e0 + 0x13) = 0x7a;  /* 0x100e14e0c */
    *(uint8_t *)(0x101dc62e0 + 0x14) = 0x65;  /* 0x100e14e18 */
    *(uint8_t *)(0x101dc62e0 + 0x15) = 0x6e;  /* 0x100e14e28 */
    *(uint8_t *)(0x101dc62e0 + 0x16) = 0x1e;  /* 0x100e14e3c */
    *(uint8_t *)(0x101dc6260) = 0x43;  /* 0x100e14e68 */
    *(uint8_t *)(0x101dc6260 + 0x1) = 0x6f;  /* 0x100e14e78 */
    *(uint8_t *)(0x101dc6260 + 0x2) = 0x6c;  /* 0x100e14e90 */
    *(uint8_t *)(0x101dc6260 + 0x3) = 0x75;  /* 0x100e14e9c */
    *(uint8_t *)(0x101dc6260 + 0x4) = 0x6d;  /* 0x100e14ea8 */
    *(uint8_t *)(0x101dc6260 + 0x5) = 0x6e;  /* 0x100e14eb4 */
    /* 0x100e14ec0: bfxil w11, w10, #0, #2 */
    *(uint8_t *)(0x101dc6260 + 0x6) = 0x8f;  /* 0x100e14ec4 */
    *(uint8_t *)(0x101dc6260 + 0x7) = 0x22222243;  /* 0x100e14ed0 */
    *(uint8_t *)(0x101dc6260 + 0x8) = 0x6f;  /* 0x100e14ef8 */
    *(uint8_t *)(0x101dc6260 + 0x9) = 0x91;  /* 0x100e14f18 */
    *(uint8_t *)(0x101dc6260 + 0xa) = 0xfffffffffffffffd;  /* 0x100e14f2c */
    *(uint8_t *)(0x101dc6260 + 0xb) = 0x65;  /* 0x100e14f40 */
    *(uint8_t *)(0x101dc6260 + 0xc) = 0xdddddd6e;  /* 0x100e14f4c */
    *(uint8_t *)(0x101dc6260 + 0xd) = 0x74;  /* 0x100e14f60 */
    *(uint8_t *)(0x101dc6260 + 0xe) = 0x50;  /* 0x100e14f7c */
    *(uint8_t *)(0x101dc6260 + 0xf) = 0x65;  /* 0x100e14f98 */
    *(uint8_t *)(0x101dc6260 + 0x10) = 0x61;  /* 0x100e14fa4 */
    *(uint8_t *)(0x101dc6260 + 0x11) = 0x64;  /* 0x100e14fb0 */
    *(uint8_t *)(0x101dc6260 + 0x12) = 0xcf;  /* 0x100e14fcc */
    *(uint8_t *)(0x101dc6260 + 0x13) = 0x72;  /* 0x100e14fe8 */
    *(uint8_t *)(0x101dc6260 + 0x14) = 0x73;  /* 0x100e14ff8 */
    *(uint8_t *)(0x101dc6260 + 0x15) = 0x59;  /* 0x100e1500c */
    *(uint8_t *)(0x101dc6260 + 0x16) = 0x64;  /* 0x100e1501c */
    *(uint8_t *)(0x101dc6260 + 0x17) = 0x65;  /* 0x100e1502c */
    *(uint8_t *)(0x101dc6260 + 0x18) = 0x9e;  /* 0x100e1505c */
    *(uint8_t *)(0x101dc6260 + 0x19) = 0x6c;  /* 0x100e1506c */
    *(uint8_t *)(0x101dc6260 + 0x1a) = 0x78;  /* 0x100e15080 */
    *(uint8_t *)(0x101dc6220) = 0x43;  /* 0x100e15098 */
    *(uint8_t *)(0x101dc6220 + 0x1) = 0x6f;  /* 0x100e150ac */
    *(uint8_t *)(0x101dc6220 + 0x2) = 0x8d;  /* 0x100e150c4 */
    *(uint8_t *)(0x101dc6220 + 0x3) = 0x75;  /* 0x100e150d4 */
    *(uint8_t *)(0x101dc6220 + 0x4) = 0xffffff6d;  /* 0x100e150e0 */
    *(uint8_t *)(0x101dc6220 + 0x5) = 0x6e;  /* 0x100e150f0 */
    *(uint8_t *)(0x101dc6220 + 0x6) = 0x73;  /* 0x100e15114 */
    *(uint8_t *)(0x101dc6220 + 0x7) = 0x7b;  /* 0x100e15128 */
    *(uint8_t *)(0x101dc6220 + 0x8) = 0x6f;  /* 0x100e15144 */
    *(uint8_t *)(0x101dc6220 + 0x9) = 0x6e;  /* 0x100e1516c */
    *(uint8_t *)(0x101dc6220 + 0xa) = 0x74;  /* 0x100e15188 */
    *(uint8_t *)(0x101dc6220 + 0xb) = 0x65;  /* 0x100e15198 */
    *(uint8_t *)(0x101dc6220 + 0xc) = 0xffffffffffffffff;  /* 0x100e151ac */
    *(uint8_t *)(0x101dc6220 + 0xd) = 0x75;  /* 0x100e151c0 */
    *(uint8_t *)(0x101dc6220 + 0xe) = 0x44444448;  /* 0x100e151cc */
    *(uint8_t *)(0x101dc6220 + 0xf) = 0x9b;  /* 0x100e151e4 */
    *(uint8_t *)(0x101dc6220 + 0x10) = 0xbbbbbb61;  /* 0x100e151f0 */
    *(uint8_t *)(0x101dc6220 + 0x11) = 0xffffff64;  /* 0x100e151fc */
    *(uint8_t *)(0x101dc6220 + 0x12) = 0x65;  /* 0x100e1520c */
    *(uint8_t *)(0x101dc6220 + 0x13) = 0x72;  /* 0x100e1521c */
    *(uint8_t *)(0x101dc6220 + 0x14) = 0x73;  /* 0x100e15228 */
    *(uint8_t *)(0x101dc6220 + 0x15) = 0xa8;  /* 0x100e15240 */
    *(uint8_t *)(0x101dc6220 + 0x16) = 0x73;  /* 0x100e1524c */
    *(uint8_t *)(0x101dc6220 + 0x17) = 0xffffff65;  /* 0x100e15264 */
    *(uint8_t *)(0x101dc6220 + 0x18) = 0x64;  /* 0x100e15274 */
    *(uint8_t *)(0x101dc6220 + 0x19) = 0x0;  /* 0x100e15284 */
    *(uint8_t *)(0x101dc7100) = 0x5a;  /* 0x100e152ac */
    *(uint8_t *)(0x101dc7100 + 0x1) = 0x0;  /* 0x100e152bc */
    *(uint8_t *)(0x101dc6b90) = 0x55;  /* 0x100e152e8 */
    *(uint8_t *)(0x101dc6b90 + 0x1) = 0x54;  /* 0x100e15300 */
    *(uint8_t *)(0x101dc6b90 + 0x2) = 0x46;  /* 0x100e1530c */
    *(uint8_t *)(0x101dc6b90 + 0x3) = 0x2d;  /* 0x100e1531c */
    *(uint8_t *)(0x101dc6b90 + 0x4) = 0x5e;  /* 0x100e15338 */
    *(uint8_t *)(0x101dc6b90 + 0x5) = 0x20;  /* 0x100e15350 */
    *(uint8_t *)(0x101dc6b90 + 0x6) = 0xba;  /* 0x100e15364 */
    *(uint8_t *)(0x101dc6b90 + 0x7) = 0x6e;  /* 0x100e15380 */
    *(uint8_t *)(0x101dc6b90 + 0x8) = 0x63;  /* 0x100e15390 */
    *(uint8_t *)(0x101dc6b90 + 0x9) = 0x6f;  /* 0x100e153ac */
    *(uint8_t *)(0x101dc6b90 + 0xa) = 0x64;  /* 0x100e153b8 */
    *(uint8_t *)(0x101dc6b90 + 0xb) = 0x69;  /* 0x100e153c8 */
    *(uint8_t *)(0x101dc6b90 + 0xc) = 0x6e;  /* 0x100e153e0 */
    *(uint8_t *)(0x101dc6b90 + 0xd) = 0x98;  /* 0x100e15400 */
    *(uint8_t *)(0x101dc6b90 + 0xe) = 0x20;  /* 0x100e1541c */
    *(uint8_t *)(0x101dc6b90 + 0xf) = 0x8f;  /* 0x100e15438 */
    *(uint8_t *)(0x101dc6b90 + 0x10) = 0x69;  /* 0x100e15448 */
    *(uint8_t *)(0x101dc6b90 + 0x11) = 0x65;  /* 0x100e15458 */
    *(uint8_t *)(0x101dc6b90 + 0x12) = 0x77;  /* 0x100e15468 */
    *(uint8_t *)(0x101dc6b90 + 0x13) = 0x65;  /* 0x100e15480 */
    *(uint8_t *)(0x101dc6b90 + 0x14) = 0x7a;  /* 0x100e15494 */
    *(uint8_t *)(0x101dc6b90 + 0x15) = 0x0;  /* 0x100e1549c */
    *(uint8_t *)(0x101dc61eb) = 0x43;  /* 0x100e154c8 */
    *(uint8_t *)(0x101dc61eb + 0x1) = 0x7777776f;  /* 0x100e154e4 */
    *(uint8_t *)(0x101dc61eb + 0x2) = 0x6c;  /* 0x100e154f4 */
    *(uint8_t *)(0x101dc61eb + 0x3) = 0x75;  /* 0x100e1550c */
    *(uint8_t *)(0x101dc61eb + 0x4) = 0x6d;  /* 0x100e1551c */
    *(uint8_t *)(0x101dc61eb + 0x5) = 0x6e;  /* 0x100e1552c */
    *(uint8_t *)(0x101dc61eb + 0x6) = 0xffffff73;  /* 0x100e15538 */
    *(uint8_t *)(0x101dc61eb + 0x7) = 0x43;  /* 0x100e15548 */
    *(uint8_t *)(0x101dc61eb + 0x8) = 0x6c;  /* 0x100e15558 */
    *(uint8_t *)(0x101dc61eb + 0x9) = 0x7f;  /* 0x100e1556c */
    *(uint8_t *)(0x101dc61eb + 0xa) = 0x70;  /* 0x100e1557c */
    *(uint8_t *)(0x101dc61eb + 0xb) = 0x5f;  /* 0x100e15590 */
    *(uint8_t *)(0x101dc61eb + 0xc) = 0x65;  /* 0x100e155ac */
    *(uint8_t *)(0x101dc61eb + 0xd) = 0xcccccc63;  /* 0x100e155c4 */
    *(uint8_t *)(0x101dc61eb + 0xe) = 0x76;  /* 0x100e155e0 */
    *(uint8_t *)(0x101dc61eb + 0xf) = 0xff;  /* 0x100e155f4 */
    *(uint8_t *)(0x101dc61af) = 0x43;  /* 0x100e1560c */
    /* 0x100e15618: bfxil w9, w10, #0, #1 */
    *(uint8_t *)(0x101dc61af + 0x1) = 0x6e;  /* 0x100e1561c */
    *(uint8_t *)(0x101dc61af + 0x2) = 0x6d;  /* 0x100e15634 */
    *(uint8_t *)(0x101dc61af + 0x3) = 0x75;  /* 0x100e15648 */
    *(uint8_t *)(0x101dc61af + 0x4) = 0x6f;  /* 0x100e1565c */
    *(uint8_t *)(0x101dc61af + 0x5) = 0x7f;  /* 0x100e15670 */
    *(uint8_t *)(0x101dc61af + 0x6) = 0x73;  /* 0x100e15688 */
    *(uint8_t *)(0x101dc61af + 0x7) = 0x52;  /* 0x100e15698 */
    *(uint8_t *)(0x101dc61af + 0x8) = 0x65;  /* 0x100e156a4 */
    *(uint8_t *)(0x101dc61af + 0x9) = 0x7f;  /* 0x100e156c8 */
    *(uint8_t *)(0x101dc61af + 0xa) = 0x83;  /* 0x100e156e0 */
    *(uint8_t *)(0x101dc61af + 0xb) = 0x36;  /* 0x100e156f4 */
    *(uint8_t *)(0x101dc6539) = 0x5f;  /* 0x100e15708 */
    *(uint8_t *)(0x101dc6539 + 0x1) = 0x69;  /* 0x100e15714 */
    *(uint8_t *)(0x101dc6539 + 0x2) = 0xddddddf2;  /* 0x100e15730 */
    *(uint8_t *)(0x101dc6539 + 0x3) = 0x75;  /* 0x100e1573c */
    *(uint8_t *)(0x101dc6539 + 0x4) = 0x61;  /* 0x100e15748 */
    *(uint8_t *)(0x101dc6539 + 0x5) = 0x6c;  /* 0x100e15760 */
    *(uint8_t *)(0x101dc6539 + 0x6) = 0xf6;  /* 0x100e15774 */
    *(uint8_t *)(0x101dc6539 + 0x7) = 0x7a;  /* 0x100e157a4 */
    /* 0x100e157b4: bfxil w10, w8, #0, #2 */
    *(uint8_t *)(0x101dc6539 + 0x8) = 0x64;  /* 0x100e157bc */
    *(uint8_t *)(0x101dc6539 + 0x9) = 0x0;  /* 0x100e157cc */
    *(uint8_t *)(0x101dc6190) = 0x42;  /* 0x100e157f0 */
    *(uint8_t *)(0x101dc6190 + 0x1) = 0xffffffffffffffe1;  /* 0x100e15804 */
    *(uint8_t *)(0x101dc6190 + 0x2) = 0x63;  /* 0x100e15814 */
    *(uint8_t *)(0x101dc6190 + 0x3) = 0x6b;  /* 0x100e15828 */
    *(uint8_t *)(0x101dc6190 + 0x4) = 0x77777767;  /* 0x100e15834 */
    *(uint8_t *)(0x101dc6190 + 0x5) = 0xb3;  /* 0x100e15850 */
    *(uint8_t *)(0x101dc6190 + 0x6) = 0x6f;  /* 0x100e15868 */
    *(uint8_t *)(0x101dc6190 + 0x7) = 0x75;  /* 0x100e15878 */
    *(uint8_t *)(0x101dc6190 + 0x8) = 0x7e;  /* 0x100e15890 */
    *(uint8_t *)(0x101dc6190 + 0x9) = 0x9b;  /* 0x100e158b0 */
    *(uint8_t *)(0x101dc6190 + 0xa) = 0x43;  /* 0x100e158c8 */
    *(uint8_t *)(0x101dc6190 + 0xb) = 0xd7;  /* 0x100e158dc */
    *(uint8_t *)(0x101dc6190 + 0xc) = 0x69;  /* 0x100e158ec */
    *(uint8_t *)(0x101dc6190 + 0xd) = 0x70;  /* 0x100e15904 */
    *(uint8_t *)(0x101dc6190 + 0xe) = 0x52;  /* 0x100e15914 */
    *(uint8_t *)(0x101dc6190 + 0xf) = 0x75;  /* 0x100e1592c */
    *(uint8_t *)(0x101dc6190 + 0x10) = 0x63;  /* 0x100e15938 */
    *(uint8_t *)(0x101dc6190 + 0x11) = 0xcccccc74;  /* 0x100e15944 */
    *(uint8_t *)(0x101dc6190 + 0x12) = 0x0;  /* 0x100e15950 */
    *(uint8_t *)(0x101dc6c40) = 0xa6;  /* 0x100e1597c */
    *(uint8_t *)(0x101dc6c40 + 0x1) = 0x6f;  /* 0x100e1598c */
    *(uint8_t *)(0x101dc6c40 + 0x2) = 0xcccccc75;  /* 0x100e159a4 */
    *(uint8_t *)(0x101dc6c40 + 0x3) = 0x20;  /* 0x100e159bc */
    *(uint8_t *)(0x101dc6c40 + 0x4) = 0x63;  /* 0x100e159c8 */
    *(uint8_t *)(0x101dc6c40 + 0x5) = 0x61;  /* 0x100e159f0 */
    *(uint8_t *)(0x101dc6c40 + 0x6) = 0x6e;  /* 0x100e15a00 */
    *(uint8_t *)(0x101dc6c40 + 0x7) = 0xdf;  /* 0x100e15a14 */
    *(uint8_t *)(0x101dc6c40 + 0x8) = 0x61;  /* 0x100e15a30 */
    *(uint8_t *)(0x101dc6c40 + 0x9) = 0x6c;  /* 0x100e15a3c */
    *(uint8_t *)(0x101dc6c40 + 0xa) = 0x73;  /* 0x100e15a5c */
    *(uint8_t *)(0x101dc6c40 + 0xb) = 0x6f;  /* 0x100e15a74 */
    *(uint8_t *)(0x101dc6c40 + 0xc) = 0x20;  /* 0x100e15a80 */
    *(uint8_t *)(0x101dc6c40 + 0xd) = 0x77;  /* 0x100e15a94 */
    *(uint8_t *)(0x101dc6c40 + 0xe) = 0x61;  /* 0x100e15aa0 */
    *(uint8_t *)(0x101dc6c40 + 0xf) = 0x6d;  /* 0x100e15ab8 */
    *(uint8_t *)(0x101dc6c40 + 0x10) = 0x6d;  /* 0x100e15ad0 */
    *(uint8_t *)(0x101dc6c40 + 0x11) = 0x2e;  /* 0x100e15aec */
    *(uint8_t *)(0x101dc6c40 + 0x12) = 0x49;  /* 0x100e15b04 */
    *(uint8_t *)(0x101dc6c40 + 0x13) = 0x6d;  /* 0x100e15b10 */
    *(uint8_t *)(0x101dc6c40 + 0x14) = 0x47;  /* 0x100e15b20 */
    *(uint8_t *)(0x101dc6c40 + 0x15) = 0x75;  /* 0x100e15b38 */
    *(uint8_t *)(0x101dc6c40 + 0x16) = 0x69;  /* 0x100e15b48 */
    *(uint8_t *)(0x101dc6c40 + 0x17) = 0x3a;  /* 0x100e15b58 */
    *(uint8_t *)(0x101dc6c40 + 0x18) = 0x3a;  /* 0x100e15b64 */
    *(uint8_t *)(0x101dc6c40 + 0x19) = 0x44;  /* 0x100e15b80 */
    *(uint8_t *)(0x101dc6c40 + 0x1a) = 0x65;  /* 0x100e15b8c */
    *(uint8_t *)(0x101dc6c40 + 0x1b) = 0x62;  /* 0x100e15bac */
    *(uint8_t *)(0x101dc6c40 + 0x1c) = 0x8a;  /* 0x100e15bcc */
    *(uint8_t *)(0x101dc6c40 + 0x1d) = 0xba;  /* 0x100e15be0 */
    *(uint8_t *)(0x101dc6c40 + 0x1e) = 0xab;  /* 0x100e15bf4 */
    *(uint8_t *)(0x101dc6c40 + 0x1f) = 0x65;  /* 0x100e15c04 */
    *(uint8_t *)(0x101dc6c40 + 0x20) = 0xdddddd78;  /* 0x100e15c24 */
    *(uint8_t *)(0x101dc6c40 + 0x21) = 0x76;  /* 0x100e15c38 */
    *(uint8_t *)(0x101dc6c40 + 0x22) = 0x45;  /* 0x100e15c50 */
    *(uint8_t *)(0x101dc6c40 + 0x23) = 0xffffff6e;  /* 0x100e15c5c */
    *(uint8_t *)(0x101dc6c40 + 0x24) = 0x63;  /* 0x100e15c6c */
    *(uint8_t *)(0x101dc6c40 + 0x25) = 0x6f;  /* 0x100e15c78 */
    *(uint8_t *)(0x101dc6c40 + 0x26) = 0x64;  /* 0x100e15ca0 */
    *(uint8_t *)(0x101dc6c40 + 0x27) = 0x69;  /* 0x100e15cb0 */
    *(uint8_t *)(0x101dc6c40 + 0x28) = 0x91;  /* 0x100e15cc4 */
    *(uint8_t *)(0x101dc6c40 + 0x29) = 0x7f;  /* 0x100e15ce8 */
    *(uint8_t *)(0x101dc6c40 + 0x2a) = 0x28;  /* 0x100e15cf8 */
    *(uint8_t *)(0x101dc6c40 + 0x2b) = 0x29;  /* 0x100e15d08 */
    *(uint8_t *)(0x101dc6c40 + 0x2c) = 0x20;  /* 0x100e15d18 */
    *(uint8_t *)(0x101dc6c40 + 0x2d) = 0x99;  /* 0x100e15d30 */
    *(uint8_t *)(0x101dc6c40 + 0x2e) = 0x72;  /* 0x100e15d3c */
    *(uint8_t *)(0x101dc6c40 + 0x2f) = 0x6f;  /* 0x100e15d4c */
    *(uint8_t *)(0x101dc6c40 + 0x30) = 0x6d;  /* 0x100e15d60 */
    *(uint8_t *)(0x101dc6c40 + 0x31) = 0xffffff20;  /* 0x100e15d6c */
    *(uint8_t *)(0x101dc6c40 + 0x32) = 0xfffffffffffffff9;  /* 0x100e15d80 */
    *(uint8_t *)(0x101dc6c40 + 0x33) = 0x6f;  /* 0x100e15d90 */
    *(uint8_t *)(0x101dc6c40 + 0x34) = 0x75;  /* 0x100e15d9c */
    *(uint8_t *)(0x101dc6c40 + 0x35) = 0x72;  /* 0x100e15db8 */
    *(uint8_t *)(0x101dc6c40 + 0x36) = 0x20;  /* 0x100e15dc4 */
    *(uint8_t *)(0x101dc6c40 + 0x37) = 0x63;  /* 0x100e15de0 */
    *(uint8_t *)(0x101dc6c40 + 0x38) = 0x6f;  /* 0x100e15df0 */
    *(uint8_t *)(0x101dc6c40 + 0x39) = 0x9b;  /* 0x100e15e10 */
    *(uint8_t *)(0x101dc6c40 + 0x3a) = 0x9a;  /* 0x100e15e24 */
    *(uint8_t *)(0x101dc6c40 + 0x3b) = 0x20;  /* 0x100e15e44 */
    *(uint8_t *)(0x101dc6c40 + 0x3c) = 0xffffff77;  /* 0x100e15e50 */
    *(uint8_t *)(0x101dc6c40 + 0x3d) = 0x69;  /* 0x100e15e6c */
    *(uint8_t *)(0x101dc6c40 + 0x3e) = 0x74;  /* 0x100e15e7c */
    *(uint8_t *)(0x101dc6c40 + 0x3f) = 0x68;  /* 0x100e15e8c */
    *(uint8_t *)(0x101dc6c40 + 0x40) = 0x20;  /* 0x100e15ea0 */
    *(uint8_t *)(0x101dc6c40 + 0x41) = 0x61;  /* 0x100e15eb0 */
    *(uint8_t *)(0x101dc6c40 + 0x42) = 0x35;  /* 0x100e15ec8 */
    *(uint8_t *)(0x101dc6c40 + 0x43) = 0xffffff67;  /* 0x100e15ee8 */
    *(uint8_t *)(0x101dc6c40 + 0x44) = 0x69;  /* 0x100e15f04 */
    *(uint8_t *)(0x101dc6c40 + 0x45) = 0x76;  /* 0x100e15f10 */
    *(uint8_t *)(0x101dc6c40 + 0x46) = 0x65;  /* 0x100e15f1c */
    *(uint8_t *)(0x101dc6c40 + 0x47) = 0x6e;  /* 0x100e15f28 */
    *(uint8_t *)(0x101dc6c40 + 0x48) = 0x20;  /* 0x100e15f38 */
    *(uint8_t *)(0x101dc6c40 + 0x49) = 0x73;  /* 0x100e15f4c */
    *(uint8_t *)(0x101dc6c40 + 0x4a) = 0x74;  /* 0x100e15f58 */
    *(uint8_t *)(0x101dc6c40 + 0x4b) = 0x72;  /* 0x100e15f68 */
    *(uint8_t *)(0x101dc6c40 + 0x4c) = 0x69;  /* 0x100e15f84 */
    *(uint8_t *)(0x101dc6c40 + 0x4d) = 0x6e;  /* 0x100e15f94 */
    *(uint8_t *)(0x101dc6c40 + 0x4e) = 0x67;  /* 0x100e15fa4 */
    *(uint8_t *)(0x101dc6c40 + 0x4f) = 0x88888820;  /* 0x100e15fb0 */
    *(uint8_t *)(0x101dc6c40 + 0x50) = 0x7c;  /* 0x100e15fc4 */
    *(uint8_t *)(0x101dc6c40 + 0x51) = 0xe0;  /* 0x100e15fdc */
    *(uint8_t *)(0x101dc6c40 + 0x52) = 0x78;  /* 0x100e15ff0 */
    *(uint8_t *)(0x101dc6c40 + 0x53) = 0x7d;  /* 0x100e16004 */
    *(uint8_t *)(0x101dc6c40 + 0x54) = 0x65;  /* 0x100e1601c */
    *(uint8_t *)(0x101dc6c40 + 0x55) = 0x73;  /* 0x100e16028 */
    *(uint8_t *)(0x101dc6c40 + 0x56) = 0x74;  /* 0x100e1603c */
    *(uint8_t *)(0x101dc6c40 + 0x57) = 0x20;  /* 0x100e16048 */
    *(uint8_t *)(0x101dc6c40 + 0x58) = 0x7d;  /* 0x100e16060 */
    *(uint8_t *)(0x101dc6c40 + 0x59) = 0x68;  /* 0x100e16070 */
    *(uint8_t *)(0x101dc6c40 + 0x5a) = 0x61;  /* 0x100e16080 */
    *(uint8_t *)(0x101dc6c40 + 0x5b) = 0x74;  /* 0x100e16098 */
    *(uint8_t *)(0x101dc6c40 + 0x5c) = 0x35;  /* 0x100e160b4 */
    *(uint8_t *)(0x101dc6c40 + 0x5d) = 0x79;  /* 0x100e160d0 */
    *(uint8_t *)(0x101dc6c40 + 0x5e) = 0x90;  /* 0x100e160e0 */
    *(uint8_t *)(0x101dc6c40 + 0x5f) = 0xb4;  /* 0x100e160fc */
    *(uint8_t *)(0x101dc6c40 + 0x60) = 0x72;  /* 0x100e1610c */
    *(uint8_t *)(0x101dc6c40 + 0x61) = 0x20;  /* 0x100e1613c */
    *(uint8_t *)(0x101dc6c40 + 0x62) = 0x88;  /* 0x100e16154 */
    *(uint8_t *)(0x101dc6c40 + 0x63) = 0x28;  /* 0x100e16168 */
    *(uint8_t *)(0x101dc6c40 + 0x64) = 0x46;  /* 0x100e16180 */
    *(uint8_t *)(0x101dc6c40 + 0x65) = 0x2d;  /* 0x100e16198 */
    *(uint8_t *)(0x101dc6c40 + 0x66) = 0x7f;  /* 0x100e161ac */
    *(uint8_t *)(0x101dc6c40 + 0x67) = 0x31;  /* 0x100e161c0 */
    *(uint8_t *)(0x101dc6c40 + 0x68) = 0x65;  /* 0x100e161e0 */
    *(uint8_t *)(0x101dc6c40 + 0x69) = 0x6e;  /* 0x100e161f0 */
    *(uint8_t *)(0x101dc6c40 + 0x6a) = 0x63;  /* 0x100e16200 */
    *(uint8_t *)(0x101dc6c40 + 0x6b) = 0x6f;  /* 0x100e16210 */
    *(uint8_t *)(0x101dc6c40 + 0x6c) = 0x7c;  /* 0x100e16224 */
    *(uint8_t *)(0x101dc6c40 + 0x6d) = 0x99999969;  /* 0x100e16230 */
    *(uint8_t *)(0x101dc6c40 + 0x6e) = 0x6e;  /* 0x100e1623c */
    *(uint8_t *)(0x101dc6c40 + 0x6f) = 0x67;  /* 0x100e1624c */
    *(uint8_t *)(0x101dc6c40 + 0x70) = 0x20;  /* 0x100e16260 */
    *(uint8_t *)(0x101dc6c40 + 0x71) = 0x33333373;  /* 0x100e1626c */
    *(uint8_t *)(0x101dc6c40 + 0x72) = 0x65;  /* 0x100e16280 */
    *(uint8_t *)(0x101dc6c40 + 0x73) = 0x8b;  /* 0x100e1629c */
    *(uint8_t *)(0x101dc6c40 + 0x74) = 0x7e;  /* 0x100e162b4 */
    *(uint8_t *)(0x101dc6c40 + 0x75) = 0x5a;  /* 0x100e162c4 */
    *(uint8_t *)(0x101dc6c40 + 0x76) = 0xffffff6e;  /* 0x100e162d0 */
    *(uint8_t *)(0x101dc6c40 + 0x77) = 0x67;  /* 0x100e162f4 */
    *(uint8_t *)(0x101dc6c40 + 0x78) = 0x73;  /* 0x100e16304 */
    *(uint8_t *)(0x101dc6c40 + 0x79) = 0x20;  /* 0x100e16318 */
    *(uint8_t *)(0x101dc6c40 + 0x7a) = 0x61;  /* 0x100e16328 */
    *(uint8_t *)(0x101dc6c40 + 0x7b) = 0x72;  /* 0x100e16338 */
    *(uint8_t *)(0x101dc6c40 + 0x7c) = 0x65;  /* 0x100e16344 */
    *(uint8_t *)(0x101dc6c40 + 0x7d) = 0x20;  /* 0x100e1634c */
    *(uint8_t *)(0x101dc6c40 + 0x7e) = 0x63;  /* 0x100e16368 */
    *(uint8_t *)(0x101dc6c40 + 0x7f) = 0x6f;  /* 0x100e1638c */
    *(uint8_t *)(0x101dc6c40 + 0x80) = 0x72;  /* 0x100e1639c */
    *(uint8_t *)(0x101dc6c40 + 0x81) = 0x72;  /* 0x100e163a4 */
    *(uint8_t *)(0x101dc6c40 + 0x82) = 0x67;  /* 0x100e163c4 */
    *(uint8_t *)(0x101dc6c40 + 0x83) = 0x9c;  /* 0x100e163e0 */
    *(uint8_t *)(0x101dc6c40 + 0x84) = 0xfffffffffffffffd;  /* 0x100e163f4 */
    *(uint8_t *)(0x101dc6c40 + 0x85) = 0xef;  /* 0x100e16404 */
    *(uint8_t *)(0x101dc6c40 + 0x86) = 0x44444400;  /* 0x100e16410 */
    *(uint8_t *)(0x101dc60fb) = 0x43;  /* 0x100e1642c */
    *(uint8_t *)(0x101dc60fb + 0x1) = 0x7f;  /* 0x100e16440 */
    *(uint8_t *)(0x101dc60fb + 0x2) = 0x6f;  /* 0x100e16454 */
    *(uint8_t *)(0x101dc60fb + 0x3) = 0x74;  /* 0x100e16460 */
    *(uint8_t *)(0x101dc60fb + 0x4) = 0x77;  /* 0x100e16478 */
    *(uint8_t *)(0x101dc60fb + 0x5) = 0x6e;  /* 0x100e164a0 */
    *(uint8_t *)(0x101dc60fb + 0x6) = 0x74;  /* 0x100e164b0 */
    *(uint8_t *)(0x101dc60fb + 0x7) = 0xff;  /* 0x100e164c4 */
    *(uint8_t *)(0x101dc60ea) = 0xffffff57;  /* 0x100e164e8 */
    *(uint8_t *)(0x101dc60ea + 0x1) = 0x7f;  /* 0x100e164fc */
    *(uint8_t *)(0x101dc60ea + 0x2) = 0x14;  /* 0x100e1650c */
    *(uint8_t *)(0x101dc60ea + 0x3) = 0x6b;  /* 0x100e1651c */
    *(uint8_t *)(0x101dc60ea + 0x4) = 0xad;  /* 0x100e16544 */
    *(uint8_t *)(0x101dc60ea + 0x5) = 0x65;  /* 0x100e16550 */
    *(uint8_t *)(0x101dc60ea + 0x6) = 0x9c;  /* 0x100e16564 */
    *(uint8_t *)(0x101dc60ea + 0x7) = 0x74;  /* 0x100e16570 */
    *(uint8_t *)(0x101dc60ea + 0x8) = 0x0;  /* 0x100e16590 */
    *(uint8_t *)(0x101dc60d3) = 0x49;  /* 0x100e165ac */
    *(uint8_t *)(0x101dc60d3 + 0x1) = 0x6e;  /* 0x100e165d0 */
    *(uint8_t *)(0x101dc60d3 + 0x2) = 0x7e;  /* 0x100e165e8 */
    *(uint8_t *)(0x101dc60d3 + 0x3) = 0x65;  /* 0x100e16600 */
    *(uint8_t *)(0x101dc60d3 + 0x4) = 0x72;  /* 0x100e1660c */
    *(uint8_t *)(0x101dc60d3 + 0x5) = 0xffffff43;  /* 0x100e16618 */
    *(uint8_t *)(0x101dc60d3 + 0x6) = 0x6c;  /* 0x100e16628 */
    *(uint8_t *)(0x101dc60d3 + 0x7) = 0xb4;  /* 0x100e16640 */
    *(uint8_t *)(0x101dc60d3 + 0x8) = 0x70;  /* 0x100e1664c */
    *(uint8_t *)(0x101dc60d3 + 0x9) = 0x52;  /* 0x100e16658 */
    *(uint8_t *)(0x101dc60d3 + 0xa) = 0xffffff65;  /* 0x100e16664 */
    *(uint8_t *)(0x101dc60d3 + 0xb) = 0x63;  /* 0x100e16670 */
    *(uint8_t *)(0x101dc60d3 + 0xc) = 0x74;  /* 0x100e16680 */
    *(uint8_t *)(0x101dc60d3 + 0xd) = 0x78;  /* 0x100e16694 */
    *(uint8_t *)(0x101dc60bb) = 0xb6;  /* 0x100e166c0 */
    *(uint8_t *)(0x101dc60bb + 0x1) = 0x6e;  /* 0x100e166cc */
    *(uint8_t *)(0x101dc60bb + 0x2) = 0xffffff6e;  /* 0x100e166d8 */
    *(uint8_t *)(0x101dc60bb + 0x3) = 0x55555565;  /* 0x100e166e4 */
    *(uint8_t *)(0x101dc60bb + 0x4) = 0xaaaaaa72;  /* 0x100e166f0 */
    *(uint8_t *)(0x101dc60bb + 0x5) = 0x52;  /* 0x100e16700 */
    *(uint8_t *)(0x101dc60bb + 0x6) = 0xffffff65;  /* 0x100e16718 */
    *(uint8_t *)(0x101dc60bb + 0x7) = 0xffffff63;  /* 0x100e16724 */
    *(uint8_t *)(0x101dc60bb + 0x8) = 0x8b;  /* 0x100e16754 */
    *(uint8_t *)(0x101dc60bb + 0x9) = 0x33;  /* 0x100e16774 */
    *(uint8_t *)(0x101dc6310) = 0x44;  /* 0x100e16790 */
    *(uint8_t *)(0x101dc6310 + 0x1) = 0xcccccc65;  /* 0x100e167a4 */
    *(uint8_t *)(0x101dc6310 + 0x2) = 0x62;  /* 0x100e167b4 */
    *(uint8_t *)(0x101dc6310 + 0x3) = 0xffffff75;  /* 0x100e167c0 */
    *(uint8_t *)(0x101dc6310 + 0x4) = 0x67;  /* 0x100e167d0 */
    *(uint8_t *)(0x101dc6310 + 0x5) = 0x7e;  /* 0x100e167e4 */
    *(uint8_t *)(0x101dc6310 + 0x6) = 0x62;  /* 0x100e167f4 */
    *(uint8_t *)(0x101dc6310 + 0x7) = 0x72;  /* 0x100e1680c */
    *(uint8_t *)(0x101dc6310 + 0x8) = 0x6d;  /* 0x100e16820 */
    *(uint8_t *)(0x101dc6310 + 0x9) = 0x61;  /* 0x100e16848 */
    *(uint8_t *)(0x101dc6310 + 0xa) = 0x6b;  /* 0x100e16860 */
    *(uint8_t *)(0x101dc6310 + 0xb) = 0x73;  /* 0x100e16894 */
    *(uint8_t *)(0x101dc6310 + 0xc) = 0x0;  /* 0x100e168a4 */
    *(uint8_t *)(0x101dc62a0) = 0x43;  /* 0x100e168b0 */
    *(uint8_t *)(0x101dc62a0 + 0x1) = 0x6f;  /* 0x100e168c4 */
    *(uint8_t *)(0x101dc62a0 + 0x2) = 0xffffff6c;  /* 0x100e168d0 */
    *(uint8_t *)(0x101dc62a0 + 0x3) = 0x75;  /* 0x100e168e0 */
    *(uint8_t *)(0x101dc62a0 + 0x4) = 0x6d;  /* 0x100e16900 */
    *(uint8_t *)(0x101dc62a0 + 0x5) = 0x6e;  /* 0x100e1690c */
    *(uint8_t *)(0x101dc62a0 + 0x6) = 0x73;  /* 0x100e1691c */
    *(uint8_t *)(0x101dc62a0 + 0x7) = 0x43;  /* 0x100e1692c */
    *(uint8_t *)(0x101dc62a0 + 0x8) = 0x6f;  /* 0x100e16938 */
    *(uint8_t *)(0x101dc62a0 + 0x9) = 0x6e;  /* 0x100e16940 */
    *(uint8_t *)(0x101dc62a0 + 0xa) = 0x74;  /* 0x100e1695c */
    *(uint8_t *)(0x101dc62a0 + 0xb) = 0x6f;  /* 0x100e16970 */
    *(uint8_t *)(0x101dc62a0 + 0xc) = 0x6e;  /* 0x100e1697c */
    *(uint8_t *)(0x101dc62a0 + 0xd) = 0x74;  /* 0x100e16988 */
    *(uint8_t *)(0x101dc62a0 + 0xe) = 0x6e;  /* 0x100e169a0 */
    *(uint8_t *)(0x101dc62a0 + 0xf) = 0x72;  /* 0x100e169b4 */
    *(uint8_t *)(0x101dc62a0 + 0x10) = 0x6f;  /* 0x100e169c0 */
    *(uint8_t *)(0x101dc62a0 + 0x11) = 0x7a;  /* 0x100e169d0 */
    *(uint8_t *)(0x101dc62a0 + 0x12) = 0x6d;  /* 0x100e169e8 */
    *(uint8_t *)(0x101dc62a0 + 0x13) = 0x6e;  /* 0x100e169f4 */
    *(uint8_t *)(0x101dc62a0 + 0x14) = 0x0;  /* 0x100e16a04 */
    *(uint8_t *)(0x101dc6075) = 0x4f;  /* 0x100e16a20 */
    *(uint8_t *)(0x101dc6075 + 0x1) = 0x7d;  /* 0x100e16a38 */
    *(uint8_t *)(0x101dc6075 + 0x2) = 0x74;  /* 0x100e16a44 */
    *(uint8_t *)(0x101dc6075 + 0x3) = 0x65;  /* 0x100e16a54 */
    *(uint8_t *)(0x101dc6075 + 0x4) = 0x8d;  /* 0x100e16a74 */
    *(uint8_t *)(0x101dc6075 + 0x5) = 0x52;  /* 0x100e16a84 */
    *(uint8_t *)(0x101dc6075 + 0x6) = 0x65;  /* 0x100e16a90 */
    *(uint8_t *)(0x101dc6075 + 0x7) = 0xbbbbbb63;  /* 0x100e16a9c */
    *(uint8_t *)(0x101dc6075 + 0x8) = 0x74;  /* 0x100e16aac */
    *(uint8_t *)(0x101dc6075 + 0x9) = 0x0;  /* 0x100e16abc */
    *(uint8_t *)(0x101dc6040) = 0x25;  /* 0x100e16ae8 */
    *(uint8_t *)(0x101dc6040 + 0x1) = 0x7c;  /* 0x100e16afc */
    *(uint8_t *)(0x101dc6040 + 0x2) = 0x20;  /* 0x100e16b0c */
    *(uint8_t *)(0x101dc6040 + 0x3) = 0x76;  /* 0x100e16b1c */
    *(uint8_t *)(0x101dc6040 + 0x4) = 0x69;  /* 0x100e16b34 */
    *(uint8_t *)(0x101dc6040 + 0x5) = 0x73;  /* 0x100e16b40 */
    *(uint8_t *)(0x101dc6040 + 0x6) = 0xffffffffffffffef;  /* 0x100e16b54 */
    *(uint8_t *)(0x101dc6040 + 0x7) = 0x62;  /* 0x100e16b70 */
    *(uint8_t *)(0x101dc6040 + 0x8) = 0x6c;  /* 0x100e16b7c */
    *(uint8_t *)(0x101dc6040 + 0x9) = 0x65;  /* 0x100e16b8c */
    *(uint8_t *)(0x101dc6040 + 0xa) = 0x20;  /* 0x100e16b98 */
    *(uint8_t *)(0x101dc6040 + 0xb) = 0x88;  /* 0x100e16bbc */
    *(uint8_t *)(0x101dc6040 + 0xc) = 0x33333369;  /* 0x100e16bc8 */
    *(uint8_t *)(0x101dc6040 + 0xd) = 0x6e;  /* 0x100e16bdc */
    *(uint8_t *)(0x101dc6040 + 0xe) = 0xffffffffffffffe7;  /* 0x100e16bf0 */
    *(uint8_t *)(0x101dc6040 + 0xf) = 0x90;  /* 0x100e16c04 */
    *(uint8_t *)(0x101dc6040 + 0x10) = 0x77;  /* 0x100e16c18 */
    *(uint8_t *)(0x101dc6040 + 0x11) = 0x8c;  /* 0x100e16c38 */
    *(uint8_t *)(0x101dc6040 + 0x12) = 0x2c;  /* 0x100e16c48 */
    *(uint8_t *)(0x101dc6040 + 0x13) = 0x20;  /* 0x100e16c54 */
    *(uint8_t *)(0x101dc6040 + 0x14) = 0x25;  /* 0x100e16c60 */
    *(uint8_t *)(0x101dc6040 + 0x15) = 0x64;  /* 0x100e16c70 */
    *(uint8_t *)(0x101dc6040 + 0x16) = 0x20;  /* 0x100e16c8c */
    *(uint8_t *)(0x101dc6040 + 0x17) = 0x63;  /* 0x100e16c9c */
    *(uint8_t *)(0x101dc6040 + 0x18) = 0x75;  /* 0x100e16ca8 */
    *(uint8_t *)(0x101dc6040 + 0x19) = 0x8d;  /* 0x100e16cc8 */
    *(uint8_t *)(0x101dc6040 + 0x1a) = 0x8d;  /* 0x100e16ce8 */
    *(uint8_t *)(0x101dc6040 + 0x1b) = 0x65;  /* 0x100e16d08 */
    *(uint8_t *)(0x101dc6040 + 0x1c) = 0x7e;  /* 0x100e16d1c */
    *(uint8_t *)(0x101dc6040 + 0x1d) = 0x74;  /* 0x100e16d2c */
    *(uint8_t *)(0x101dc6040 + 0x1e) = 0x3e;  /* 0x100e16d40 */
    *(uint8_t *)(0x101dc6040 + 0x1f) = 0x61;  /* 0x100e16d58 */
    *(uint8_t *)(0x101dc6040 + 0x20) = 0x6c;  /* 0x100e16d64 */
    *(uint8_t *)(0x101dc6040 + 0x21) = 0x3333336c;  /* 0x100e16d70 */
    *(uint8_t *)(0x101dc6040 + 0x22) = 0x6f;  /* 0x100e16d7c */
    *(uint8_t *)(0x101dc6040 + 0x23) = 0xcccccc63;  /* 0x100e16d88 */
    *(uint8_t *)(0x101dc6040 + 0x24) = 0x61;  /* 0x100e16dac */
    *(uint8_t *)(0x101dc6040 + 0x25) = 0x8b;  /* 0x100e16dc0 */
    *(uint8_t *)(0x101dc6040 + 0x26) = 0x69;  /* 0x100e16dcc */
    *(uint8_t *)(0x101dc6040 + 0x27) = 0x6f;  /* 0x100e16dec */
    *(uint8_t *)(0x101dc6040 + 0x28) = 0x6e;  /* 0x100e16e00 */
    *(uint8_t *)(0x101dc6040 + 0x29) = 0x73;  /* 0x100e16e1c */
    *(uint8_t *)(0x101dc6040 + 0x2a) = 0x51;  /* 0x100e16e34 */
    *(uint8_t *)(0x101dc5fe0) = 0x25;  /* 0x100e16e54 */
    *(uint8_t *)(0x101dc5fe0 + 0x1) = 0x64;  /* 0x100e16e78 */
    *(uint8_t *)(0x101dc5fe0 + 0x2) = 0x20;  /* 0x100e16e94 */
    *(uint8_t *)(0x101dc5fe0 + 0x3) = 0x76;  /* 0x100e16ea4 */
    *(uint8_t *)(0x101dc5fe0 + 0x4) = 0x65;  /* 0x100e16eb4 */
    *(uint8_t *)(0x101dc5fe0 + 0x5) = 0x72;  /* 0x100e16ec4 */
    *(uint8_t *)(0x101dc5fe0 + 0x6) = 0xffffff74;  /* 0x100e16ed0 */
    *(uint8_t *)(0x101dc5fe0 + 0x7) = 0xeeeeee69;  /* 0x100e16edc */
    *(uint8_t *)(0x101dc5fe0 + 0x8) = 0x6b;  /* 0x100e16ef0 */
    *(uint8_t *)(0x101dc5fe0 + 0x9) = 0x65;  /* 0x100e16f08 */
    *(uint8_t *)(0x101dc5fe0 + 0xa) = 0x73;  /* 0x100e16f14 */
    *(uint8_t *)(0x101dc5fe0 + 0xb) = 0x6d;  /* 0x100e16f28 */
    *(uint8_t *)(0x101dc5fe0 + 0xc) = 0x20;  /* 0x100e16f34 */
    *(uint8_t *)(0x101dc5fe0 + 0xd) = 0x25;  /* 0x100e16f50 */
    *(uint8_t *)(0x101dc5fe0 + 0xe) = 0x64;  /* 0x100e16f5c */
    *(uint8_t *)(0x101dc5fe0 + 0xf) = 0x2c;  /* 0x100e16f70 */
    *(uint8_t *)(0x101dc5fe0 + 0x10) = 0x69;  /* 0x100e16f80 */
    *(uint8_t *)(0x101dc5fe0 + 0x11) = 0x6e;  /* 0x100e16f94 */
    *(uint8_t *)(0x101dc5fe0 + 0x12) = 0x64;  /* 0x100e16fac */
    *(uint8_t *)(0x101dc5fe0 + 0x13) = 0x7d;  /* 0x100e16fc4 */
    *(uint8_t *)(0x101dc5fe0 + 0x14) = 0x9c;  /* 0x100e16fe4 */
    *(uint8_t *)(0x101dc5fe0 + 0x15) = 0x9e;  /* 0x100e17004 */
    *(uint8_t *)(0x101dc5fe0 + 0x16) = 0x73;  /* 0x100e17014 */
    *(uint8_t *)(0x101dc5fe0 + 0x17) = 0x2c;  /* 0x100e17028 */
    *(uint8_t *)(0x101dc5fe0 + 0x18) = 0x28;  /* 0x100e17038 */
    *(uint8_t *)(0x101dc5fe0 + 0x19) = 0x25;  /* 0x100e17058 */
    *(uint8_t *)(0x101dc5fe0 + 0x1a) = 0xffffff64;  /* 0x100e17064 */
    *(uint8_t *)(0x101dc5fe0 + 0x1b) = 0x20;  /* 0x100e17070 */
    *(uint8_t *)(0x101dc5fe0 + 0x1c) = 0x74;  /* 0x100e1707c */
    *(uint8_t *)(0x101dc5fe0 + 0x1d) = 0x72;  /* 0x100e17088 */
    /* 0x100e1709c: bfxil w13, w12, #0, #1 */
    *(uint8_t *)(0x101dc5fe0 + 0x1e) = 0x97;  /* 0x100e170a0 */
    *(uint8_t *)(0x101dc5fe0 + 0x1f) = 0x9e;  /* 0x100e170b0 */
    *(uint8_t *)(0x101dc5fe0 + 0x20) = 0x6e;  /* 0x100e170c0 */
    *(uint8_t *)(0x101dc5fe0 + 0x21) = 0x67;  /* 0x100e170d0 */
    *(uint8_t *)(0x101dc5fe0 + 0x22) = 0x6c;  /* 0x100e170e8 */
    *(uint8_t *)(0x101dc5fe0 + 0x23) = 0x66666665;  /* 0x100e170f4 */
    *(uint8_t *)(0x101dc5fe0 + 0x24) = 0x73;  /* 0x100e17104 */
    *(uint8_t *)(0x101dc5fe0 + 0x25) = 0x29;  /* 0x100e17130 */
    *(uint8_t *)(0x101dc5fe0 + 0x26) = 0x3;  /* 0x100e17144 */
    *(uint8_t *)(0x101dc5ef0) = 0x44;  /* 0x100e17160 */
    *(uint8_t *)(0x101dc5ef0 + 0x1) = 0x65;  /* 0x100e17170 */
    *(uint8_t *)(0x101dc5ef0 + 0x2) = 0xffffff61;  /* 0x100e1717c */
    *(uint8_t *)(0x101dc5ef0 + 0x3) = 0x72;  /* 0x100e1718c */
    *(uint8_t *)(0x101dc5ef0 + 0x4) = 0x20;  /* 0x100e17198 */
    *(uint8_t *)(0x101dc5ef0 + 0x5) = 0x49;  /* 0x100e171a8 */
    *(uint8_t *)(0x101dc5ef0 + 0x6) = 0xffffff6d;  /* 0x100e171b4 */
    *(uint8_t *)(0x101dc5ef0 + 0x7) = 0x47;  /* 0x100e171c4 */
    *(uint8_t *)(0x101dc5ef0 + 0x8) = 0x75;  /* 0x100e171d4 */
    *(uint8_t *)(0x101dc5ef0 + 0x9) = 0x96;  /* 0x100e171f4 */
    *(uint8_t *)(0x101dc5ef0 + 0xa) = 0x20;  /* 0x100e1720c */
    *(uint8_t *)(0x101dc5ef0 + 0xb) = 0x25;  /* 0x100e1721c */
    *(uint8_t *)(0x101dc5ef0 + 0xc) = 0x73;  /* 0x100e17224 */
    *(uint8_t *)(0x101dc5ef0 + 0xd) = 0x58;  /* 0x100e17240 */
    *(uint8_t *)(0x101dc5ef0 + 0xe) = 0xd7;  /* 0x100e17264 */
    *(uint8_t *)(0x101dc5ef0 + 0xf) = 0x25;  /* 0x100e17274 */
    *(uint8_t *)(0x101dc5ef0 + 0x10) = 0x9b;  /* 0x100e17284 */
    *(uint8_t *)(0x101dc5ef0 + 0x11) = 0x29;  /* 0x100e17290 */
    *(uint8_t *)(0x101dc5ef0 + 0x12) = 0x0;  /* 0x100e1729c */
    *(uint8_t *)(0x101dc5de3) = 0x4e;  /* 0x100e172bc */
    *(uint8_t *)(0x101dc5de3 + 0x1) = 0x65;  /* 0x100e172d4 */
    *(uint8_t *)(0x101dc5de3 + 0x2) = 0x7e;  /* 0x100e172ec */
    *(uint8_t *)(0x101dc5de3 + 0x3) = 0x2c;  /* 0x100e172fc */
    *(uint8_t *)(0x101dc5de3 + 0x4) = 0x46;  /* 0x100e1730c */
    *(uint8_t *)(0x101dc5de3 + 0x5) = 0x4f;  /* 0x100e17318 */
    *(uint8_t *)(0x101dc5de3 + 0x6) = 0x43;  /* 0x100e17324 */
    *(uint8_t *)(0x101dc5de3 + 0x7) = 0x55;  /* 0x100e17340 */
    *(uint8_t *)(0x101dc5de3 + 0x8) = 0x53;  /* 0x100e17358 */
    *(uint8_t *)(0x101dc5de3 + 0x9) = 0xc7;  /* 0x100e17370 */
    *(uint8_t *)(0x101dc5da0) = 0x44;  /* 0x100e17390 */
    *(uint8_t *)(0x101dc5da0 + 0x1) = 0x72;  /* 0x100e173b0 */
    *(uint8_t *)(0x101dc5da0 + 0x2) = 0x6d;  /* 0x100e173c8 */
    *(uint8_t *)(0x101dc5da0 + 0x3) = 0x67;  /* 0x100e173e4 */
    *(uint8_t *)(0x101dc5da0 + 0x4) = 0x44;  /* 0x100e173f4 */
    *(uint8_t *)(0x101dc5da0 + 0x5) = 0x7b;  /* 0x100e1740c */
    *(uint8_t *)(0x101dc5da0 + 0x6) = 0x6f;  /* 0x100e1741c */
    *(uint8_t *)(0x101dc5da0 + 0x7) = 0x75;  /* 0x100e17434 */
    *(uint8_t *)(0x101dc5da0 + 0x8) = 0x3a;  /* 0x100e17458 */
    *(uint8_t *)(0x101dc5da0 + 0x9) = 0x20;  /* 0x100e17468 */
    *(uint8_t *)(0x101dc5da0 + 0xa) = 0x25;  /* 0x100e17480 */
    *(uint8_t *)(0x101dc5da0 + 0xb) = 0x9b;  /* 0x100e17490 */
    *(uint8_t *)(0x101dc5da0 + 0xc) = 0x2c;  /* 0x100e174a8 */
    *(uint8_t *)(0x101dc5da0 + 0xd) = 0x20;  /* 0x100e174b4 */
    *(uint8_t *)(0x101dc5da0 + 0xe) = 0x53;  /* 0x100e174d0 */
    *(uint8_t *)(0x101dc5da0 + 0xf) = 0xd4;  /* 0x100e174e8 */
    *(uint8_t *)(0x101dc5da0 + 0x10) = 0x75;  /* 0x100e174f4 */
    *(uint8_t *)(0x101dc5da0 + 0x11) = 0x72;  /* 0x100e17500 */
    *(uint8_t *)(0x101dc5da0 + 0x12) = 0x7b;  /* 0x100e17518 */
    *(uint8_t *)(0x101dc5da0 + 0x13) = 0x65;  /* 0x100e17538 */
    *(uint8_t *)(0x101dc5da0 + 0x14) = 0x49;  /* 0x100e17548 */
    *(uint8_t *)(0x101dc5da0 + 0x15) = 0x65;  /* 0x100e17560 */
    *(uint8_t *)(0x101dc5da0 + 0x16) = 0x20;  /* 0x100e17574 */
    *(uint8_t *)(0x101dc5da0 + 0x17) = 0x3d;  /* 0x100e17580 */
    *(uint8_t *)(0x101dc5da0 + 0x18) = 0x3c;  /* 0x100e17594 */
    *(uint8_t *)(0x101dc5da0 + 0x19) = 0x30;  /* 0x100e175b0 */
    *(uint8_t *)(0x101dc5da0 + 0x1a) = 0x4b;  /* 0x100e175c8 */
    *(uint8_t *)(0x101dc5da0 + 0x1b) = 0x25;  /* 0x100e175d4 */
    *(uint8_t *)(0x101dc5da0 + 0x1c) = 0x30;  /* 0x100e175e4 */
    *(uint8_t *)(0x101dc5da0 + 0x1d) = 0x38;  /* 0x100e175f0 */
    *(uint8_t *)(0x101dc5da0 + 0x1e) = 0x58;  /* 0x100e1760c */
    *(uint8_t *)(0x101dc5da0 + 0x1f) = 0x7d;  /* 0x100e17620 */
    *(uint8_t *)(0x101dc5da0 + 0x20) = 0x2e;  /* 0x100e17634 */
    *(uint8_t *)(0x101dc5da0 + 0x21) = 0xaf;  /* 0x100e17650 */
    *(uint8_t *)(0x101dc5da0 + 0x22) = 0x61;  /* 0x100e1765c */
    *(uint8_t *)(0x101dc5da0 + 0x23) = 0x79;  /* 0x100e1766c */
    *(uint8_t *)(0x101dc5da0 + 0x24) = 0x6c;  /* 0x100e1767c */
    *(uint8_t *)(0x101dc5da0 + 0x25) = 0x6f;  /* 0x100e17688 */
    *(uint8_t *)(0x101dc5da0 + 0x26) = 0x61;  /* 0x100e17698 */
    *(uint8_t *)(0x101dc5da0 + 0x27) = 0xeeeeee64;  /* 0x100e176a4 */
    *(uint8_t *)(0x101dc5da0 + 0x28) = 0x20;  /* 0x100e176b0 */
    *(uint8_t *)(0x101dc5da0 + 0x29) = 0x2f;  /* 0x100e176cc */
    *(uint8_t *)(0x101dc5da0 + 0x2a) = 0x25;  /* 0x100e176d8 */
    *(uint8_t *)(0x101dc5da0 + 0x2b) = 0x73;  /* 0x100e176e8 */
    *(uint8_t *)(0x101dc5da0 + 0x2c) = 0x22;  /* 0x100e176f4 */
    *(uint8_t *)(0x101dc5da0 + 0x2d) = 0x20;  /* 0x100e17704 */
    *(uint8_t *)(0x101dc5da0 + 0x2e) = 0x28;  /* 0x100e17710 */
    *(uint8_t *)(0x101dc5da0 + 0x2f) = 0x6f;  /* 0x100e17724 */
    *(uint8_t *)(0x101dc5da0 + 0x30) = 0x65;  /* 0x100e17738 */
    *(uint8_t *)(0x101dc5da0 + 0x31) = 0xffffff20;  /* 0x100e17744 */
    *(uint8_t *)(0x101dc5da0 + 0x32) = 0x62;  /* 0x100e17754 */
    *(uint8_t *)(0x101dc5da0 + 0x33) = 0x55555579;  /* 0x100e17760 */
    *(uint8_t *)(0x101dc5da0 + 0x34) = 0x8b;  /* 0x100e17780 */
    *(uint8_t *)(0x101dc5da0 + 0x35) = 0x65;  /* 0x100e17790 */
    *(uint8_t *)(0x101dc5da0 + 0x36) = 0x8c;  /* 0x100e177bc */
    *(uint8_t *)(0x101dc5da0 + 0x37) = 0xd6;  /* 0x100e177d8 */
    *(uint8_t *)(0x101dc5da0 + 0x38) = 0x0;  /* 0x100e177f0 */
    *(uint8_t *)(0x101dc5c40) = 0x41;  /* 0x100e17810 */
    *(uint8_t *)(0x101dc5c40 + 0x1) = 0x63;  /* 0x100e17824 */
    *(uint8_t *)(0x101dc5c40 + 0x2) = 0x74;  /* 0x100e17834 */
    /* 0x100e17840: bfxil w11, w10, #0, #7 */
    *(uint8_t *)(0x101dc5c40 + 0x3) = 0x80;  /* 0x100e17848 */
    *(uint8_t *)(0x101dc5c40 + 0x4) = 0xf7;  /* 0x100e17860 */
    *(uint8_t *)(0x101dc5c40 + 0x5) = 0x65;  /* 0x100e17870 */
    *(uint8_t *)(0x101dc5c40 + 0x6) = 0x5b;  /* 0x100e17884 */
    *(uint8_t *)(0x101dc5c40 + 0x7) = 0x64;  /* 0x100e178a8 */
    *(uint8_t *)(0x101dc5c40 + 0x8) = 0x55;  /* 0x100e178cc */
    *(uint8_t *)(0x101dc5c40 + 0x9) = 0x73;  /* 0x100e178dc */
    *(uint8_t *)(0x101dc5c40 + 0xa) = 0x69;  /* 0x100e178ec */
    *(uint8_t *)(0x101dc5c40 + 0xb) = 0xe6;  /* 0x100e17900 */
    *(uint8_t *)(0x101dc5c40 + 0xc) = 0x67;  /* 0x100e17914 */
    *(uint8_t *)(0x101dc5c40 + 0xd) = 0x3a;  /* 0x100e17930 */
    *(uint8_t *)(0x101dc5c40 + 0xe) = 0xdf;  /* 0x100e1794c */
    *(uint8_t *)(0x101dc5c40 + 0xf) = 0x41;  /* 0x100e17958 */
    *(uint8_t *)(0x101dc5c40 + 0x10) = 0x6c;  /* 0x100e17968 */
    *(uint8_t *)(0x101dc5c40 + 0x11) = 0x6c;  /* 0x100e17984 */
    *(uint8_t *)(0x101dc5c40 + 0x12) = 0x4b;  /* 0x100e1799c */
    *(uint8_t *)(0x101dc5c40 + 0x13) = 0x9a;  /* 0x100e179bc */
    *(uint8_t *)(0x101dc5c40 + 0x14) = 0x79;  /* 0x100e179d4 */
    *(uint8_t *)(0x101dc5c40 + 0x15) = 0x9d;  /* 0x100e179e4 */
    *(uint8_t *)(0x101dc5c40 + 0x16) = 0x6f;  /* 0x100e17a00 */
    *(uint8_t *)(0x101dc5c40 + 0x17) = 0x61;  /* 0x100e17a18 */
    *(uint8_t *)(0x101dc5c40 + 0x18) = 0xdddddd72;  /* 0x100e17a30 */
    *(uint8_t *)(0x101dc5c40 + 0x19) = 0xa7;  /* 0x100e17a48 */
    *(uint8_t *)(0x101dc5c40 + 0x1a) = 0xb4;  /* 0x100e17a5c */
    *(uint8_t *)(0x101dc5c40 + 0x1b) = 0x65;  /* 0x100e17a6c */
    *(uint8_t *)(0x101dc5c40 + 0x1c) = 0xffffff79;  /* 0x100e17a78 */
    *(uint8_t *)(0x101dc5c40 + 0x1d) = 0x7f;  /* 0x100e17a8c */
    *(uint8_t *)(0x101dc5c40 + 0x1e) = 0x3a;  /* 0x100e17a9c */
    *(uint8_t *)(0x101dc5c40 + 0x1f) = 0x64;  /* 0x100e17ab0 */
    *(uint8_t *)(0x101dc5c40 + 0x20) = 0x25;  /* 0x100e17ac0 */
    *(uint8_t *)(0x101dc5c40 + 0x21) = 0x64;  /* 0x100e17acc */
    *(uint8_t *)(0x101dc5c40 + 0x22) = 0x2c;  /* 0x100e17ad8 */
    *(uint8_t *)(0x101dc5c40 + 0x23) = 0x20;  /* 0x100e17ae8 */
    *(uint8_t *)(0x101dc5c40 + 0x24) = 0x4e;  /* 0x100e17af8 */
    *(uint8_t *)(0x101dc5c40 + 0x25) = 0x61;  /* 0x100e17b10 */
    *(uint8_t *)(0x101dc5c40 + 0x26) = 0x76;  /* 0x100e17b28 */
    *(uint8_t *)(0x101dc5c40 + 0x27) = 0x44;  /* 0x100e17b44 */
    *(uint8_t *)(0x101dc5c40 + 0x28) = 0x1e;  /* 0x100e17b60 */
    *(uint8_t *)(0x101dc5c40 + 0x29) = 0x72;  /* 0x100e17b6c */
    *(uint8_t *)(0x101dc5c40 + 0x2a) = 0x4d;  /* 0x100e17b84 */
    *(uint8_t *)(0x101dc5c40 + 0x2b) = 0x65;  /* 0x100e17b9c */
    *(uint8_t *)(0x101dc5c40 + 0x2c) = 0x73;  /* 0x100e17ba8 */
    *(uint8_t *)(0x101dc5c40 + 0x2d) = 0x6b;  /* 0x100e17bb4 */
    *(uint8_t *)(0x101dc5c40 + 0x2e) = 0x3a;  /* 0x100e17bc4 */
    *(uint8_t *)(0x101dc5c40 + 0x2f) = 0x20;  /* 0x100e17bd4 */
    *(uint8_t *)(0x101dc5c40 + 0x30) = 0x25;  /* 0x100e17bf0 */
    *(uint8_t *)(0x101dc5c40 + 0x31) = 0x58;  /* 0x100e17c00 */
    *(uint8_t *)(0x101dc5c40 + 0x32) = 0x2b;  /* 0x100e17c24 */
    *(uint8_t *)(0x101dc5dfd) = 0x7f;  /* 0x100e17c40 */
    *(uint8_t *)(0x101dc5dfd + 0x1) = 0x61;  /* 0x100e17c54 */
    *(uint8_t *)(0x101dc5dfd + 0x2) = 0x76;  /* 0x100e17c64 */
    *(uint8_t *)(0x101dc5dfd + 0x3) = 0x57;  /* 0x100e17c74 */
    *(uint8_t *)(0x101dc5dfd + 0x4) = 0x69;  /* 0x100e17c84 */
    *(uint8_t *)(0x101dc5dfd + 0x5) = 0x6e;  /* 0x100e17c94 */
    *(uint8_t *)(0x101dc5dfd + 0x6) = 0x64;  /* 0x100e17ca0 */
    *(uint8_t *)(0x101dc5dfd + 0x7) = 0x6f;  /* 0x100e17cb0 */
    *(uint8_t *)(0x101dc5dfd + 0x8) = 0x77;  /* 0x100e17cb8 */
    *(uint8_t *)(0x101dc5dfd + 0x9) = 0x3a;  /* 0x100e17cd4 */
    *(uint8_t *)(0x101dc5dfd + 0xa) = 0xd1;  /* 0x100e17cec */
    *(uint8_t *)(0x101dc5dfd + 0xb) = 0x27;  /* 0x100e17d04 */
    *(uint8_t *)(0x101dc5dfd + 0xc) = 0x25;  /* 0x100e17d14 */
    *(uint8_t *)(0x101dc5dfd + 0xd) = 0x73;  /* 0x100e17d30 */
    *(uint8_t *)(0x101dc5dfd + 0xe) = 0x37;  /* 0x100e17d44 */
    *(uint8_t *)(0x101dc5dfd + 0xf) = 0x3c;  /* 0x100e17d58 */
    *(uint8_t *)(0x101dc5be0) = 0x7b;  /* 0x100e17d80 */
    *(uint8_t *)(0x101dc5be0 + 0x1) = 0x63;  /* 0x100e17d8c */
    *(uint8_t *)(0x101dc5be0 + 0x2) = 0x74;  /* 0x100e17d9c */
    *(uint8_t *)(0x101dc5be0 + 0x3) = 0x69;  /* 0x100e17dac */
    *(uint8_t *)(0x101dc5be0 + 0x4) = 0x32;  /* 0x100e17dc4 */
    *(uint8_t *)(0x101dc5be0 + 0x5) = 0x65;  /* 0x100e17dd4 */
    *(uint8_t *)(0x101dc5be0 + 0x6) = 0x49;  /* 0x100e17de8 */
    /* 0x100e17df4: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101dc5be0 + 0x7) = 0x65;  /* 0x100e17dfc */
    *(uint8_t *)(0x101dc5be0 + 0x8) = 0x57;  /* 0x100e17e0c */
    *(uint8_t *)(0x101dc5be0 + 0x9) = 0x69;  /* 0x100e17e28 */
    *(uint8_t *)(0x101dc5be0 + 0xa) = 0x6e;  /* 0x100e17e44 */
    *(uint8_t *)(0x101dc5be0 + 0xb) = 0x64;  /* 0x100e17e54 */
    *(uint8_t *)(0x101dc5be0 + 0xc) = 0x6f;  /* 0x100e17e68 */
    *(uint8_t *)(0x101dc5be0 + 0xd) = 0xffffff77;  /* 0x100e17e74 */
    *(uint8_t *)(0x101dc5be0 + 0xe) = 0x3a;  /* 0x100e17e80 */
    *(uint8_t *)(0x101dc5be0 + 0xf) = 0x21;  /* 0x100e17e94 */
    *(uint8_t *)(0x101dc5be0 + 0x10) = 0xa6;  /* 0x100e17eac */
    *(uint8_t *)(0x101dc5be0 + 0x11) = 0x25;  /* 0x100e17ed0 */
    *(uint8_t *)(0x101dc5be0 + 0x12) = 0x73;  /* 0x100e17ee0 */
    *(uint8_t *)(0x101dc5be0 + 0x13) = 0x27;  /* 0x100e17ef0 */
    *(uint8_t *)(0x101dc5be0 + 0x14) = 0xfc;  /* 0x100e17f08 */
    *(uint8_t *)(0x101dc54aa) = 0x62;  /* 0x100e17f24 */
    *(uint8_t *)(0x101dc54aa + 0x1) = 0x2d;  /* 0x100e17f38 */
    *(uint8_t *)(0x101dc54aa + 0x2) = 0x64;  /* 0x100e17f58 */
    *(uint8_t *)(0x101dc54aa + 0x3) = 0x20;  /* 0x100e17f7c */
    *(uint8_t *)(0x101dc54aa + 0x4) = 0x28;  /* 0x100e17f9c */
    *(uint8_t *)(0x101dc54aa + 0x5) = 0xd8;  /* 0x100e17fb4 */
    *(uint8_t *)(0x101dc54aa + 0x6) = 0x77;  /* 0x100e17fc8 */
    *(uint8_t *)(0x101dc54aa + 0x7) = 0xd6;  /* 0x100e17fe4 */
    *(uint8_t *)(0x101dc54aa + 0x8) = 0x0;  /* 0x100e17ff4 */
    *(uint8_t *)(0x101dc5b00) = 0x5d;  /* 0x100e18018 */
    *(uint8_t *)(0x101dc5b00 + 0x1) = 0x6f;  /* 0x100e18030 */
    *(uint8_t *)(0x101dc5b00 + 0x2) = 0x76;  /* 0x100e18040 */
    *(uint8_t *)(0x101dc5b00 + 0x3) = 0xd6;  /* 0x100e18064 */
    *(uint8_t *)(0x101dc5b00 + 0x4) = 0x6e;  /* 0x100e18070 */
    *(uint8_t *)(0x101dc5b00 + 0x5) = 0x67;  /* 0x100e18088 */
    *(uint8_t *)(0x101dc5b00 + 0x6) = 0x57;  /* 0x100e18094 */
    *(uint8_t *)(0x101dc5b00 + 0x7) = 0x96;  /* 0x100e180b0 */
    /* 0x100e180bc: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101dc5b00 + 0x8) = 0x11;  /* 0x100e180c0 */
    *(uint8_t *)(0x101dc5b00 + 0x9) = 0x64;  /* 0x100e180dc */
    *(uint8_t *)(0x101dc5b00 + 0xa) = 0x7f;  /* 0x100e180f0 */
    *(uint8_t *)(0x101dc5b00 + 0xb) = 0x77;  /* 0x100e180fc */
    *(uint8_t *)(0x101dc5b00 + 0xc) = 0x3a;  /* 0x100e18108 */
    *(uint8_t *)(0x101dc5b00 + 0xd) = 0x20;  /* 0x100e18118 */
    *(uint8_t *)(0x101dc5b00 + 0xe) = 0x27;  /* 0x100e1813c */
    *(uint8_t *)(0x101dc5b00 + 0xf) = 0x25;  /* 0x100e18154 */
    *(uint8_t *)(0x101dc5b00 + 0x10) = 0x73;  /* 0x100e1816c */
    *(uint8_t *)(0x101dc5b00 + 0x11) = 0x27;  /* 0x100e1817c */
    *(uint8_t *)(0x101dc5b00 + 0x12) = 0x3f;  /* 0x100e18190 */
    *(uint8_t *)(0x101dc5600) = 0x5f;  /* 0x100e181c0 */
    *(uint8_t *)(0x101dc5600 + 0x1) = 0x68;  /* 0x100e181e8 */
    *(uint8_t *)(0x101dc5600 + 0x2) = 0x65;  /* 0x100e18200 */
    *(uint8_t *)(0x101dc5600 + 0x3) = 0x65;  /* 0x100e1820c */
    *(uint8_t *)(0x101dc5600 + 0x4) = 0x6c;  /* 0x100e18218 */
    *(uint8_t *)(0x101dc5600 + 0x5) = 0x6b;  /* 0x100e18230 */
    *(uint8_t *)(0x101dc5600 + 0x6) = 0x6e;  /* 0x100e18240 */
    *(uint8_t *)(0x101dc5600 + 0x7) = 0x67;  /* 0x100e18250 */
    *(uint8_t *)(0x101dc5600 + 0x8) = 0x57;  /* 0x100e1825c */
    *(uint8_t *)(0x101dc5600 + 0x9) = 0x69;  /* 0x100e18274 */
    *(uint8_t *)(0x101dc5600 + 0xa) = 0x9f;  /* 0x100e18290 */
    *(uint8_t *)(0x101dc5600 + 0xb) = 0x64;  /* 0x100e1829c */
    *(uint8_t *)(0x101dc5600 + 0xc) = 0x6f;  /* 0x100e182a8 */
    *(uint8_t *)(0x101dc5600 + 0xd) = 0x77;  /* 0x100e182c4 */
    *(uint8_t *)(0x101dc5600 + 0xe) = 0x3a;  /* 0x100e182d0 */
    *(uint8_t *)(0x101dc5600 + 0xf) = 0x20;  /* 0x100e182e0 */
    *(uint8_t *)(0x101dc5600 + 0x10) = 0x27;  /* 0x100e182f0 */
    *(uint8_t *)(0x101dc5600 + 0x11) = 0x25;  /* 0x100e18300 */
    *(uint8_t *)(0x101dc5600 + 0x12) = 0x8c;  /* 0x100e18328 */
    *(uint8_t *)(0x101dc5600 + 0x13) = 0x27;  /* 0x100e18338 */
    *(uint8_t *)(0x101dc5600 + 0x14) = 0xff;  /* 0x100e1834c */
    *(uint8_t *)(0x101dc4c4a) = 0xdddddd54;  /* 0x100e18374 */
    *(uint8_t *)(0x101dc4c4a + 0x1) = 0x69;  /* 0x100e1838c */
    *(uint8_t *)(0x101dc4c4a + 0x2) = 0x62;  /* 0x100e183a4 */
    *(uint8_t *)(0x101dc4c4a + 0x3) = 0x42;  /* 0x100e183b0 */
    *(uint8_t *)(0x101dc4c4a + 0x4) = 0x61;  /* 0x100e183dc */
    *(uint8_t *)(0x101dc4c4a + 0x5) = 0x72;  /* 0x100e183ec */
    *(uint8_t *)(0x101dc4c4a + 0x6) = 0xffffff00;  /* 0x100e183fc */
    *(uint8_t *)(0x101dc59f2) = 0x57;  /* 0x100e1841c */
    *(uint8_t *)(0x101dc59f2 + 0x1) = 0x49;  /* 0x100e1842c */
    /* 0x100e1843c: bfxil w9, w11, #0, #6 */
    *(uint8_t *)(0x101dc59f2 + 0x2) = 0x54;  /* 0x100e18448 */
    *(uint8_t *)(0x101dc59f2 + 0x3) = 0x44;  /* 0x100e18454 */
    *(uint8_t *)(0x101dc59f2 + 0x4) = 0x4f;  /* 0x100e18460 */
    *(uint8_t *)(0x101dc59f2 + 0x5) = 0x57;  /* 0x100e1847c */
    *(uint8_t *)(0x101dc59f2 + 0x6) = 0x49;  /* 0x100e18494 */
    *(uint8_t *)(0x101dc59f2 + 0x7) = 0x4e;  /* 0x100e184a4 */
    *(uint8_t *)(0x101dc59f2 + 0x8) = 0x47;  /* 0x100e184b0 */
    *(uint8_t *)(0x101dc59f2 + 0x9) = 0x0;  /* 0x100e184c4 */
    *(uint8_t *)(0x101dc4bf1) = 0x30;  /* 0x100e184e0 */
    *(uint8_t *)(0x101dc4bf1 + 0x1) = 0x78;  /* 0x100e184f0 */
    *(uint8_t *)(0x101dc4bf1 + 0x2) = 0xda;  /* 0x100e18510 */
    *(uint8_t *)(0x101dc4bf1 + 0x3) = 0x3c;  /* 0x100e18524 */
    *(uint8_t *)(0x101dc4bf1 + 0x4) = 0x38;  /* 0x100e18534 */
    *(uint8_t *)(0x101dc4bf1 + 0x5) = 0x58;  /* 0x100e18544 */
    *(uint8_t *)(0x101dc4bf1 + 0x6) = 0x2f;  /* 0x100e18554 */
    *(uint8_t *)(0x101dc4bf1 + 0x7) = 0xffffffffffffffc7;  /* 0x100e18584 */
    *(uint8_t *)(0x101dc576f) = 0x25;  /* 0x100e18594 */
    *(uint8_t *)(0x101dc576f + 0x1) = 0x73;  /* 0x100e185ac */
    *(uint8_t *)(0x101dc576f + 0x2) = 0x3a;  /* 0x100e185bc */
    *(uint8_t *)(0x101dc576f + 0x3) = 0x20;  /* 0x100e185cc */
    *(uint8_t *)(0x101dc576f + 0x4) = 0x3a;  /* 0x100e185e0 */
    *(uint8_t *)(0x101dc576f + 0x5) = 0x78;  /* 0x100e185f0 */
    *(uint8_t *)(0x101dc576f + 0x6) = 0x25;  /* 0x100e18600 */
    *(uint8_t *)(0x101dc576f + 0x7) = 0x30;  /* 0x100e1860c */
    *(uint8_t *)(0x101dc576f + 0x8) = 0x38;  /* 0x100e1861c */
    *(uint8_t *)(0x101dc576f + 0x9) = 0x58;  /* 0x100e18638 */
    *(uint8_t *)(0x101dc576f + 0xa) = 0x25;  /* 0x100e18654 */
    *(uint8_t *)(0x101dc576f + 0xb) = 0x73;  /* 0x100e18668 */
    *(uint8_t *)(0x101dc576f + 0xc) = 0x0;  /* 0x100e18688 */
    *(uint8_t *)(0x101dc59d9) = 0x49;  /* 0x100e186ac */
    *(uint8_t *)(0x101dc59d9 + 0x1) = 0x6e;  /* 0x100e186b8 */
    *(uint8_t *)(0x101dc59d9 + 0x2) = 0x74;  /* 0x100e186c8 */
    *(uint8_t *)(0x101dc59d9 + 0x3) = 0x9a;  /* 0x100e186dc */
    *(uint8_t *)(0x101dc59d9 + 0x4) = 0x76;  /* 0x100e186f4 */
    *(uint8_t *)(0x101dc59d9 + 0x5) = 0x9e;  /* 0x100e1870c */
    *(uint8_t *)(0x101dc59d9 + 0x6) = 0xffffff61;  /* 0x100e1872c */
    *(uint8_t *)(0x101dc59d9 + 0x7) = 0xaaaaaa6c;  /* 0x100e18738 */
    *(uint8_t *)(0x101dc59d9 + 0x8) = 0x20;  /* 0x100e18748 */
    *(uint8_t *)(0x101dc59d9 + 0x9) = 0x7f;  /* 0x100e18760 */
    *(uint8_t *)(0x101dc59d9 + 0xa) = 0x7e;  /* 0x100e18778 */
    *(uint8_t *)(0x101dc59d9 + 0xb) = 0x9e;  /* 0x100e18794 */
    *(uint8_t *)(0x101dc59d9 + 0xc) = 0x74;  /* 0x100e187b4 */
    *(uint8_t *)(0x101dc59d9 + 0xd) = 0x65;  /* 0x100e187c0 */
    *(uint8_t *)(0x101dc59d9 + 0xe) = 0x0;  /* 0x100e187d8 */
    *(uint8_t *)(0x101dc5e70) = 0x4e;  /* 0x100e187f4 */
    *(uint8_t *)(0x101dc5e70 + 0x1) = 0x11111161;  /* 0x100e18800 */
    *(uint8_t *)(0x101dc5e70 + 0x2) = 0x76;  /* 0x100e1880c */
    *(uint8_t *)(0x101dc5e70 + 0x3) = 0x49;  /* 0x100e18824 */
    *(uint8_t *)(0x101dc5e70 + 0x4) = 0x6e;  /* 0x100e18834 */
    *(uint8_t *)(0x101dc5e70 + 0x5) = 0x78;  /* 0x100e1884c */
    *(uint8_t *)(0x101dc5e70 + 0x6) = 0x8a;  /* 0x100e1885c */
    *(uint8_t *)(0x101dc5e70 + 0x7) = 0xfffffffffffffffd;  /* 0x100e18870 */
    *(uint8_t *)(0x101dc5e70 + 0x8) = 0x53;  /* 0x100e1887c */
    *(uint8_t *)(0x101dc5e70 + 0x9) = 0x6f;  /* 0x100e18890 */
    *(uint8_t *)(0x101dc5e70 + 0xa) = 0x75;  /* 0x100e188a8 */
    *(uint8_t *)(0x101dc5e70 + 0xb) = 0x72;  /* 0x100e188b8 */
    *(uint8_t *)(0x101dc5e70 + 0xc) = 0xffffffffffffffef;  /* 0x100e188cc */
    *(uint8_t *)(0x101dc5e70 + 0xd) = 0x65;  /* 0x100e188e0 */
    *(uint8_t *)(0x101dc5e70 + 0xe) = 0x3f;  /* 0x100e188f8 */
    *(uint8_t *)(0x101dc5e70 + 0xf) = 0x20;  /* 0x100e18908 */
    *(uint8_t *)(0x101dc5e70 + 0x10) = 0x25;  /* 0x100e18918 */
    *(uint8_t *)(0x101dc5e70 + 0x11) = 0x73;  /* 0x100e18940 */
    *(uint8_t *)(0x101dc5e70 + 0x12) = 0xffffffffffffffe1;  /* 0x100e18954 */
    *(uint8_t *)(0x101dc53c0) = 0xd2;  /* 0x100e18974 */
    *(uint8_t *)(0x101dc53c0 + 0x1) = 0x6f;  /* 0x100e18980 */
    *(uint8_t *)(0x101dc53c0 + 0x2) = 0x75;  /* 0x100e18990 */
    *(uint8_t *)(0x101dc53c0 + 0x3) = 0xffffffffffffffff;  /* 0x100e189b8 */
    *(uint8_t *)(0x101dc53c0 + 0x4) = 0x65;  /* 0x100e189c8 */
    *(uint8_t *)(0x101dc53c0 + 0x5) = 0x20;  /* 0x100e189dc */
    *(uint8_t *)(0x101dc53c0 + 0x6) = 0xda;  /* 0x100e189f0 */
    *(uint8_t *)(0x101dc53c0 + 0x7) = 0x6f;  /* 0x100e18a00 */
    *(uint8_t *)(0x101dc53c0 + 0x8) = 0x73;  /* 0x100e18a18 */
    *(uint8_t *)(0x101dc53c0 + 0x9) = 0x4a;  /* 0x100e18a2c */
    *(uint8_t *)(0x101dc53c0 + 0xa) = 0xffffff20;  /* 0x100e18a44 */
    *(uint8_t *)(0x101dc53c0 + 0xb) = 0x8888883c;  /* 0x100e18a50 */
    *(uint8_t *)(0x101dc53c0 + 0xc) = 0x49;  /* 0x100e18a68 */
    *(uint8_t *)(0x101dc53c0 + 0xd) = 0x4e;  /* 0x100e18a80 */
    *(uint8_t *)(0x101dc53c0 + 0xe) = 0x76;  /* 0x100e18a94 */
    *(uint8_t *)(0x101dc53c0 + 0xf) = 0x41;  /* 0x100e18aa0 */
    *(uint8_t *)(0x101dc53c0 + 0x10) = 0x4c;  /* 0x100e18ab0 */
    *(uint8_t *)(0x101dc53c0 + 0x11) = 0x49;  /* 0x100e18abc */
    *(uint8_t *)(0x101dc53c0 + 0x12) = 0x7e;  /* 0x100e18aec */
    *(uint8_t *)(0x101dc53c0 + 0x13) = 0x3e;  /* 0x100e18afc */
    *(uint8_t *)(0x101dc53c0 + 0x14) = 0x0;  /* 0x100e18b08 */
    *(uint8_t *)(0x101dc5422) = 0x4d;  /* 0x100e18b18 */
    *(uint8_t *)(0x101dc5422 + 0x1) = 0x6f;  /* 0x100e18b28 */
    *(uint8_t *)(0x101dc5422 + 0x2) = 0xffffffffffffffff;  /* 0x100e18b3c */
    *(uint8_t *)(0x101dc5422 + 0x3) = 0x73;  /* 0x100e18b48 */
    /* 0x100e18b58: bfxil w8, w9, #0, #3 */
    *(uint8_t *)(0x101dc5422 + 0x4) = 0x61;  /* 0x100e18b64 */
    *(uint8_t *)(0x101dc5422 + 0x5) = 0x20;  /* 0x100e18b74 */
    *(uint8_t *)(0x101dc5422 + 0x6) = 0x64;  /* 0x100e18b84 */
    *(uint8_t *)(0x101dc5422 + 0x7) = 0x6f;  /* 0x100e18b98 */
    *(uint8_t *)(0x101dc5422 + 0x8) = 0x77;  /* 0x100e18ba4 */
    *(uint8_t *)(0x101dc5422 + 0x9) = 0x7f;  /* 0x100e18bb8 */
    *(uint8_t *)(0x101dc5422 + 0xa) = 0x3a;  /* 0x100e18be4 */
    *(uint8_t *)(0x101dc5422 + 0xb) = 0x66;  /* 0x100e18c04 */
    *(uint8_t *)(0x101dc5881) = 0x23;  /* 0x100e18c14 */
    *(uint8_t *)(0x101dc5881 + 0x1) = 0xdc;  /* 0x100e18c28 */
    *(uint8_t *)(0x101dc5881 + 0x2) = 0x72;  /* 0x100e18c38 */
    *(uint8_t *)(0x101dc5881 + 0x3) = 0xffffff6f;  /* 0x100e18c44 */
    *(uint8_t *)(0x101dc5881 + 0x4) = 0x7d;  /* 0x100e18c5c */
    *(uint8_t *)(0x101dc5881 + 0x5) = 0x74;  /* 0x100e18c6c */
    *(uint8_t *)(0x101dc5881 + 0x6) = 0x65;  /* 0x100e18c78 */
    *(uint8_t *)(0x101dc5881 + 0x7) = 0x73;  /* 0x100e18c8c */
    *(uint8_t *)(0x101dc5881 + 0x8) = 0x0;  /* 0x100e18ca0 */
    *(uint8_t *)(0x101dc5910) = 0xffffff28;  /* 0x100e18cbc */
    *(uint8_t *)(0x101dc5910 + 0x1) = 0x41;  /* 0x100e18cc8 */
    *(uint8_t *)(0x101dc5910 + 0x2) = 0x63;  /* 0x100e18cd8 */
    *(uint8_t *)(0x101dc5910 + 0x3) = 0x74;  /* 0x100e18ce4 */
    *(uint8_t *)(0x101dc5910 + 0x4) = 0x69;  /* 0x100e18cf0 */
    *(uint8_t *)(0x101dc5910 + 0x5) = 0x76;  /* 0x100e18d0c */
    *(uint8_t *)(0x101dc5910 + 0x6) = 0x65;  /* 0x100e18d28 */
    *(uint8_t *)(0x101dc5910 + 0x7) = 0x49;  /* 0x100e18d34 */
    *(uint8_t *)(0x101dc5910 + 0x8) = 0x64;  /* 0x100e18d40 */
    *(uint8_t *)(0x101dc5910 + 0x9) = 0x55;  /* 0x100e18d50 */
    /* 0x100e18d5c: bfxil w11, w8, #0, #1 */
    *(uint8_t *)(0x101dc5910 + 0xa) = 0x8d;  /* 0x100e18d60 */
    *(uint8_t *)(0x101dc5910 + 0xb) = 0x69;  /* 0x100e18d70 */
    *(uint8_t *)(0x101dc5910 + 0xc) = 0x6e;  /* 0x100e18d80 */
    *(uint8_t *)(0x101dc5910 + 0xd) = 0x67;  /* 0x100e18d98 */
    *(uint8_t *)(0x101dc5910 + 0xe) = 0x3a;  /* 0x100e18da8 */
    *(uint8_t *)(0x101dc5910 + 0xf) = 0x60;  /* 0x100e18dbc */
    *(uint8_t *)(0x101dc5910 + 0x10) = 0x41;  /* 0x100e18ddc */
    *(uint8_t *)(0x101dc5910 + 0x11) = 0xffffff6c;  /* 0x100e18de8 */
    *(uint8_t *)(0x101dc5910 + 0x12) = 0x6c;  /* 0x100e18df4 */
    *(uint8_t *)(0x101dc5910 + 0x13) = 0x4b;  /* 0x100e18e00 */
    *(uint8_t *)(0x101dc5910 + 0x14) = 0x65;  /* 0x100e18e10 */
    *(uint8_t *)(0x101dc5910 + 0x15) = 0xffffff79;  /* 0x100e18e1c */
    *(uint8_t *)(0x101dc5910 + 0x16) = 0x77;  /* 0x100e18e34 */
    *(uint8_t *)(0x101dc5910 + 0x17) = 0x6f;  /* 0x100e18e44 */
    *(uint8_t *)(0x101dc5910 + 0x18) = 0x61;  /* 0x100e18e5c */
    *(uint8_t *)(0x101dc5910 + 0x19) = 0xfffffffffffffffa;  /* 0x100e18e70 */
    *(uint8_t *)(0x101dc5910 + 0x1a) = 0xfd;  /* 0x100e18e8c */
    *(uint8_t *)(0x101dc5910 + 0x1b) = 0x96;  /* 0x100e18ebc */
    *(uint8_t *)(0x101dc5910 + 0x1c) = 0xffffff65;  /* 0x100e18ec8 */
    *(uint8_t *)(0x101dc5910 + 0x1d) = 0x79;  /* 0x100e18ee0 */
    *(uint8_t *)(0x101dc5910 + 0x1e) = 0x73;  /* 0x100e18ef8 */
    *(uint8_t *)(0x101dc5910 + 0x1f) = 0x3a;  /* 0x100e18f08 */
    *(uint8_t *)(0x101dc5910 + 0x20) = 0x20;  /* 0x100e18f18 */
    *(uint8_t *)(0x101dc5910 + 0x21) = 0x25;  /* 0x100e18f24 */
    *(uint8_t *)(0x101dc5910 + 0x22) = 0x74;  /* 0x100e18f44 */
    *(uint8_t *)(0x101dc5910 + 0x23) = 0x2c;  /* 0x100e18f60 */
    *(uint8_t *)(0x101dc5910 + 0x24) = 0x20;  /* 0x100e18f6c */
    *(uint8_t *)(0x101dc5910 + 0x25) = 0x4e;  /* 0x100e18f7c */
    *(uint8_t *)(0x101dc5910 + 0x26) = 0x61;  /* 0x100e18f9c */
    *(uint8_t *)(0x101dc5910 + 0x27) = 0x76;  /* 0x100e18fac */
    *(uint8_t *)(0x101dc5910 + 0x28) = 0x44;  /* 0x100e18fbc */
    *(uint8_t *)(0x101dc5910 + 0x29) = 0x11;  /* 0x100e18fd4 */
    *(uint8_t *)(0x101dc5910 + 0x2a) = 0x8f;  /* 0x100e18ff0 */
    *(uint8_t *)(0x101dc5910 + 0x2b) = 0xcccccc4d;  /* 0x100e19008 */
    *(uint8_t *)(0x101dc5910 + 0x2c) = 0x61;  /* 0x100e19018 */
    *(uint8_t *)(0x101dc5910 + 0x2d) = 0x73;  /* 0x100e19028 */
    *(uint8_t *)(0x101dc5910 + 0x2e) = 0x6b;  /* 0x100e19034 */
    *(uint8_t *)(0x101dc5910 + 0x2f) = 0x3a;  /* 0x100e1904c */
    *(uint8_t *)(0x101dc5910 + 0x30) = 0x20;  /* 0x100e19064 */
    *(uint8_t *)(0x101dc5910 + 0x31) = 0x3d;  /* 0x100e1907c */
    *(uint8_t *)(0x101dc5910 + 0x32) = 0x78;  /* 0x100e1908c */
    *(uint8_t *)(0x101dc5910 + 0x33) = 0xffffff25;  /* 0x100e19098 */
    *(uint8_t *)(0x101dc5910 + 0x34) = 0x58;  /* 0x100e190a8 */
    *(uint8_t *)(0x101dc5910 + 0x35) = 0x29;  /* 0x100e190c8 */
    *(uint8_t *)(0x101dc5910 + 0x36) = 0x0;  /* 0x100e190d8 */
    *(uint8_t *)(0x101dc63c0) = 0x57;  /* 0x100e190f0 */
    *(uint8_t *)(0x101dc63c0 + 0x1) = 0x69;  /* 0x100e1910c */
    *(uint8_t *)(0x101dc63c0 + 0x2) = 0x6c;  /* 0x100e1911c */
    *(uint8_t *)(0x101dc63c0 + 0x3) = 0x6c;  /* 0x100e19134 */
    *(uint8_t *)(0x101dc63c0 + 0x4) = 0xaaaaaa20;  /* 0x100e19140 */
    *(uint8_t *)(0x101dc63c0 + 0x5) = 0x63;  /* 0x100e19154 */
    *(uint8_t *)(0x101dc63c0 + 0x6) = 0x61;  /* 0x100e19164 */
    *(uint8_t *)(0x101dc63c0 + 0x7) = 0x6c;  /* 0x100e19174 */
    *(uint8_t *)(0x101dc63c0 + 0x8) = 0x6c;  /* 0x100e19184 */
    *(uint8_t *)(0x101dc63c0 + 0x9) = 0x20;  /* 0x100e19194 */
    *(uint8_t *)(0x101dc63c0 + 0xa) = 0x74;  /* 0x100e191a4 */
    *(uint8_t *)(0x101dc63c0 + 0xb) = 0x68;  /* 0x100e191bc */
    *(uint8_t *)(0x101dc63c0 + 0xc) = 0x65;  /* 0x100e191c8 */
    *(uint8_t *)(0x101dc63c0 + 0xd) = 0x20;  /* 0x100e191d4 */
    *(uint8_t *)(0x101dc63c0 + 0xe) = 0x49;  /* 0x100e191e8 */
    *(uint8_t *)(0x101dc63c0 + 0xf) = 0xffffff4d;  /* 0x100e191f4 */
    *(uint8_t *)(0x101dc63c0 + 0x10) = 0x5f;  /* 0x100e19204 */
    *(uint8_t *)(0x101dc63c0 + 0x11) = 0x44;  /* 0x100e19214 */
    *(uint8_t *)(0x101dc63c0 + 0x12) = 0x45;  /* 0x100e19228 */
    *(uint8_t *)(0x101dc63c0 + 0x13) = 0x42;  /* 0x100e19238 */
    *(uint8_t *)(0x101dc63c0 + 0x14) = 0x55;  /* 0x100e19250 */
    *(uint8_t *)(0x101dc63c0 + 0x15) = 0x47;  /* 0x100e19260 */
    *(uint8_t *)(0x101dc63c0 + 0x16) = 0xa0;  /* 0x100e19274 */
    *(uint8_t *)(0x101dc63c0 + 0x17) = 0x42;  /* 0x100e1928c */
    *(uint8_t *)(0x101dc63c0 + 0x18) = 0x52;  /* 0x100e1929c */
    *(uint8_t *)(0x101dc63c0 + 0x19) = 0x45;  /* 0x100e192b8 */
    *(uint8_t *)(0x101dc63c0 + 0x1a) = 0xbe;  /* 0x100e192cc */
    *(uint8_t *)(0x101dc63c0 + 0x1b) = 0xffffff4b;  /* 0x100e192d8 */
    *(uint8_t *)(0x101dc63c0 + 0x1c) = 0xffffff28;  /* 0x100e192ec */
    *(uint8_t *)(0x101dc63c0 + 0x1d) = 0x29;  /* 0x100e19310 */
    *(uint8_t *)(0x101dc63c0 + 0x1e) = 0x75;  /* 0x100e19320 */
    *(uint8_t *)(0x101dc63c0 + 0x1f) = 0x6d;  /* 0x100e19330 */
    *(uint8_t *)(0x101dc63c0 + 0x20) = 0x61;  /* 0x100e1933c */
    *(uint8_t *)(0x101dc63c0 + 0x21) = 0x63;  /* 0x100e19344 */
    *(uint8_t *)(0x101dc63c0 + 0x22) = 0x8d;  /* 0x100e1935c */
    /* 0x100e1936c: bfxil w10, w11, #0, #2 */
    *(uint8_t *)(0x101dc63c0 + 0x23) = 0x6f;  /* 0x100e19374 */
    *(uint8_t *)(0x101dc63c0 + 0x24) = 0xffffff20;  /* 0x100e19380 */
    *(uint8_t *)(0x101dc63c0 + 0x25) = 0x74;  /* 0x100e19390 */
    /* 0x100e193a0: bfxil w11, w10, #0, #7 */
    *(uint8_t *)(0x101dc63c0 + 0x26) = 0x80;  /* 0x100e193a8 */
    *(uint8_t *)(0x101dc63c0 + 0x27) = 0x20;  /* 0x100e193c8 */
    *(uint8_t *)(0x101dc63c0 + 0x28) = 0x6a;  /* 0x100e193e0 */
    *(uint8_t *)(0x101dc63c0 + 0x29) = 0x72;  /* 0x100e193f0 */
    *(uint8_t *)(0x101dc63c0 + 0x2a) = 0x65;  /* 0x100e19408 */
    *(uint8_t *)(0x101dc63c0 + 0x2b) = 0x61;  /* 0x100e19418 */
    *(uint8_t *)(0x101dc63c0 + 0x2c) = 0x6b;  /* 0x100e19424 */
    *(uint8_t *)(0x101dc63c0 + 0x2d) = 0xaaaaaa20;  /* 0x100e1943c */
    *(uint8_t *)(0x101dc63c0 + 0x2e) = 0x69;  /* 0x100e1944c */
    *(uint8_t *)(0x101dc63c0 + 0x2f) = 0x6e;  /* 0x100e1945c */
    *(uint8_t *)(0x101dc63c0 + 0x30) = 0x64;  /* 0x100e19474 */
    *(uint8_t *)(0x101dc63c0 + 0x31) = 0x64;  /* 0x100e19484 */
    *(uint8_t *)(0x101dc63c0 + 0x32) = 0x75;  /* 0x100e1949c */
    *(uint8_t *)(0x101dc63c0 + 0x33) = 0xed;  /* 0x100e194b4 */
    *(uint8_t *)(0x101dc63c0 + 0x34) = 0x75;  /* 0x100e194cc */
    *(uint8_t *)(0x101dc63c0 + 0x35) = 0x67;  /* 0x100e194d8 */
    *(uint8_t *)(0x101dc63c0 + 0x36) = 0x67;  /* 0x100e194e8 */
    *(uint8_t *)(0x101dc63c0 + 0x37) = 0xffffffffffffffff;  /* 0x100e194fc */
    *(uint8_t *)(0x101dc63c0 + 0x38) = 0x72;  /* 0x100e19508 */
    *(uint8_t *)(0x101dc63c0 + 0x39) = 0xffffffffffffffee;  /* 0x100e1951c */
    *(uint8_t *)(0x101dc63c0 + 0x3a) = 0xa;  /* 0x100e19528 */
    *(uint8_t *)(0x101dc63c0 + 0x3b) = 0x57;  /* 0x100e19534 */
    *(uint8_t *)(0x101dc63c0 + 0x3c) = 0x7b;  /* 0x100e1954c */
    *(uint8_t *)(0x101dc63c0 + 0x3d) = 0x76;  /* 0x100e19560 */
    *(uint8_t *)(0x101dc63c0 + 0x3e) = 0x7e;  /* 0x100e19578 */
    *(uint8_t *)(0x101dc63c0 + 0x3f) = 0x6d;  /* 0x100e1958c */
    *(uint8_t *)(0x101dc63c0 + 0x40) = 0x6e;  /* 0x100e1959c */
    *(uint8_t *)(0x101dc63c0 + 0x41) = 0x67;  /* 0x100e195b8 */
    *(uint8_t *)(0x101dc63c0 + 0x42) = 0xc5;  /* 0x100e195d0 */
    *(uint8_t *)(0x101dc63c0 + 0x43) = 0x37;  /* 0x100e195e4 */
    *(uint8_t *)(0x101dc63c0 + 0x44) = 0xffffff49;  /* 0x100e195f0 */
    *(uint8_t *)(0x101dc63c0 + 0x45) = 0x66;  /* 0x100e19608 */
    *(uint8_t *)(0x101dc63c0 + 0x46) = 0x20;  /* 0x100e1961c */
    *(uint8_t *)(0x101dc63c0 + 0x47) = 0x5;  /* 0x100e19644 */
    *(uint8_t *)(0x101dc63c0 + 0x48) = 0xbbbbbb6f;  /* 0x100e19650 */
    *(uint8_t *)(0x101dc63c0 + 0x49) = 0x75;  /* 0x100e19668 */
    *(uint8_t *)(0x101dc63c0 + 0x4a) = 0x20;  /* 0x100e19678 */
    *(uint8_t *)(0x101dc63c0 + 0x4b) = 0x64;  /* 0x100e196a4 */
    *(uint8_t *)(0x101dc63c0 + 0x4c) = 0x6f;  /* 0x100e196b0 */
    *(uint8_t *)(0x101dc63c0 + 0x4d) = 0x91;  /* 0x100e196c0 */
    *(uint8_t *)(0x101dc63c0 + 0x4e) = 0x27;  /* 0x100e196cc */
    *(uint8_t *)(0x101dc63c0 + 0x4f) = 0x99999974;  /* 0x100e196d8 */
    *(uint8_t *)(0x101dc63c0 + 0x50) = 0x20;  /* 0x100e196e8 */
    *(uint8_t *)(0x101dc63c0 + 0x51) = 0x68;  /* 0x100e196f8 */
    *(uint8_t *)(0x101dc63c0 + 0x52) = 0x61;  /* 0x100e19704 */
    *(uint8_t *)(0x101dc63c0 + 0x53) = 0x76;  /* 0x100e1971c */
    *(uint8_t *)(0x101dc63c0 + 0x54) = 0x74;  /* 0x100e19738 */
    *(uint8_t *)(0x101dc63c0 + 0x55) = 0x20;  /* 0x100e19748 */
    *(uint8_t *)(0x101dc63c0 + 0x56) = 0x61;  /* 0x100e19758 */
    *(uint8_t *)(0x101dc63c0 + 0x57) = 0x20;  /* 0x100e19768 */
    *(uint8_t *)(0x101dc63c0 + 0x58) = 0x64;  /* 0x100e19774 */
    *(uint8_t *)(0x101dc63c0 + 0x59) = 0x6d;  /* 0x100e1978c */
    *(uint8_t *)(0x101dc63c0 + 0x5a) = 0x62;  /* 0x100e19798 */
    *(uint8_t *)(0x101dc63c0 + 0x5b) = 0x7f;  /* 0x100e197ac */
    *(uint8_t *)(0x101dc63c0 + 0x5c) = 0x87;  /* 0x100e197c8 */
    *(uint8_t *)(0x101dc63c0 + 0x5d) = 0x67;  /* 0x100e197e0 */
    *(uint8_t *)(0x101dc63c0 + 0x5e) = 0xffffff65;  /* 0x100e197ec */
    *(uint8_t *)(0x101dc63c0 + 0x5f) = 0x72;  /* 0x100e197fc */
    /* 0x100e1980c: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101dc63c0 + 0x60) = 0x21;  /* 0x100e19818 */
    *(uint8_t *)(0x101dc63c0 + 0x61) = 0x61;  /* 0x100e19834 */
    *(uint8_t *)(0x101dc63c0 + 0x62) = 0x74;  /* 0x100e19844 */
    *(uint8_t *)(0x101dc63c0 + 0x63) = 0x7d;  /* 0x100e1985c */
    *(uint8_t *)(0x101dc63c0 + 0x64) = 0x79;  /* 0x100e19874 */
    *(uint8_t *)(0x101dc63c0 + 0x65) = 0x63;  /* 0x100e1988c */
    *(uint8_t *)(0x101dc63c0 + 0x66) = 0x68;  /* 0x100e198ac */
    *(uint8_t *)(0x101dc63c0 + 0x67) = 0x65;  /* 0x100e198bc */
    *(uint8_t *)(0x101dc63c0 + 0x68) = 0x64;  /* 0x100e198d4 */
    *(uint8_t *)(0x101dc63c0 + 0x69) = 0xad;  /* 0x100e198f4 */
    *(uint8_t *)(0x101dc63c0 + 0x6a) = 0x20;  /* 0x100e19904 */
    *(uint8_t *)(0x101dc63c0 + 0x6b) = 0x74;  /* 0x100e19920 */
    *(uint8_t *)(0x101dc63c0 + 0x6c) = 0x8b;  /* 0x100e19938 */
    *(uint8_t *)(0x101dc63c0 + 0x6d) = 0x69;  /* 0x100e19948 */
    *(uint8_t *)(0x101dc63c0 + 0x6e) = 0x73;  /* 0x100e19954 */
    *(uint8_t *)(0x101dc63c0 + 0x6f) = 0x20;  /* 0x100e19964 */
    *(uint8_t *)(0x101dc63c0 + 0x70) = 0x77;  /* 0x100e19978 */
    *(uint8_t *)(0x101dc63c0 + 0x71) = 0x69;  /* 0x100e19994 */
    *(uint8_t *)(0x101dc63c0 + 0x72) = 0xffffff6c;  /* 0x100e199a0 */
    *(uint8_t *)(0x101dc63c0 + 0x73) = 0x6c;  /* 0x100e199ac */
    *(uint8_t *)(0x101dc63c0 + 0x74) = 0x20;  /* 0x100e199bc */
    *(uint8_t *)(0x101dc63c0 + 0x75) = 0x7a;  /* 0x100e199d0 */
    *(uint8_t *)(0x101dc63c0 + 0x76) = 0x7f;  /* 0x100e199e8 */
    *(uint8_t *)(0x101dc63c0 + 0x77) = 0x90;  /* 0x100e19a08 */
    *(uint8_t *)(0x101dc63c0 + 0x78) = 0x62;  /* 0x100e19a24 */
    *(uint8_t *)(0x101dc63c0 + 0x79) = 0x61;  /* 0x100e19a30 */
    *(uint8_t *)(0x101dc63c0 + 0x7a) = 0x55555562;  /* 0x100e19a3c */
    *(uint8_t *)(0x101dc63c0 + 0x7b) = 0x6c;  /* 0x100e19a58 */
    *(uint8_t *)(0x101dc63c0 + 0x7c) = 0x55555579;  /* 0x100e19a80 */
    *(uint8_t *)(0x101dc63c0 + 0x7d) = 0x20;  /* 0x100e19a9c */
    *(uint8_t *)(0x101dc63c0 + 0x7e) = 0x41;  /* 0x100e19ab0 */
    *(uint8_t *)(0x101dc63c0 + 0x7f) = 0x72;  /* 0x100e19ac0 */
    *(uint8_t *)(0x101dc63c0 + 0x80) = 0xffffff61;  /* 0x100e19acc */
    *(uint8_t *)(0x101dc63c0 + 0x81) = 0x73;  /* 0x100e19ad8 */
    *(uint8_t *)(0x101dc63c0 + 0x82) = 0x7f;  /* 0x100e19aec */
    *(uint8_t *)(0x101dc63c0 + 0x83) = 0xffffffffffffffef;  /* 0x100e19b00 */
    *(uint8_t *)(0x101dc63c0 + 0x84) = 0x0;  /* 0x100e19b0c */
    *(uint8_t *)(0x101dc5750) = 0x57;  /* 0x100e19b34 */
    *(uint8_t *)(0x101dc5750 + 0x1) = 0x4c;  /* 0x100e19b44 */
    *(uint8_t *)(0x101dc5750 + 0x2) = 0x6f;  /* 0x100e19b58 */
    *(uint8_t *)(0x101dc5750 + 0x3) = 0x63;  /* 0x100e19b68 */
    *(uint8_t *)(0x101dc5750 + 0x4) = 0x6b;  /* 0x100e19b7c */
    *(uint8_t *)(0x101dc5750 + 0x5) = 0xffffff00;  /* 0x100e19b98 */
    *(uint8_t *)(0x101dc5750 + 0x6) = 0x6e;  /* 0x100e19bb8 */
    *(uint8_t *)(0x101dc5750 + 0x7) = 0xbb;  /* 0x100e19bd0 */
    *(uint8_t *)(0x101dc5750 + 0x8) = 0x7f;  /* 0x100e19be8 */
    *(uint8_t *)(0x101dc5750 + 0x9) = 0x93;  /* 0x100e19c14 */
    *(uint8_t *)(0x101dc5750 + 0xa) = 0x72;  /* 0x100e19c2c */
    *(uint8_t *)(0x101dc5750 + 0xb) = 0x65;  /* 0x100e19c3c */
    *(uint8_t *)(0x101dc5750 + 0xc) = 0x6c;  /* 0x100e19c54 */
    *(uint8_t *)(0x101dc5750 + 0xd) = 0x65;  /* 0x100e19c60 */
    *(uint8_t *)(0x101dc5750 + 0xe) = 0x61;  /* 0x100e19c70 */
    *(uint8_t *)(0x101dc5750 + 0xf) = 0x73;  /* 0x100e19c88 */
    *(uint8_t *)(0x101dc5750 + 0x10) = 0x65;  /* 0x100e19c98 */
    *(uint8_t *)(0x101dc5750 + 0x11) = 0x44444400;  /* 0x100e19cb8 */
    *(uint8_t *)(0x101dc570f) = 0x4b;  /* 0x100e19cd0 */
    *(uint8_t *)(0x101dc570f + 0x1) = 0x45;  /* 0x100e19cdc */
    *(uint8_t *)(0x101dc570f + 0x2) = 0x59;  /* 0x100e19cec */
    *(uint8_t *)(0x101dc570f + 0x3) = 0x20;  /* 0x100e19cfc */
    *(uint8_t *)(0x101dc570f + 0x4) = 0x4f;  /* 0x100e19d14 */
    *(uint8_t *)(0x101dc570f + 0x5) = 0x57;  /* 0x100e19d20 */
    *(uint8_t *)(0x101dc570f + 0x6) = 0x4e;  /* 0x100e19d30 */
    *(uint8_t *)(0x101dc570f + 0x7) = 0x45;  /* 0x100e19d40 */
    *(uint8_t *)(0x101dc570f + 0x8) = 0x7a;  /* 0x100e19d54 */
    *(uint8_t *)(0x101dc570f + 0x9) = 0x53;  /* 0x100e19d7c */
    *(uint8_t *)(0x101dc570f + 0xa) = 0x0;  /* 0x100e19d8c */
    *(uint8_t *)(0x101dc6110) = 0xbc;  /* 0x100e19da8 */
    *(uint8_t *)(0x101dc6110 + 0x1) = 0x6f;  /* 0x100e19dbc */
    *(uint8_t *)(0x101dc6110 + 0x2) = 0x6e;  /* 0x100e19dd0 */
    *(uint8_t *)(0x101dc6110 + 0x3) = 0x74;  /* 0x100e19de0 */
    *(uint8_t *)(0x101dc6110 + 0x4) = 0x65;  /* 0x100e19e00 */
    *(uint8_t *)(0x101dc6110 + 0x5) = 0x6e;  /* 0x100e19e0c */
    *(uint8_t *)(0x101dc6110 + 0x6) = 0x74;  /* 0x100e19e20 */
    *(uint8_t *)(0x101dc6110 + 0x7) = 0x49;  /* 0x100e19e30 */
    *(uint8_t *)(0x101dc6110 + 0x8) = 0x64;  /* 0x100e19e3c */
    *(uint8_t *)(0x101dc6110 + 0x9) = 0x65;  /* 0x100e19e50 */
    *(uint8_t *)(0x101dc6110 + 0xa) = 0x7b;  /* 0x100e19e68 */
    *(uint8_t *)(0x101dc6110 + 0xb) = 0x6d;  /* 0x100e19e94 */
    *(uint8_t *)(0x101dc6110 + 0xc) = 0x0;  /* 0x100e19ea0 */
    *(uint8_t *)(0x101dc56fd) = 0x3c;  /* 0x100e19eb8 */
    *(uint8_t *)(0x101dc56fd + 0x1) = 0x6e;  /* 0x100e19ed4 */
    *(uint8_t *)(0x101dc56fd + 0x2) = 0x6f;  /* 0x100e19ee4 */
    *(uint8_t *)(0x101dc56fd + 0x3) = 0x6e;  /* 0x100e19ef0 */
    *(uint8_t *)(0x101dc56fd + 0x4) = 0x65;  /* 0x100e19f08 */
    *(uint8_t *)(0x101dc56fd + 0x5) = 0x3e;  /* 0x100e19f18 */
    *(uint8_t *)(0x101dc56fd + 0x6) = 0x0;  /* 0x100e19f28 */
    *(uint8_t *)(0x101dc5cb0) = 0x48;  /* 0x100e19f44 */
    *(uint8_t *)(0x101dc5cb0 + 0x1) = 0xffffffffffffffff;  /* 0x100e19f58 */
    *(uint8_t *)(0x101dc5cb0 + 0x2) = 0x76;  /* 0x100e19f6c */
    *(uint8_t *)(0x101dc5cb0 + 0x3) = 0x65;  /* 0x100e19f78 */
    *(uint8_t *)(0x101dc5cb0 + 0x4) = 0x72;  /* 0x100e19f84 */
    *(uint8_t *)(0x101dc5cb0 + 0x5) = 0x65;  /* 0x100e19f90 */
    *(uint8_t *)(0x101dc5cb0 + 0x6) = 0x75;  /* 0x100e19fa8 */
    *(uint8_t *)(0x101dc5cb0 + 0x7) = 0x49;  /* 0x100e19fb8 */
    *(uint8_t *)(0x101dc5cb0 + 0x8) = 0xffffff64;  /* 0x100e19fc4 */
    *(uint8_t *)(0x101dc5cb0 + 0x9) = 0x3a;  /* 0x100e19fdc */
    *(uint8_t *)(0x101dc5cb0 + 0xa) = 0x20;  /* 0x100e19fe8 */
    *(uint8_t *)(0x101dc5cb0 + 0xb) = 0x30;  /* 0x100e1a004 */
    *(uint8_t *)(0x101dc5cb0 + 0xc) = 0x87;  /* 0x100e1a010 */
    *(uint8_t *)(0x101dc5cb0 + 0xd) = 0x25;  /* 0x100e1a020 */
    *(uint8_t *)(0x101dc5cb0 + 0xe) = 0xcf;  /* 0x100e1a040 */
    *(uint8_t *)(0x101dc5cb0 + 0xf) = 0x38;  /* 0x100e1a05c */
    *(uint8_t *)(0x101dc5cb0 + 0x10) = 0x58;  /* 0x100e1a074 */
    *(uint8_t *)(0x101dc5cb0 + 0x11) = 0x99999920;  /* 0x100e1a088 */
    *(uint8_t *)(0x101dc5cb0 + 0x12) = 0x28;  /* 0x100e1a094 */
    *(uint8_t *)(0x101dc5cb0 + 0x13) = 0x25;  /* 0x100e1a0a4 */
    *(uint8_t *)(0x101dc5cb0 + 0x14) = 0x2e;  /* 0x100e1a0b0 */
    *(uint8_t *)(0x101dc5cb0 + 0x15) = 0x32;  /* 0x100e1a0c4 */
    *(uint8_t *)(0x101dc5cb0 + 0x16) = 0x66;  /* 0x100e1a0d4 */
    *(uint8_t *)(0x101dc5cb0 + 0x17) = 0x20;  /* 0x100e1a0e4 */
    *(uint8_t *)(0x101dc5cb0 + 0x18) = 0xfffffffffffffff7;  /* 0x100e1a0f8 */
    *(uint8_t *)(0x101dc5cb0 + 0x19) = 0x65;  /* 0x100e1a10c */
    *(uint8_t *)(0x101dc5cb0 + 0x1a) = 0x63;  /* 0x100e1a11c */
    *(uint8_t *)(0x101dc5cb0 + 0x1b) = 0x69;  /* 0x100e1a134 */
    *(uint8_t *)(0x101dc5cb0 + 0x1c) = 0x2c;  /* 0x100e1a144 */
    *(uint8_t *)(0x101dc5cb0 + 0x1d) = 0x20;  /* 0x100e1a154 */
    *(uint8_t *)(0x101dc5cb0 + 0x1e) = 0xbe;  /* 0x100e1a174 */
    *(uint8_t *)(0x101dc5cb0 + 0x1f) = 0x6c;  /* 0x100e1a18c */
    *(uint8_t *)(0x101dc5cb0 + 0x20) = 0x6d;  /* 0x100e1a1a0 */
    *(uint8_t *)(0x101dc5cb0 + 0x21) = 0x6f;  /* 0x100e1a1b0 */
    *(uint8_t *)(0x101dc5cb0 + 0x22) = 0x77;  /* 0x100e1a1c0 */
    *(uint8_t *)(0x101dc5cb0 + 0x23) = 0xffffff4f;  /* 0x100e1a1cc */
    *(uint8_t *)(0x101dc5cb0 + 0x24) = 0x76;  /* 0x100e1a1dc */
    *(uint8_t *)(0x101dc5cb0 + 0x25) = 0x9a;  /* 0x100e1a1f4 */
    *(uint8_t *)(0x101dc5cb0 + 0x26) = 0x72;  /* 0x100e1a210 */
    *(uint8_t *)(0x101dc5cb0 + 0x27) = 0x7e;  /* 0x100e1a224 */
    *(uint8_t *)(0x101dc5cb0 + 0x28) = 0x61;  /* 0x100e1a234 */
    *(uint8_t *)(0x101dc5cb0 + 0x29) = 0x7a;  /* 0x100e1a24c */
    *(uint8_t *)(0x101dc5cb0 + 0x2a) = 0x3e;  /* 0x100e1a260 */
    *(uint8_t *)(0x101dc5cb0 + 0x2b) = 0x76;  /* 0x100e1a278 */
    *(uint8_t *)(0x101dc5cb0 + 0x2c) = 0x25;  /* 0x100e1a284 */
    *(uint8_t *)(0x101dc5cb0 + 0x2d) = 0x6c;  /* 0x100e1a29c */
    *(uint8_t *)(0x101dc5cb0 + 0x2e) = 0xff;  /* 0x100e1a2a8 */
    *(uint8_t *)(0x101dbd7e5) = 0x50;  /* 0x100e1a2d4 */
    *(uint8_t *)(0x101dbd7e5 + 0x1) = 0x65;  /* 0x100e1a2f8 */
    *(uint8_t *)(0x101dbd7e5 + 0x2) = 0x6e;  /* 0x100e1a310 */
    *(uint8_t *)(0x101dbd7e5 + 0x3) = 0x0;  /* 0x100e1a320 */
    *(uint8_t *)(0x101dc5a60) = 0xffffff48;  /* 0x100e1a34c */
    *(uint8_t *)(0x101dc5a60 + 0x1) = 0x6f;  /* 0x100e1a358 */
    *(uint8_t *)(0x101dc5a60 + 0x2) = 0x76;  /* 0x100e1a368 */
    *(uint8_t *)(0x101dc5a60 + 0x3) = 0x9a;  /* 0x100e1a388 */
    *(uint8_t *)(0x101dc5a60 + 0x4) = 0x72;  /* 0x100e1a394 */
    *(uint8_t *)(0x101dc5a60 + 0x5) = 0x65;  /* 0x100e1a3a0 */
    *(uint8_t *)(0x101dc5a60 + 0x6) = 0x64;  /* 0x100e1a3b0 */
    *(uint8_t *)(0x101dc5a60 + 0x7) = 0x57;  /* 0x100e1a3c0 */
    *(uint8_t *)(0x101dc5a60 + 0x8) = 0x96;  /* 0x100e1a3e8 */
    *(uint8_t *)(0x101dc5a60 + 0x9) = 0x6e;  /* 0x100e1a3f8 */
    *(uint8_t *)(0x101dc5a60 + 0xa) = 0x64;  /* 0x100e1a408 */
    *(uint8_t *)(0x101dc5a60 + 0xb) = 0x6f;  /* 0x100e1a414 */
    *(uint8_t *)(0x101dc5a60 + 0xc) = 0x77;  /* 0x100e1a42c */
    *(uint8_t *)(0x101dc5a60 + 0xd) = 0x2d;  /* 0x100e1a440 */
    *(uint8_t *)(0x101dc5a60 + 0xe) = 0xffffff3e;  /* 0x100e1a44c */
    *(uint8_t *)(0x101dc5a60 + 0xf) = 0x52;  /* 0x100e1a458 */
    *(uint8_t *)(0x101dc5a60 + 0x10) = 0x7f;  /* 0x100e1a46c */
    *(uint8_t *)(0x101dc5a60 + 0x11) = 0x7f;  /* 0x100e1a480 */
    *(uint8_t *)(0x101dc5a60 + 0x12) = 0x74;  /* 0x100e1a490 */
    *(uint8_t *)(0x101dc5a60 + 0x13) = 0x3a;  /* 0x100e1a4a0 */
    *(uint8_t *)(0x101dc5a60 + 0x14) = 0x20;  /* 0x100e1a4ac */
    *(uint8_t *)(0x101dc5a60 + 0x15) = 0x7;  /* 0x100e1a4c8 */
    *(uint8_t *)(0x101dc5a60 + 0x16) = 0xffffff9a;  /* 0x100e1a4e4 */
    *(uint8_t *)(0x101dc5a60 + 0x17) = 0x73;  /* 0x100e1a4fc */
    *(uint8_t *)(0x101dc5a60 + 0x18) = 0x27;  /* 0x100e1a520 */
    *(uint8_t *)(0x101dc5a60 + 0x19) = 0x0;  /* 0x100e1a530 */
    *(uint8_t *)(0x101dc56f4) = 0x5b;  /* 0x100e1a544 */
    *(uint8_t *)(0x101dc56f4 + 0x1) = 0x0;  /* 0x100e1a560 */
    *(uint8_t *)(0x101dc4ee0) = 0x53;  /* 0x100e1a580 */
    *(uint8_t *)(0x101dc4ee0 + 0x1) = 0x77;  /* 0x100e1a594 */
    *(uint8_t *)(0x101dc4ee0 + 0x2) = 0x78;  /* 0x100e1a5a8 */
    *(uint8_t *)(0x101dc4ee0 + 0x3) = 0x74;  /* 0x100e1a5b8 */
    *(uint8_t *)(0x101dc4ee0 + 0x4) = 0x69;  /* 0x100e1a5c4 */
    *(uint8_t *)(0x101dc4ee0 + 0x5) = 0x6e;  /* 0x100e1a5d4 */
    *(uint8_t *)(0x101dc4ee0 + 0x6) = 0x67;  /* 0x100e1a5e4 */
    *(uint8_t *)(0x101dc4ee0 + 0x7) = 0x73;  /* 0x100e1a5f4 */
    *(uint8_t *)(0x101dc4ee0 + 0x8) = 0x28;  /* 0x100e1a608 */
    *(uint8_t *)(0x101dc4ee0 + 0x9) = 0x68;  /* 0x100e1a618 */
    *(uint8_t *)(0x101dc4ee0 + 0xa) = 0x73;  /* 0x100e1a630 */
    *(uint8_t *)(0x101dc4ee0 + 0xb) = 0x6e;  /* 0x100e1a648 */
    *(uint8_t *)(0x101dc4ee0 + 0xc) = 0x6d;  /* 0x100e1a660 */
    *(uint8_t *)(0x101dc4ee0 + 0xd) = 0x6c;  /* 0x100e1a684 */
    *(uint8_t *)(0x101dc4ee0 + 0xe) = 0x65;  /* 0x100e1a6a8 */
    *(uint8_t *)(0x101dc4ee0 + 0xf) = 0x72;  /* 0x100e1a6b4 */
    *(uint8_t *)(0x101dc4ee0 + 0x10) = 0x73;  /* 0x100e1a6c8 */
    *(uint8_t *)(0x101dc4ee0 + 0x11) = 0x3a;  /* 0x100e1a6e4 */
    *(uint8_t *)(0x101dc4ee0 + 0x12) = 0x20;  /* 0x100e1a708 */
    *(uint8_t *)(0x101dc4ee0 + 0x13) = 0x3a;  /* 0x100e1a720 */
    *(uint8_t *)(0x101dc4ee0 + 0x14) = 0x25;  /* 0x100e1a740 */
    *(uint8_t *)(0x101dc4ee0 + 0x15) = 0x64;  /* 0x100e1a768 */
    *(uint8_t *)(0x101dc4ee0 + 0x16) = 0x7f;  /* 0x100e1a77c */
    *(uint8_t *)(0x101dc4ee0 + 0x17) = 0x0;  /* 0x100e1a78c */
    *(uint8_t *)(0x101dc56c0) = 0x57;  /* 0x100e1a7ac */
    *(uint8_t *)(0x101dc56c0 + 0x1) = 0x68;  /* 0x100e1a7bc */
    *(uint8_t *)(0x101dc56c0 + 0x2) = 0x6d;  /* 0x100e1a7d0 */
    *(uint8_t *)(0x101dc56c0 + 0x3) = 0x65;  /* 0x100e1a7f4 */
    *(uint8_t *)(0x101dc56c0 + 0x4) = 0x6c;  /* 0x100e1a800 */
    *(uint8_t *)(0x101dc56c0 + 0x5) = 0x69;  /* 0x100e1a810 */
    *(uint8_t *)(0x101dc56c0 + 0x6) = 0x6e;  /* 0x100e1a838 */
    *(uint8_t *)(0x101dc56c0 + 0x7) = 0xffffff67;  /* 0x100e1a844 */
    *(uint8_t *)(0x101dc56c0 + 0x8) = 0xbe;  /* 0x100e1a858 */
    *(uint8_t *)(0x101dc56c0 + 0x9) = 0x60;  /* 0x100e1a874 */
    *(uint8_t *)(0x101dc56c0 + 0xa) = 0x6f;  /* 0x100e1a888 */
    *(uint8_t *)(0x101dc56c0 + 0xb) = 0x77;  /* 0x100e1a89c */
    *(uint8_t *)(0x101dc56c0 + 0xc) = 0x41;  /* 0x100e1a8ac */
    *(uint8_t *)(0x101dc56c0 + 0xd) = 0x89;  /* 0x100e1a8c8 */
    *(uint8_t *)(0x101dc56c0 + 0xe) = 0x67;  /* 0x100e1a8d8 */
    *(uint8_t *)(0x101dc56c0 + 0xf) = 0x5b;  /* 0x100e1a8ec */
    *(uint8_t *)(0x101dc56c0 + 0x10) = 0x5d;  /* 0x100e1a908 */
    *(uint8_t *)(0x101dc56c0 + 0x11) = 0xeeeeee20;  /* 0x100e1a914 */
    *(uint8_t *)(0x101dc56c0 + 0x12) = 0x3d;  /* 0x100e1a920 */
    *(uint8_t *)(0x101dc56c0 + 0x13) = 0x20;  /* 0x100e1a930 */
    *(uint8_t *)(0x101dc56c0 + 0x14) = 0x7b;  /* 0x100e1a93c */
    *(uint8_t *)(0x101dc56c0 + 0x15) = 0x20;  /* 0x100e1a95c */
    *(uint8_t *)(0x101dc56c0 + 0x16) = 0x25;  /* 0x100e1a96c */
    *(uint8_t *)(0x101dc56c0 + 0x17) = 0x2e;  /* 0x100e1a97c */
    *(uint8_t *)(0x101dc56c0 + 0x18) = 0x33;  /* 0x100e1a998 */
    *(uint8_t *)(0x101dc56c0 + 0x19) = 0x66;  /* 0x100e1a9a8 */
    *(uint8_t *)(0x101dc56c0 + 0x1a) = 0x2c;  /* 0x100e1a9b8 */
    *(uint8_t *)(0x101dc56c0 + 0x1b) = 0x20;  /* 0x100e1a9c8 */
    *(uint8_t *)(0x101dc56c0 + 0x1c) = 0x3d;  /* 0x100e1a9dc */
    *(uint8_t *)(0x101dc56c0 + 0x1d) = 0x2e;  /* 0x100e1a9f8 */
    *(uint8_t *)(0x101dc56c0 + 0x1e) = 0xfffffffffffffff3;  /* 0x100e1aa0c */
    *(uint8_t *)(0x101dc56c0 + 0x1f) = 0x66;  /* 0x100e1aa1c */
    *(uint8_t *)(0x101dc56c0 + 0x20) = 0xdf;  /* 0x100e1aa3c */
    *(uint8_t *)(0x101dc56c0 + 0x21) = 0x6666667d;  /* 0x100e1aa48 */
    *(uint8_t *)(0x101dc56c0 + 0x22) = 0xffffff2c;  /* 0x100e1aa54 */
    *(uint8_t *)(0x101dc56c0 + 0x23) = 0x20;  /* 0x100e1aa64 */
    *(uint8_t *)(0x101dc56c0 + 0x24) = 0x4d;  /* 0x100e1aa74 */
    *(uint8_t *)(0x101dc56c0 + 0x25) = 0x67;  /* 0x100e1aa88 */
    *(uint8_t *)(0x101dc56c0 + 0x26) = 0x69;  /* 0x100e1aa98 */
    *(uint8_t *)(0x101dc56c0 + 0x27) = 0x6e;  /* 0x100e1aaa8 */
    *(uint8_t *)(0x101dc56c0 + 0x28) = 0x20;  /* 0x100e1aab4 */
    *(uint8_t *)(0x101dc56c0 + 0x29) = 0x41;  /* 0x100e1aac0 */
    *(uint8_t *)(0x101dc56c0 + 0x2a) = 0x78;  /* 0x100e1aad4 */
    *(uint8_t *)(0x101dc56c0 + 0x2b) = 0x6f;  /* 0x100e1aaec */
    *(uint8_t *)(0x101dc56c0 + 0x2c) = 0x73;  /* 0x100e1ab04 */
    *(uint8_t *)(0x101dc56c0 + 0x2d) = 0xc5;  /* 0x100e1ab24 */
    *(uint8_t *)(0x101dc56c0 + 0x2e) = 0x20;  /* 0x100e1ab34 */
    *(uint8_t *)(0x101dc56c0 + 0x2f) = 0x25;  /* 0x100e1ab50 */
    *(uint8_t *)(0x101dc56c0 + 0x30) = 0xffffffffffffffff;  /* 0x100e1ab64 */
    *(uint8_t *)(0x101dc56c0 + 0x31) = 0x0;  /* 0x100e1ab70 */
    *(uint8_t *)(0x101dc5560) = 0x4d;  /* 0x100e1aba0 */
    *(uint8_t *)(0x101dc5560 + 0x1) = 0x6f;  /* 0x100e1abac */
    *(uint8_t *)(0x101dc5560 + 0x2) = 0x75;  /* 0x100e1abc4 */
    *(uint8_t *)(0x101dc5560 + 0x3) = 0x73;  /* 0x100e1abd0 */
    *(uint8_t *)(0x101dc5560 + 0x4) = 0x65;  /* 0x100e1abec */
    *(uint8_t *)(0x101dc5560 + 0x5) = 0x20;  /* 0x100e1abf8 */
    *(uint8_t *)(0x101dc5560 + 0x6) = 0x77;  /* 0x100e1ac14 */
    *(uint8_t *)(0x101dc5560 + 0x7) = 0x6f;  /* 0x100e1ac20 */
    *(uint8_t *)(0x101dc5560 + 0x8) = 0x75;  /* 0x100e1ac38 */
    *(uint8_t *)(0x101dc5560 + 0x9) = 0x72;  /* 0x100e1ac44 */
    *(uint8_t *)(0x101dc5560 + 0xa) = 0x73;  /* 0x100e1ac64 */
    *(uint8_t *)(0x101dc5560 + 0xb) = 0x65;  /* 0x100e1ac74 */
    *(uint8_t *)(0x101dc5560 + 0xc) = 0x6f;  /* 0x100e1ac8c */
    *(uint8_t *)(0x101dc5560 + 0xd) = 0x20;  /* 0x100e1ac98 */
    *(uint8_t *)(0x101dc5560 + 0xe) = 0x25;  /* 0x100e1aca8 */
    *(uint8_t *)(0x101dc5560 + 0xf) = 0x73;  /* 0x100e1acc0 */
    *(uint8_t *)(0x101dc5560 + 0x10) = 0x0;  /* 0x100e1acd0 */
    *(uint8_t *)(0x101dc5eb0) = 0x9b;  /* 0x100e1ad0c */
    *(uint8_t *)(0x101dc5eb0 + 0x1) = 0x65;  /* 0x100e1ad1c */
    *(uint8_t *)(0x101dc5eb0 + 0x2) = 0x77;  /* 0x100e1ad34 */
    *(uint8_t *)(0x101dc5eb0 + 0x3) = 0x8d;  /* 0x100e1ad48 */
    *(uint8_t *)(0x101dc5eb0 + 0x4) = 0x20;  /* 0x100e1ad54 */
    *(uint8_t *)(0x101dc5eb0 + 0x5) = 0x49;  /* 0x100e1ad64 */
    *(uint8_t *)(0x101dc5eb0 + 0x6) = 0x12;  /* 0x100e1ad7c */
    *(uint8_t *)(0x101dc5eb0 + 0x7) = 0x47;  /* 0x100e1ad88 */
    *(uint8_t *)(0x101dc5eb0 + 0x8) = 0x75;  /* 0x100e1ad98 */
    *(uint8_t *)(0x101dc5eb0 + 0x9) = 0x69;  /* 0x100e1ada8 */
    *(uint8_t *)(0x101dc5eb0 + 0xa) = 0x20;  /* 0x100e1adc4 */
    *(uint8_t *)(0x101dc5eb0 + 0xb) = 0xb2;  /* 0x100e1ade4 */
    *(uint8_t *)(0x101dc5eb0 + 0xc) = 0x77;  /* 0x100e1adf8 */
    *(uint8_t *)(0x101dc5eb0 + 0xd) = 0x74;  /* 0x100e1ae08 */
    *(uint8_t *)(0x101dc5eb0 + 0xe) = 0x72;  /* 0x100e1ae1c */
    *(uint8_t *)(0x101dc5eb0 + 0xf) = 0x7d;  /* 0x100e1ae30 */
    *(uint8_t *)(0x101dc5eb0 + 0x10) = 0x63;  /* 0x100e1ae44 */
    *(uint8_t *)(0x101dc5eb0 + 0x11) = 0x111111fb;  /* 0x100e1ae58 */
    *(uint8_t *)(0x101dc5eb0 + 0x12) = 0x2f;  /* 0x100e1ae68 */
    *(uint8_t *)(0x101dc5eb0 + 0x13) = 0x44;  /* 0x100e1ae84 */
    *(uint8_t *)(0x101dc5eb0 + 0x14) = 0x65;  /* 0x100e1ae94 */
    *(uint8_t *)(0x101dc5eb0 + 0x15) = 0x62;  /* 0x100e1aea4 */
    *(uint8_t *)(0x101dc5eb0 + 0x16) = 0x75;  /* 0x100e1aec4 */
    *(uint8_t *)(0x101dc5eb0 + 0x17) = 0x77;  /* 0x100e1aedc */
    *(uint8_t *)(0x101dc5eb0 + 0x18) = 0x67;  /* 0x100e1aef4 */
    *(uint8_t *)(0x101dc5eb0 + 0x19) = 0x6d;  /* 0x100e1af08 */
    *(uint8_t *)(0x101dc5eb0 + 0x1a) = 0x83;  /* 0x100e1af1c */
    *(uint8_t *)(0x101dc5eb0 + 0x1b) = 0x0;  /* 0x100e1af2c */
    *(uint8_t *)(0x101dc5470) = 0x62;  /* 0x100e1af4c */
    *(uint8_t *)(0x101dc5470 + 0x1) = 0x25;  /* 0x100e1af64 */
    *(uint8_t *)(0x101dc5470 + 0x2) = 0x64;  /* 0x100e1af74 */
    *(uint8_t *)(0x101dc5470 + 0x3) = 0x27;  /* 0x100e1af88 */
    *(uint8_t *)(0x101dc5470 + 0x4) = 0xeeeeee28;  /* 0x100e1afa8 */
    *(uint8_t *)(0x101dc5470 + 0x5) = 0xffffff25;  /* 0x100e1afb4 */
    *(uint8_t *)(0x101dc5470 + 0x6) = 0x2e;  /* 0x100e1afdc */
    *(uint8_t *)(0x101dc5470 + 0x7) = 0x3d;  /* 0x100e1aff0 */
    *(uint8_t *)(0x101dc5470 + 0x8) = 0x32;  /* 0x100e1b000 */
    *(uint8_t *)(0x101dc5470 + 0x9) = 0x66;  /* 0x100e1b00c */
    *(uint8_t *)(0x101dc5470 + 0xa) = 0x20;  /* 0x100e1b024 */
    *(uint8_t *)(0x101dc5470 + 0xb) = 0x11111173;  /* 0x100e1b030 */
    *(uint8_t *)(0x101dc5470 + 0xc) = 0x65;  /* 0x100e1b03c */
    *(uint8_t *)(0x101dc5470 + 0xd) = 0x77;  /* 0x100e1b054 */
    *(uint8_t *)(0x101dc5470 + 0xe) = 0x73;  /* 0x100e1b064 */
    *(uint8_t *)(0x101dc5470 + 0xf) = 0x29;  /* 0x100e1b080 */
    *(uint8_t *)(0x101dc5470 + 0x10) = 0xff;  /* 0x100e1b09c */
    /* 0x100e1b0b0: bfxil w10, w9, #0, #5 */
    *(uint8_t *)(0x101dc60a0) = 0x50;  /* 0x100e1b0bc */
    *(uint8_t *)(0x101dc60a0 + 0x1) = 0xba;  /* 0x100e1b0e0 */
    *(uint8_t *)(0x101dc60a0 + 0x2) = 0x74;  /* 0x100e1b0f0 */
    *(uint8_t *)(0x101dc60a0 + 0x3) = 0xffffff65;  /* 0x100e1b104 */
    *(uint8_t *)(0x101dc60a0 + 0x4) = 0x72;  /* 0x100e1b114 */
    *(uint8_t *)(0x101dc60a0 + 0x5) = 0x7b;  /* 0x100e1b12c */
    *(uint8_t *)(0x101dc60a0 + 0x6) = 0x9a;  /* 0x100e1b14c */
    *(uint8_t *)(0x101dc60a0 + 0x7) = 0x63;  /* 0x100e1b168 */
    *(uint8_t *)(0x101dc60a0 + 0x8) = 0x74;  /* 0x100e1b174 */
    *(uint8_t *)(0x101dc60a0 + 0x9) = 0x43;  /* 0x100e1b184 */
    *(uint8_t *)(0x101dc60a0 + 0xa) = 0x6c;  /* 0x100e1b19c */
    *(uint8_t *)(0x101dc60a0 + 0xb) = 0x69;  /* 0x100e1b1a8 */
    *(uint8_t *)(0x101dc60a0 + 0xc) = 0x70;  /* 0x100e1b1bc */
    *(uint8_t *)(0x101dc60a0 + 0xd) = 0x76;  /* 0x100e1b1d4 */
    *(uint8_t *)(0x101dc60a0 + 0xe) = 0x67;  /* 0x100e1b1ec */
    *(uint8_t *)(0x101dc60a0 + 0xf) = 0x6d;  /* 0x100e1b204 */
    *(uint8_t *)(0x101dc60a0 + 0x10) = 0x0;  /* 0x100e1b214 */
    *(uint8_t *)(0x101dc543d) = 0x6f;  /* 0x100e1b23c */
    *(uint8_t *)(0x101dc543d + 0x1) = 0x6f;  /* 0x100e1b24c */
    *(uint8_t *)(0x101dc543d + 0x2) = 0x75;  /* 0x100e1b25c */
    *(uint8_t *)(0x101dc543d + 0x3) = 0x73;  /* 0x100e1b268 */
    *(uint8_t *)(0x101dc543d + 0x4) = 0x65;  /* 0x100e1b270 */
    *(uint8_t *)(0x101dc543d + 0x5) = 0x20;  /* 0x100e1b28c */
    *(uint8_t *)(0x101dc543d + 0x6) = 0xffffff63;  /* 0x100e1b298 */
    *(uint8_t *)(0x101dc543d + 0x7) = 0x6c;  /* 0x100e1b2a4 */
    *(uint8_t *)(0x101dc543d + 0x8) = 0x69;  /* 0x100e1b2b4 */
    *(uint8_t *)(0x101dc543d + 0x9) = 0x63;  /* 0x100e1b2c0 */
    *(uint8_t *)(0x101dc543d + 0xa) = 0x7f;  /* 0x100e1b2d8 */
    *(uint8_t *)(0x101dc543d + 0xb) = 0x65;  /* 0x100e1b2f0 */
    *(uint8_t *)(0x101dc543d + 0xc) = 0x64;  /* 0x100e1b304 */
    *(uint8_t *)(0x101dc543d + 0xd) = 0xb5;  /* 0x100e1b314 */
    *(uint8_t *)(0x101dc543d + 0xe) = 0x0;  /* 0x100e1b324 */
    *(uint8_t *)(0x101dc6ad0) = 0x53;  /* 0x100e1b344 */
    *(uint8_t *)(0x101dc6ad0 + 0x1) = 0x6f;  /* 0x100e1b350 */
    *(uint8_t *)(0x101dc6ad0 + 0x2) = 0x6d;  /* 0x100e1b360 */
    *(uint8_t *)(0x101dc6ad0 + 0x3) = 0x9a;  /* 0x100e1b36c */
    *(uint8_t *)(0x101dc6ad0 + 0x4) = 0x20;  /* 0x100e1b37c */
    *(uint8_t *)(0x101dc6ad0 + 0x5) = 0x63;  /* 0x100e1b3a0 */
    *(uint8_t *)(0x101dc6ad0 + 0x6) = 0x61;  /* 0x100e1b3a8 */
    *(uint8_t *)(0x101dc6ad0 + 0x7) = 0x6c;  /* 0x100e1b3b4 */
    *(uint8_t *)(0x101dc6ad0 + 0x8) = 0x6c;  /* 0x100e1b3c0 */
    *(uint8_t *)(0x101dc6ad0 + 0x9) = 0x7f;  /* 0x100e1b3d4 */
    *(uint8_t *)(0x101dc6ad0 + 0xa) = 0x20;  /* 0x100e1b3e4 */
    *(uint8_t *)(0x101dc6ad0 + 0xb) = 0x7e;  /* 0x100e1b3fc */
    *(uint8_t *)(0x101dc6ad0 + 0xc) = 0x6f;  /* 0x100e1b410 */
    *(uint8_t *)(0x101dc6ad0 + 0xd) = 0x23;  /* 0x100e1b424 */
    *(uint8_t *)(0x101dc6ad0 + 0xe) = 0x42;  /* 0x100e1b43c */
    *(uint8_t *)(0x101dc6ad0 + 0xf) = 0x65;  /* 0x100e1b448 */
    *(uint8_t *)(0x101dc6ad0 + 0x10) = 0x67;  /* 0x100e1b454 */
    *(uint8_t *)(0x101dc6ad0 + 0x11) = 0x69;  /* 0x100e1b464 */
    *(uint8_t *)(0x101dc6ad0 + 0x12) = 0x7e;  /* 0x100e1b47c */
    *(uint8_t *)(0x101dc6ad0 + 0x13) = 0x6e;  /* 0x100e1b494 */
    *(uint8_t *)(0x101dc6ad0 + 0x14) = 0x29;  /* 0x100e1b4a4 */
    *(uint8_t *)(0x101dc6ad0 + 0x15) = 0x2f;  /* 0x100e1b4b0 */
    *(uint8_t *)(0x101dc6ad0 + 0x16) = 0x4b;  /* 0x100e1b4c8 */
    *(uint8_t *)(0x101dc6ad0 + 0x17) = 0x9a;  /* 0x100e1b4e4 */
    *(uint8_t *)(0x101dc6ad0 + 0x18) = 0x67;  /* 0x100e1b4f8 */
    *(uint8_t *)(0x101dc6ad0 + 0x19) = 0x69;  /* 0x100e1b514 */
    *(uint8_t *)(0x101dc6ad0 + 0x1a) = 0x9f;  /* 0x100e1b528 */
    *(uint8_t *)(0x101dc6ad0 + 0x1b) = 0x43;  /* 0x100e1b538 */
    *(uint8_t *)(0x101dc6ad0 + 0x1c) = 0x68;  /* 0x100e1b544 */
    *(uint8_t *)(0x101dc6ad0 + 0x1d) = 0x69;  /* 0x100e1b554 */
    *(uint8_t *)(0x101dc6ad0 + 0x1e) = 0x6c;  /* 0x100e1b56c */
    *(uint8_t *)(0x101dc6ad0 + 0x1f) = 0x60;  /* 0x100e1b588 */
    *(uint8_t *)(0x101dc6ad0 + 0x20) = 0xd7;  /* 0x100e1b598 */
    *(uint8_t *)(0x101dc6ad0 + 0x21) = 0x29;  /* 0x100e1b5b0 */
    *(uint8_t *)(0x101dc6ad0 + 0x22) = 0x23;  /* 0x100e1b5c4 */
    *(uint8_t *)(0x101dc6ad0 + 0x23) = 0x77;  /* 0x100e1b5e0 */
    *(uint8_t *)(0x101dc6ad0 + 0x24) = 0x99999969;  /* 0x100e1b5ec */
    *(uint8_t *)(0x101dc6ad0 + 0x25) = 0x6c;  /* 0x100e1b5f4 */
    *(uint8_t *)(0x101dc6ad0 + 0x26) = 0x7c;  /* 0x100e1b610 */
    *(uint8_t *)(0x101dc6ad0 + 0x27) = 0x20;  /* 0x100e1b61c */
    *(uint8_t *)(0x101dc6ad0 + 0x28) = 0xffffff72;  /* 0x100e1b628 */
    *(uint8_t *)(0x101dc6ad0 + 0x29) = 0x7d;  /* 0x100e1b63c */
    *(uint8_t *)(0x101dc6ad0 + 0x2a) = 0x74;  /* 0x100e1b658 */
    *(uint8_t *)(0x101dc6ad0 + 0x2b) = 0x75;  /* 0x100e1b660 */
    *(uint8_t *)(0x101dc6ad0 + 0x2c) = 0x6a;  /* 0x100e1b674 */
    *(uint8_t *)(0x101dc6ad0 + 0x2d) = 0x6e;  /* 0x100e1b684 */
    *(uint8_t *)(0x101dc6ad0 + 0x2e) = 0xdf;  /* 0x100e1b6a4 */
    *(uint8_t *)(0x101dc6ad0 + 0x2f) = 0x66;  /* 0x100e1b6c4 */
    *(uint8_t *)(0x101dc6ad0 + 0x30) = 0xa0;  /* 0x100e1b6dc */
    *(uint8_t *)(0x101dc6ad0 + 0x31) = 0x6c;  /* 0x100e1b6ec */
    *(uint8_t *)(0x101dc6ad0 + 0x32) = 0x7f;  /* 0x100e1b700 */
    *(uint8_t *)(0x101dc6ad0 + 0x33) = 0x6d;  /* 0x100e1b714 */
    *(uint8_t *)(0x101dc6ad0 + 0x34) = 0x2e;  /* 0x100e1b724 */
    *(uint8_t *)(0x101dc6ad0 + 0x35) = 0xffffffffffffffaa;  /* 0x100e1b738 */
    *(uint8_t *)(0x101dc6ad0 + 0x36) = 0xa;  /* 0x100e1b744 */
    *(uint8_t *)(0x101dc6ad0 + 0x37) = 0x5f;  /* 0x100e1b75c */
    *(uint8_t *)(0x101dc6ad0 + 0x38) = 0x69;  /* 0x100e1b778 */
    *(uint8_t *)(0x101dc6ad0 + 0x39) = 0x6c;  /* 0x100e1b788 */
    *(uint8_t *)(0x101dc6ad0 + 0x3a) = 0x6c;  /* 0x100e1b794 */
    *(uint8_t *)(0x101dc6ad0 + 0x3b) = 0xff;  /* 0x100e1b7ac */
    /* 0x100e1b7bc: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101dc6ad0 + 0x3c) = 0x71;  /* 0x100e1b7c4 */
    *(uint8_t *)(0x101dc6ad0 + 0x3d) = 0x79;  /* 0x100e1b7e8 */
    *(uint8_t *)(0x101dc6ad0 + 0x3e) = 0xffffff63;  /* 0x100e1b7f4 */
    *(uint8_t *)(0x101dc6ad0 + 0x3f) = 0x6e;  /* 0x100e1b808 */
    *(uint8_t *)(0x101dc6ad0 + 0x40) = 0x9a;  /* 0x100e1b828 */
    *(uint8_t *)(0x101dc6ad0 + 0x41) = 0xdddddd20;  /* 0x100e1b834 */
    *(uint8_t *)(0x101dc6ad0 + 0x42) = 0x74;  /* 0x100e1b840 */
    *(uint8_t *)(0x101dc6ad0 + 0x43) = 0x68;  /* 0x100e1b850 */
    *(uint8_t *)(0x101dc6ad0 + 0x44) = 0x72;  /* 0x100e1b860 */
    *(uint8_t *)(0x101dc6ad0 + 0x45) = 0x6f;  /* 0x100e1b870 */
    *(uint8_t *)(0x101dc6ad0 + 0x46) = 0x75;  /* 0x100e1b890 */
    *(uint8_t *)(0x101dc6ad0 + 0x47) = 0x6f;  /* 0x100e1b8a4 */
    *(uint8_t *)(0x101dc6ad0 + 0x48) = 0xb7;  /* 0x100e1b8bc */
    *(uint8_t *)(0x101dc6ad0 + 0x49) = 0xffffff20;  /* 0x100e1b8c8 */
    *(uint8_t *)(0x101dc6ad0 + 0x4a) = 0x77;  /* 0x100e1b8dc */
    *(uint8_t *)(0x101dc6ad0 + 0x4b) = 0x89;  /* 0x100e1b8ec */
    *(uint8_t *)(0x101dc6ad0 + 0x4c) = 0x6e;  /* 0x100e1b8f8 */
    *(uint8_t *)(0x101dc6ad0 + 0x4d) = 0x9d;  /* 0x100e1b910 */
    *(uint8_t *)(0x101dc6ad0 + 0x4e) = 0x6f;  /* 0x100e1b92c */
    *(uint8_t *)(0x101dc6ad0 + 0x4f) = 0x9;  /* 0x100e1b948 */
    *(uint8_t *)(0x101dc6ad0 + 0x50) = 0x20;  /* 0x100e1b954 */
    *(uint8_t *)(0x101dc6ad0 + 0x51) = 0x64;  /* 0x100e1b964 */
    *(uint8_t *)(0x101dc6ad0 + 0x52) = 0x7d;  /* 0x100e1b978 */
    *(uint8_t *)(0x101dc6ad0 + 0x53) = 0x70;  /* 0x100e1b984 */
    *(uint8_t *)(0x101dc6ad0 + 0x54) = 0x74;  /* 0x100e1b994 */
    *(uint8_t *)(0x101dc6ad0 + 0x55) = 0x7e;  /* 0x100e1b9a8 */
    *(uint8_t *)(0x101dc6ad0 + 0x56) = 0x7f;  /* 0x100e1b9bc */
    *(uint8_t *)(0x101dc6ad0 + 0x57) = 0x20;  /* 0x100e1b9cc */
    *(uint8_t *)(0x101dc6ad0 + 0x58) = 0x7c;  /* 0x100e1b9e0 */
    *(uint8_t *)(0x101dc6ad0 + 0x59) = 0x68;  /* 0x100e1b9f8 */
    *(uint8_t *)(0x101dc6ad0 + 0x5a) = 0xffffff65;  /* 0x100e1ba04 */
    *(uint8_t *)(0x101dc6ad0 + 0x5b) = 0x6f;  /* 0x100e1ba18 */
    *(uint8_t *)(0x101dc6ad0 + 0x5c) = 0x20;  /* 0x100e1ba28 */
    *(uint8_t *)(0x101dc6ad0 + 0x5d) = 0x77;  /* 0x100e1ba3c */
    *(uint8_t *)(0x101dc6ad0 + 0x5e) = 0x7d;  /* 0x100e1ba58 */
    *(uint8_t *)(0x101dc6ad0 + 0x5f) = 0x70;  /* 0x100e1ba68 */
    *(uint8_t *)(0x101dc6ad0 + 0x60) = 0x65;  /* 0x100e1ba84 */
    *(uint8_t *)(0x101dc6ad0 + 0x61) = 0x61;  /* 0x100e1ba94 */
    *(uint8_t *)(0x101dc6ad0 + 0x62) = 0xffffff74;  /* 0x100e1baa0 */
    *(uint8_t *)(0x101dc6ad0 + 0x63) = 0xd1;  /* 0x100e1bac0 */
    *(uint8_t *)(0x101dc6ad0 + 0x64) = 0x70;  /* 0x100e1bad8 */
    *(uint8_t *)(0x101dc6ad0 + 0x65) = 0x57;  /* 0x100e1bae4 */
    *(uint8_t *)(0x101dc6ad0 + 0x66) = 0x69;  /* 0x100e1bb00 */
    *(uint8_t *)(0x101dc6ad0 + 0x67) = 0x6e;  /* 0x100e1bb18 */
    *(uint8_t *)(0x101dc6ad0 + 0x68) = 0x64;  /* 0x100e1bb24 */
    *(uint8_t *)(0x101dc6ad0 + 0x69) = 0x6f;  /* 0x100e1bb34 */
    *(uint8_t *)(0x101dc6ad0 + 0x6a) = 0x77;  /* 0x100e1bb44 */
    *(uint8_t *)(0x101dc6ad0 + 0x6b) = 0x73;  /* 0x100e1bb54 */
    *(uint8_t *)(0x101dc6ad0 + 0x6c) = 0x2d;  /* 0x100e1bb6c */
    *(uint8_t *)(0x101dc6ad0 + 0x6d) = 0x73;  /* 0x100e1bb78 */
    /* 0x100e1bb88: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101dc6ad0 + 0x6e) = 0xcccccc4c;  /* 0x100e1bb90 */
    *(uint8_t *)(0x101dc6ad0 + 0x6f) = 0x6f;  /* 0x100e1bba8 */
    *(uint8_t *)(0x101dc6ad0 + 0x70) = 0x75;  /* 0x100e1bbb8 */
    *(uint8_t *)(0x101dc6ad0 + 0x71) = 0x6f;  /* 0x100e1bbcc */
    *(uint8_t *)(0x101dc6ad0 + 0x72) = 0x75;  /* 0x100e1bbe0 */
    *(uint8_t *)(0x101dc6ad0 + 0x73) = 0x20;  /* 0x100e1bbec */
    *(uint8_t *)(0x101dc6ad0 + 0x74) = 0x9d;  /* 0x100e1bbf8 */
    *(uint8_t *)(0x101dc6ad0 + 0x75) = 0x6d;  /* 0x100e1bc10 */
    *(uint8_t *)(0x101dc6ad0 + 0x76) = 0xb9;  /* 0x100e1bc38 */
    *(uint8_t *)(0x101dc6ad0 + 0x77) = 0x66;  /* 0x100e1bc48 */
    *(uint8_t *)(0x101dc6ad0 + 0x78) = 0x6c;  /* 0x100e1bc6c */
    *(uint8_t *)(0x101dc6ad0 + 0x79) = 0x96;  /* 0x100e1bc80 */
    *(uint8_t *)(0x101dc6ad0 + 0x7a) = 0x63;  /* 0x100e1bc8c */
    *(uint8_t *)(0x101dc6ad0 + 0x7b) = 0x6b;  /* 0x100e1bca8 */
    *(uint8_t *)(0x101dc6ad0 + 0x7c) = 0x65;  /* 0x100e1bcbc */
    *(uint8_t *)(0x101dc6ad0 + 0x7d) = 0x73;  /* 0x100e1bcdc */
    *(uint8_t *)(0x101dc6ad0 + 0x7e) = 0x69;  /* 0x100e1bce8 */
    *(uint8_t *)(0x101dc6ad0 + 0x7f) = 0x92;  /* 0x100e1bcfc */
    *(uint8_t *)(0x101dc6ad0 + 0x80) = 0x67;  /* 0x100e1bd0c */
    *(uint8_t *)(0x101dc6ad0 + 0x81) = 0x20;  /* 0x100e1bd1c */
    *(uint8_t *)(0x101dc6ad0 + 0x82) = 0x77;  /* 0x100e1bd2c */
    *(uint8_t *)(0x101dc6ad0 + 0x83) = 0x7c;  /* 0x100e1bd40 */
    *(uint8_t *)(0x101dc6ad0 + 0x84) = 0x69;  /* 0x100e1bd68 */
    *(uint8_t *)(0x101dc6ad0 + 0x85) = 0x93;  /* 0x100e1bd84 */
    *(uint8_t *)(0x101dc6ad0 + 0x86) = 0x65;  /* 0x100e1bd9c */
    *(uint8_t *)(0x101dc6ad0 + 0x87) = 0x20;  /* 0x100e1bdac */
    *(uint8_t *)(0x101dc6ad0 + 0x88) = 0x72;  /* 0x100e1bdb8 */
    *(uint8_t *)(0x101dc6ad0 + 0x89) = 0x75;  /* 0x100e1bdc8 */
    *(uint8_t *)(0x101dc6ad0 + 0x8a) = 0x6e;  /* 0x100e1bdd4 */
    *(uint8_t *)(0x101dc6ad0 + 0x8b) = 0xffffff6e;  /* 0x100e1bde0 */
    *(uint8_t *)(0x101dc6ad0 + 0x8c) = 0x69;  /* 0x100e1be00 */
    *(uint8_t *)(0x101dc6ad0 + 0x8d) = 0x6e;  /* 0x100e1be10 */
    *(uint8_t *)(0x101dc6ad0 + 0x8e) = 0x67;  /* 0x100e1be24 */
    *(uint8_t *)(0x101dc6ad0 + 0x8f) = 0x2e;  /* 0x100e1be50 */
    *(uint8_t *)(0x101dc6ad0 + 0x90) = 0x7c;  /* 0x100e1be64 */
    *(uint8_t *)(0x101dc5313) = 0x43;  /* 0x100e1be70 */
    *(uint8_t *)(0x101dc5313 + 0x1) = 0x68;  /* 0x100e1be7c */
    *(uint8_t *)(0x101dc5313 + 0x2) = 0x7f;  /* 0x100e1be90 */
    *(uint8_t *)(0x101dc5313 + 0x3) = 0x72;  /* 0x100e1be9c */
    *(uint8_t *)(0x101dc5313 + 0x4) = 0x73;  /* 0x100e1beb8 */
    *(uint8_t *)(0x101dc5313 + 0x5) = 0x20;  /* 0x100e1bec8 */
    *(uint8_t *)(0x101dc5313 + 0x6) = 0x7b;  /* 0x100e1bee0 */
    *(uint8_t *)(0x101dc5313 + 0x7) = 0x75;  /* 0x100e1beec */
    *(uint8_t *)(0x101dc5313 + 0x8) = 0x6d;  /* 0x100e1bf00 */
    *(uint8_t *)(0x101dc5313 + 0x9) = 0x75;  /* 0x100e1bf10 */
    *(uint8_t *)(0x101dc5313 + 0xa) = 0x65;  /* 0x100e1bf38 */
    *(uint8_t *)(0x101dc5313 + 0xb) = 0xc5;  /* 0x100e1bf44 */
    *(uint8_t *)(0x101dc5313 + 0xc) = 0x0;  /* 0x100e1bf50 */
    *(uint8_t *)(0x101dc58b0) = 0x25;  /* 0x100e1bf64 */
    *(uint8_t *)(0x101dc58b0 + 0x1) = 0xffffff73;  /* 0x100e1bf70 */
    *(uint8_t *)(0x101dc58b0 + 0x2) = 0x3f;  /* 0x100e1bf84 */
    *(uint8_t *)(0x101dc58b0 + 0x3) = 0x20;  /* 0x100e1bf94 */
    *(uint8_t *)(0x101dc58b0 + 0x4) = 0x77;  /* 0x100e1bfa8 */
    *(uint8_t *)(0x101dc58b0 + 0x5) = 0x78;  /* 0x100e1bfc8 */
    *(uint8_t *)(0x101dc58b0 + 0x6) = 0xffffff25;  /* 0x100e1bfd4 */
    *(uint8_t *)(0x101dc58b0 + 0x7) = 0x30;  /* 0x100e1bfe4 */
    *(uint8_t *)(0x101dc58b0 + 0x8) = 0x38;  /* 0x100e1bff4 */
    *(uint8_t *)(0x101dc58b0 + 0x9) = 0x58;  /* 0x100e1c004 */
    *(uint8_t *)(0x101dc58b0 + 0xa) = 0x20;  /* 0x100e1c020 */
    *(uint8_t *)(0x101dc58b0 + 0xb) = 0xd7;  /* 0x100e1c034 */
    /* 0x100e1c040: bfxil w10, w11, #0, #1 */
    *(uint8_t *)(0x101dc58b0 + 0xc) = 0x72;  /* 0x100e1c044 */
    *(uint8_t *)(0x101dc58b0 + 0xd) = 0x9c;  /* 0x100e1c05c */
    *(uint8_t *)(0x101dc58b0 + 0xe) = 0x6f;  /* 0x100e1c068 */
    *(uint8_t *)(0x101dc58b0 + 0xf) = 0x72;  /* 0x100e1c078 */
    *(uint8_t *)(0x101dc58b0 + 0x10) = 0x9a;  /* 0x100e1c098 */
    *(uint8_t *)(0x101dc58b0 + 0x11) = 0x64;  /* 0x100e1c0a8 */
    *(uint8_t *)(0x101dc58b0 + 0x12) = 0x20;  /* 0x100e1c0b8 */
    *(uint8_t *)(0x101dc58b0 + 0x13) = 0xda;  /* 0x100e1c0d4 */
    *(uint8_t *)(0x101dc58b0 + 0x14) = 0x7e;  /* 0x100e1c0ec */
    *(uint8_t *)(0x101dc58b0 + 0x15) = 0x2f;  /* 0x100e1c100 */
    *(uint8_t *)(0x101dc58b0 + 0x16) = 0x0;  /* 0x100e1c110 */
    *(uint8_t *)(0x101dc5723) = 0x23;  /* 0x100e1c140 */
    *(uint8_t *)(0x101dc5723 + 0x1) = 0x23;  /* 0x100e1c150 */
    *(uint8_t *)(0x101dc5723 + 0x2) = 0x90;  /* 0x100e1c160 */
    *(uint8_t *)(0x101dc5723 + 0x3) = 0xffffffffffffffff;  /* 0x100e1c180 */
    *(uint8_t *)(0x101dc5723 + 0x4) = 0x6e;  /* 0x100e1c190 */
    *(uint8_t *)(0x101dc5723 + 0x5) = 0x9a;  /* 0x100e1c1a4 */
    *(uint8_t *)(0x101dc5723 + 0x6) = 0x73;  /* 0x100e1c1b8 */
    *(uint8_t *)(0x101dc5723 + 0x7) = 0x73;  /* 0x100e1c1c4 */
    *(uint8_t *)(0x101dc5723 + 0x8) = 0x0;  /* 0x100e1c1d4 */
    *(uint8_t *)(0x101dc4db6) = 0x43;  /* 0x100e1c200 */
    *(uint8_t *)(0x101dc4db6 + 0x1) = 0x6c;  /* 0x100e1c21c */
    *(uint8_t *)(0x101dc4db6 + 0x2) = 0x65;  /* 0x100e1c230 */
    *(uint8_t *)(0x101dc4db6 + 0x3) = 0x61;  /* 0x100e1c244 */
    *(uint8_t *)(0x101dc4db6 + 0x4) = 0x72;  /* 0x100e1c254 */
    *(uint8_t *)(0x101dc4db6 + 0x5) = 0xe3;  /* 0x100e1c26c */
    *(uint8_t *)(0x101dc5400) = 0xffffff4d;  /* 0x100e1c288 */
    *(uint8_t *)(0x101dc5400 + 0x1) = 0x7f;  /* 0x100e1c29c */
    *(uint8_t *)(0x101dc5400 + 0x2) = 0x75;  /* 0x100e1c2b8 */
    *(uint8_t *)(0x101dc5400 + 0x3) = 0xffffff73;  /* 0x100e1c2c4 */
    *(uint8_t *)(0x101dc5400 + 0x4) = 0x65;  /* 0x100e1c2dc */
    *(uint8_t *)(0x101dc5400 + 0x5) = 0x20;  /* 0x100e1c2e8 */
    *(uint8_t *)(0x101dc5400 + 0x6) = 0x76;  /* 0x100e1c300 */
    *(uint8_t *)(0x101dc5400 + 0x7) = 0x65;  /* 0x100e1c30c */
    *(uint8_t *)(0x101dc5400 + 0x8) = 0xffffff6c;  /* 0x100e1c320 */
    *(uint8_t *)(0x101dc5400 + 0x9) = 0x74;  /* 0x100e1c338 */
    *(uint8_t *)(0x101dc5400 + 0xa) = 0xdddddd61;  /* 0x100e1c344 */
    *(uint8_t *)(0x101dc5400 + 0xb) = 0x3b;  /* 0x100e1c358 */
    *(uint8_t *)(0x101dc5400 + 0xc) = 0x20;  /* 0x100e1c370 */
    *(uint8_t *)(0x101dc5400 + 0xd) = 0x28;  /* 0x100e1c380 */
    *(uint8_t *)(0x101dc5400 + 0xe) = 0x25;  /* 0x100e1c39c */
    *(uint8_t *)(0x101dc5400 + 0xf) = 0x7f;  /* 0x100e1c3b0 */
    *(uint8_t *)(0x101dc5400 + 0x10) = 0x2c;  /* 0x100e1c3bc */
    *(uint8_t *)(0x101dc5400 + 0x11) = 0x20;  /* 0x100e1c3d8 */
    *(uint8_t *)(0x101dc5400 + 0x12) = 0x75;  /* 0x100e1c3ec */
    *(uint8_t *)(0x101dc5400 + 0x13) = 0x67;  /* 0x100e1c404 */
    *(uint8_t *)(0x101dc5400 + 0x14) = 0x29;  /* 0x100e1c41c */
    *(uint8_t *)(0x101dc5400 + 0x15) = 0x0;  /* 0x100e1c42c */
    *(uint8_t *)(0x101dc52f3) = 0x41;  /* 0x100e1c44c */
    *(uint8_t *)(0x101dc52f3 + 0x1) = 0x6d;  /* 0x100e1c464 */
    *(uint8_t *)(0x101dc52f3 + 0x2) = 0x54;  /* 0x100e1c474 */
    *(uint8_t *)(0x101dc52f3 + 0x3) = 0x7b;  /* 0x100e1c49c */
    *(uint8_t *)(0x101dc52f3 + 0x4) = 0x0;  /* 0x100e1c4c0 */
    *(uint8_t *)(0x101dc5e30) = 0x4e;  /* 0x100e1c4dc */
    *(uint8_t *)(0x101dc5e30 + 0x1) = 0x61;  /* 0x100e1c4f8 */
    *(uint8_t *)(0x101dc5e30 + 0x2) = 0x76;  /* 0x100e1c51c */
    *(uint8_t *)(0x101dc5e30 + 0x3) = 0x49;  /* 0x100e1c528 */
    *(uint8_t *)(0x101dc5e30 + 0x4) = 0x64;  /* 0x100e1c540 */
    *(uint8_t *)(0x101dc5e30 + 0x5) = 0x3a;  /* 0x100e1c54c */
    *(uint8_t *)(0x101dc5e30 + 0x6) = 0x28;  /* 0x100e1c560 */
    *(uint8_t *)(0x101dc5e30 + 0x7) = 0x30;  /* 0x100e1c570 */
    *(uint8_t *)(0x101dc5e30 + 0x8) = 0x7b;  /* 0x100e1c588 */
    *(uint8_t *)(0x101dc5e30 + 0x9) = 0x25;  /* 0x100e1c598 */
    *(uint8_t *)(0x101dc5e30 + 0xa) = 0x30;  /* 0x100e1c5b0 */
    *(uint8_t *)(0x101dc5e30 + 0xb) = 0x7c;  /* 0x100e1c5c4 */
    *(uint8_t *)(0x101dc5e30 + 0xc) = 0xffffff58;  /* 0x100e1c5d0 */
    *(uint8_t *)(0x101dc5e30 + 0xd) = 0x2c;  /* 0x100e1c5e0 */
    *(uint8_t *)(0x101dc5e30 + 0xe) = 0x20;  /* 0x100e1c5fc */
    *(uint8_t *)(0x101dc5e30 + 0xf) = 0x5f;  /* 0x100e1c610 */
    *(uint8_t *)(0x101dc5e30 + 0x10) = 0x9e;  /* 0x100e1c624 */
    *(uint8_t *)(0x101dc5e30 + 0x11) = 0x76;  /* 0x100e1c648 */
    *(uint8_t *)(0x101dc5e30 + 0x12) = 0x4c;  /* 0x100e1c654 */
    *(uint8_t *)(0x101dc5e30 + 0x13) = 0x61;  /* 0x100e1c670 */
    /* 0x100e1c678: bfxil w10, w12, #0, #5 */
    *(uint8_t *)(0x101dc5e30 + 0x14) = 0x72;  /* 0x100e1c680 */
    *(uint8_t *)(0x101dc5e30 + 0x15) = 0x65;  /* 0x100e1c690 */
    *(uint8_t *)(0x101dc5e30 + 0x16) = 0x72;  /* 0x100e1c6a0 */
    *(uint8_t *)(0x101dc5e30 + 0x17) = 0x3e;  /* 0x100e1c6b4 */
    *(uint8_t *)(0x101dc5e30 + 0x18) = 0x20;  /* 0x100e1c6d0 */
    *(uint8_t *)(0x101dc5e30 + 0x19) = 0x25;  /* 0x100e1c6dc */
    *(uint8_t *)(0x101dc5e30 + 0x1a) = 0x64;  /* 0x100e1c700 */
    *(uint8_t *)(0x101dc5e30 + 0x1b) = 0x0;  /* 0x100e1c710 */
    *(uint8_t *)(0x101dc5247) = 0x4b;  /* 0x100e1c724 */
    *(uint8_t *)(0x101dc5247 + 0x1) = 0x65;  /* 0x100e1c730 */
    *(uint8_t *)(0x101dc5247 + 0x2) = 0x79;  /* 0x100e1c73c */
    *(uint8_t *)(0x101dc5247 + 0x3) = 0x73;  /* 0x100e1c74c */
    *(uint8_t *)(0x101dc5247 + 0x4) = 0x20;  /* 0x100e1c75c */
    *(uint8_t *)(0x101dc5247 + 0x5) = 0x64;  /* 0x100e1c76c */
    *(uint8_t *)(0x101dc5247 + 0x6) = 0x6f;  /* 0x100e1c780 */
    *(uint8_t *)(0x101dc5247 + 0x7) = 0x77;  /* 0x100e1c790 */
    *(uint8_t *)(0x101dc5247 + 0x8) = 0x6e;  /* 0x100e1c7a4 */
    *(uint8_t *)(0x101dc5247 + 0x9) = 0x3a;  /* 0x100e1c7b4 */
    *(uint8_t *)(0x101dc5247 + 0xa) = 0x0;  /* 0x100e1c7c0 */
    *(uint8_t *)(0x101dc55a0) = 0x50;  /* 0x100e1c7e0 */
    *(uint8_t *)(0x101dc55a0 + 0x1) = 0x65;  /* 0x100e1c7ec */
    *(uint8_t *)(0x101dc55a0 + 0x2) = 0xffffff6e;  /* 0x100e1c7f8 */
    *(uint8_t *)(0x101dc55a0 + 0x3) = 0x20;  /* 0x100e1c808 */
    *(uint8_t *)(0x101dc55a0 + 0x4) = 0x50;  /* 0x100e1c818 */
    *(uint8_t *)(0x101dc55a0 + 0x5) = 0x72;  /* 0x100e1c824 */
    *(uint8_t *)(0x101dc55a0 + 0x6) = 0x65;  /* 0x100e1c830 */
    *(uint8_t *)(0x101dc55a0 + 0x7) = 0x73;  /* 0x100e1c83c */
    *(uint8_t *)(0x101dc55a0 + 0x8) = 0x73;  /* 0x100e1c84c */
    *(uint8_t *)(0x101dc55a0 + 0x9) = 0xaa;  /* 0x100e1c864 */
    *(uint8_t *)(0x101dc55a0 + 0xa) = 0x7b;  /* 0x100e1c878 */
    /* 0x100e1c888: bfxil w11, w10, #0, #2 */
    *(uint8_t *)(0x101dc55a0 + 0xb) = 0x66;  /* 0x100e1c890 */
    *(uint8_t *)(0x101dc55a0 + 0xc) = 0x3a;  /* 0x100e1c8ac */
    *(uint8_t *)(0x101dc55a0 + 0xd) = 0x20;  /* 0x100e1c8bc */
    *(uint8_t *)(0x101dc55a0 + 0xe) = 0x75;  /* 0x100e1c8d4 */
    *(uint8_t *)(0x101dc55a0 + 0xf) = 0x2e;  /* 0x100e1c8e4 */
    *(uint8_t *)(0x101dc55a0 + 0x10) = 0x31;  /* 0x100e1c8f4 */
    *(uint8_t *)(0x101dc55a0 + 0x11) = 0x6f;  /* 0x100e1c90c */
    *(uint8_t *)(0x101dc55a0 + 0x12) = 0xcccccc00;  /* 0x100e1c918 */
    *(uint8_t *)(0x101dc54e0) = 0xaaaaaa4d;  /* 0x100e1c93c */
    *(uint8_t *)(0x101dc54e0 + 0x1) = 0x6f;  /* 0x100e1c95c */
    *(uint8_t *)(0x101dc54e0 + 0x2) = 0x71;  /* 0x100e1c978 */
    *(uint8_t *)(0x101dc54e0 + 0x3) = 0x8c;  /* 0x100e1c98c */
    *(uint8_t *)(0x101dc54e0 + 0x4) = 0x65;  /* 0x100e1c99c */
    *(uint8_t *)(0x101dc54e0 + 0x5) = 0x20;  /* 0x100e1c9a8 */
    *(uint8_t *)(0x101dc54e0 + 0x6) = 0x77;  /* 0x100e1c9b0 */
    *(uint8_t *)(0x101dc54e0 + 0x7) = 0x68;  /* 0x100e1c9c8 */
    *(uint8_t *)(0x101dc54e0 + 0x8) = 0x65;  /* 0x100e1c9d8 */
    *(uint8_t *)(0x101dc54e0 + 0x9) = 0x7f;  /* 0x100e1c9ec */
    *(uint8_t *)(0x101dc54e0 + 0xa) = 0x6c;  /* 0x100e1ca10 */
    *(uint8_t *)(0x101dc54e0 + 0xb) = 0x3a;  /* 0x100e1ca20 */
    *(uint8_t *)(0x101dc54e0 + 0xc) = 0x20;  /* 0x100e1ca30 */
    *(uint8_t *)(0x101dc54e0 + 0xd) = 0x25;  /* 0x100e1ca3c */
    *(uint8_t *)(0x101dc54e0 + 0xe) = 0xcd;  /* 0x100e1ca54 */
    *(uint8_t *)(0x101dc54e0 + 0xf) = 0x31;  /* 0x100e1ca6c */
    *(uint8_t *)(0x101dc54e0 + 0x10) = 0x66;  /* 0x100e1ca7c */
    *(uint8_t *)(0x101dc54e0 + 0x11) = 0x0;  /* 0x100e1ca8c */
    *(uint8_t *)(0x101dc52e7) = 0xffffff53;  /* 0x100e1caa8 */
    *(uint8_t *)(0x101dc52e7 + 0x1) = 0x48;  /* 0x100e1cab8 */
    *(uint8_t *)(0x101dc52e7 + 0x2) = 0xffffff49;  /* 0x100e1cac4 */
    *(uint8_t *)(0x101dc52e7 + 0x3) = 0x46;  /* 0x100e1cad4 */
    *(uint8_t *)(0x101dc52e7 + 0x4) = 0xffffff54;  /* 0x100e1cae0 */
    *(uint8_t *)(0x101dc52e7 + 0x5) = 0x20;  /* 0x100e1caf0 */
    *(uint8_t *)(0x101dc52e7 + 0x6) = 0x0;  /* 0x100e1cb00 */
    *(uint8_t *)(0x101dc65b0) = 0x59;  /* 0x100e1cb1c */
    *(uint8_t *)(0x101dc65b0 + 0x1) = 0x6f;  /* 0x100e1cb2c */
    *(uint8_t *)(0x101dc65b0 + 0x2) = 0xaaaaaa75;  /* 0x100e1cb38 */
    *(uint8_t *)(0x101dc65b0 + 0x3) = 0x70;  /* 0x100e1cb4c */
    *(uint8_t *)(0x101dc65b0 + 0x4) = 0x63;  /* 0x100e1cb5c */
    *(uint8_t *)(0x101dc65b0 + 0x5) = 0x61;  /* 0x100e1cb68 */
    *(uint8_t *)(0x101dc65b0 + 0x6) = 0x9d;  /* 0x100e1cb80 */
    *(uint8_t *)(0x101dc65b0 + 0x7) = 0x20;  /* 0x100e1cb90 */
    *(uint8_t *)(0x101dc65b0 + 0x8) = 0x61;  /* 0x100e1cba8 */
    *(uint8_t *)(0x101dc65b0 + 0x9) = 0x6c;  /* 0x100e1cbb4 */
    *(uint8_t *)(0x101dc65b0 + 0xa) = 0x8c;  /* 0x100e1cbd4 */
    *(uint8_t *)(0x101dc65b0 + 0xb) = 0xf;  /* 0x100e1cbf0 */
    *(uint8_t *)(0x101dc65b0 + 0xc) = 0x20;  /* 0x100e1cbfc */
    *(uint8_t *)(0x101dc65b0 + 0xd) = 0x9f;  /* 0x100e1cc10 */
    *(uint8_t *)(0x101dc65b0 + 0xe) = 0x61;  /* 0x100e1cc1c */
    *(uint8_t *)(0x101dc65b0 + 0xf) = 0x7f;  /* 0x100e1cc34 */
    *(uint8_t *)(0x101dc65b0 + 0x10) = 0x6c;  /* 0x100e1cc44 */
    *(uint8_t *)(0x101dc65b0 + 0x11) = 0x20;  /* 0x100e1cc54 */
    *(uint8_t *)(0x101dc65b0 + 0x12) = 0x49;  /* 0x100e1cc60 */
    *(uint8_t *)(0x101dc65b0 + 0x13) = 0x6d;  /* 0x100e1cc6c */
    *(uint8_t *)(0x101dc65b0 + 0x14) = 0x47;  /* 0x100e1cc7c */
    *(uint8_t *)(0x101dc65b0 + 0x15) = 0x75;  /* 0x100e1cc8c */
    *(uint8_t *)(0x101dc65b0 + 0x16) = 0x69;  /* 0x100e1cc9c */
    *(uint8_t *)(0x101dc65b0 + 0x17) = 0x3a;  /* 0x100e1cca8 */
    *(uint8_t *)(0x101dc65b0 + 0x18) = 0x3a;  /* 0x100e1ccb8 */
    *(uint8_t *)(0x101dc65b0 + 0x19) = 0x53;  /* 0x100e1ccd0 */
    *(uint8_t *)(0x101dc65b0 + 0x1a) = 0x68;  /* 0x100e1cce8 */
    *(uint8_t *)(0x101dc65b0 + 0x1b) = 0x10;  /* 0x100e1cd04 */
    *(uint8_t *)(0x101dc65b0 + 0x1c) = 0x77;  /* 0x100e1cd10 */
    *(uint8_t *)(0x101dc65b0 + 0x1d) = 0x44;  /* 0x100e1cd1c */
    *(uint8_t *)(0x101dc65b0 + 0x1e) = 0x65;  /* 0x100e1cd2c */
    *(uint8_t *)(0x101dc65b0 + 0x1f) = 0x6b;  /* 0x100e1cd44 */
    *(uint8_t *)(0x101dc65b0 + 0x20) = 0x75;  /* 0x100e1cd50 */
    *(uint8_t *)(0x101dc65b0 + 0x21) = 0x67;  /* 0x100e1cd60 */
    *(uint8_t *)(0x101dc65b0 + 0x22) = 0x7f;  /* 0x100e1cd74 */
    *(uint8_t *)(0x101dc65b0 + 0x23) = 0x6f;  /* 0x100e1cd8c */
    *(uint8_t *)(0x101dc65b0 + 0x24) = 0x67;  /* 0x100e1cda4 */
    *(uint8_t *)(0x101dc65b0 + 0x25) = 0x57;  /* 0x100e1cdb0 */
    *(uint8_t *)(0x101dc65b0 + 0x26) = 0x69;  /* 0x100e1cdcc */
    *(uint8_t *)(0x101dc65b0 + 0x27) = 0x6e;  /* 0x100e1cdd8 */
    *(uint8_t *)(0x101dc65b0 + 0x28) = 0x64;  /* 0x100e1ce00 */
    *(uint8_t *)(0x101dc65b0 + 0x29) = 0x9c;  /* 0x100e1ce1c */
    *(uint8_t *)(0x101dc65b0 + 0x2a) = 0x88;  /* 0x100e1ce2c */
    *(uint8_t *)(0x101dc65b0 + 0x2b) = 0xffffffffffffffee;  /* 0x100e1ce40 */
    *(uint8_t *)(0x101dc65b0 + 0x2c) = 0x29;  /* 0x100e1ce4c */
    *(uint8_t *)(0x101dc65b0 + 0x2d) = 0x38;  /* 0x100e1ce74 */
    *(uint8_t *)(0x101dc65b0 + 0x2e) = 0x66;  /* 0x100e1ce84 */
    *(uint8_t *)(0x101dc65b0 + 0x2f) = 0x8d;  /* 0x100e1ce98 */
    *(uint8_t *)(0x101dc65b0 + 0x30) = 0x6f;  /* 0x100e1ceb4 */
    *(uint8_t *)(0x101dc65b0 + 0x31) = 0x6d;  /* 0x100e1cec0 */
    *(uint8_t *)(0x101dc65b0 + 0x32) = 0x22;  /* 0x100e1ced4 */
    *(uint8_t *)(0x101dc65b0 + 0x33) = 0x86;  /* 0x100e1cee8 */
    *(uint8_t *)(0x101dc65b0 + 0x34) = 0x6f;  /* 0x100e1cef8 */
    *(uint8_t *)(0x101dc65b0 + 0x35) = 0x75;  /* 0x100e1cf08 */
    *(uint8_t *)(0x101dc65b0 + 0x36) = 0x72;  /* 0x100e1cf18 */
    *(uint8_t *)(0x101dc65b0 + 0x37) = 0x20;  /* 0x100e1cf30 */
    *(uint8_t *)(0x101dc65b0 + 0x38) = 0x73;  /* 0x100e1cf48 */
    *(uint8_t *)(0x101dc65b0 + 0x39) = 0x6f;  /* 0x100e1cf60 */
    *(uint8_t *)(0x101dc65b0 + 0x3a) = 0xe7;  /* 0x100e1cf8c */
    *(uint8_t *)(0x101dc65b0 + 0x3b) = 0x65;  /* 0x100e1cf9c */
    *(uint8_t *)(0x101dc65b0 + 0x3c) = 0xd1;  /* 0x100e1cfac */
    *(uint8_t *)(0x101dc65b0 + 0x3d) = 0x0;  /* 0x100e1cfbc */
    *(uint8_t *)(0x101dc5650) = 0x57;  /* 0x100e1cfd8 */
    *(uint8_t *)(0x101dc5650 + 0x1) = 0x68;  /* 0x100e1cfe8 */
    *(uint8_t *)(0x101dc5650 + 0x2) = 0x77;  /* 0x100e1d000 */
    *(uint8_t *)(0x101dc5650 + 0x3) = 0x65;  /* 0x100e1d00c */
    *(uint8_t *)(0x101dc5650 + 0x4) = 0x6c;  /* 0x100e1d02c */
    *(uint8_t *)(0x101dc5650 + 0x5) = 0x69;  /* 0x100e1d03c */
    *(uint8_t *)(0x101dc5650 + 0x6) = 0x6e;  /* 0x100e1d04c */
    *(uint8_t *)(0x101dc5650 + 0x7) = 0x67;  /* 0x100e1d05c */
    *(uint8_t *)(0x101dc5650 + 0x8) = 0x57;  /* 0x100e1d068 */
    *(uint8_t *)(0x101dc5650 + 0x9) = 0x69;  /* 0x100e1d080 */
    *(uint8_t *)(0x101dc5650 + 0xa) = 0x6e;  /* 0x100e1d090 */
    *(uint8_t *)(0x101dc5650 + 0xb) = 0x44444464;  /* 0x100e1d09c */
    *(uint8_t *)(0x101dc5650 + 0xc) = 0x6f;  /* 0x100e1d0a8 */
    *(uint8_t *)(0x101dc5650 + 0xd) = 0x77;  /* 0x100e1d0b8 */
    *(uint8_t *)(0x101dc5650 + 0xe) = 0x52;  /* 0x100e1d0d8 */
    *(uint8_t *)(0x101dc5650 + 0xf) = 0x21;  /* 0x100e1d0ec */
    *(uint8_t *)(0x101dc5650 + 0x10) = 0x6c;  /* 0x100e1d0fc */
    *(uint8_t *)(0x101dc5650 + 0x11) = 0x65;  /* 0x100e1d108 */
    *(uint8_t *)(0x101dc5650 + 0x12) = 0x80;  /* 0x100e1d120 */
    *(uint8_t *)(0x101dc5650 + 0x13) = 0x73;  /* 0x100e1d12c */
    *(uint8_t *)(0x101dc5650 + 0x14) = 0x65;  /* 0x100e1d144 */
    *(uint8_t *)(0x101dc5650 + 0x15) = 0x54;  /* 0x100e1d158 */
    *(uint8_t *)(0x101dc5650 + 0x16) = 0x69;  /* 0x100e1d16c */
    *(uint8_t *)(0x101dc5650 + 0x17) = 0x6d;  /* 0x100e1d17c */
    *(uint8_t *)(0x101dc5650 + 0x18) = 0x65;  /* 0x100e1d190 */
    *(uint8_t *)(0x101dc5650 + 0x19) = 0xffffff72;  /* 0x100e1d19c */
    *(uint8_t *)(0x101dc5650 + 0x1a) = 0x7a;  /* 0x100e1d1b0 */
    *(uint8_t *)(0x101dc5650 + 0x1b) = 0x20;  /* 0x100e1d1c0 */
    *(uint8_t *)(0x101dc5650 + 0x1c) = 0x25;  /* 0x100e1d1cc */
    *(uint8_t *)(0x101dc5650 + 0x1d) = 0xdddddd2e;  /* 0x100e1d1d8 */
    *(uint8_t *)(0x101dc5650 + 0x1e) = 0xc2;  /* 0x100e1d1f0 */
    *(uint8_t *)(0x101dc5650 + 0x1f) = 0x76;  /* 0x100e1d204 */
    /* 0x100e1d220: bfxil w14, w8, #0, #5 */
    *(uint8_t *)(0x101dc5650 + 0x20) = 0xe0;  /* 0x100e1d224 */
    *(uint8_t *)(0x101dc52da) = 0x43;  /* 0x100e1d238 */
    *(uint8_t *)(0x101dc52da + 0x1) = 0x66666654;  /* 0x100e1d244 */
    *(uint8_t *)(0x101dc52da + 0x2) = 0x52;  /* 0x100e1d26c */
    *(uint8_t *)(0x101dc52da + 0x3) = 0x4c;  /* 0x100e1d27c */
    *(uint8_t *)(0x101dc52da + 0x4) = 0x20;  /* 0x100e1d298 */
    *(uint8_t *)(0x101dc52da + 0x5) = 0x0;  /* 0x100e1d2a4 */
    *(uint8_t *)(0x101dc61cb) = 0x43;  /* 0x100e1d2c8 */
    *(uint8_t *)(0x101dc61cb + 0x1) = 0x6f;  /* 0x100e1d2d4 */
    *(uint8_t *)(0x101dc61cb + 0x2) = 0x6c;  /* 0x100e1d2e4 */
    *(uint8_t *)(0x101dc61cb + 0x3) = 0x5;  /* 0x100e1d300 */
    *(uint8_t *)(0x101dc61cb + 0x4) = 0x6d;  /* 0x100e1d30c */
    *(uint8_t *)(0x101dc61cb + 0x5) = 0xffffffffffffffff;  /* 0x100e1d320 */
    *(uint8_t *)(0x101dc61cb + 0x6) = 0x73;  /* 0x100e1d330 */
    *(uint8_t *)(0x101dc61cb + 0x7) = 0xa8;  /* 0x100e1d34c */
    *(uint8_t *)(0x101dc61cb + 0x8) = 0x6f;  /* 0x100e1d368 */
    *(uint8_t *)(0x101dc61cb + 0x9) = 0x72;  /* 0x100e1d374 */
    *(uint8_t *)(0x101dc61cb + 0xa) = 0x6f;  /* 0x100e1d38c */
    *(uint8_t *)(0x101dc61cb + 0xb) = 0x52;  /* 0x100e1d39c */
    *(uint8_t *)(0x101dc61cb + 0xc) = 0xffffff65;  /* 0x100e1d3a8 */
    *(uint8_t *)(0x101dc61cb + 0xd) = 0x63;  /* 0x100e1d3b8 */
    *(uint8_t *)(0x101dc61cb + 0xe) = 0x74;  /* 0x100e1d3d8 */
    *(uint8_t *)(0x101dc61cb + 0xf) = 0x0;  /* 0x100e1d3fc */
    *(uint8_t *)(0x101dc52c0) = 0x7f;  /* 0x100e1d414 */
    *(uint8_t *)(0x101dc52c0 + 0x1) = 0x9a;  /* 0x100e1d428 */
    *(uint8_t *)(0x101dc52c0 + 0x2) = 0x79;  /* 0x100e1d440 */
    *(uint8_t *)(0x101dc52c0 + 0x3) = 0x77;  /* 0x100e1d458 */
    *(uint8_t *)(0x101dc52c0 + 0x4) = 0x20;  /* 0x100e1d470 */
    *(uint8_t *)(0x101dc52c0 + 0x5) = 0x6d;  /* 0x100e1d47c */
    *(uint8_t *)(0x101dc52c0 + 0x6) = 0x6f;  /* 0x100e1d48c */
    *(uint8_t *)(0x101dc52c0 + 0x7) = 0x64;  /* 0x100e1d498 */
    *(uint8_t *)(0x101dc52c0 + 0x8) = 0x73;  /* 0x100e1d4b4 */
    *(uint8_t *)(0x101dc52c0 + 0x9) = 0xffffffffffffffff;  /* 0x100e1d4c8 */
    *(uint8_t *)(0x101dc52c0 + 0xa) = 0x20;  /* 0x100e1d4e4 */
    *(uint8_t *)(0x101dc52c0 + 0xb) = 0x25;  /* 0x100e1d4f0 */
    *(uint8_t *)(0x101dc52c0 + 0xc) = 0x73;  /* 0x100e1d4fc */
    *(uint8_t *)(0x101dc52c0 + 0xd) = 0x25;  /* 0x100e1d51c */
    *(uint8_t *)(0x101dc52c0 + 0xe) = 0x73;  /* 0x100e1d538 */
    *(uint8_t *)(0x101dc52c0 + 0xf) = 0xda;  /* 0x100e1d54c */
    *(uint8_t *)(0x101dc52c0 + 0x10) = 0x73;  /* 0x100e1d55c */
    *(uint8_t *)(0x101dc52c0 + 0x11) = 0x25;  /* 0x100e1d574 */
    *(uint8_t *)(0x101dc52c0 + 0x12) = 0x73;  /* 0x100e1d584 */
    *(uint8_t *)(0x101dc52c0 + 0x13) = 0x0;  /* 0x100e1d594 */
    *(uint8_t *)(0x101dc6fa0) = 0x46;  /* 0x100e1d5c0 */
    *(uint8_t *)(0x101dc6fa0 + 0x1) = 0x6f;  /* 0x100e1d5cc */
    *(uint8_t *)(0x101dc6fa0 + 0x2) = 0x6e;  /* 0x100e1d5e8 */
    *(uint8_t *)(0x101dc6fa0 + 0x3) = 0x8b;  /* 0x100e1d604 */
    *(uint8_t *)(0x101dc6fa0 + 0x4) = 0x73;  /* 0x100e1d61c */
    *(uint8_t *)(0x101dc6fa0 + 0x5) = 0x20;  /* 0x100e1d62c */
    *(uint8_t *)(0x101dc6fa0 + 0x6) = 0x28;  /* 0x100e1d648 */
    *(uint8_t *)(0x101dc6fa0 + 0x7) = 0xda;  /* 0x100e1d658 */
    *(uint8_t *)(0x101dc6fa0 + 0x8) = 0x64;  /* 0x100e1d664 */
    *(uint8_t *)(0x101dc6fa0 + 0x9) = 0xd6;  /* 0x100e1d67c */
    /* 0x100e1d694: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101dc6fa0 + 0xa) = 0x23;  /* 0x100e1d698 */
    *(uint8_t *)(0x101dc6fa0 + 0xb) = 0x20;  /* 0x100e1d6ac */
    *(uint8_t *)(0x101dc6fa0 + 0xc) = 0x5d;  /* 0x100e1d6c4 */
    *(uint8_t *)(0x101dc6fa0 + 0xd) = 0x65;  /* 0x100e1d6d4 */
    *(uint8_t *)(0x101dc6fa0 + 0xe) = 0xffffff78;  /* 0x100e1d6e0 */
    *(uint8_t *)(0x101dc6fa0 + 0xf) = 0x74;  /* 0x100e1d6f0 */
    *(uint8_t *)(0x101dc6fa0 + 0x10) = 0x75;  /* 0x100e1d6fc */
    *(uint8_t *)(0x101dc6fa0 + 0x11) = 0x72;  /* 0x100e1d708 */
    *(uint8_t *)(0x101dc6fa0 + 0x12) = 0x65;  /* 0x100e1d714 */
    *(uint8_t *)(0x101dc6fa0 + 0x13) = 0x73;  /* 0x100e1d720 */
    *(uint8_t *)(0x101dc6fa0 + 0x14) = 0xdf;  /* 0x100e1d740 */
    *(uint8_t *)(0x101dc6fa0 + 0x15) = 0x28;  /* 0x100e1d758 */
    *(uint8_t *)(0x101dc6fa0 + 0x16) = 0x25;  /* 0x100e1d768 */
    *(uint8_t *)(0x101dc6fa0 + 0x17) = 0x64;  /* 0x100e1d778 */
    *(uint8_t *)(0x101dc6fa0 + 0x18) = 0xffffff29;  /* 0x100e1d784 */
    *(uint8_t *)(0x101dc6fa0 + 0x19) = 0x0;  /* 0x100e1d794 */
    *(uint8_t *)(0x101dc4da7) = 0x53;  /* 0x100e1d7b4 */
    *(uint8_t *)(0x101dc4da7 + 0x1) = 0x65;  /* 0x100e1d7d0 */
    *(uint8_t *)(0x101dc4da7 + 0x2) = 0x74;  /* 0x100e1d7e0 */
    *(uint8_t *)(0x101dc4da7 + 0x3) = 0x89;  /* 0x100e1d800 */
    *(uint8_t *)(0x101dc4da7 + 0x4) = 0x69;  /* 0x100e1d808 */
    *(uint8_t *)(0x101dc4da7 + 0x5) = 0x7f;  /* 0x100e1d81c */
    *(uint8_t *)(0x101dc4da7 + 0x6) = 0x67;  /* 0x100e1d828 */
    *(uint8_t *)(0x101dc4da7 + 0x7) = 0x73;  /* 0x100e1d834 */
    *(uint8_t *)(0x101dc4da7 + 0x8) = 0xff;  /* 0x100e1d854 */
    *(uint8_t *)(0x101dc528d) = 0x7f;  /* 0x100e1d878 */
    *(uint8_t *)(0x101dc528d + 0x1) = 0x7f;  /* 0x100e1d88c */
    *(uint8_t *)(0x101dc528d + 0x2) = 0x79;  /* 0x100e1d89c */
    *(uint8_t *)(0x101dc528d + 0x3) = 0x77;  /* 0x100e1d8b0 */
    *(uint8_t *)(0x101dc528d + 0x4) = 0x20;  /* 0x100e1d8c0 */
    *(uint8_t *)(0x101dc528d + 0x5) = 0x72;  /* 0x100e1d8e0 */
    *(uint8_t *)(0x101dc528d + 0x6) = 0xfa;  /* 0x100e1d8f8 */
    *(uint8_t *)(0x101dc528d + 0x7) = 0x93;  /* 0x100e1d918 */
    *(uint8_t *)(0x101dc528d + 0x8) = 0x65;  /* 0x100e1d934 */
    *(uint8_t *)(0x101dc528d + 0x9) = 0x61;  /* 0x100e1d940 */
    *(uint8_t *)(0x101dc528d + 0xa) = 0x73;  /* 0x100e1d954 */
    *(uint8_t *)(0x101dc528d + 0xb) = 0x65;  /* 0x100e1d960 */
    *(uint8_t *)(0x101dc528d + 0xc) = 0x64;  /* 0x100e1d978 */
    *(uint8_t *)(0x101dc528d + 0xd) = 0x7f;  /* 0x100e1d994 */
    *(uint8_t *)(0x101dc528d + 0xe) = 0x0;  /* 0x100e1d9a4 */
    /* 0x100e1d9b8: bfxil w10, w9, #0, #3 */
    *(uint8_t *)(0x101dc5276) = 0xd0;  /* 0x100e1d9bc */
    *(uint8_t *)(0x101dc5276 + 0x1) = 0x25;  /* 0x100e1d9c8 */
    *(uint8_t *)(0x101dc5276 + 0x2) = 0x2e;  /* 0x100e1d9d4 */
    *(uint8_t *)(0x101dc5276 + 0x3) = 0x30;  /* 0x100e1d9e4 */
    *(uint8_t *)(0x101dc5276 + 0x4) = 0x32;  /* 0x100e1da04 */
    *(uint8_t *)(0x101dc5276 + 0x5) = 0x66;  /* 0x100e1da20 */
    *(uint8_t *)(0x101dc5276 + 0x6) = 0x22222229;  /* 0x100e1da2c */
    *(uint8_t *)(0x101dc5276 + 0x7) = 0x0;  /* 0x100e1da3c */
    *(uint8_t *)(0x101dc57c0) = 0x53;  /* 0x100e1da5c */
    *(uint8_t *)(0x101dc57c0 + 0x1) = 0x8f;  /* 0x100e1da78 */
    *(uint8_t *)(0x101dc57c0 + 0x2) = 0x7f;  /* 0x100e1da90 */
    *(uint8_t *)(0x101dc57c0 + 0x3) = 0x7b;  /* 0x100e1daa8 */
    *(uint8_t *)(0x101dc57c0 + 0x4) = 0x54;  /* 0x100e1dac0 */
    *(uint8_t *)(0x101dc57c0 + 0x5) = 0xffffff43;  /* 0x100e1dacc */
    *(uint8_t *)(0x101dc57c0 + 0x6) = 0xaa;  /* 0x100e1dae0 */
    *(uint8_t *)(0x101dc57c0 + 0x7) = 0x54;  /* 0x100e1daf0 */
    *(uint8_t *)(0x101dc57c0 + 0x8) = 0x20;  /* 0x100e1db0c */
    *(uint8_t *)(0x101dc57c0 + 0x9) = 0xeeeeee52;  /* 0x100e1db18 */
    *(uint8_t *)(0x101dc57c0 + 0xa) = 0x4f;  /* 0x100e1db24 */
    *(uint8_t *)(0x101dc57c0 + 0xb) = 0xaaaaaa55;  /* 0x100e1db30 */
    *(uint8_t *)(0x101dc57c0 + 0xc) = 0x57;  /* 0x100e1db48 */
    *(uint8_t *)(0x101dc57c0 + 0xd) = 0x49;  /* 0x100e1db58 */
    *(uint8_t *)(0x101dc57c0 + 0xe) = 0x4e;  /* 0x100e1db64 */
    *(uint8_t *)(0x101dc57c0 + 0xf) = 0x77;  /* 0x100e1db7c */
    *(uint8_t *)(0x101dc57c0 + 0x10) = 0x0;  /* 0x100e1db88 */
    *(uint8_t *)(0x101dc4a40) = 0x4e;  /* 0x100e1dba8 */
    *(uint8_t *)(0x101dc4a40 + 0x1) = 0x61;  /* 0x100e1dbbc */
    *(uint8_t *)(0x101dc4a40 + 0x2) = 0x7e;  /* 0x100e1dbe8 */
    *(uint8_t *)(0x101dc4a40 + 0x3) = 0xbe;  /* 0x100e1dbf4 */
    *(uint8_t *)(0x101dc4a40 + 0x4) = 0x63;  /* 0x100e1dc00 */
    *(uint8_t *)(0x101dc4a40 + 0x5) = 0x9a;  /* 0x100e1dc14 */
    *(uint8_t *)(0x101dc4a40 + 0x6) = 0x79;  /* 0x100e1dc38 */
    *(uint8_t *)(0x101dc4a40 + 0x7) = 0x76;  /* 0x100e1dc48 */
    *(uint8_t *)(0x101dc4a40 + 0x8) = 0x61;  /* 0x100e1dc58 */
    *(uint8_t *)(0x101dc4a40 + 0x9) = 0x74;  /* 0x100e1dc68 */
    *(uint8_t *)(0x101dc4a40 + 0xa) = 0x65;  /* 0x100e1dc80 */
    *(uint8_t *)(0x101dc4a40 + 0xb) = 0x49;  /* 0x100e1dc90 */
    *(uint8_t *)(0x101dc4a40 + 0xc) = 0x64;  /* 0x100e1dca0 */
    *(uint8_t *)(0x101dc4a40 + 0xd) = 0x3333332f;  /* 0x100e1dcac */
    *(uint8_t *)(0x101dc4a40 + 0xe) = 0x6d;  /* 0x100e1dcc4 */
    *(uint8_t *)(0x101dc4a40 + 0xf) = 0x6f;  /* 0x100e1dcd4 */
    *(uint8_t *)(0x101dc4a40 + 0x10) = 0x77;  /* 0x100e1dce0 */
    *(uint8_t *)(0x101dc4a40 + 0x11) = 0x2a;  /* 0x100e1dcf8 */
    *(uint8_t *)(0x101dc4a40 + 0x12) = 0x49;  /* 0x100e1dd28 */
    *(uint8_t *)(0x101dc4a40 + 0x13) = 0xffffff64;  /* 0x100e1dd34 */
    *(uint8_t *)(0x101dc4a40 + 0x14) = 0xd0;  /* 0x100e1dd48 */
    *(uint8_t *)(0x101dc4a40 + 0x15) = 0x50;  /* 0x100e1dd54 */
    *(uint8_t *)(0x101dc4a40 + 0x16) = 0xcccccc72;  /* 0x100e1dd78 */
    *(uint8_t *)(0x101dc4a40 + 0x17) = 0x65;  /* 0x100e1dd84 */
    *(uint8_t *)(0x101dc4a40 + 0x18) = 0xffffff73;  /* 0x100e1dd90 */
    *(uint8_t *)(0x101dc4a40 + 0x19) = 0x92;  /* 0x100e1dda4 */
    *(uint8_t *)(0x101dc4a40 + 0x1a) = 0x65;  /* 0x100e1ddb4 */
    *(uint8_t *)(0x101dc4a40 + 0x1b) = 0x64;  /* 0x100e1ddc4 */
    *(uint8_t *)(0x101dc4a40 + 0x1c) = 0x49;  /* 0x100e1dde0 */
    *(uint8_t *)(0x101dc4a40 + 0x1d) = 0x64;  /* 0x100e1ddec */
    *(uint8_t *)(0x101dc4a40 + 0x1e) = 0x3a;  /* 0x100e1ddfc */
    *(uint8_t *)(0x101dc4a40 + 0x1f) = 0x20;  /* 0x100e1de08 */
    *(uint8_t *)(0x101dc4a40 + 0x20) = 0x25;  /* 0x100e1de28 */
    *(uint8_t *)(0x101dc4a40 + 0x21) = 0x30;  /* 0x100e1de40 */
    *(uint8_t *)(0x101dc4a40 + 0x22) = 0x38;  /* 0x100e1de64 */
    *(uint8_t *)(0x101dc4a40 + 0x23) = 0x58;  /* 0x100e1de80 */
    *(uint8_t *)(0x101dc4a40 + 0x24) = 0x49;  /* 0x100e1de94 */
    *(uint8_t *)(0x101dc4a40 + 0x25) = 0xffffff25;  /* 0x100e1dea0 */
    *(uint8_t *)(0x101dc4a40 + 0x26) = 0x30;  /* 0x100e1deac */
    *(uint8_t *)(0x101dc4a40 + 0x27) = 0x38;  /* 0x100e1dec8 */
    *(uint8_t *)(0x101dc4a40 + 0x28) = 0xfffffffffffffffe;  /* 0x100e1dedc */
    *(uint8_t *)(0x101dc4a40 + 0x29) = 0x2f;  /* 0x100e1def4 */
    *(uint8_t *)(0x101dc4a40 + 0x2a) = 0x25;  /* 0x100e1df00 */
    *(uint8_t *)(0x101dc4a40 + 0x2b) = 0x30;  /* 0x100e1df0c */
    *(uint8_t *)(0x101dc4a40 + 0x2c) = 0x38;  /* 0x100e1df20 */
    *(uint8_t *)(0x101dc4a40 + 0x2d) = 0xffffff58;  /* 0x100e1df2c */
    *(uint8_t *)(0x101dc4a40 + 0x2e) = 0x0;  /* 0x100e1df44 */
    *(uint8_t *)(0x101dc5220) = 0x5b;  /* 0x100e1df64 */
    *(uint8_t *)(0x101dc5220 + 0x1) = 0x45;  /* 0x100e1df90 */
    *(uint8_t *)(0x101dc5220 + 0x2) = 0x7f;  /* 0x100e1dfa4 */
    *(uint8_t *)(0x101dc5220 + 0x3) = 0x42;  /* 0x100e1dfb0 */
    *(uint8_t *)(0x101dc5220 + 0x4) = 0x1111114f;  /* 0x100e1dfbc */
    *(uint8_t *)(0x101dc5220 + 0x5) = 0x79;  /* 0x100e1dfd4 */
    *(uint8_t *)(0x101dc5220 + 0x6) = 0x52;  /* 0x100e1dfe4 */
    *(uint8_t *)(0x101dc5220 + 0x7) = 0x44;  /* 0x100e1dff4 */
    *(uint8_t *)(0x101dc5220 + 0x8) = 0x3f;  /* 0x100e1e00c */
    *(uint8_t *)(0x101dc5220 + 0x9) = 0xaaaaaa47;  /* 0x100e1e018 */
    *(uint8_t *)(0x101dc5220 + 0xa) = 0x41;  /* 0x100e1e030 */
    *(uint8_t *)(0x101dc5220 + 0xb) = 0x3d;  /* 0x100e1e048 */
    *(uint8_t *)(0x101dc5220 + 0xc) = 0x45;  /* 0x100e1e060 */
    *(uint8_t *)(0x101dc5220 + 0xd) = 0x5e;  /* 0x100e1e078 */
    *(uint8_t *)(0x101dc5220 + 0xe) = 0x41;  /* 0x100e1e084 */
    *(uint8_t *)(0x101dc5220 + 0xf) = 0x44;  /* 0x100e1e0a0 */
    *(uint8_t *)(0x101dc5220 + 0x10) = 0x53;  /* 0x100e1e0bc */
    *(uint8_t *)(0x101dc5220 + 0x11) = 0x4d;  /* 0x100e1e0e0 */
    *(uint8_t *)(0x101dc5220 + 0x12) = 0xb0;  /* 0x100e1e0f0 */
    *(uint8_t *)(0x101dc5220 + 0x13) = 0x55;  /* 0x100e1e108 */
    *(uint8_t *)(0x101dc5220 + 0x14) = 0x53;  /* 0x100e1e118 */
    *(uint8_t *)(0x101dc5220 + 0x15) = 0x7d;  /* 0x100e1e12c */
    *(uint8_t *)(0x101dc5220 + 0x16) = 0x75;  /* 0x100e1e13c */
    *(uint8_t *)(0x101dc5220 + 0x17) = 0x6b;  /* 0x100e1e150 */
    *(uint8_t *)(0x101dc5220 + 0x18) = 0x88888845;  /* 0x100e1e170 */
    *(uint8_t *)(0x101dc5220 + 0x19) = 0x59;  /* 0x100e1e180 */
    *(uint8_t *)(0x101dc5220 + 0x1a) = 0x53;  /* 0x100e1e190 */
    *(uint8_t *)(0x101dc5220 + 0x1b) = 0x9f;  /* 0x100e1e1a4 */
    *(uint8_t *)(0x101dc5190) = 0x4f;  /* 0x100e1e1c8 */
    *(uint8_t *)(0x101dc5190 + 0x1) = 0x7b;  /* 0x100e1e1dc */
    *(uint8_t *)(0x101dc5190 + 0x2) = 0x61;  /* 0x100e1e1ec */
    *(uint8_t *)(0x101dc5190 + 0x3) = 0x6d;  /* 0x100e1e1f8 */
    *(uint8_t *)(0x101dc5190 + 0x4) = 0x65;  /* 0x100e1e208 */
    *(uint8_t *)(0x101dc5190 + 0x5) = 0x37;  /* 0x100e1e220 */
    *(uint8_t *)(0x101dc5190 + 0x6) = 0x25;  /* 0x100e1e22c */
    *(uint8_t *)(0x101dc5190 + 0x7) = 0xfffffffffffffff3;  /* 0x100e1e240 */
    *(uint8_t *)(0x101dc5190 + 0x8) = 0x36;  /* 0x100e1e250 */
    *(uint8_t *)(0x101dc5190 + 0x9) = 0x6c;  /* 0x100e1e264 */
    *(uint8_t *)(0x101dc5190 + 0xa) = 0x3a;  /* 0x100e1e270 */
    *(uint8_t *)(0x101dc5190 + 0xb) = 0x20;  /* 0x100e1e288 */
    *(uint8_t *)(0x101dc5190 + 0xc) = 0xaa;  /* 0x100e1e2a0 */
    *(uint8_t *)(0x101dc5190 + 0xd) = 0x2b;  /* 0x100e1e2b0 */
    *(uint8_t *)(0x101dc5190 + 0xe) = 0x33;  /* 0x100e1e2bc */
    *(uint8_t *)(0x101dc5190 + 0xf) = 0x64;  /* 0x100e1e2cc */
    *(uint8_t *)(0x101dc5190 + 0x10) = 0x20;  /* 0x100e1e2d8 */
    *(uint8_t *)(0x101dc5190 + 0x11) = 0x6c;  /* 0x100e1e2ec */
    *(uint8_t *)(0x101dc5190 + 0x12) = 0x66666620;  /* 0x100e1e2f8 */
    *(uint8_t *)(0x101dc5190 + 0x13) = 0x25;  /* 0x100e1e308 */
    *(uint8_t *)(0x101dc5190 + 0x14) = 0x32;  /* 0x100e1e318 */
    *(uint8_t *)(0x101dc5190 + 0x15) = 0x64;  /* 0x100e1e324 */
    *(uint8_t *)(0x101dc5190 + 0x16) = 0xa1;  /* 0x100e1e33c */
    *(uint8_t *)(0x101dc5190 + 0x17) = 0x61;  /* 0x100e1e34c */
    /* 0x100e1e358: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101dc5190 + 0x18) = 0x63;  /* 0x100e1e35c */
    *(uint8_t *)(0x101dc5190 + 0x19) = 0x70;  /* 0x100e1e378 */
    *(uint8_t *)(0x101dc5190 + 0x1a) = 0x6f;  /* 0x100e1e388 */
    *(uint8_t *)(0x101dc5190 + 0x1b) = 0x63;  /* 0x100e1e398 */
    *(uint8_t *)(0x101dc5190 + 0x1c) = 0xd3;  /* 0x100e1e3c0 */
    *(uint8_t *)(0x101dc5190 + 0x1d) = 0x20;  /* 0x100e1e3d0 */
    *(uint8_t *)(0x101dc5190 + 0x1e) = 0x25;  /* 0x100e1e3dc */
    *(uint8_t *)(0x101dc5190 + 0x1f) = 0x32;  /* 0x100e1e3e8 */
    *(uint8_t *)(0x101dc5190 + 0x20) = 0x9b;  /* 0x100e1e408 */
    *(uint8_t *)(0x101dc5190 + 0x21) = 0x3d;  /* 0x100e1e420 */
    *(uint8_t *)(0x101dc5190 + 0x22) = 0x99;  /* 0x100e1e440 */
    *(uint8_t *)(0x101dc5190 + 0x23) = 0x72;  /* 0x100e1e450 */
    *(uint8_t *)(0x101dc5190 + 0x24) = 0x65;  /* 0x100e1e45c */
    *(uint8_t *)(0x101dc5190 + 0x25) = 0x7d;  /* 0x100e1e470 */
    *(uint8_t *)(0x101dc5190 + 0x26) = 0x20;  /* 0x100e1e488 */
    *(uint8_t *)(0x101dc5190 + 0x27) = 0x29;  /* 0x100e1e4b4 */
    *(uint8_t *)(0x101dc5190 + 0x28) = 0x0;  /* 0x100e1e4d0 */
    *(uint8_t *)(0x101dc5f80) = 0x41;  /* 0x100e1e4e8 */
    *(uint8_t *)(0x101dc5f80 + 0x1) = 0x87;  /* 0x100e1e504 */
    *(uint8_t *)(0x101dc5f80 + 0x2) = 0x70;  /* 0x100e1e514 */
    *(uint8_t *)(0x101dc5f80 + 0x3) = 0x6c;  /* 0x100e1e524 */
    *(uint8_t *)(0x101dc5f80 + 0x4) = 0x69;  /* 0x100e1e534 */
    *(uint8_t *)(0x101dc5f80 + 0x5) = 0x6f;  /* 0x100e1e54c */
    *(uint8_t *)(0x101dc5f80 + 0x6) = 0x59;  /* 0x100e1e568 */
    *(uint8_t *)(0x101dc5f80 + 0x7) = 0x74;  /* 0x100e1e574 */
    *(uint8_t *)(0x101dc5f80 + 0x8) = 0x69;  /* 0x100e1e58c */
    *(uint8_t *)(0x101dc5f80 + 0x9) = 0x6f;  /* 0x100e1e598 */
    *(uint8_t *)(0x101dc5f80 + 0xa) = 0x6e;  /* 0x100e1e5a8 */
    *(uint8_t *)(0x101dc5f80 + 0xb) = 0xffffffffffffffe7;  /* 0x100e1e5bc */
    *(uint8_t *)(0x101dc5f80 + 0xc) = 0x61;  /* 0x100e1e5cc */
    *(uint8_t *)(0x101dc5f80 + 0xd) = 0x76;  /* 0x100e1e5d8 */
    *(uint8_t *)(0x101dc5f80 + 0xe) = 0x7f;  /* 0x100e1e5ec */
    *(uint8_t *)(0x101dc5f80 + 0xf) = 0x72;  /* 0x100e1e5fc */
    *(uint8_t *)(0x101dc5f80 + 0x10) = 0x61;  /* 0x100e1e61c */
    *(uint8_t *)(0x101dc5f80 + 0x11) = 0x27;  /* 0x100e1e62c */
    *(uint8_t *)(0x101dc5f80 + 0x12) = 0x67;  /* 0x100e1e640 */
    *(uint8_t *)(0x101dc5f80 + 0x13) = 0x3d;  /* 0x100e1e658 */
    *(uint8_t *)(0x101dc5f80 + 0x14) = 0x25;  /* 0x100e1e664 */
    *(uint8_t *)(0x101dc5f80 + 0x15) = 0x6f;  /* 0x100e1e678 */
    *(uint8_t *)(0x101dc5f80 + 0x16) = 0xffffff33;  /* 0x100e1e684 */
    *(uint8_t *)(0x101dc5f80 + 0x17) = 0x67;  /* 0x100e1e69c */
    *(uint8_t *)(0x101dc5f80 + 0x18) = 0x20;  /* 0x100e1e6b0 */
    *(uint8_t *)(0x101dc5f80 + 0x19) = 0x6d;  /* 0x100e1e6c0 */
    *(uint8_t *)(0x101dc5f80 + 0x1a) = 0x73;  /* 0x100e1e6dc */
    *(uint8_t *)(0x101dc5f80 + 0x1b) = 0x2f;  /* 0x100e1e6fc */
    *(uint8_t *)(0x101dc5f80 + 0x1c) = 0x76;  /* 0x100e1e714 */
    *(uint8_t *)(0x101dc5f80 + 0x1d) = 0x72;  /* 0x100e1e728 */
    *(uint8_t *)(0x101dc5f80 + 0x1e) = 0x61;  /* 0x100e1e744 */
    *(uint8_t *)(0x101dc5f80 + 0x1f) = 0x6d;  /* 0x100e1e754 */
    *(uint8_t *)(0x101dc5f80 + 0x20) = 0x9a;  /* 0x100e1e768 */
    *(uint8_t *)(0x101dc5f80 + 0x21) = 0x20;  /* 0x100e1e774 */
    *(uint8_t *)(0x101dc5f80 + 0x22) = 0x28;  /* 0x100e1e790 */
    *(uint8_t *)(0x101dc5f80 + 0x23) = 0xda;  /* 0x100e1e7b8 */
    *(uint8_t *)(0x101dc5f80 + 0x24) = 0x2e;  /* 0x100e1e7c4 */
    *(uint8_t *)(0x101dc5f80 + 0x25) = 0x31;  /* 0x100e1e7e0 */
    *(uint8_t *)(0x101dc5f80 + 0x26) = 0x66;  /* 0x100e1e7f0 */
    *(uint8_t *)(0x101dc5f80 + 0x27) = 0x7e;  /* 0x100e1e804 */
    *(uint8_t *)(0x101dc5f80 + 0x28) = 0x46;  /* 0x100e1e810 */
    *(uint8_t *)(0x101dc5f80 + 0x29) = 0x50;  /* 0x100e1e820 */
    *(uint8_t *)(0x101dc5f80 + 0x2a) = 0x11111153;  /* 0x100e1e82c */
    *(uint8_t *)(0x101dc5f80 + 0x2b) = 0x49;  /* 0x100e1e85c */
    *(uint8_t *)(0x101dc5f80 + 0x2c) = 0x0;  /* 0x100e1e87c */
    *(uint8_t *)(0x101dc5d20) = 0x48;  /* 0x100e1e894 */
    *(uint8_t *)(0x101dc5d20 + 0x1) = 0x90;  /* 0x100e1e8a8 */
    *(uint8_t *)(0x101dc5d20 + 0x2) = 0x76;  /* 0x100e1e8b8 */
    *(uint8_t *)(0x101dc5d20 + 0x3) = 0x65;  /* 0x100e1e8c8 */
    *(uint8_t *)(0x101dc5d20 + 0x4) = 0x72;  /* 0x100e1e8d8 */
    *(uint8_t *)(0x101dc5d20 + 0x5) = 0xffffff49;  /* 0x100e1e8f4 */
    *(uint8_t *)(0x101dc5d20 + 0x6) = 0x74;  /* 0x100e1e900 */
    *(uint8_t *)(0x101dc5d20 + 0x7) = 0x65;  /* 0x100e1e90c */
    *(uint8_t *)(0x101dc5d20 + 0x8) = 0x6d;  /* 0x100e1e918 */
    *(uint8_t *)(0x101dc5d20 + 0x9) = 0x44;  /* 0x100e1e924 */
    *(uint8_t *)(0x101dc5d20 + 0xa) = 0x65;  /* 0x100e1e934 */
    *(uint8_t *)(0x101dc5d20 + 0xb) = 0x6c;  /* 0x100e1e944 */
    *(uint8_t *)(0x101dc5d20 + 0xc) = 0x67;  /* 0x100e1e958 */
    *(uint8_t *)(0x101dc5d20 + 0xd) = 0x79;  /* 0x100e1e964 */
    *(uint8_t *)(0x101dc5d20 + 0xe) = 0x49;  /* 0x100e1e970 */
    *(uint8_t *)(0x101dc5d20 + 0xf) = 0x11111164;  /* 0x100e1e97c */
    *(uint8_t *)(0x101dc5d20 + 0x10) = 0x3a;  /* 0x100e1e988 */
    *(uint8_t *)(0x101dc5d20 + 0x11) = 0x20;  /* 0x100e1e9a8 */
    *(uint8_t *)(0x101dc5d20 + 0x12) = 0x70;  /* 0x100e1e9bc */
    *(uint8_t *)(0x101dc5d20 + 0x13) = 0xe1;  /* 0x100e1e9d0 */
    *(uint8_t *)(0x101dc5d20 + 0x14) = 0x25;  /* 0x100e1e9e0 */
    *(uint8_t *)(0x101dc5d20 + 0x15) = 0x30;  /* 0x100e1ea00 */
    *(uint8_t *)(0x101dc5d20 + 0x16) = 0x3c;  /* 0x100e1ea14 */
    *(uint8_t *)(0x101dc5d20 + 0x17) = 0xffffff58;  /* 0x100e1ea34 */
    *(uint8_t *)(0x101dc5d20 + 0x18) = 0x6d;  /* 0x100e1ea4c */
    *(uint8_t *)(0x101dc5d20 + 0x19) = 0x20;  /* 0x100e1ea5c */
    *(uint8_t *)(0x101dc5d20 + 0x1a) = 0x54;  /* 0x100e1ea74 */
    *(uint8_t *)(0x101dc5d20 + 0x1b) = 0x69;  /* 0x100e1ea90 */
    *(uint8_t *)(0x101dc5d20 + 0x1c) = 0x6d;  /* 0x100e1eaa4 */
    *(uint8_t *)(0x101dc5d20 + 0x1d) = 0x88888865;  /* 0x100e1eab0 */
    *(uint8_t *)(0x101dc5d20 + 0x1e) = 0x72;  /* 0x100e1eac0 */
    *(uint8_t *)(0x101dc5d20 + 0x1f) = 0x3a;  /* 0x100e1ead0 */
    *(uint8_t *)(0x101dc5d20 + 0x20) = 0x20;  /* 0x100e1eae8 */
    *(uint8_t *)(0x101dc5d20 + 0x21) = 0x44444425;  /* 0x100e1eaf8 */
    *(uint8_t *)(0x101dc5d20 + 0x22) = 0x6f;  /* 0x100e1eb10 */
    *(uint8_t *)(0x101dc5d20 + 0x23) = 0x32;  /* 0x100e1eb20 */
    *(uint8_t *)(0x101dc5d20 + 0x24) = 0x66;  /* 0x100e1eb30 */
    *(uint8_t *)(0x101dc5d20 + 0x25) = 0x2c;  /* 0x100e1eb40 */
    *(uint8_t *)(0x101dc5d20 + 0x26) = 0x20;  /* 0x100e1eb5c */
    *(uint8_t *)(0x101dc5d20 + 0x27) = 0x43;  /* 0x100e1eb6c */
    *(uint8_t *)(0x101dc5d20 + 0x28) = 0x6e;  /* 0x100e1eb84 */
    *(uint8_t *)(0x101dc5d20 + 0x29) = 0x65;  /* 0x100e1eb94 */
    *(uint8_t *)(0x101dc5d20 + 0x2a) = 0x61;  /* 0x100e1eba0 */
    *(uint8_t *)(0x101dc5d20 + 0x2b) = 0x72;  /* 0x100e1ebb4 */
    *(uint8_t *)(0x101dc5d20 + 0x2c) = 0x54;  /* 0x100e1ebc4 */
    *(uint8_t *)(0x101dc5d20 + 0x2d) = 0x69;  /* 0x100e1ebe0 */
    *(uint8_t *)(0x101dc5d20 + 0x2e) = 0x6d;  /* 0x100e1ebfc */
    *(uint8_t *)(0x101dc5d20 + 0x2f) = 0x75;  /* 0x100e1ec14 */
    *(uint8_t *)(0x101dc5d20 + 0x30) = 0x77;  /* 0x100e1ec38 */
    *(uint8_t *)(0x101dc5d20 + 0x31) = 0x3a;  /* 0x100e1ec4c */
    *(uint8_t *)(0x101dc5d20 + 0x32) = 0x20;  /* 0x100e1ec60 */
    *(uint8_t *)(0x101dc5d20 + 0x33) = 0x25;  /* 0x100e1ec84 */
    *(uint8_t *)(0x101dc5d20 + 0x34) = 0x2e;  /* 0x100e1ec90 */
    *(uint8_t *)(0x101dc5d20 + 0x35) = 0x72;  /* 0x100e1eca4 */
    *(uint8_t *)(0x101dc5d20 + 0x36) = 0x66;  /* 0x100e1ecb4 */
    *(uint8_t *)(0x101dc5d20 + 0x37) = 0x0;  /* 0x100e1ecc4 */
    *(uint8_t *)(0x101dc52ff) = 0x53;  /* 0x100e1ece0 */
    *(uint8_t *)(0x101dc52ff + 0x1) = 0x55;  /* 0x100e1ecfc */
    *(uint8_t *)(0x101dc52ff + 0x2) = 0x73;  /* 0x100e1ed14 */
    *(uint8_t *)(0x101dc52ff + 0x3) = 0x45;  /* 0x100e1ed3c */
    *(uint8_t *)(0x101dc52ff + 0x4) = 0x52;  /* 0x100e1ed58 */
    *(uint8_t *)(0x101dc52ff + 0x5) = 0xdf;  /* 0x100e1ed6c */
    *(uint8_t *)(0x101dc52ff + 0x6) = 0xe3;  /* 0x100e1ed84 */
    *(uint8_t *)(0x101dc49f6) = 0x7f;  /* 0x100e1edb4 */
    *(uint8_t *)(0x101dc49f6 + 0x1) = 0x2e;  /* 0x100e1edc4 */
    *(uint8_t *)(0x101dc49f6 + 0x2) = 0xffffff39;  /* 0x100e1edd4 */
    *(uint8_t *)(0x101dc49f6 + 0x3) = 0x3e;  /* 0x100e1ede8 */
    *(uint8_t *)(0x101dc49f6 + 0x4) = 0x2e;  /* 0x100e1edf4 */
    /* 0x100e1ee00: bfxil w10, w9, #0, #4 */
    *(uint8_t *)(0x101dc49f6 + 0x5) = 0xc5;  /* 0x100e1ee04 */
    *(uint8_t *)(0x101dc49f6 + 0x6) = 0x20;  /* 0x100e1ee14 */
    *(uint8_t *)(0x101dc49f6 + 0x7) = 0x57;  /* 0x100e1ee28 */
    *(uint8_t *)(0x101dc49f6 + 0x8) = 0x6d;  /* 0x100e1ee40 */
    *(uint8_t *)(0x101dc49f6 + 0x9) = 0xaf;  /* 0x100e1ee58 */
    *(uint8_t *)(0x101dc49f6 + 0xa) = 0xcccccc00;  /* 0x100e1ee64 */
    *(uint8_t *)(0x101dc5140) = 0x52;  /* 0x100e1ee90 */
    *(uint8_t *)(0x101dc5140 + 0x1) = 0x5d;  /* 0x100e1eeac */
    *(uint8_t *)(0x101dc5140 + 0x2) = 0x63;  /* 0x100e1eebc */
    *(uint8_t *)(0x101dc5140 + 0x3) = 0x67;  /* 0x100e1eed0 */
    *(uint8_t *)(0x101dc5140 + 0x4) = 0x6e;  /* 0x100e1eee0 */
    *(uint8_t *)(0x101dc5140 + 0x5) = 0x9a;  /* 0x100e1eef8 */
    *(uint8_t *)(0x101dc5140 + 0x6) = 0x20;  /* 0x100e1ef10 */
    *(uint8_t *)(0x101dc5140 + 0x7) = 0x66;  /* 0x100e1ef1c */
    *(uint8_t *)(0x101dc5140 + 0x8) = 0x72;  /* 0x100e1ef28 */
    *(uint8_t *)(0x101dc5140 + 0x9) = 0xffffff61;  /* 0x100e1ef34 */
    *(uint8_t *)(0x101dc5140 + 0xa) = 0x6f;  /* 0x100e1ef48 */
    *(uint8_t *)(0x101dc5140 + 0xb) = 0xba;  /* 0x100e1ef60 */
    *(uint8_t *)(0x101dc5140 + 0xc) = 0x73;  /* 0x100e1ef70 */
    *(uint8_t *)(0x101dc5140 + 0xd) = 0x34;  /* 0x100e1ef84 */
    *(uint8_t *)(0x101dc5140 + 0xe) = 0x77;  /* 0x100e1ef94 */
    *(uint8_t *)(0x101dc5140 + 0xf) = 0x69;  /* 0x100e1efb0 */
    *(uint8_t *)(0x101dc5140 + 0x10) = 0x8f;  /* 0x100e1efd0 */
    *(uint8_t *)(0x101dc5140 + 0x11) = 0x7f;  /* 0x100e1efe4 */
    *(uint8_t *)(0x101dc5140 + 0x12) = 0x20;  /* 0x100e1f004 */
    *(uint8_t *)(0x101dc5140 + 0x13) = 0x52;  /* 0x100e1f01c */
    *(uint8_t *)(0x101dc5140 + 0x14) = 0x93;  /* 0x100e1f030 */
    *(uint8_t *)(0x101dc5140 + 0x15) = 0x6d;  /* 0x100e1f048 */
    *(uint8_t *)(0x101dc5140 + 0x16) = 0x6f;  /* 0x100e1f05c */
    *(uint8_t *)(0x101dc5140 + 0x17) = 0x63;  /* 0x100e1f078 */
    *(uint8_t *)(0x101dc5140 + 0x18) = 0x7b;  /* 0x100e1f08c */
    *(uint8_t *)(0x101dc5140 + 0x19) = 0x74;  /* 0x100e1f0a4 */
    *(uint8_t *)(0x101dc5140 + 0x1a) = 0x69;  /* 0x100e1f0b4 */
    *(uint8_t *)(0x101dc5140 + 0x1b) = 0x6f;  /* 0x100e1f0c4 */
    *(uint8_t *)(0x101dc5140 + 0x1c) = 0x6e;  /* 0x100e1f0d0 */
    *(uint8_t *)(0x101dc5140 + 0x1d) = 0x73;  /* 0x100e1f0e4 */
    *(uint8_t *)(0x101dc5140 + 0x1e) = 0xc5;  /* 0x100e1f100 */
    *(uint8_t *)(0x101dc5140 + 0x1f) = 0xdd;  /* 0x100e1f118 */
    *(uint8_t *)(0x101dc5007) = 0x53;  /* 0x100e1f140 */
    *(uint8_t *)(0x101dc5007 + 0x1) = 0x65;  /* 0x100e1f150 */
    *(uint8_t *)(0x101dc5007 + 0x2) = 0x74;  /* 0x100e1f160 */
    *(uint8_t *)(0x101dc5007 + 0x3) = 0x77;  /* 0x100e1f178 */
    *(uint8_t *)(0x101dc5007 + 0x4) = 0x69;  /* 0x100e1f184 */
    *(uint8_t *)(0x101dc5007 + 0x5) = 0x7e;  /* 0x100e1f19c */
    *(uint8_t *)(0x101dc5007 + 0x6) = 0x67;  /* 0x100e1f1ac */
    *(uint8_t *)(0x101dc5007 + 0x7) = 0xffffff73;  /* 0x100e1f1b8 */
    *(uint8_t *)(0x101dc5007 + 0x8) = 0x49;  /* 0x100e1f1c8 */
    *(uint8_t *)(0x101dc5007 + 0x9) = 0x6e;  /* 0x100e1f1dc */
    *(uint8_t *)(0x101dc5007 + 0xa) = 0x7b;  /* 0x100e1f1f4 */
    *(uint8_t *)(0x101dc5007 + 0xb) = 0xbb;  /* 0x100e1f214 */
    *(uint8_t *)(0x101dc5007 + 0xc) = 0x61;  /* 0x100e1f224 */
    *(uint8_t *)(0x101dc5007 + 0xd) = 0xffffffffffffffff;  /* 0x100e1f238 */
    *(uint8_t *)(0x101dc5007 + 0xe) = 0x61;  /* 0x100e1f260 */
    *(uint8_t *)(0x101dc5007 + 0xf) = 0x0;  /* 0x100e1f27c */
    *(uint8_t *)(0x101dc510e) = 0x47;  /* 0x100e1f2a4 */
    *(uint8_t *)(0x101dc510e + 0x1) = 0x43;  /* 0x100e1f2b4 */
    *(uint8_t *)(0x101dc510e + 0x2) = 0x20;  /* 0x100e1f2d0 */
    *(uint8_t *)(0x101dc510e + 0x3) = 0x6e;  /* 0x100e1f2ec */
    *(uint8_t *)(0x101dc510e + 0x4) = 0x6f;  /* 0x100e1f304 */
    *(uint8_t *)(0x101dc510e + 0x5) = 0x7f;  /* 0x100e1f31c */
    *(uint8_t *)(0x101dc510e + 0x6) = 0x26;  /* 0x100e1f334 */
    *(uint8_t *)(0x101dc5491) = 0x4d;  /* 0x100e1f358 */
    *(uint8_t *)(0x101dc5491 + 0x1) = 0x6f;  /* 0x100e1f368 */
    *(uint8_t *)(0x101dc5491 + 0x2) = 0x8a;  /* 0x100e1f384 */
    *(uint8_t *)(0x101dc5491 + 0x3) = 0x73;  /* 0x100e1f390 */
    *(uint8_t *)(0x101dc5491 + 0x4) = 0x65;  /* 0x100e1f3a0 */
    *(uint8_t *)(0x101dc5491 + 0x5) = 0x20;  /* 0x100e1f3b0 */
    *(uint8_t *)(0x101dc5491 + 0x6) = 0x72;  /* 0x100e1f3cc */
    *(uint8_t *)(0x101dc5491 + 0x7) = 0xffffff65;  /* 0x100e1f3d8 */
    *(uint8_t *)(0x101dc5491 + 0x8) = 0x93;  /* 0x100e1f3e4 */
    *(uint8_t *)(0x101dc5491 + 0x9) = 0x21;  /* 0x100e1f3f8 */
    *(uint8_t *)(0x101dc5491 + 0xa) = 0x61;  /* 0x100e1f408 */
    *(uint8_t *)(0x101dc5491 + 0xb) = 0x7f;  /* 0x100e1f420 */
    /* 0x100e1f430: bfxil w11, w8, #0, #6 */
    *(uint8_t *)(0x101dc5491 + 0xc) = 0xffffff61;  /* 0x100e1f438 */
    *(uint8_t *)(0x101dc5491 + 0xd) = 0xffffff64;  /* 0x100e1f444 */
    *(uint8_t *)(0x101dc5491 + 0xe) = 0x3a;  /* 0x100e1f454 */
    *(uint8_t *)(0x101dc5491 + 0xf) = 0x0;  /* 0x100e1f474 */
    *(uint8_t *)(0x101dc5a20) = 0xf3;  /* 0x100e1f48c */
    *(uint8_t *)(0x101dc5a20 + 0x1) = 0xffffff6f;  /* 0x100e1f498 */
    *(uint8_t *)(0x101dc5a20 + 0x2) = 0x76;  /* 0x100e1f4a4 */
    *(uint8_t *)(0x101dc5a20 + 0x3) = 0x65;  /* 0x100e1f4b4 */
    *(uint8_t *)(0x101dc5a20 + 0x4) = 0x72;  /* 0x100e1f4d0 */
    *(uint8_t *)(0x101dc5a20 + 0x5) = 0x65;  /* 0x100e1f4e0 */
    *(uint8_t *)(0x101dc5a20 + 0x6) = 0x64;  /* 0x100e1f4ec */
    *(uint8_t *)(0x101dc5a20 + 0x7) = 0x57;  /* 0x100e1f4fc */
    *(uint8_t *)(0x101dc5a20 + 0x8) = 0x69;  /* 0x100e1f508 */
    *(uint8_t *)(0x101dc5a20 + 0x9) = 0x6e;  /* 0x100e1f51c */
    *(uint8_t *)(0x101dc5a20 + 0xa) = 0x9b;  /* 0x100e1f53c */
    *(uint8_t *)(0x101dc5a20 + 0xb) = 0x6f;  /* 0x100e1f554 */
    *(uint8_t *)(0x101dc5a20 + 0xc) = 0x77;  /* 0x100e1f570 */
    *(uint8_t *)(0x101dc5a20 + 0xd) = 0x3a;  /* 0x100e1f580 */
    *(uint8_t *)(0x101dc5a20 + 0xe) = 0x6f;  /* 0x100e1f594 */
    *(uint8_t *)(0x101dc5a20 + 0xf) = 0x27;  /* 0x100e1f5a4 */
    *(uint8_t *)(0x101dc5a20 + 0x10) = 0x25;  /* 0x100e1f5b0 */
    *(uint8_t *)(0x101dc5a20 + 0x11) = 0x77;  /* 0x100e1f5d4 */
    *(uint8_t *)(0x101dc5a20 + 0x12) = 0x27;  /* 0x100e1f5e0 */
    *(uint8_t *)(0x101dc5a20 + 0x13) = 0x0;  /* 0x100e1f5f4 */
    *(uint8_t *)(0x101dc4cee) = 0x6f;  /* 0x100e1f618 */
    *(uint8_t *)(0x101dc4cee + 0x1) = 0x75;  /* 0x100e1f634 */
    *(uint8_t *)(0x101dc4cee + 0x2) = 0x6c;  /* 0x100e1f648 */
    *(uint8_t *)(0x101dc4cee + 0x3) = 0x74;  /* 0x100e1f654 */
    *(uint8_t *)(0x101dc4cee + 0x4) = 0x69;  /* 0x100e1f664 */
    *(uint8_t *)(0x101dc4cee + 0x5) = 0x53;  /* 0x100e1f674 */
    /* 0x100e1f680: bfxil w9, w11, #0, #7 */
    *(uint8_t *)(0x101dc4cee + 0x6) = 0x1a;  /* 0x100e1f684 */
    *(uint8_t *)(0x101dc4cee + 0x7) = 0x6e;  /* 0x100e1f698 */
    *(uint8_t *)(0x101dc4cee + 0x8) = 0x7f;  /* 0x100e1f6b0 */
    *(uint8_t *)(0x101dc4cee + 0x9) = 0x63;  /* 0x100e1f6bc */
    *(uint8_t *)(0x101dc4cee + 0xa) = 0xffffff74;  /* 0x100e1f6c8 */
    *(uint8_t *)(0x101dc4cee + 0xb) = 0x0;  /* 0x100e1f6e4 */
    *(uint8_t *)(0x101dc55c2) = 0x7d;  /* 0x100e1f700 */
    *(uint8_t *)(0x101dc55c2 + 0x1) = 0x4f;  /* 0x100e1f710 */
    *(uint8_t *)(0x101dc55c2 + 0x2) = 0x55;  /* 0x100e1f720 */
    *(uint8_t *)(0x101dc55c2 + 0x3) = 0x53;  /* 0x100e1f730 */
    *(uint8_t *)(0x101dc55c2 + 0x4) = 0x45;  /* 0x100e1f73c */
    *(uint8_t *)(0x101dc55c2 + 0x5) = 0x31;  /* 0x100e1f760 */
    *(uint8_t *)(0x101dc55c2 + 0x6) = 0x7f;  /* 0x100e1f774 */
    *(uint8_t *)(0x101dc55c2 + 0x7) = 0x48;  /* 0x100e1f784 */
    *(uint8_t *)(0x101dc55c2 + 0x8) = 0x77;  /* 0x100e1f7a4 */
    *(uint8_t *)(0x101dc55c2 + 0x9) = 0x45;  /* 0x100e1f7b4 */
    *(uint8_t *)(0x101dc55c2 + 0xa) = 0x4c;  /* 0x100e1f7c0 */
    *(uint8_t *)(0x101dc55c2 + 0xb) = 0xb6;  /* 0x100e1f7d4 */
    *(uint8_t *)(0x101dc55c2 + 0xc) = 0x4e;  /* 0x100e1f7e0 */
    *(uint8_t *)(0x101dc55c2 + 0xd) = 0x47;  /* 0x100e1f7f0 */
    *(uint8_t *)(0x101dc55c2 + 0xe) = 0x83;  /* 0x100e1f818 */
    *(uint8_t *)(0x101dc5f30) = 0x28;  /* 0x100e1f82c */
    *(uint8_t *)(0x101dc5f30 + 0x1) = 0xb4;  /* 0x100e1f840 */
    *(uint8_t *)(0x101dc5f30 + 0x2) = 0x7f;  /* 0x100e1f860 */
    *(uint8_t *)(0x101dc5f30 + 0x3) = 0x80;  /* 0x100e1f880 */
    *(uint8_t *)(0x101dc5f30 + 0x4) = 0x74;  /* 0x100e1f890 */
    *(uint8_t *)(0x101dc5f30 + 0x5) = 0x65;  /* 0x100e1f8a0 */
    *(uint8_t *)(0x101dc5f30 + 0x6) = 0x78;  /* 0x100e1f8b8 */
    *(uint8_t *)(0x101dc5f30 + 0x7) = 0x7f;  /* 0x100e1f8d0 */
    *(uint8_t *)(0x101dc5f30 + 0x8) = 0x7c;  /* 0x100e1f8e4 */
    *(uint8_t *)(0x101dc5f30 + 0x9) = 0x4e;  /* 0x100e1f8f0 */
    *(uint8_t *)(0x101dc5f30 + 0xa) = 0x99999961;  /* 0x100e1f908 */
    *(uint8_t *)(0x101dc5f30 + 0xb) = 0x6d;  /* 0x100e1f91c */
    *(uint8_t *)(0x101dc5f30 + 0xc) = 0x88888865;  /* 0x100e1f928 */
    *(uint8_t *)(0x101dc5f30 + 0xd) = 0x3a;  /* 0x100e1f940 */
    *(uint8_t *)(0x101dc5f30 + 0xe) = 0x71;  /* 0x100e1f958 */
    *(uint8_t *)(0x101dc5f30 + 0xf) = 0x22;  /* 0x100e1f964 */
    *(uint8_t *)(0x101dc5f30 + 0x10) = 0x25;  /* 0x100e1f988 */
    *(uint8_t *)(0x101dc5f30 + 0x11) = 0x7f;  /* 0x100e1f99c */
    *(uint8_t *)(0x101dc5f30 + 0x12) = 0x22;  /* 0x100e1f9b4 */
    *(uint8_t *)(0x101dc5f30 + 0x13) = 0xd6;  /* 0x100e1f9c8 */
    *(uint8_t *)(0x101dc5f30 + 0x14) = 0x0;  /* 0x100e1f9d8 */
    *(uint8_t *)(0x101dc50f0) = 0x25;  /* 0x100e1f9f4 */
    /* 0x100e1fa04: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101dc50f0 + 0x1) = 0x64;  /* 0x100e1fa0c */
    /* 0x100e1fa18: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101dc50f0 + 0x2) = 0x27;  /* 0x100e1fa1c */
    *(uint8_t *)(0x101dc50f0 + 0x3) = 0x63;  /* 0x100e1fa28 */
    *(uint8_t *)(0x101dc50f0 + 0x4) = 0x75;  /* 0x100e1fa44 */
    *(uint8_t *)(0x101dc50f0 + 0x5) = 0x72;  /* 0x100e1fa50 */
    *(uint8_t *)(0x101dc50f0 + 0x6) = 0x72;  /* 0x100e1fa60 */
    *(uint8_t *)(0x101dc50f0 + 0x7) = 0x65;  /* 0x100e1fa70 */
    *(uint8_t *)(0x101dc50f0 + 0x8) = 0x7e;  /* 0x100e1fa88 */
    *(uint8_t *)(0x101dc50f0 + 0x9) = 0x7e;  /* 0x100e1faa0 */
    *(uint8_t *)(0x101dc50f0 + 0xa) = 0x20;  /* 0x100e1fab0 */
    *(uint8_t *)(0x101dc50f0 + 0xb) = 0x61;  /* 0x100e1fac8 */
    *(uint8_t *)(0x101dc50f0 + 0xc) = 0x6c;  /* 0x100e1fad8 */
    *(uint8_t *)(0x101dc50f0 + 0xd) = 0x6e;  /* 0x100e1faec */
    *(uint8_t *)(0x101dc50f0 + 0xe) = 0x90;  /* 0x100e1fb00 */
    *(uint8_t *)(0x101dc50f0 + 0xf) = 0xffffff63;  /* 0x100e1fb0c */
    /* 0x100e1fb18: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101dc50f0 + 0x10) = 0x5e;  /* 0x100e1fb1c */
    *(uint8_t *)(0x101dc50f0 + 0x11) = 0x74;  /* 0x100e1fb28 */
    *(uint8_t *)(0x101dc50f0 + 0x12) = 0x96;  /* 0x100e1fb48 */
    *(uint8_t *)(0x101dc50f0 + 0x13) = 0x90;  /* 0x100e1fb54 */
    *(uint8_t *)(0x101dc50f0 + 0x14) = 0x6e;  /* 0x100e1fb6c */
    *(uint8_t *)(0x101dc50f0 + 0x15) = 0x73;  /* 0x100e1fb7c */
    *(uint8_t *)(0x101dc50f0 + 0x16) = 0x0;  /* 0x100e1fb8c */
    *(uint8_t *)(0x101dc532e) = 0x27;  /* 0x100e1fba4 */
    *(uint8_t *)(0x101dc532e + 0x1) = 0xda;  /* 0x100e1fbb0 */
    *(uint8_t *)(0x101dc532e + 0x2) = 0xffffff63;  /* 0x100e1fbbc */
    *(uint8_t *)(0x101dc532e + 0x3) = 0x27;  /* 0x100e1fbcc */
    *(uint8_t *)(0x101dc532e + 0x4) = 0x8a;  /* 0x100e1fbe4 */
    *(uint8_t *)(0x101dc532e + 0x5) = 0x28;  /* 0x100e1fc04 */
    *(uint8_t *)(0x101dc532e + 0x6) = 0x30;  /* 0x100e1fc10 */
    *(uint8_t *)(0x101dc532e + 0x7) = 0x78;  /* 0x100e1fc1c */
    *(uint8_t *)(0x101dc532e + 0x8) = 0x25;  /* 0x100e1fc2c */
    *(uint8_t *)(0x101dc532e + 0x9) = 0x30;  /* 0x100e1fc38 */
    *(uint8_t *)(0x101dc532e + 0xa) = 0xfffffffffffffffc;  /* 0x100e1fc4c */
    *(uint8_t *)(0x101dc532e + 0xb) = 0x58;  /* 0x100e1fc60 */
    *(uint8_t *)(0x101dc532e + 0xc) = 0x29;  /* 0x100e1fc6c */
    *(uint8_t *)(0x101dc532e + 0xd) = 0x0;  /* 0x100e1fc78 */
    *(uint8_t *)(0x101dc5b19) = 0x49;  /* 0x100e1fc90 */
    *(uint8_t *)(0x101dc5b19 + 0x1) = 0x55;  /* 0x100e1fca8 */
    *(uint8_t *)(0x101dc5b19 + 0x2) = 0x45;  /* 0x100e1fcb8 */
    *(uint8_t *)(0x101dc5b19 + 0x3) = 0x4d;  /* 0x100e1fcc8 */
    *(uint8_t *)(0x101dc5b19 + 0x4) = 0x53;  /* 0x100e1fcf0 */
    *(uint8_t *)(0x101dc5b19 + 0x5) = 0x0;  /* 0x100e1fd00 */
    *(uint8_t *)(0x101dc4f87) = 0x53;  /* 0x100e1fd18 */
    *(uint8_t *)(0x101dc4f87 + 0x1) = 0x9a;  /* 0x100e1fd2c */
    *(uint8_t *)(0x101dc4f87 + 0x2) = 0x74;  /* 0x100e1fd3c */
    *(uint8_t *)(0x101dc4f87 + 0x3) = 0x74;  /* 0x100e1fd5c */
    *(uint8_t *)(0x101dc4f87 + 0x4) = 0x69;  /* 0x100e1fd78 */
    *(uint8_t *)(0x101dc4f87 + 0x5) = 0x6e;  /* 0x100e1fd90 */
    *(uint8_t *)(0x101dc4f87 + 0x6) = 0x67;  /* 0x100e1fda8 */
    *(uint8_t *)(0x101dc4f87 + 0x7) = 0x73;  /* 0x100e1fdbc */
    *(uint8_t *)(0x101dc4f87 + 0x8) = 0x54;  /* 0x100e1fdc8 */
    *(uint8_t *)(0x101dc4f87 + 0x9) = 0x6d;  /* 0x100e1fde0 */
    *(uint8_t *)(0x101dc4f87 + 0xa) = 0xffffffffffffffe7;  /* 0x100e1fdf4 */
    *(uint8_t *)(0x101dc4f87 + 0xb) = 0x6c;  /* 0x100e1fe00 */
    *(uint8_t *)(0x101dc4f87 + 0xc) = 0x65;  /* 0x100e1fe1c */
    *(uint8_t *)(0x101dc4f87 + 0xd) = 0x73;  /* 0x100e1fe38 */
    *(uint8_t *)(0x101dc4f87 + 0xe) = 0x50;  /* 0x100e1fe50 */
    *(uint8_t *)(0x101dc4c6b) = 0xeeeeee54;  /* 0x100e1fe78 */
    *(uint8_t *)(0x101dc4c6b + 0x1) = 0x77;  /* 0x100e1fe90 */
    *(uint8_t *)(0x101dc4c6b + 0x2) = 0x62;  /* 0x100e1fea4 */
    /* 0x100e1feb4: bfxil w10, w9, #0, #4 */
    *(uint8_t *)(0x101dc4c6b + 0x3) = 0x6a;  /* 0x100e1fec0 */
    *(uint8_t *)(0x101dc4c6b + 0x4) = 0x65;  /* 0x100e1fecc */
    *(uint8_t *)(0x101dc4c6b + 0x5) = 0x73;  /* 0x100e1fef0 */
    *(uint8_t *)(0x101dc4c6b + 0x6) = 0x20;  /* 0x100e1ff00 */
    *(uint8_t *)(0x101dc4c6b + 0x7) = 0x28;  /* 0x100e1ff14 */
    *(uint8_t *)(0x101dc4c6b + 0x8) = 0x25;  /* 0x100e1ff20 */
    *(uint8_t *)(0x101dc4c6b + 0x9) = 0x7f;  /* 0x100e1ff34 */
    *(uint8_t *)(0x101dc4c6b + 0xa) = 0x29;  /* 0x100e1ff44 */
    *(uint8_t *)(0x101dc4c6b + 0xb) = 0x0;  /* 0x100e1ff50 */
    *(uint8_t *)(0x101dc4fd0) = 0x53;  /* 0x100e1ff78 */
    *(uint8_t *)(0x101dc4fd0 + 0x1) = 0x84;  /* 0x100e1ff90 */
    *(uint8_t *)(0x101dc4fd0 + 0x2) = 0x93;  /* 0x100e1ffa8 */
    *(uint8_t *)(0x101dc4fd0 + 0x3) = 0x74;  /* 0x100e1ffc4 */
    *(uint8_t *)(0x101dc4fd0 + 0x4) = 0x69;  /* 0x100e1ffdc */
    *(uint8_t *)(0x101dc4fd0 + 0x5) = 0x6e;  /* 0x100e1ffe8 */
    *(uint8_t *)(0x101dc4fd0 + 0x6) = 0x77;  /* 0x100e20000 */
    *(uint8_t *)(0x101dc4fd0 + 0x7) = 0x73;  /* 0x100e2001c */
    *(uint8_t *)(0x101dc4fd0 + 0x8) = 0x20;  /* 0x100e20028 */
    *(uint8_t *)(0x101dc4fd0 + 0x9) = 0x70;  /* 0x100e20038 */
    *(uint8_t *)(0x101dc4fd0 + 0xa) = 0x9e;  /* 0x100e20058 */
    *(uint8_t *)(0x101dc4fd0 + 0xb) = 0x63;  /* 0x100e20064 */
    *(uint8_t *)(0x101dc4fd0 + 0xc) = 0xffffff6b;  /* 0x100e20070 */
    *(uint8_t *)(0x101dc4fd0 + 0xd) = 0x65;  /* 0x100e2008c */
    *(uint8_t *)(0x101dc4fd0 + 0xe) = 0x7b;  /* 0x100e200a4 */
    *(uint8_t *)(0x101dc4fd0 + 0xf) = 0x20;  /* 0x100e200b0 */
    *(uint8_t *)(0x101dc4fd0 + 0x10) = 0x64;  /* 0x100e200c8 */
    *(uint8_t *)(0x101dc4fd0 + 0x11) = 0x75;  /* 0x100e200e0 */
    *(uint8_t *)(0x101dc4fd0 + 0x12) = 0xb5;  /* 0x100e200f8 */
    *(uint8_t *)(0x101dc4fd0 + 0x13) = 0x61;  /* 0x100e20114 */
    *(uint8_t *)(0x101dc4fd0 + 0x14) = 0x3a;  /* 0x100e20120 */
    *(uint8_t *)(0x101dc4fd0 + 0x15) = 0x88888820;  /* 0x100e2012c */
    *(uint8_t *)(0x101dc4fd0 + 0x16) = 0x54;  /* 0x100e20148 */
    *(uint8_t *)(0x101dc4fd0 + 0x17) = 0x61;  /* 0x100e20158 */
    *(uint8_t *)(0x101dc4fd0 + 0x18) = 0x7a;  /* 0x100e20170 */
    *(uint8_t *)(0x101dc4fd0 + 0x19) = 0x6e;  /* 0x100e20184 */
    *(uint8_t *)(0x101dc4fd0 + 0x1a) = 0x75;  /* 0x100e20198 */
    *(uint8_t *)(0x101dc4fd0 + 0x1b) = 0x73;  /* 0x100e201b0 */
    *(uint8_t *)(0x101dc4fd0 + 0x1c) = 0x3a;  /* 0x100e201c0 */
    *(uint8_t *)(0x101dc4fd0 + 0x1d) = 0x20;  /* 0x100e201d8 */
    *(uint8_t *)(0x101dc4fd0 + 0x1e) = 0x25;  /* 0x100e201e8 */
    *(uint8_t *)(0x101dc4fd0 + 0x1f) = 0x64;  /* 0x100e201f4 */
    *(uint8_t *)(0x101dc4fd0 + 0x20) = 0xffffffffffffffef;  /* 0x100e20208 */
    *(uint8_t *)(0x101dc4fd0 + 0x21) = 0x7f;  /* 0x100e2021c */
    *(uint8_t *)(0x101dc4fd0 + 0x22) = 0x79;  /* 0x100e2022c */
    *(uint8_t *)(0x101dc4fd0 + 0x23) = 0x74;  /* 0x100e20238 */
    *(uint8_t *)(0x101dc4fd0 + 0x24) = 0x88888865;  /* 0x100e2024c */
    *(uint8_t *)(0x101dc4fd0 + 0x25) = 0x73;  /* 0x100e20288 */
    *(uint8_t *)(0x101dc4fd0 + 0x26) = 0xc;  /* 0x100e2029c */
    *(uint8_t *)(0x101dc4f50) = 0x60;  /* 0x100e202b4 */
    *(uint8_t *)(0x101dc4f50 + 0x1) = 0x65;  /* 0x100e202c0 */
    *(uint8_t *)(0x101dc4f50 + 0x2) = 0x75;  /* 0x100e202d4 */
    *(uint8_t *)(0x101dc4f50 + 0x3) = 0x74;  /* 0x100e202e4 */
    *(uint8_t *)(0x101dc4f50 + 0x4) = 0x69;  /* 0x100e20308 */
    *(uint8_t *)(0x101dc4f50 + 0x5) = 0x6e;  /* 0x100e20318 */
    *(uint8_t *)(0x101dc4f50 + 0x6) = 0x67;  /* 0x100e20330 */
    *(uint8_t *)(0x101dc4f50 + 0x7) = 0x73;  /* 0x100e20340 */
    *(uint8_t *)(0x101dc4f50 + 0x8) = 0x3e;  /* 0x100e20354 */
    *(uint8_t *)(0x101dc4f50 + 0x9) = 0x70;  /* 0x100e20364 */
    *(uint8_t *)(0x101dc4f50 + 0xa) = 0x61;  /* 0x100e20374 */
    *(uint8_t *)(0x101dc4f50 + 0xb) = 0xeb;  /* 0x100e20398 */
    *(uint8_t *)(0x101dc4f50 + 0xc) = 0x6b;  /* 0x100e203a4 */
    *(uint8_t *)(0x101dc4f50 + 0xd) = 0x65;  /* 0x100e203bc */
    *(uint8_t *)(0x101dc4f50 + 0xe) = 0x64;  /* 0x100e203cc */
    *(uint8_t *)(0x101dc4f50 + 0xf) = 0x20;  /* 0x100e203e8 */
    *(uint8_t *)(0x101dc4f50 + 0x10) = 0x64;  /* 0x100e203f8 */
    *(uint8_t *)(0x101dc4f50 + 0x11) = 0xffffffffffffffe7;  /* 0x100e2040c */
    *(uint8_t *)(0x101dc4f50 + 0x12) = 0x8b;  /* 0x100e20420 */
    *(uint8_t *)(0x101dc4f50 + 0x13) = 0x63;  /* 0x100e20434 */
    *(uint8_t *)(0x101dc4f50 + 0x14) = 0xffffff3a;  /* 0x100e20440 */
    *(uint8_t *)(0x101dc4f50 + 0x15) = 0x20;  /* 0x100e20450 */
    *(uint8_t *)(0x101dc4f50 + 0x16) = 0x57;  /* 0x100e20460 */
    *(uint8_t *)(0x101dc4f50 + 0x17) = 0x69;  /* 0x100e20480 */
    *(uint8_t *)(0x101dc4f50 + 0x18) = 0x6e;  /* 0x100e20490 */
    *(uint8_t *)(0x101dc4f50 + 0x19) = 0x64;  /* 0x100e204a0 */
    *(uint8_t *)(0x101dc4f50 + 0x1a) = 0xffffff6f;  /* 0x100e204b4 */
    *(uint8_t *)(0x101dc4f50 + 0x1b) = 0x77;  /* 0x100e204c8 */
    *(uint8_t *)(0x101dc4f50 + 0x1c) = 0xffffff73;  /* 0x100e204d4 */
    *(uint8_t *)(0x101dc4f50 + 0x1d) = 0x3a;  /* 0x100e204ec */
    *(uint8_t *)(0x101dc4f50 + 0x1e) = 0x20;  /* 0x100e20510 */
    *(uint8_t *)(0x101dc4f50 + 0x1f) = 0x25;  /* 0x100e20528 */
    *(uint8_t *)(0x101dc4f50 + 0x20) = 0x64;  /* 0x100e20534 */
    *(uint8_t *)(0x101dc4f50 + 0x21) = 0x20;  /* 0x100e20544 */
    *(uint8_t *)(0x101dc4f50 + 0x22) = 0x62;  /* 0x100e20550 */
    /* 0x100e2055c: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101dc4f50 + 0x23) = 0x76;  /* 0x100e20560 */
    *(uint8_t *)(0x101dc4f50 + 0x24) = 0x76;  /* 0x100e20574 */
    *(uint8_t *)(0x101dc4f50 + 0x25) = 0x65;  /* 0x100e20584 */
    *(uint8_t *)(0x101dc4f50 + 0x26) = 0x73;  /* 0x100e205a0 */
    *(uint8_t *)(0x101dc4f50 + 0x27) = 0x0;  /* 0x100e205bc */
    *(uint8_t *)(0x101dc6d60) = 0x62;  /* 0x100e205e0 */
    *(uint8_t *)(0x101dc6d60 + 0x1) = 0x79;  /* 0x100e205ec */
    *(uint8_t *)(0x101dc6d60 + 0x2) = 0xdf;  /* 0x100e20604 */
    *(uint8_t *)(0x101dc6d60 + 0x3) = 0x64;  /* 0x100e20610 */
    *(uint8_t *)(0x101dc6d60 + 0x4) = 0x69;  /* 0x100e20620 */
    *(uint8_t *)(0x101dc6d60 + 0x5) = 0x73;  /* 0x100e20630 */
    *(uint8_t *)(0x101dc6d60 + 0x6) = 0x70;  /* 0x100e2063c */
    *(uint8_t *)(0x101dc6d60 + 0x7) = 0x6c;  /* 0x100e20648 */
    *(uint8_t *)(0x101dc6d60 + 0x8) = 0x61;  /* 0x100e20658 */
    *(uint8_t *)(0x101dc6d60 + 0x9) = 0x79;  /* 0x100e20680 */
    *(uint8_t *)(0x101dc6d60 + 0xa) = 0xffffff20;  /* 0x100e2068c */
    *(uint8_t *)(0x101dc6d60 + 0xb) = 0x6f;  /* 0x100e2069c */
    *(uint8_t *)(0x101dc6d60 + 0xc) = 0x27;  /* 0x100e206b0 */
    *(uint8_t *)(0x101dc6d60 + 0xd) = 0x44444464;  /* 0x100e206bc */
    *(uint8_t *)(0x101dc6d60 + 0xe) = 0x9a;  /* 0x100e206d8 */
    *(uint8_t *)(0x101dc6d60 + 0xf) = 0x72;  /* 0x100e206f0 */
    *(uint8_t *)(0x101dc6d60 + 0x10) = 0x0;  /* 0x100e20710 */
    *(uint8_t *)(0x101dc4f08) = 0x53;  /* 0x100e20720 */
    *(uint8_t *)(0x101dc4f08 + 0x1) = 0x65;  /* 0x100e2073c */
    *(uint8_t *)(0x101dc4f08 + 0x2) = 0xffffff74;  /* 0x100e20748 */
    *(uint8_t *)(0x101dc4f08 + 0x3) = 0x8b;  /* 0x100e2075c */
    *(uint8_t *)(0x101dc4f08 + 0x4) = 0x79;  /* 0x100e20770 */
    *(uint8_t *)(0x101dc4f08 + 0x5) = 0x6e;  /* 0x100e2077c */
    *(uint8_t *)(0x101dc4f08 + 0x6) = 0x98;  /* 0x100e20794 */
    *(uint8_t *)(0x101dc4f08 + 0x7) = 0x73;  /* 0x100e207a0 */
    *(uint8_t *)(0x101dc4f08 + 0x8) = 0x57;  /* 0x100e207b4 */
    *(uint8_t *)(0x101dc4f08 + 0x9) = 0x6b;  /* 0x100e207c8 */
    *(uint8_t *)(0x101dc4f08 + 0xa) = 0x6e;  /* 0x100e207d8 */
    *(uint8_t *)(0x101dc4f08 + 0xb) = 0x64;  /* 0x100e207f4 */
    *(uint8_t *)(0x101dc4f08 + 0xc) = 0x90;  /* 0x100e20804 */
    *(uint8_t *)(0x101dc4f08 + 0xd) = 0x99;  /* 0x100e20818 */
    *(uint8_t *)(0x101dc4f08 + 0xe) = 0x73;  /* 0x100e20834 */
    *(uint8_t *)(0x101dc4f08 + 0xf) = 0x0;  /* 0x100e20840 */
    *(uint8_t *)(0x101dc6d0f) = 0x57;  /* 0x100e20870 */
    *(uint8_t *)(0x101dc6d0f + 0x1) = 0x69;  /* 0x100e20880 */
    *(uint8_t *)(0x101dc6d0f + 0x2) = 0x91;  /* 0x100e20894 */
    *(uint8_t *)(0x101dc6d0f + 0x3) = 0xe3;  /* 0x100e208a4 */
    *(uint8_t *)(0x101dc6d0f + 0x4) = 0x7f;  /* 0x100e208bc */
    *(uint8_t *)(0x101dc6d0f + 0x5) = 0x77;  /* 0x100e208c8 */
    *(uint8_t *)(0x101dc6d0f + 0x6) = 0xea;  /* 0x100e208e4 */
    *(uint8_t *)(0x101dc6d0f + 0x7) = 0x0;  /* 0x100e208f4 */
    *(uint8_t *)(0x101dc615f) = 0x5b;  /* 0x100e2091c */
    *(uint8_t *)(0x101dc615f + 0x1) = 0x7f;  /* 0x100e2093c */
    *(uint8_t *)(0x101dc615f + 0x2) = 0x77;  /* 0x100e20954 */
    *(uint8_t *)(0x101dc615f + 0x3) = 0x74;  /* 0x100e20964 */
    *(uint8_t *)(0x101dc615f + 0x4) = 0x43;  /* 0x100e20970 */
    *(uint8_t *)(0x101dc615f + 0x5) = 0x6c;  /* 0x100e20984 */
    *(uint8_t *)(0x101dc615f + 0x6) = 0x69;  /* 0x100e20990 */
    *(uint8_t *)(0x101dc615f + 0x7) = 0x70;  /* 0x100e2099c */
    *(uint8_t *)(0x101dc615f + 0x8) = 0x52;  /* 0x100e209b0 */
    *(uint8_t *)(0x101dc615f + 0x9) = 0x88888865;  /* 0x100e209bc */
    *(uint8_t *)(0x101dc615f + 0xa) = 0x6f;  /* 0x100e209f0 */
    *(uint8_t *)(0x101dc615f + 0xb) = 0x74;  /* 0x100e20a00 */
    *(uint8_t *)(0x101dc615f + 0xc) = 0x0;  /* 0x100e20a10 */
    *(uint8_t *)(0x101dc54f6) = 0x9d;  /* 0x100e20a24 */
    *(uint8_t *)(0x101dc54f6 + 0x1) = 0x25;  /* 0x100e20a34 */
    *(uint8_t *)(0x101dc54f6 + 0x2) = 0x7c;  /* 0x100e20a60 */
    *(uint8_t *)(0x101dc54f6 + 0x3) = 0x0;  /* 0x100e20a70 */
    *(uint8_t *)(0x101dc7197) = 0x4b;  /* 0x100e20a80 */
    *(uint8_t *)(0x101dc7197 + 0x1) = 0x65;  /* 0x100e20a98 */
    *(uint8_t *)(0x101dc7197 + 0x2) = 0x79;  /* 0x100e20aa8 */
    *(uint8_t *)(0x101dc7197 + 0x3) = 0x5c;  /* 0x100e20ac0 */
    *(uint8_t *)(0x101dc7197 + 0x4) = 0x6f;  /* 0x100e20acc */
    *(uint8_t *)(0x101dc7197 + 0x5) = 0x61;  /* 0x100e20adc */
    *(uint8_t *)(0x101dc7197 + 0x6) = 0xbbbbbb72;  /* 0x100e20afc */
    *(uint8_t *)(0x101dc7197 + 0x7) = 0x9b;  /* 0x100e20b1c */
    *(uint8_t *)(0x101dc7197 + 0x8) = 0x58;  /* 0x100e20b30 */
    *(uint8_t *)(0x101dc4ea0) = 0x53;  /* 0x100e20b50 */
    *(uint8_t *)(0x101dc4ea0 + 0x1) = 0xffffff65;  /* 0x100e20b70 */
    *(uint8_t *)(0x101dc4ea0 + 0x2) = 0x7e;  /* 0x100e20b84 */
    *(uint8_t *)(0x101dc4ea0 + 0x3) = 0x44444474;  /* 0x100e20b98 */
    *(uint8_t *)(0x101dc4ea0 + 0x4) = 0x69;  /* 0x100e20ba8 */
    *(uint8_t *)(0x101dc4ea0 + 0x5) = 0x6f;  /* 0x100e20bbc */
    *(uint8_t *)(0x101dc4ea0 + 0x6) = 0x67;  /* 0x100e20bd0 */
    *(uint8_t *)(0x101dc4ea0 + 0x7) = 0x73;  /* 0x100e20bdc */
    *(uint8_t *)(0x101dc4ea0 + 0x8) = 0x48;  /* 0x100e20bf4 */
    *(uint8_t *)(0x101dc4ea0 + 0x9) = 0x61;  /* 0x100e20c0c */
    *(uint8_t *)(0x101dc4ea0 + 0xa) = 0x6e;  /* 0x100e20c1c */
    *(uint8_t *)(0x101dc4ea0 + 0xb) = 0x64;  /* 0x100e20c28 */
    *(uint8_t *)(0x101dc4ea0 + 0xc) = 0x6c;  /* 0x100e20c3c */
    *(uint8_t *)(0x101dc4ea0 + 0xd) = 0x65;  /* 0x100e20c4c */
    *(uint8_t *)(0x101dc4ea0 + 0xe) = 0x72;  /* 0x100e20c5c */
    *(uint8_t *)(0x101dc4ea0 + 0xf) = 0x73;  /* 0x100e20c78 */
    *(uint8_t *)(0x101dc4ea0 + 0x10) = 0x0;  /* 0x100e20c94 */
    *(uint8_t *)(0x101dc4e20) = 0x69;  /* 0x100e20cb4 */
    /* 0x100e20cc0: bfxil w11, w10, #0, #3 */
    *(uint8_t *)(0x101dc4e20 + 0x1) = 0x97;  /* 0x100e20cc4 */
    *(uint8_t *)(0x101dc4e20 + 0x2) = 0x2e;  /* 0x100e20cdc */
    *(uint8_t *)(0x101dc4e20 + 0x3) = 0x43;  /* 0x100e20cec */
    *(uint8_t *)(0x101dc4e20 + 0x4) = 0x6f;  /* 0x100e20cfc */
    *(uint8_t *)(0x101dc4e20 + 0x5) = 0x2222226e;  /* 0x100e20d0c */
    *(uint8_t *)(0x101dc4e20 + 0x6) = 0x66;  /* 0x100e20d24 */
    *(uint8_t *)(0x101dc4e20 + 0x7) = 0x79;  /* 0x100e20d38 */
    *(uint8_t *)(0x101dc4e20 + 0x8) = 0xffffff67;  /* 0x100e20d44 */
    *(uint8_t *)(0x101dc4e20 + 0x9) = 0x44;  /* 0x100e20d54 */
    *(uint8_t *)(0x101dc4e20 + 0xa) = 0x9c;  /* 0x100e20d70 */
    *(uint8_t *)(0x101dc4e20 + 0xb) = 0x62;  /* 0x100e20d7c */
    *(uint8_t *)(0x101dc4e20 + 0xc) = 0x75;  /* 0x100e20d88 */
    *(uint8_t *)(0x101dc4e20 + 0xd) = 0xa6;  /* 0x100e20dac */
    *(uint8_t *)(0x101dc4e20 + 0xe) = 0x49;  /* 0x100e20dbc */
    *(uint8_t *)(0x101dc4e20 + 0xf) = 0xffffffffffffffee;  /* 0x100e20dd0 */
    *(uint8_t *)(0x101dc4e20 + 0x10) = 0x69;  /* 0x100e20de4 */
    *(uint8_t *)(0x101dc4e20 + 0x11) = 0xac;  /* 0x100e20df0 */
    *(uint8_t *)(0x101dc4e20 + 0x12) = 0xeeeeee65;  /* 0x100e20e04 */
    *(uint8_t *)(0x101dc4e20 + 0x13) = 0x8b;  /* 0x100e20e20 */
    *(uint8_t *)(0x101dc4e20 + 0x14) = 0x7d;  /* 0x100e20e38 */
    *(uint8_t *)(0x101dc4e20 + 0x15) = 0xffffff69;  /* 0x100e20e48 */
    *(uint8_t *)(0x101dc4e20 + 0x16) = 0x6f;  /* 0x100e20e5c */
    *(uint8_t *)(0x101dc4e20 + 0x17) = 0x6f;  /* 0x100e20e88 */
    *(uint8_t *)(0x101dc4e20 + 0x18) = 0x73;  /* 0x100e20e98 */
    *(uint8_t *)(0x101dc4e20 + 0x19) = 0x44;  /* 0x100e20eac */
    *(uint8_t *)(0x101dc51e0) = 0xc3;  /* 0x100e20ec4 */
    *(uint8_t *)(0x101dc51e0 + 0x1) = 0xffffff2d;  /* 0x100e20ed0 */
    *(uint8_t *)(0x101dc51e0 + 0x2) = 0xffffff9f;  /* 0x100e20ef8 */
    *(uint8_t *)(0x101dc51e0 + 0x3) = 0x7f;  /* 0x100e20f0c */
    *(uint8_t *)(0x101dc51e0 + 0x4) = 0x64;  /* 0x100e20f1c */
    *(uint8_t *)(0x101dc51e0 + 0x5) = 0x20;  /* 0x100e20f2c */
    *(uint8_t *)(0x101dc51e0 + 0x6) = 0x66;  /* 0x100e20f4c */
    *(uint8_t *)(0x101dc51e0 + 0x7) = 0x72;  /* 0x100e20f5c */
    *(uint8_t *)(0x101dc51e0 + 0x8) = 0x61;  /* 0x100e20f6c */
    *(uint8_t *)(0x101dc51e0 + 0x9) = 0x6d;  /* 0x100e20f78 */
    *(uint8_t *)(0x101dc51e0 + 0xa) = 0x65;  /* 0x100e20f84 */
    *(uint8_t *)(0x101dc51e0 + 0xb) = 0x73;  /* 0x100e20fa0 */
    /* 0x100e20fac: bfxil w11, w9, #0, #7 */
    *(uint8_t *)(0x101dc51e0 + 0xc) = 0xa0;  /* 0x100e20fb0 */
    *(uint8_t *)(0x101dc51e0 + 0xd) = 0x61;  /* 0x100e20fbc */
    *(uint8_t *)(0x101dc51e0 + 0xe) = 0xffffff67;  /* 0x100e20fe0 */
    *(uint8_t *)(0x101dc51e0 + 0xf) = 0x6f;  /* 0x100e20ff0 */
    /* 0x100e20ffc: bfxil w9, w10, #0, #7 */
    *(uint8_t *)(0x101dc51e0 + 0x10) = 0x7f;  /* 0x100e21000 */
    *(uint8_t *)(0x101dc51f8) = 0x49;  /* 0x100e21018 */
    *(uint8_t *)(0x101dc51f8 + 0x1) = 0x6e;  /* 0x100e21024 */
    *(uint8_t *)(0x101dc51f8 + 0x2) = 0x79;  /* 0x100e2103c */
    *(uint8_t *)(0x101dc51f8 + 0x3) = 0xfffffffffffffff7;  /* 0x100e21050 */
    *(uint8_t *)(0x101dc51f8 + 0x4) = 0x74;  /* 0x100e2105c */
    *(uint8_t *)(0x101dc51f8 + 0x5) = 0xffffff73;  /* 0x100e21074 */
    *(uint8_t *)(0x101dc51f8 + 0x6) = 0x0;  /* 0x100e21084 */
    *(uint8_t *)(0x101dc5ab0) = 0x48;  /* 0x100e210a0 */
    *(uint8_t *)(0x101dc5ab0 + 0x1) = 0x7f;  /* 0x100e210b4 */
    *(uint8_t *)(0x101dc5ab0 + 0x2) = 0x76;  /* 0x100e210c4 */
    *(uint8_t *)(0x101dc5ab0 + 0x3) = 0x65;  /* 0x100e210d4 */
    *(uint8_t *)(0x101dc5ab0 + 0x4) = 0x72;  /* 0x100e210e0 */
    *(uint8_t *)(0x101dc5ab0 + 0x5) = 0x65;  /* 0x100e210f4 */
    *(uint8_t *)(0x101dc5ab0 + 0x6) = 0xffffff64;  /* 0x100e21100 */
    *(uint8_t *)(0x101dc5ab0 + 0x7) = 0x57;  /* 0x100e21110 */
    *(uint8_t *)(0x101dc5ab0 + 0x8) = 0x69;  /* 0x100e2111c */
    *(uint8_t *)(0x101dc5ab0 + 0x9) = 0x6e;  /* 0x100e2112c */
    *(uint8_t *)(0x101dc5ab0 + 0xa) = 0x64;  /* 0x100e21138 */
    *(uint8_t *)(0x101dc5ab0 + 0xb) = 0xffffffffffffffef;  /* 0x100e2114c */
    *(uint8_t *)(0x101dc5ab0 + 0xc) = 0xbb;  /* 0x100e2116c */
    *(uint8_t *)(0x101dc5ab0 + 0xd) = 0x55;  /* 0x100e21190 */
    *(uint8_t *)(0x101dc5ab0 + 0xe) = 0x6e;  /* 0x100e211ac */
    *(uint8_t *)(0x101dc5ab0 + 0xf) = 0x64;  /* 0x100e211c0 */
    *(uint8_t *)(0x101dc5ab0 + 0x10) = 0x65;  /* 0x100e211d8 */
    *(uint8_t *)(0x101dc5ab0 + 0x11) = 0x72;  /* 0x100e211e4 */
    *(uint8_t *)(0x101dc5ab0 + 0x12) = 0xffffff4d;  /* 0x100e211f0 */
    *(uint8_t *)(0x101dc5ab0 + 0x13) = 0x6f;  /* 0x100e21200 */
    *(uint8_t *)(0x101dc5ab0 + 0x14) = 0x76;  /* 0x100e21214 */
    *(uint8_t *)(0x101dc5ab0 + 0x15) = 0x69;  /* 0x100e21220 */
    *(uint8_t *)(0x101dc5ab0 + 0x16) = 0x6e;  /* 0x100e2123c */
    *(uint8_t *)(0x101dc5ab0 + 0x17) = 0x67;  /* 0x100e21254 */
    *(uint8_t *)(0x101dc5ab0 + 0x18) = 0x57;  /* 0x100e21268 */
    /* 0x100e21270: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101dc5ab0 + 0x19) = 0x90;  /* 0x100e21278 */
    *(uint8_t *)(0x101dc5ab0 + 0x1a) = 0x6e;  /* 0x100e21288 */
    *(uint8_t *)(0x101dc5ab0 + 0x1b) = 0x76;  /* 0x100e212a0 */
    *(uint8_t *)(0x101dc5ab0 + 0x1c) = 0x6f;  /* 0x100e212b0 */
    *(uint8_t *)(0x101dc5ab0 + 0x1d) = 0x77;  /* 0x100e212bc */
    *(uint8_t *)(0x101dc5ab0 + 0x1e) = 0x3a;  /* 0x100e212cc */
    *(uint8_t *)(0x101dc5ab0 + 0x1f) = 0x20;  /* 0x100e212dc */
    *(uint8_t *)(0x101dc5ab0 + 0x20) = 0x27;  /* 0x100e212ec */
    *(uint8_t *)(0x101dc5ab0 + 0x21) = 0x75;  /* 0x100e21304 */
    *(uint8_t *)(0x101dc5ab0 + 0x22) = 0x77;  /* 0x100e2131c */
    *(uint8_t *)(0x101dc5ab0 + 0x23) = 0xffffff27;  /* 0x100e21328 */
    *(uint8_t *)(0x101dc5ab0 + 0x24) = 0x4f;  /* 0x100e2133c */
    *(uint8_t *)(0x101dc5520) = 0x6d;  /* 0x100e21370 */
    *(uint8_t *)(0x101dc5520 + 0x1) = 0x6f;  /* 0x100e21380 */
    *(uint8_t *)(0x101dc5520 + 0x2) = 0x8a;  /* 0x100e21390 */
    *(uint8_t *)(0x101dc5520 + 0x3) = 0x8f;  /* 0x100e213a4 */
    *(uint8_t *)(0x101dc5520 + 0x4) = 0x65;  /* 0x100e213b4 */
    *(uint8_t *)(0x101dc5520 + 0x5) = 0x53;  /* 0x100e213d0 */
    *(uint8_t *)(0x101dc5520 + 0x6) = 0x74;  /* 0x100e213e8 */
    *(uint8_t *)(0x101dc5520 + 0x7) = 0x9e;  /* 0x100e213fc */
    *(uint8_t *)(0x101dc5520 + 0x8) = 0x74;  /* 0x100e2140c */
    *(uint8_t *)(0x101dc5520 + 0x9) = 0xe1;  /* 0x100e21424 */
    *(uint8_t *)(0x101dc5520 + 0xa) = 0x7f;  /* 0x100e21438 */
    *(uint8_t *)(0x101dc5520 + 0xb) = 0x6e;  /* 0x100e21450 */
    *(uint8_t *)(0x101dc5520 + 0xc) = 0x61;  /* 0x100e21464 */
    *(uint8_t *)(0x101dc5520 + 0xd) = 0x72;  /* 0x100e21474 */
    *(uint8_t *)(0x101dc5520 + 0xe) = 0x79;  /* 0x100e21480 */
    *(uint8_t *)(0x101dc5520 + 0xf) = 0x54;  /* 0x100e2149c */
    *(uint8_t *)(0x101dc5520 + 0x10) = 0x69;  /* 0x100e214b0 */
    *(uint8_t *)(0x101dc5520 + 0x11) = 0x6d;  /* 0x100e214d0 */
    *(uint8_t *)(0x101dc5520 + 0x12) = 0x65;  /* 0x100e214dc */
    *(uint8_t *)(0x101dc5520 + 0x13) = 0x72;  /* 0x100e214e8 */
    *(uint8_t *)(0x101dc5520 + 0x14) = 0x7a;  /* 0x100e21500 */
    *(uint8_t *)(0x101dc5520 + 0x15) = 0x20;  /* 0x100e2150c */
    *(uint8_t *)(0x101dc5520 + 0x16) = 0x25;  /* 0x100e21518 */
    *(uint8_t *)(0x101dc5520 + 0x17) = 0x2e;  /* 0x100e21524 */
    *(uint8_t *)(0x101dc5520 + 0x18) = 0xffffffffffffffff;  /* 0x100e21538 */
    *(uint8_t *)(0x101dc5520 + 0x19) = 0x76;  /* 0x100e21550 */
    *(uint8_t *)(0x101dc5520 + 0x1a) = 0x0;  /* 0x100e21558 */
    *(uint8_t *)(0x101dc6470) = 0x53;  /* 0x100e21578 */
    *(uint8_t *)(0x101dc6470 + 0x1) = 0x7e;  /* 0x100e2158c */
    *(uint8_t *)(0x101dc6470 + 0x2) = 0xe8;  /* 0x100e215a0 */
    *(uint8_t *)(0x101dc6470 + 0x3) = 0x77;  /* 0x100e215ac */
    *(uint8_t *)(0x101dc6470 + 0x4) = 0x20;  /* 0x100e215b8 */
    *(uint8_t *)(0x101dc6470 + 0x5) = 0x4b;  /* 0x100e215dc */
    *(uint8_t *)(0x101dc6470 + 0x6) = 0x74;  /* 0x100e215ec */
    *(uint8_t *)(0x101dc6470 + 0x7) = 0x9a;  /* 0x100e215fc */
    *(uint8_t *)(0x101dc6470 + 0x8) = 0x6d;  /* 0x100e21614 */
    *(uint8_t *)(0x101dc6470 + 0x9) = 0xffffff20;  /* 0x100e21620 */
    *(uint8_t *)(0x101dc6470 + 0xa) = 0x7f;  /* 0x100e21634 */
    *(uint8_t *)(0x101dc6470 + 0xb) = 0x69;  /* 0x100e21640 */
    *(uint8_t *)(0x101dc6470 + 0xc) = 0x63;  /* 0x100e21650 */
    *(uint8_t *)(0x101dc6470 + 0xd) = 0xa8;  /* 0x100e21668 */
    *(uint8_t *)(0x101dc6470 + 0xe) = 0x65;  /* 0x100e21674 */
    *(uint8_t *)(0x101dc6470 + 0xf) = 0x72;  /* 0x100e21684 */
    *(uint8_t *)(0x101dc6470 + 0x10) = 0x9f;  /* 0x100e216a0 */
    *(uint8_t *)(0x101dc4e60) = 0x53;  /* 0x100e216c0 */
    *(uint8_t *)(0x101dc4e60 + 0x1) = 0x65;  /* 0x100e216d0 */
    *(uint8_t *)(0x101dc4e60 + 0x2) = 0x74;  /* 0x100e216d8 */
    *(uint8_t *)(0x101dc4e60 + 0x3) = 0xffffff74;  /* 0x100e216ec */
    *(uint8_t *)(0x101dc4e60 + 0x4) = 0x90;  /* 0x100e2170c */
    *(uint8_t *)(0x101dc4e60 + 0x5) = 0x6e;  /* 0x100e2171c */
    *(uint8_t *)(0x101dc4e60 + 0x6) = 0x67;  /* 0x100e2173c */
    *(uint8_t *)(0x101dc4e60 + 0x7) = 0xb4;  /* 0x100e21760 */
    *(uint8_t *)(0x101dc4e60 + 0x8) = 0x44;  /* 0x100e21770 */
    *(uint8_t *)(0x101dc4e60 + 0x9) = 0x69;  /* 0x100e21788 */
    *(uint8_t *)(0x101dc4e60 + 0xa) = 0xd8;  /* 0x100e217a8 */
    *(uint8_t *)(0x101dc4e60 + 0xb) = 0xab;  /* 0x100e217c8 */
    *(uint8_t *)(0x101dc4e60 + 0xc) = 0x79;  /* 0x100e217d4 */
    *(uint8_t *)(0x101dc4e60 + 0xd) = 0x1;  /* 0x100e217e8 */
    *(uint8_t *)(0x101dc4e60 + 0xe) = 0x69;  /* 0x100e217f4 */
    *(uint8_t *)(0x101dc4e60 + 0xf) = 0x6d;  /* 0x100e21800 */
    *(uint8_t *)(0x101dc4e60 + 0x10) = 0xffffff65;  /* 0x100e2180c */
    *(uint8_t *)(0x101dc4e60 + 0x11) = 0x72;  /* 0x100e21818 */
    *(uint8_t *)(0x101dc4e60 + 0x12) = 0xffffff20;  /* 0x100e21824 */
    *(uint8_t *)(0x101dc4e60 + 0x13) = 0x25;  /* 0x100e21844 */
    *(uint8_t *)(0x101dc4e60 + 0x14) = 0xd1;  /* 0x100e21864 */
    *(uint8_t *)(0x101dc4e60 + 0x15) = 0x32;  /* 0x100e21870 */
    *(uint8_t *)(0x101dc4e60 + 0x16) = 0x66;  /* 0x100e21880 */
    *(uint8_t *)(0x101dc4e60 + 0x17) = 0x0;  /* 0x100e21890 */
    *(uint8_t *)(0x101dc507e) = 0x7b;  /* 0x100e218b8 */
    *(uint8_t *)(0x101dc507e + 0x1) = 0x33;  /* 0x100e218cc */
    *(uint8_t *)(0x101dc507e + 0x2) = 0x49;  /* 0x100e218dc */
    *(uint8_t *)(0x101dc507e + 0x3) = 0x6e;  /* 0x100e218e8 */
    *(uint8_t *)(0x101dc507e + 0x4) = 0x67;  /* 0x100e21900 */
    *(uint8_t *)(0x101dc507e + 0x5) = 0xffffff00;  /* 0x100e2190c */
    *(uint8_t *)(0x101dc5348) = 0x4d;  /* 0x100e2192c */
    *(uint8_t *)(0x101dc5348 + 0x1) = 0x4f;  /* 0x100e21938 */
    *(uint8_t *)(0x101dc5348 + 0x2) = 0x55;  /* 0x100e21944 */
    *(uint8_t *)(0x101dc5348 + 0x3) = 0x53;  /* 0x100e21950 */
    *(uint8_t *)(0x101dc5348 + 0x4) = 0x45;  /* 0x100e2195c */
    *(uint8_t *)(0x101dc5348 + 0x5) = 0xffffff20;  /* 0x100e21968 */
    *(uint8_t *)(0x101dc5348 + 0x6) = 0x53;  /* 0x100e21978 */
    *(uint8_t *)(0x101dc5348 + 0x7) = 0x54;  /* 0x100e21984 */
    *(uint8_t *)(0x101dc5348 + 0x8) = 0x41;  /* 0x100e21994 */
    *(uint8_t *)(0x101dc5348 + 0x9) = 0x54;  /* 0x100e219a4 */
    *(uint8_t *)(0x101dc5348 + 0xa) = 0x45;  /* 0x100e219b4 */
    *(uint8_t *)(0x101dc5348 + 0xb) = 0x0;  /* 0x100e219c0 */
    *(uint8_t *)(0x101dc7163) = 0x4f;  /* 0x100e219e4 */
    *(uint8_t *)(0x101dc7163 + 0x1) = 0x55;  /* 0x100e219f4 */
    *(uint8_t *)(0x101dc7163 + 0x2) = 0x4c;  /* 0x100e21a04 */
    *(uint8_t *)(0x101dc7163 + 0x3) = 0x4c;  /* 0x100e21a28 */
    *(uint8_t *)(0x101dc7163 + 0x4) = 0xc7;  /* 0x100e21a4c */
    *(uint8_t *)(0x101dc5050) = 0x53;  /* 0x100e21a58 */
    *(uint8_t *)(0x101dc5050 + 0x1) = 0xffffff65;  /* 0x100e21a6c */
    *(uint8_t *)(0x101dc5050 + 0x2) = 0x74;  /* 0x100e21a7c */
    *(uint8_t *)(0x101dc5050 + 0x3) = 0x74;  /* 0x100e21a8c */
    *(uint8_t *)(0x101dc5050 + 0x4) = 0x6d;  /* 0x100e21aa4 */
    *(uint8_t *)(0x101dc5050 + 0x5) = 0x6e;  /* 0x100e21ab4 */
    *(uint8_t *)(0x101dc5050 + 0x6) = 0x67;  /* 0x100e21ac0 */
    *(uint8_t *)(0x101dc5050 + 0x7) = 0x73;  /* 0x100e21adc */
    *(uint8_t *)(0x101dc5050 + 0x8) = 0x20;  /* 0x100e21b00 */
    *(uint8_t *)(0x101dc5050 + 0x9) = 0xffffff75;  /* 0x100e21b0c */
    *(uint8_t *)(0x101dc5050 + 0xa) = 0x6e;  /* 0x100e21b1c */
    *(uint8_t *)(0x101dc5050 + 0xb) = 0x70;  /* 0x100e21b38 */
    *(uint8_t *)(0x101dc5050 + 0xc) = 0x61;  /* 0x100e21b58 */
    *(uint8_t *)(0x101dc5050 + 0xd) = 0x63;  /* 0x100e21b70 */
    *(uint8_t *)(0x101dc5050 + 0xe) = 0x6b;  /* 0x100e21b80 */
    *(uint8_t *)(0x101dc5050 + 0xf) = 0x65;  /* 0x100e21b9c */
    *(uint8_t *)(0x101dc5050 + 0x10) = 0x64;  /* 0x100e21bac */
    *(uint8_t *)(0x101dc5050 + 0x11) = 0x20;  /* 0x100e21bb8 */
    *(uint8_t *)(0x101dc5050 + 0x12) = 0x64;  /* 0x100e21bc4 */
    *(uint8_t *)(0x101dc5050 + 0x13) = 0x77;  /* 0x100e21be8 */
    *(uint8_t *)(0x101dc5050 + 0x14) = 0x74;  /* 0x100e21bf8 */
    *(uint8_t *)(0x101dc5050 + 0x15) = 0x75;  /* 0x100e21c10 */
    *(uint8_t *)(0x101dc5050 + 0x16) = 0x20;  /* 0x100e21c1c */
    *(uint8_t *)(0x101dc5050 + 0x17) = 0x28;  /* 0x100e21c2c */
    *(uint8_t *)(0x101dc5050 + 0x18) = 0xd1;  /* 0x100e21c48 */
    *(uint8_t *)(0x101dc5050 + 0x19) = 0x69;  /* 0x100e21c58 */
    *(uint8_t *)(0x101dc5050 + 0x1a) = 0x6e;  /* 0x100e21c68 */
    *(uint8_t *)(0x101dc5050 + 0x1b) = 0x69;  /* 0x100e21c74 */
    *(uint8_t *)(0x101dc5050 + 0x1c) = 0x29;  /* 0x100e21c84 */
    *(uint8_t *)(0x101dc5050 + 0x1d) = 0x3a;  /* 0x100e21c98 */
    *(uint8_t *)(0x101dc5050 + 0x1e) = 0xffffff20;  /* 0x100e21cb0 */
    *(uint8_t *)(0x101dc5050 + 0x1f) = 0x25;  /* 0x100e21cbc */
    *(uint8_t *)(0x101dc5050 + 0x20) = 0x64;  /* 0x100e21cc8 */
    *(uint8_t *)(0x101dc5050 + 0x21) = 0xdf;  /* 0x100e21ce8 */
    *(uint8_t *)(0x101dc5050 + 0x22) = 0x62;  /* 0x100e21d00 */
    *(uint8_t *)(0x101dc5050 + 0x23) = 0x79;  /* 0x100e21d10 */
    *(uint8_t *)(0x101dc5050 + 0x24) = 0x74;  /* 0x100e21d18 */
    *(uint8_t *)(0x101dc5050 + 0x25) = 0x65;  /* 0x100e21d28 */
    *(uint8_t *)(0x101dc5050 + 0x26) = 0x73;  /* 0x100e21d38 */
    *(uint8_t *)(0x101dc5050 + 0x27) = 0xffffff00;  /* 0x100e21d44 */
    *(uint8_t *)(0x101dc5260) = 0x4b;  /* 0x100e21d6c */
    *(uint8_t *)(0x101dc5260 + 0x1) = 0x65;  /* 0x100e21d7c */
    *(uint8_t *)(0x101dc5260 + 0x2) = 0x79;  /* 0x100e21d90 */
    *(uint8_t *)(0x101dc5260 + 0x3) = 0x8c;  /* 0x100e21da0 */
    *(uint8_t *)(0x101dc5260 + 0x4) = 0x20;  /* 0x100e21dac */
    *(uint8_t *)(0x101dc5260 + 0x5) = 0x70;  /* 0x100e21dc8 */
    *(uint8_t *)(0x101dc5260 + 0x6) = 0x72;  /* 0x100e21dd8 */
    *(uint8_t *)(0x101dc5260 + 0x7) = 0x65;  /* 0x100e21de8 */
    *(uint8_t *)(0x101dc5260 + 0x8) = 0x73;  /* 0x100e21dfc */
    *(uint8_t *)(0x101dc5260 + 0x9) = 0x7f;  /* 0x100e21e18 */
    *(uint8_t *)(0x101dc5260 + 0xa) = 0x45;  /* 0x100e21e34 */
    *(uint8_t *)(0x101dc5260 + 0xb) = 0x64;  /* 0x100e21e48 */
    *(uint8_t *)(0x101dc5260 + 0xc) = 0x3a;  /* 0x100e21e58 */
    *(uint8_t *)(0x101dc5260 + 0xd) = 0xffffff00;  /* 0x100e21e64 */
    *(uint8_t *)(0x101dc4df9) = 0xffffff22;  /* 0x100e21e80 */
    *(uint8_t *)(0x101dc4df9 + 0x1) = 0x6f;  /* 0x100e21e98 */
    *(uint8_t *)(0x101dc4df9 + 0x2) = 0x15;  /* 0x100e21eb0 */
    *(uint8_t *)(0x101dc4df9 + 0x3) = 0xda;  /* 0x100e21ec8 */
    *(uint8_t *)(0x101dc4df9 + 0x4) = 0x0;  /* 0x100e21edc */
    *(uint8_t *)(0x101dc5b70) = 0xffffffffffffffd9;  /* 0x100e21f00 */
    *(uint8_t *)(0x101dc5b70 + 0x1) = 0x63;  /* 0x100e21f1c */
    *(uint8_t *)(0x101dc5b70 + 0x2) = 0x74;  /* 0x100e21f30 */
    *(uint8_t *)(0x101dc5b70 + 0x3) = 0x69;  /* 0x100e21f3c */
    *(uint8_t *)(0x101dc5b70 + 0x4) = 0x76;  /* 0x100e21f54 */
    *(uint8_t *)(0x101dc5b70 + 0x5) = 0x65;  /* 0x100e21f60 */
    *(uint8_t *)(0x101dc5b70 + 0x6) = 0xffffff49;  /* 0x100e21f74 */
    *(uint8_t *)(0x101dc5b70 + 0x7) = 0x64;  /* 0x100e21f80 */
    *(uint8_t *)(0x101dc5b70 + 0x8) = 0xc5;  /* 0x100e21f94 */
    *(uint8_t *)(0x101dc5b70 + 0x9) = 0x20;  /* 0x100e21fb0 */
    *(uint8_t *)(0x101dc5b70 + 0xa) = 0x30;  /* 0x100e21fb8 */
    *(uint8_t *)(0x101dc5b70 + 0xb) = 0x78;  /* 0x100e21fc4 */
    *(uint8_t *)(0x101dc5b70 + 0xc) = 0x25;  /* 0x100e21fe8 */
    *(uint8_t *)(0x101dc5b70 + 0xd) = 0x30;  /* 0x100e21ff8 */
    *(uint8_t *)(0x101dc5b70 + 0xe) = 0xc7;  /* 0x100e2200c */
    *(uint8_t *)(0x101dc5b70 + 0xf) = 0x58;  /* 0x100e2201c */
    *(uint8_t *)(0x101dc5b70 + 0x10) = 0x2f;  /* 0x100e22038 */
    *(uint8_t *)(0x101dc5b70 + 0x11) = 0x3d;  /* 0x100e22050 */
    *(uint8_t *)(0x101dc5b70 + 0x12) = 0xffffff78;  /* 0x100e2205c */
    *(uint8_t *)(0x101dc5b70 + 0x13) = 0x25;  /* 0x100e2206c */
    *(uint8_t *)(0x101dc5b70 + 0x14) = 0x39;  /* 0x100e22080 */
    *(uint8_t *)(0x101dc5b70 + 0x15) = 0x78;  /* 0x100e22094 */
    *(uint8_t *)(0x101dc5b70 + 0x16) = 0x58;  /* 0x100e220a4 */
    *(uint8_t *)(0x101dc5b70 + 0x17) = 0xdf;  /* 0x100e220c4 */
    *(uint8_t *)(0x101dc5b70 + 0x18) = 0x28;  /* 0x100e220d0 */
    *(uint8_t *)(0x101dc5b70 + 0x19) = 0x25;  /* 0x100e220ec */
    *(uint8_t *)(0x101dc5b70 + 0x1a) = 0x2f;  /* 0x100e22100 */
    *(uint8_t *)(0x101dc5b70 + 0x1b) = 0x7a;  /* 0x100e22114 */
    *(uint8_t *)(0x101dc5b70 + 0x1c) = 0x66;  /* 0x100e22124 */
    *(uint8_t *)(0x101dc5b70 + 0x1d) = 0x20;  /* 0x100e22130 */
    *(uint8_t *)(0x101dc5b70 + 0x1e) = 0x73;  /* 0x100e22148 */
    *(uint8_t *)(0x101dc5b70 + 0x1f) = 0x65;  /* 0x100e2215c */
    *(uint8_t *)(0x101dc5b70 + 0x20) = 0x63;  /* 0x100e2216c */
    *(uint8_t *)(0x101dc5b70 + 0x21) = 0xd6;  /* 0x100e22184 */
    *(uint8_t *)(0x101dc5b70 + 0x22) = 0x6666662c;  /* 0x100e22190 */
    *(uint8_t *)(0x101dc5b70 + 0x23) = 0x20;  /* 0x100e221a0 */
    *(uint8_t *)(0x101dc5b70 + 0x24) = 0xffffffffffffffcd;  /* 0x100e221b4 */
    *(uint8_t *)(0x101dc5b70 + 0x25) = 0x7d;  /* 0x100e221d4 */
    *(uint8_t *)(0x101dc5b70 + 0x26) = 0xffffffffffffffef;  /* 0x100e221e8 */
    *(uint8_t *)(0x101dc5b70 + 0x27) = 0xee;  /* 0x100e221fc */
    *(uint8_t *)(0x101dc5b70 + 0x28) = 0xffffff77;  /* 0x100e22208 */
    *(uint8_t *)(0x101dc5b70 + 0x29) = 0x4f;  /* 0x100e22228 */
    *(uint8_t *)(0x101dc5b70 + 0x2a) = 0x76;  /* 0x100e22254 */
    *(uint8_t *)(0x101dc5b70 + 0x2b) = 0x65;  /* 0x100e22264 */
    *(uint8_t *)(0x101dc5b70 + 0x2c) = 0x72;  /* 0x100e22274 */
    *(uint8_t *)(0x101dc5b70 + 0x2d) = 0x6c;  /* 0x100e22284 */
    *(uint8_t *)(0x101dc5b70 + 0x2e) = 0x51;  /* 0x100e222ac */
    *(uint8_t *)(0x101dc5b70 + 0x2f) = 0x70;  /* 0x100e222b8 */
    *(uint8_t *)(0x101dc5b70 + 0x30) = 0x3a;  /* 0x100e222c8 */
    *(uint8_t *)(0x101dc5b70 + 0x31) = 0x20;  /* 0x100e222d4 */
    *(uint8_t *)(0x101dc5b70 + 0x32) = 0x65;  /* 0x100e222e8 */
    *(uint8_t *)(0x101dc5b70 + 0x33) = 0x64;  /* 0x100e222f4 */
    *(uint8_t *)(0x101dc5b70 + 0x34) = 0x2c;  /* 0x100e22310 */
    *(uint8_t *)(0x101dc5b70 + 0x35) = 0x20;  /* 0x100e2231c */
    *(uint8_t *)(0x101dc5b70 + 0x36) = 0x53;  /* 0x100e22334 */
    *(uint8_t *)(0x101dc5b70 + 0x37) = 0x6f;  /* 0x100e22344 */
    *(uint8_t *)(0x101dc5b70 + 0x38) = 0x75;  /* 0x100e22354 */
    *(uint8_t *)(0x101dc5b70 + 0x39) = 0x55555572;  /* 0x100e22360 */
    *(uint8_t *)(0x101dc5b70 + 0x3a) = 0x77;  /* 0x100e22374 */
    *(uint8_t *)(0x101dc5b70 + 0x3b) = 0x65;  /* 0x100e22384 */
    *(uint8_t *)(0x101dc5b70 + 0x3c) = 0x3a;  /* 0x100e223a0 */
    *(uint8_t *)(0x101dc5b70 + 0x3d) = 0x20;  /* 0x100e223ac */
    *(uint8_t *)(0x101dc5b70 + 0x3e) = 0x25;  /* 0x100e223bc */
    *(uint8_t *)(0x101dc5b70 + 0x3f) = 0xcccccc73;  /* 0x100e223e0 */
    *(uint8_t *)(0x101dc5b70 + 0x40) = 0x0;  /* 0x100e223ec */
    *(uint8_t *)(0x101dbd7db) = 0x4d;  /* 0x100e223fc */
    *(uint8_t *)(0x101dbd7db + 0x1) = 0x2f;  /* 0x100e2240c */
    *(uint8_t *)(0x101dbd7db + 0x2) = 0x75;  /* 0x100e22418 */
    *(uint8_t *)(0x101dbd7db + 0x3) = 0x73;  /* 0x100e22424 */
    *(uint8_t *)(0x101dbd7db + 0x4) = 0x65;  /* 0x100e2244c */
    *(uint8_t *)(0x101dbd7db + 0x5) = 0x0;  /* 0x100e2246c */
    *(uint8_t *)(0x101dc4de7) = 0x53;  /* 0x100e2247c */
    *(uint8_t *)(0x101dc4de7 + 0x1) = 0x61;  /* 0x100e22488 */
    *(uint8_t *)(0x101dc4de7 + 0x2) = 0x89;  /* 0x100e224a8 */
    *(uint8_t *)(0x101dc4de7 + 0x3) = 0x65;  /* 0x100e224b8 */
    *(uint8_t *)(0x101dc4de7 + 0x4) = 0x20;  /* 0x100e224c8 */
    *(uint8_t *)(0x101dc4de7 + 0x5) = 0xffffff74;  /* 0x100e224d4 */
    *(uint8_t *)(0x101dc4de7 + 0x6) = 0x6f;  /* 0x100e224e4 */
    *(uint8_t *)(0x101dc4de7 + 0x7) = 0x20;  /* 0x100e224f4 */
    *(uint8_t *)(0x101dc4de7 + 0x8) = 0x64;  /* 0x100e22500 */
    *(uint8_t *)(0x101dc4de7 + 0x9) = 0x69;  /* 0x100e2251c */
    *(uint8_t *)(0x101dc4de7 + 0xa) = 0x77;  /* 0x100e22534 */
    *(uint8_t *)(0x101dc4de7 + 0xb) = 0x6b;  /* 0x100e22544 */
    *(uint8_t *)(0x101dc4de7 + 0xc) = 0x4d;  /* 0x100e2255c */
    *(uint8_t *)(0x101dc578b) = 0x20;  /* 0x100e2257c */
    *(uint8_t *)(0x101dc578b + 0x1) = 0xffffff4c;  /* 0x100e22594 */
    *(uint8_t *)(0x101dc578b + 0x2) = 0x6f;  /* 0x100e225ac */
    *(uint8_t *)(0x101dc578b + 0x3) = 0x8d;  /* 0x100e225d4 */
    *(uint8_t *)(0x101dc578b + 0x4) = 0x84;  /* 0x100e225ec */
    *(uint8_t *)(0x101dc578b + 0x5) = 0xab;  /* 0x100e22600 */
    *(uint8_t *)(0x101dc578b + 0x6) = 0x7c;  /* 0x100e22618 */
    *(uint8_t *)(0x101dc578b + 0x7) = 0x7f;  /* 0x100e22630 */
    *(uint8_t *)(0x101dc578b + 0x8) = 0x77;  /* 0x100e22644 */
    *(uint8_t *)(0x101dc578b + 0x9) = 0x46;  /* 0x100e2265c */
    *(uint8_t *)(0x101dc578b + 0xa) = 0x7a;  /* 0x100e22670 */
    *(uint8_t *)(0x101dc578b + 0xb) = 0x61;  /* 0x100e2268c */
    *(uint8_t *)(0x101dc578b + 0xc) = 0x6d;  /* 0x100e2269c */
    *(uint8_t *)(0x101dc578b + 0xd) = 0x65;  /* 0x100e226b4 */
    *(uint8_t *)(0x101dc578b + 0xe) = 0x0;  /* 0x100e226c0 */
    *(uint8_t *)(0x101dc4dcb) = 0x57;  /* 0x100e226e4 */
    *(uint8_t *)(0x101dc4dcb + 0x1) = 0x61;  /* 0x100e226ec */
    *(uint8_t *)(0x101dc4dcb + 0x2) = 0x76;  /* 0x100e22700 */
    *(uint8_t *)(0x101dc4dcb + 0x3) = 0x65;  /* 0x100e22710 */
    *(uint8_t *)(0x101dc4dcb + 0x4) = 0x20;  /* 0x100e2271c */
    *(uint8_t *)(0x101dc4dcb + 0x5) = 0x74;  /* 0x100e22728 */
    *(uint8_t *)(0x101dc4dcb + 0x6) = 0xc5;  /* 0x100e22740 */
    *(uint8_t *)(0x101dc4dcb + 0x7) = 0xdf;  /* 0x100e22768 */
    *(uint8_t *)(0x101dc4dcb + 0x8) = 0x6d;  /* 0x100e22780 */
    *(uint8_t *)(0x101dc4dcb + 0x9) = 0x65;  /* 0x100e2278c */
    *(uint8_t *)(0x101dc4dcb + 0xa) = 0x6d;  /* 0x100e227b4 */
    *(uint8_t *)(0x101dc4dcb + 0xb) = 0xffffff6f;  /* 0x100e227c0 */
    *(uint8_t *)(0x101dc4dcb + 0xc) = 0x73;  /* 0x100e227d8 */
    *(uint8_t *)(0x101dc4dcb + 0xd) = 0x79;  /* 0x100e227e8 */
    *(uint8_t *)(0x101dc4dcb + 0xe) = 0x0;  /* 0x100e227f8 */
    *(uint8_t *)(0x101dc4af0) = 0xffffff4e;  /* 0x100e22814 */
    *(uint8_t *)(0x101dc4af0 + 0x1) = 0x61;  /* 0x100e2283c */
    *(uint8_t *)(0x101dc4af0 + 0x2) = 0x76;  /* 0x100e2284c */
    *(uint8_t *)(0x101dc4af0 + 0x3) = 0xbc;  /* 0x100e22860 */
    *(uint8_t *)(0x101dc4af0 + 0x4) = 0x75;  /* 0x100e22870 */
    *(uint8_t *)(0x101dc4af0 + 0x5) = 0x72;  /* 0x100e2287c */
    /* 0x100e22888: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101dc4af0 + 0x6) = 0x7c;  /* 0x100e2288c */
    *(uint8_t *)(0x101dc4af0 + 0x7) = 0x6f;  /* 0x100e22898 */
    *(uint8_t *)(0x101dc4af0 + 0x8) = 0x72;  /* 0x100e228a4 */
    *(uint8_t *)(0x101dc4af0 + 0x9) = 0x56;  /* 0x100e228c0 */
    *(uint8_t *)(0x101dc4af0 + 0xa) = 0x69;  /* 0x100e228cc */
    *(uint8_t *)(0x101dc4af0 + 0xb) = 0x73;  /* 0x100e228e4 */
    *(uint8_t *)(0x101dc4af0 + 0xc) = 0x69;  /* 0x100e22904 */
    *(uint8_t *)(0x101dc4af0 + 0xd) = 0x72;  /* 0x100e22918 */
    *(uint8_t *)(0x101dc4af0 + 0xe) = 0x6c;  /* 0x100e22924 */
    *(uint8_t *)(0x101dc4af0 + 0xf) = 0x65;  /* 0x100e22934 */
    *(uint8_t *)(0x101dc4af0 + 0x10) = 0x3a;  /* 0x100e22948 */
    *(uint8_t *)(0x101dc4af0 + 0x11) = 0x5f;  /* 0x100e22960 */
    *(uint8_t *)(0x101dc4af0 + 0x12) = 0x25;  /* 0x100e22978 */
    *(uint8_t *)(0x101dc4af0 + 0x13) = 0x64;  /* 0x100e22994 */
    *(uint8_t *)(0x101dc4af0 + 0x14) = 0x2c;  /* 0x100e229a4 */
    *(uint8_t *)(0x101dc4af0 + 0x15) = 0x31;  /* 0x100e229b8 */
    *(uint8_t *)(0x101dc4af0 + 0x16) = 0x4e;  /* 0x100e229d0 */
    *(uint8_t *)(0x101dc4af0 + 0x17) = 0x61;  /* 0x100e229e0 */
    *(uint8_t *)(0x101dc4af0 + 0x18) = 0x76;  /* 0x100e229f0 */
    *(uint8_t *)(0x101dc4af0 + 0x19) = 0x48;  /* 0x100e229f8 */
    *(uint8_t *)(0x101dc4af0 + 0x1a) = 0x69;  /* 0x100e22a14 */
    *(uint8_t *)(0x101dc4af0 + 0x1b) = 0x67;  /* 0x100e22a20 */
    *(uint8_t *)(0x101dc4af0 + 0x1c) = 0x68;  /* 0x100e22a30 */
    *(uint8_t *)(0x101dc4af0 + 0x1d) = 0x6c;  /* 0x100e22a40 */
    *(uint8_t *)(0x101dc4af0 + 0x1e) = 0x69;  /* 0x100e22a4c */
    *(uint8_t *)(0x101dc4af0 + 0x1f) = 0x67;  /* 0x100e22a64 */
    *(uint8_t *)(0x101dc4af0 + 0x20) = 0x68;  /* 0x100e22a74 */
    *(uint8_t *)(0x101dc4af0 + 0x21) = 0x66666674;  /* 0x100e22a80 */
    *(uint8_t *)(0x101dc4af0 + 0x22) = 0x49;  /* 0x100e22a90 */
    *(uint8_t *)(0x101dc4af0 + 0x23) = 0x7c;  /* 0x100e22aa8 */
    *(uint8_t *)(0x101dc4af0 + 0x24) = 0x65;  /* 0x100e22ab8 */
    *(uint8_t *)(0x101dc4af0 + 0x25) = 0x8888886d;  /* 0x100e22ac4 */
    *(uint8_t *)(0x101dc4af0 + 0x26) = 0x7f;  /* 0x100e22adc */
    *(uint8_t *)(0x101dc4af0 + 0x27) = 0x6e;  /* 0x100e22af4 */
    *(uint8_t *)(0x101dc4af0 + 0x28) = 0x64;  /* 0x100e22b00 */
    *(uint8_t *)(0x101dc4af0 + 0x29) = 0x65;  /* 0x100e22b1c */
    *(uint8_t *)(0x101dc4af0 + 0x2a) = 0x72;  /* 0x100e22b34 */
    *(uint8_t *)(0x101dc4af0 + 0x2b) = 0xbd;  /* 0x100e22b4c */
    *(uint8_t *)(0x101dc4af0 + 0x2c) = 0xffffff61;  /* 0x100e22b58 */
    *(uint8_t *)(0x101dc4af0 + 0x2d) = 0x76;  /* 0x100e22b68 */
    *(uint8_t *)(0x101dc4af0 + 0x2e) = 0x3a;  /* 0x100e22b84 */
    *(uint8_t *)(0x101dc4af0 + 0x2f) = 0x20;  /* 0x100e22b90 */
    *(uint8_t *)(0x101dc4af0 + 0x30) = 0x67;  /* 0x100e22ba4 */
    *(uint8_t *)(0x101dc4af0 + 0x31) = 0x9b;  /* 0x100e22bb8 */
    *(uint8_t *)(0x101dc4af0 + 0x32) = 0x0;  /* 0x100e22bc8 */
    *(uint8_t *)(0x101dc62fd) = 0x54;  /* 0x100e22be4 */
    *(uint8_t *)(0x101dc62fd + 0x1) = 0x90;  /* 0x100e22c00 */
    *(uint8_t *)(0x101dc62fd + 0x2) = 0xac;  /* 0x100e22c18 */
    *(uint8_t *)(0x101dc62fd + 0x3) = 0x6c;  /* 0x100e22c28 */
    *(uint8_t *)(0x101dc62fd + 0x4) = 0x73;  /* 0x100e22c38 */
    *(uint8_t *)(0x101dc62fd + 0x5) = 0xffffff00;  /* 0x100e22c44 */
    *(uint8_t *)(0x101dc6140) = 0x63;  /* 0x100e22c6c */
    *(uint8_t *)(0x101dc6140 + 0x1) = 0x90;  /* 0x100e22c94 */
    *(uint8_t *)(0x101dc6140 + 0x2) = 0x6e;  /* 0x100e22ca4 */
    *(uint8_t *)(0x101dc6140 + 0x3) = 0x74;  /* 0x100e22cb8 */
    *(uint8_t *)(0x101dc6140 + 0x4) = 0x9a;  /* 0x100e22ccc */
    *(uint8_t *)(0x101dc6140 + 0x5) = 0x6e;  /* 0x100e22cd8 */
    *(uint8_t *)(0x101dc6140 + 0x6) = 0x8b;  /* 0x100e22cf8 */
    *(uint8_t *)(0x101dc6140 + 0x7) = 0x52;  /* 0x100e22d10 */
    *(uint8_t *)(0x101dc6140 + 0x8) = 0x65;  /* 0x100e22d20 */
    *(uint8_t *)(0x101dc6140 + 0x9) = 0x11111167;  /* 0x100e22d2c */
    *(uint8_t *)(0x101dc6140 + 0xa) = 0x69;  /* 0x100e22d38 */
    *(uint8_t *)(0x101dc6140 + 0xb) = 0xffffff6f;  /* 0x100e22d44 */
    *(uint8_t *)(0x101dc6140 + 0xc) = 0x6e;  /* 0x100e22d50 */
    *(uint8_t *)(0x101dc6140 + 0xd) = 0x52;  /* 0x100e22d60 */
    *(uint8_t *)(0x101dc6140 + 0xe) = 0x7f;  /* 0x100e22d80 */
    *(uint8_t *)(0x101dc6140 + 0xf) = 0x77;  /* 0x100e22d98 */
    *(uint8_t *)(0x101dc6140 + 0x10) = 0x74;  /* 0x100e22da8 */
    *(uint8_t *)(0x101dc6140 + 0x11) = 0x59;  /* 0x100e22dc0 */
    *(uint8_t *)(0x101dc4c98) = 0x54;  /* 0x100e22de0 */
    *(uint8_t *)(0x101dc4c98 + 0x1) = 0x79;  /* 0x100e22df4 */
    *(uint8_t *)(0x101dc4c98 + 0x2) = 0x70;  /* 0x100e22e04 */
    *(uint8_t *)(0x101dc4c98 + 0x3) = 0x69;  /* 0x100e22e20 */
    *(uint8_t *)(0x101dc4c98 + 0x4) = 0x6e;  /* 0x100e22e2c */
    *(uint8_t *)(0x101dc4c98 + 0x5) = 0x67;  /* 0x100e22e38 */
    *(uint8_t *)(0x101dc4c98 + 0x6) = 0xac;  /* 0x100e22e4c */
    *(uint8_t *)(0x101dc4c98 + 0x7) = 0x65;  /* 0x100e22e5c */
    *(uint8_t *)(0x101dc4c98 + 0x8) = 0x6c;  /* 0x100e22e80 */
    *(uint8_t *)(0x101dc4c98 + 0x9) = 0x65;  /* 0x100e22e8c */
    *(uint8_t *)(0x101dc4c98 + 0xa) = 0x63;  /* 0x100e22e9c */
    *(uint8_t *)(0x101dc4c98 + 0xb) = 0x74;  /* 0x100e22eac */
    *(uint8_t *)(0x101dc4c98 + 0xc) = 0x0;  /* 0x100e22ed8 */
    *(uint8_t *)(0x101dc6f41) = 0x56;  /* 0x100e22ef0 */
    *(uint8_t *)(0x101dc6f41 + 0x1) = 0x16;  /* 0x100e22f0c */
    *(uint8_t *)(0x101dc6f41 + 0x2) = 0x9a;  /* 0x100e22f20 */
    *(uint8_t *)(0x101dc6f41 + 0x3) = 0x77;  /* 0x100e22f2c */
    *(uint8_t *)(0x101dc6f41 + 0x4) = 0x70;  /* 0x100e22f38 */
    *(uint8_t *)(0x101dc6f41 + 0x5) = 0x6f;  /* 0x100e22f48 */
    *(uint8_t *)(0x101dc6f41 + 0x6) = 0x77;  /* 0x100e22f5c */
    *(uint8_t *)(0x101dc6f41 + 0x7) = 0x7d;  /* 0x100e22f74 */
    *(uint8_t *)(0x101dc6f41 + 0x8) = 0x73;  /* 0x100e22f80 */
    *(uint8_t *)(0x101dc6f41 + 0x9) = 0x20;  /* 0x100e22f98 */
    /* 0x100e22fa8: bfxil w11, w10, #0, #5 */
    *(uint8_t *)(0x101dc6f41 + 0xa) = 0xc0;  /* 0x100e22fb0 */
    *(uint8_t *)(0x101dc6f41 + 0xb) = 0x2f;  /* 0x100e22fc8 */
    *(uint8_t *)(0x101dc6f41 + 0xc) = 0x7e;  /* 0x100e22fe0 */
    *(uint8_t *)(0x101dc6f41 + 0xd) = 0x29;  /* 0x100e22ff0 */
    *(uint8_t *)(0x101dc6f41 + 0xe) = 0x1b;  /* 0x100e23004 */
    *(uint8_t *)(0x101dc6820) = 0xdddddd28;  /* 0x100e23020 */
    *(uint8_t *)(0x101dc6820 + 0x1) = 0x25;  /* 0x100e2302c */
    *(uint8_t *)(0x101dc6820 + 0x2) = 0x3f;  /* 0x100e23040 */
    *(uint8_t *)(0x101dc6820 + 0x3) = 0x6e;  /* 0x100e23054 */
    *(uint8_t *)(0x101dc6820 + 0x4) = 0x31;  /* 0x100e23080 */
    *(uint8_t *)(0x101dc6820 + 0x5) = 0x66;  /* 0x100e23090 */
    *(uint8_t *)(0x101dc6820 + 0x6) = 0xd3;  /* 0x100e230a4 */
    *(uint8_t *)(0x101dc6820 + 0x7) = 0x5b;  /* 0x100e230c0 */
    *(uint8_t *)(0x101dc6820 + 0x8) = 0xffffff36;  /* 0x100e230cc */
    *(uint8_t *)(0x101dc6820 + 0x9) = 0xffffffffffffffff;  /* 0x100e230e0 */
    *(uint8_t *)(0x101dc6820 + 0xa) = 0x31;  /* 0x100e230f0 */
    *(uint8_t *)(0x101dc6820 + 0xb) = 0x66;  /* 0x100e230fc */
    *(uint8_t *)(0x101dc6820 + 0xc) = 0x29;  /* 0x100e23118 */
    *(uint8_t *)(0x101dc6820 + 0xd) = 0x7c;  /* 0x100e2312c */
    *(uint8_t *)(0x101dc6820 + 0xe) = 0x28;  /* 0x100e2313c */
    /* 0x100e23148: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101dc6820 + 0xf) = 0x2a;  /* 0x100e2314c */
    *(uint8_t *)(0x101dc6820 + 0x10) = 0xc9;  /* 0x100e2316c */
    *(uint8_t *)(0x101dc6820 + 0x11) = 0xd1;  /* 0x100e2318c */
    *(uint8_t *)(0x101dc6820 + 0x12) = 0x31;  /* 0x100e231a8 */
    *(uint8_t *)(0x101dc6820 + 0x13) = 0x66;  /* 0x100e231b8 */
    *(uint8_t *)(0x101dc6820 + 0x14) = 0x7e;  /* 0x100e231d0 */
    *(uint8_t *)(0x101dc6820 + 0x15) = 0x35;  /* 0x100e231e4 */
    *(uint8_t *)(0x101dc6820 + 0x16) = 0x36;  /* 0x100e231f0 */
    *(uint8_t *)(0x101dc6820 + 0x17) = 0x2e;  /* 0x100e231fc */
    *(uint8_t *)(0x101dc6820 + 0x18) = 0x77777731;  /* 0x100e23208 */
    *(uint8_t *)(0x101dc6820 + 0x19) = 0x81;  /* 0x100e23228 */
    *(uint8_t *)(0x101dc6820 + 0x1a) = 0x39;  /* 0x100e2323c */
    *(uint8_t *)(0x101dc6820 + 0x1b) = 0xdf;  /* 0x100e23250 */
    *(uint8_t *)(0x101dc6820 + 0x1c) = 0x53;  /* 0x100e2325c */
    *(uint8_t *)(0x101dc6820 + 0x1d) = 0xe8;  /* 0x100e23274 */
    *(uint8_t *)(0x101dc6820 + 0x1e) = 0x7a;  /* 0x100e23294 */
    *(uint8_t *)(0x101dc6820 + 0x1f) = 0x65;  /* 0x100e232b0 */
    *(uint8_t *)(0x101dc6820 + 0x20) = 0x20;  /* 0x100e232c0 */
    *(uint8_t *)(0x101dc6820 + 0x21) = 0x6b;  /* 0x100e232d4 */
    *(uint8_t *)(0x101dc6820 + 0x22) = 0xda;  /* 0x100e232fc */
    *(uint8_t *)(0x101dc6820 + 0x23) = 0x36;  /* 0x100e2330c */
    *(uint8_t *)(0x101dc6820 + 0x24) = 0x7e;  /* 0x100e23320 */
    *(uint8_t *)(0x101dc6820 + 0x25) = 0xf1;  /* 0x100e23334 */
    *(uint8_t *)(0x101dc6820 + 0x26) = 0x77;  /* 0x100e23348 */
    *(uint8_t *)(0x101dc6820 + 0x27) = 0x2c;  /* 0x100e23358 */
    *(uint8_t *)(0x101dc6820 + 0x28) = 0x2d;  /* 0x100e23370 */
    *(uint8_t *)(0x101dc6820 + 0x29) = 0x36;  /* 0x100e2337c */
    *(uint8_t *)(0x101dc6820 + 0x2a) = 0x2e;  /* 0x100e2338c */
    *(uint8_t *)(0x101dc6820 + 0x2b) = 0x31;  /* 0x100e233b4 */
    *(uint8_t *)(0x101dc6820 + 0x2c) = 0x66;  /* 0x100e233c4 */
    *(uint8_t *)(0x101dc6820 + 0x2d) = 0x29;  /* 0x100e233d8 */
    *(uint8_t *)(0x101dc6820 + 0x2e) = 0x20;  /* 0x100e233e4 */
    *(uint8_t *)(0x101dc6820 + 0x2f) = 0x25;  /* 0x100e23400 */
    *(uint8_t *)(0x101dc6820 + 0x30) = 0xffffff73;  /* 0x100e2340c */
    *(uint8_t *)(0x101dc6820 + 0x31) = 0x0;  /* 0x100e23420 */
    *(uint8_t *)(0x101dc4d20) = 0x4d;  /* 0x100e23440 */
    *(uint8_t *)(0x101dc4d20 + 0x1) = 0xffffff75;  /* 0x100e2344c */
    *(uint8_t *)(0x101dc4d20 + 0x2) = 0x6c;  /* 0x100e2346c */
    *(uint8_t *)(0x101dc4d20 + 0x3) = 0x6c;  /* 0x100e23488 */
    *(uint8_t *)(0x101dc4d20 + 0x4) = 0x69;  /* 0x100e23498 */
    *(uint8_t *)(0x101dc4d20 + 0x5) = 0x53;  /* 0x100e234b0 */
    *(uint8_t *)(0x101dc4d20 + 0x6) = 0xffffff65;  /* 0x100e234bc */
    *(uint8_t *)(0x101dc4d20 + 0x7) = 0x7d;  /* 0x100e234d4 */
    *(uint8_t *)(0x101dc4d20 + 0x8) = 0x65;  /* 0x100e234f0 */
    *(uint8_t *)(0x101dc4d20 + 0x9) = 0x6b;  /* 0x100e23504 */
    *(uint8_t *)(0x101dc4d20 + 0xa) = 0x74;  /* 0x100e2351c */
    *(uint8_t *)(0x101dc4d20 + 0xb) = 0x20;  /* 0x100e2353c */
    /* 0x100e23548: bfxil w11, w10, #0, #3 */
    *(uint8_t *)(0x101dc4d20 + 0xc) = 0xd0;  /* 0x100e2354c */
    *(uint8_t *)(0x101dc4d20 + 0xd) = 0x25;  /* 0x100e23558 */
    *(uint8_t *)(0x101dc4d20 + 0xe) = 0x64;  /* 0x100e23568 */
    *(uint8_t *)(0x101dc4d20 + 0xf) = 0x29;  /* 0x100e23578 */
    *(uint8_t *)(0x101dc4d20 + 0x10) = 0x0;  /* 0x100e23588 */
    *(uint8_t *)(0x101dbd7c9) = 0x55;  /* 0x100e235ac */
    *(uint8_t *)(0x101dbd7c9 + 0x1) = 0x6f;  /* 0x100e235c4 */
    *(uint8_t *)(0x101dbd7c9 + 0x2) = 0x75;  /* 0x100e235d0 */
    *(uint8_t *)(0x101dbd7c9 + 0x3) = 0x67;  /* 0x100e235e4 */
    *(uint8_t *)(0x101dbd7c9 + 0x4) = 0x68;  /* 0x100e23600 */
    *(uint8_t *)(0x101dbd7c9 + 0x5) = 0x53;  /* 0x100e2360c */
    *(uint8_t *)(0x101dbd7c9 + 0x6) = 0x63;  /* 0x100e23618 */
    *(uint8_t *)(0x101dbd7c9 + 0x7) = 0x72;  /* 0x100e23628 */
    *(uint8_t *)(0x101dbd7c9 + 0x8) = 0x7d;  /* 0x100e23640 */
    *(uint8_t *)(0x101dbd7c9 + 0x9) = 0xffffffffffffffe5;  /* 0x100e23654 */
    *(uint8_t *)(0x101dbd7c9 + 0xa) = 0xffffff6e;  /* 0x100e23660 */
    *(uint8_t *)(0x101dbd7c9 + 0xb) = 0xffffff00;  /* 0x100e2366c */
    *(uint8_t *)(0x101dc4c81) = 0x36;  /* 0x100e23694 */
    *(uint8_t *)(0x101dc4c81 + 0x1) = 0x6e;  /* 0x100e236b4 */
    *(uint8_t *)(0x101dc4c81 + 0x2) = 0x70;  /* 0x100e236d4 */
    *(uint8_t *)(0x101dc4c81 + 0x3) = 0x75;  /* 0x100e236ec */
    *(uint8_t *)(0x101dc4c81 + 0x4) = 0x74;  /* 0x100e23708 */
    *(uint8_t *)(0x101dc4c81 + 0x5) = 0xab;  /* 0x100e2371c */
    *(uint8_t *)(0x101dc4c81 + 0x6) = 0x65;  /* 0x100e23728 */
    *(uint8_t *)(0x101dc4c81 + 0x7) = 0x87;  /* 0x100e23758 */
    *(uint8_t *)(0x101dc4c81 + 0x8) = 0x99999974;  /* 0x100e23764 */
    *(uint8_t *)(0x101dc4c81 + 0x9) = 0x0;  /* 0x100e23770 */
    *(uint8_t *)(0x101dc4a90) = 0x7f;  /* 0x100e23784 */
    *(uint8_t *)(0x101dc4a90 + 0x1) = 0x65;  /* 0x100e2379c */
    *(uint8_t *)(0x101dc4a90 + 0x2) = 0x76;  /* 0x100e237ac */
    *(uint8_t *)(0x101dc4a90 + 0x3) = 0x8d;  /* 0x100e237c8 */
    *(uint8_t *)(0x101dc4a90 + 0x4) = 0x41;  /* 0x100e237e4 */
    *(uint8_t *)(0x101dc4a90 + 0x5) = 0x74;  /* 0x100e237fc */
    *(uint8_t *)(0x101dc4a90 + 0x6) = 0x69;  /* 0x100e2381c */
    *(uint8_t *)(0x101dc4a90 + 0x7) = 0x76;  /* 0x100e23834 */
    *(uint8_t *)(0x101dc4a90 + 0x8) = 0x34;  /* 0x100e23848 */
    *(uint8_t *)(0x101dc4a90 + 0x9) = 0x74;  /* 0x100e2386c */
    *(uint8_t *)(0x101dc4a90 + 0xa) = 0x65;  /* 0x100e2387c */
    *(uint8_t *)(0x101dc4a90 + 0xb) = 0x76;  /* 0x100e23894 */
    *(uint8_t *)(0x101dc4a90 + 0xc) = 0x93;  /* 0x100e238a8 */
    *(uint8_t *)(0x101dc4a90 + 0xd) = 0x33333361;  /* 0x100e238c0 */
    *(uint8_t *)(0x101dc4a90 + 0xe) = 0x67;  /* 0x100e238d0 */
    *(uint8_t *)(0x101dc4a90 + 0xf) = 0x73;  /* 0x100e238e0 */
    *(uint8_t *)(0x101dc4a90 + 0x10) = 0x3a;  /* 0x100e238f0 */
    *(uint8_t *)(0x101dc4a90 + 0x11) = 0x69;  /* 0x100e23908 */
    *(uint8_t *)(0x101dc4a90 + 0x12) = 0x25;  /* 0x100e23924 */
    *(uint8_t *)(0x101dc4a90 + 0x13) = 0x30;  /* 0x100e23930 */
    *(uint8_t *)(0x101dc4a90 + 0x14) = 0x34;  /* 0x100e2394c */
    *(uint8_t *)(0x101dc4a90 + 0x15) = 0x58;  /* 0x100e2395c */
    *(uint8_t *)(0x101dc4a90 + 0x16) = 0x0;  /* 0x100e23968 */
    *(uint8_t *)(0x101dc50b0) = 0x4d;  /* 0x100e23988 */
    *(uint8_t *)(0x101dc50b0 + 0x1) = 0x65;  /* 0x100e239a0 */
    *(uint8_t *)(0x101dc50b0 + 0x2) = 0x92;  /* 0x100e239c0 */
    *(uint8_t *)(0x101dc50b0 + 0x3) = 0x6f;  /* 0x100e239d8 */
    *(uint8_t *)(0x101dc50b0 + 0x4) = 0x72;  /* 0x100e239f0 */
    *(uint8_t *)(0x101dc50b0 + 0x5) = 0xb6;  /* 0x100e23a10 */
    *(uint8_t *)(0x101dc50b0 + 0x6) = 0x20;  /* 0x100e23a2c */
    *(uint8_t *)(0x101dc50b0 + 0x7) = 0x9e;  /* 0x100e23a3c */
    *(uint8_t *)(0x101dc50b0 + 0x8) = 0x6c;  /* 0x100e23a48 */
    *(uint8_t *)(0x101dc50b0 + 0x9) = 0x6c;  /* 0x100e23a54 */
    *(uint8_t *)(0x101dc50b0 + 0xa) = 0x6f;  /* 0x100e23a60 */
    *(uint8_t *)(0x101dc50b0 + 0xb) = 0x67;  /* 0x100e23a74 */
    *(uint8_t *)(0x101dc50b0 + 0xc) = 0x61;  /* 0x100e23a90 */
    *(uint8_t *)(0x101dc50b0 + 0xd) = 0x74;  /* 0x100e23aac */
    *(uint8_t *)(0x101dc50b0 + 0xe) = 0x69;  /* 0x100e23abc */
    *(uint8_t *)(0x101dc50b0 + 0xf) = 0x6f;  /* 0x100e23ad4 */
    *(uint8_t *)(0x101dc50b0 + 0x10) = 0x91;  /* 0x100e23b00 */
    /* 0x100e23b0c: bfxil w10, w9, #0, #3 */
    *(uint8_t *)(0x101dc50b0 + 0x11) = 0x88;  /* 0x100e23b14 */
    *(uint8_t *)(0x101dc50b0 + 0x12) = 0xe7;  /* 0x100e23b28 */
    *(uint8_t *)(0x101dc4c35) = 0x7c;  /* 0x100e23b4c */
    *(uint8_t *)(0x101dc4c35 + 0x1) = 0x61;  /* 0x100e23b64 */
    *(uint8_t *)(0x101dc4c35 + 0x2) = 0x62;  /* 0x100e23b74 */
    *(uint8_t *)(0x101dc4c35 + 0x3) = 0x20;  /* 0x100e23b84 */
    *(uint8_t *)(0x101dc4c35 + 0x4) = 0x42;  /* 0x100e23b94 */
    *(uint8_t *)(0x101dc4c35 + 0x5) = 0x61;  /* 0x100e23ba0 */
    *(uint8_t *)(0x101dc4c35 + 0x6) = 0x72;  /* 0x100e23bb0 */
    *(uint8_t *)(0x101dc4c35 + 0x7) = 0x77;  /* 0x100e23bc4 */
    *(uint8_t *)(0x101dc4c35 + 0x8) = 0x20;  /* 0x100e23bd0 */
    *(uint8_t *)(0x101dc4c35 + 0x9) = 0x28;  /* 0x100e23be0 */
    *(uint8_t *)(0x101dc4c35 + 0xa) = 0xda;  /* 0x100e23bec */
    *(uint8_t *)(0x101dc4c35 + 0xb) = 0x64;  /* 0x100e23bf8 */
    *(uint8_t *)(0x101dc4c35 + 0xc) = 0x29;  /* 0x100e23c10 */
    *(uint8_t *)(0x101dc4c35 + 0xd) = 0x20;  /* 0x100e23c20 */
    *(uint8_t *)(0x101dc4c1f) = 0x54;  /* 0x100e23c38 */
    *(uint8_t *)(0x101dc4c1f + 0x1) = 0x61;  /* 0x100e23c48 */
    *(uint8_t *)(0x101dc4c1f + 0x2) = 0xffffff62;  /* 0x100e23c54 */
    *(uint8_t *)(0x101dc4c1f + 0x3) = 0x46;  /* 0x100e23c68 */
    *(uint8_t *)(0x101dc4c1f + 0x4) = 0xffffff61;  /* 0x100e23c74 */
    *(uint8_t *)(0x101dc4c1f + 0x5) = 0x72;  /* 0x100e23c90 */
    *(uint8_t *)(0x101dc4c1f + 0x6) = 0xf2;  /* 0x100e23ca8 */
    *(uint8_t *)(0x101dc4c1f + 0x7) = 0x0;  /* 0x100e23cc4 */
    *(uint8_t *)(0x101dc68c0) = 0x53;  /* 0x100e23ce0 */
    *(uint8_t *)(0x101dc68c0 + 0x1) = 0x68;  /* 0x100e23cfc */
    *(uint8_t *)(0x101dc68c0 + 0x2) = 0x6f;  /* 0x100e23d0c */
    *(uint8_t *)(0x101dc68c0 + 0x3) = 0x88;  /* 0x100e23d2c */
    *(uint8_t *)(0x101dc68c0 + 0x4) = 0x28;  /* 0x100e23d40 */
    *(uint8_t *)(0x101dc68c0 + 0x5) = 0x67;  /* 0x100e23d50 */
    *(uint8_t *)(0x101dc68c0 + 0x6) = 0x7f;  /* 0x100e23d60 */
    *(uint8_t *)(0x101dc68c0 + 0x7) = 0x6f;  /* 0x100e23d70 */
    *(uint8_t *)(0x101dc68c0 + 0x8) = 0x75;  /* 0x100e23d80 */
    *(uint8_t *)(0x101dc68c0 + 0x9) = 0x70;  /* 0x100e23d90 */
    *(uint8_t *)(0x101dc68c0 + 0xa) = 0x73;  /* 0x100e23d9c */
    *(uint8_t *)(0x101dc68c0 + 0xb) = 0x20;  /* 0x100e23dac */
    *(uint8_t *)(0x101dc68c0 + 0xc) = 0x76;  /* 0x100e23dc0 */
    *(uint8_t *)(0x101dc68c0 + 0xd) = 0x65;  /* 0x100e23dd0 */
    *(uint8_t *)(0x101dc68c0 + 0xe) = 0x63;  /* 0x100e23de0 */
    *(uint8_t *)(0x101dc68c0 + 0xf) = 0x7c;  /* 0x100e23df4 */
    *(uint8_t *)(0x101dc68c0 + 0x10) = 0x71;  /* 0x100e23e10 */
    *(uint8_t *)(0x101dc68c0 + 0x11) = 0x6e;  /* 0x100e23e20 */
    *(uint8_t *)(0x101dc68c0 + 0x12) = 0x77;  /* 0x100e23e38 */
    *(uint8_t *)(0x101dc68c0 + 0x13) = 0x6c;  /* 0x100e23e48 */
    /* 0x100e23e54: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101dc68c0 + 0x14) = 0x7a;  /* 0x100e23e58 */
    *(uint8_t *)(0x101dc68c0 + 0x15) = 0x73;  /* 0x100e23e64 */
    *(uint8_t *)(0x101dc68c0 + 0x16) = 0x2;  /* 0x100e23e78 */
    *(uint8_t *)(0x101dc4c08) = 0x4f;  /* 0x100e23e9c */
    *(uint8_t *)(0x101dc4c08 + 0x1) = 0x6e;  /* 0x100e23eb0 */
    *(uint8_t *)(0x101dc4c08 + 0x2) = 0x20;  /* 0x100e23ed4 */
    *(uint8_t *)(0x101dc4c08 + 0x3) = 0x77;  /* 0x100e23ee0 */
    *(uint8_t *)(0x101dc4c08 + 0x4) = 0x96;  /* 0x100e23ef0 */
    *(uint8_t *)(0x101dc4c08 + 0x5) = 0x6e;  /* 0x100e23f04 */
    *(uint8_t *)(0x101dc4c08 + 0x6) = 0x6c;  /* 0x100e23f1c */
    *(uint8_t *)(0x101dc4c08 + 0x7) = 0x6f;  /* 0x100e23f2c */
    *(uint8_t *)(0x101dc4c08 + 0x8) = 0x77;  /* 0x100e23f3c */
    *(uint8_t *)(0x101dc4c08 + 0x9) = 0xcf;  /* 0x100e23f54 */
    *(uint8_t *)(0x101dc4c08 + 0xa) = 0x22;  /* 0x100e23f64 */
    *(uint8_t *)(0x101dc4c08 + 0xb) = 0x25;  /* 0x100e23f70 */
    *(uint8_t *)(0x101dc4c08 + 0xc) = 0x75;  /* 0x100e23f94 */
    *(uint8_t *)(0x101dc4c08 + 0xd) = 0x22;  /* 0x100e23fa0 */
    *(uint8_t *)(0x101dc4c08 + 0xe) = 0x0;  /* 0x100e23fb0 */
    *(uint8_t *)(0x101dc59a0) = 0x69;  /* 0x100e23fc8 */
    *(uint8_t *)(0x101dc59a0 + 0x1) = 0xffffff6e;  /* 0x100e23fd4 */
    *(uint8_t *)(0x101dc59a0 + 0x2) = 0x20;  /* 0x100e23fe4 */
    *(uint8_t *)(0x101dc59a0 + 0x3) = 0xffffff53;  /* 0x100e23ff0 */
    *(uint8_t *)(0x101dc59a0 + 0x4) = 0x65;  /* 0x100e24008 */
    *(uint8_t *)(0x101dc59a0 + 0x5) = 0x74;  /* 0x100e24018 */
    *(uint8_t *)(0x101dc59a0 + 0x6) = 0x77;  /* 0x100e24030 */
    *(uint8_t *)(0x101dc59a0 + 0x7) = 0xffffff68;  /* 0x100e2403c */
    *(uint8_t *)(0x101dc59a0 + 0x8) = 0x6f;  /* 0x100e2404c */
    *(uint8_t *)(0x101dc59a0 + 0x9) = 0x72;  /* 0x100e2405c */
    *(uint8_t *)(0x101dc59a0 + 0xa) = 0x74;  /* 0x100e2406c */
    *(uint8_t *)(0x101dc59a0 + 0xb) = 0x63;  /* 0x100e24088 */
    *(uint8_t *)(0x101dc59a0 + 0xc) = 0x75;  /* 0x100e24098 */
    *(uint8_t *)(0x101dc59a0 + 0xd) = 0xdddddd74;  /* 0x100e240a4 */
    *(uint8_t *)(0x101dc59a0 + 0xe) = 0x99999952;  /* 0x100e240b0 */
    *(uint8_t *)(0x101dc59a0 + 0xf) = 0x6f;  /* 0x100e240bc */
    *(uint8_t *)(0x101dc59a0 + 0x10) = 0x75;  /* 0x100e240c8 */
    *(uint8_t *)(0x101dc59a0 + 0x11) = 0xfffffffffffffffe;  /* 0x100e240dc */
    *(uint8_t *)(0x101dc59a0 + 0x12) = 0xffffff69;  /* 0x100e240e8 */
    *(uint8_t *)(0x101dc59a0 + 0x13) = 0x7e;  /* 0x100e240fc */
    *(uint8_t *)(0x101dc59a0 + 0x14) = 0x67;  /* 0x100e24108 */
    *(uint8_t *)(0x101dc59a0 + 0x15) = 0x2b;  /* 0x100e24120 */
    *(uint8_t *)(0x101dc59a0 + 0x16) = 0x2f;  /* 0x100e24134 */
    *(uint8_t *)(0x101dc59a0 + 0x17) = 0x20;  /* 0x100e24140 */
    *(uint8_t *)(0x101dc59a0 + 0x18) = 0xffffffffffffffff;  /* 0x100e24154 */
    *(uint8_t *)(0x101dc59a0 + 0x19) = 0x5555556f;  /* 0x100e24174 */
    *(uint8_t *)(0x101dc59a0 + 0x1a) = 0x76;  /* 0x100e24188 */
    *(uint8_t *)(0x101dc59a0 + 0x1b) = 0x20;  /* 0x100e24198 */
    *(uint8_t *)(0x101dc59a0 + 0x1c) = 0x74;  /* 0x100e241a4 */
    *(uint8_t *)(0x101dc59a0 + 0x1d) = 0x68;  /* 0x100e241b0 */
    *(uint8_t *)(0x101dc59a0 + 0x1e) = 0x69;  /* 0x100e241c4 */
    *(uint8_t *)(0x101dc59a0 + 0x1f) = 0x73;  /* 0x100e241d4 */
    *(uint8_t *)(0x101dc59a0 + 0x20) = 0x20;  /* 0x100e241e4 */
    *(uint8_t *)(0x101dc59a0 + 0x21) = 0x4b;  /* 0x100e241f4 */
    *(uint8_t *)(0x101dc59a0 + 0x22) = 0x65;  /* 0x100e24204 */
    *(uint8_t *)(0x101dc59a0 + 0x23) = 0x79;  /* 0x100e24214 */
    *(uint8_t *)(0x101dc59a0 + 0x24) = 0x43;  /* 0x100e24220 */
    *(uint8_t *)(0x101dc59a0 + 0x25) = 0x68;  /* 0x100e24230 */
    *(uint8_t *)(0x101dc59a0 + 0x26) = 0x6f;  /* 0x100e2423c */
    *(uint8_t *)(0x101dc59a0 + 0x27) = 0x81;  /* 0x100e24254 */
    *(uint8_t *)(0x101dc59a0 + 0x28) = 0x64;  /* 0x100e24278 */
    *(uint8_t *)(0x101dc59a0 + 0x29) = 0xa;  /* 0x100e242a0 */
    *(uint8_t *)(0x101dc4bd0) = 0x4e;  /* 0x100e242c0 */
    *(uint8_t *)(0x101dc4bd0 + 0x1) = 0x61;  /* 0x100e242d0 */
    *(uint8_t *)(0x101dc4bd0 + 0x2) = 0x76;  /* 0x100e242e0 */
    *(uint8_t *)(0x101dc4bd0 + 0x3) = 0x57;  /* 0x100e242ec */
    *(uint8_t *)(0x101dc4bd0 + 0x4) = 0x69;  /* 0x100e242fc */
    *(uint8_t *)(0x101dc4bd0 + 0x5) = 0x6f;  /* 0x100e24310 */
    *(uint8_t *)(0x101dc4bd0 + 0x6) = 0x7d;  /* 0x100e24328 */
    *(uint8_t *)(0x101dc4bd0 + 0x7) = 0x6f;  /* 0x100e24338 */
    *(uint8_t *)(0x101dc4bd0 + 0x8) = 0x77;  /* 0x100e24348 */
    *(uint8_t *)(0x101dc4bd0 + 0x9) = 0x69;  /* 0x100e24354 */
    *(uint8_t *)(0x101dc4bd0 + 0xa) = 0x6e;  /* 0x100e24378 */
    *(uint8_t *)(0x101dc4bd0 + 0xb) = 0x77;  /* 0x100e2438c */
    *(uint8_t *)(0x101dc4bd0 + 0xc) = 0x54;  /* 0x100e243a0 */
    *(uint8_t *)(0x101dc4bd0 + 0xd) = 0xffffff61;  /* 0x100e243b8 */
    *(uint8_t *)(0x101dc4bd0 + 0xe) = 0x72;  /* 0x100e243c4 */
    *(uint8_t *)(0x101dc4bd0 + 0xf) = 0x67;  /* 0x100e243d4 */
    *(uint8_t *)(0x101dc4bd0 + 0x10) = 0x65;  /* 0x100e243e4 */
    *(uint8_t *)(0x101dc4bd0 + 0x11) = 0xfffffffffffffffd;  /* 0x100e243f8 */
    *(uint8_t *)(0x101dc4bd0 + 0x12) = 0x3a;  /* 0x100e24408 */
    *(uint8_t *)(0x101dc4bd0 + 0x13) = 0x20;  /* 0x100e24418 */
    *(uint8_t *)(0x101dc4bd0 + 0x14) = 0x27;  /* 0x100e2442c */
    *(uint8_t *)(0x101dc4bd0 + 0x15) = 0x25;  /* 0x100e24438 */
    *(uint8_t *)(0x101dc4bd0 + 0x16) = 0xfffffffffffffffb;  /* 0x100e2444c */
    *(uint8_t *)(0x101dc4bd0 + 0x17) = 0x67;  /* 0x100e24470 */
    *(uint8_t *)(0x101dc4bd0 + 0x18) = 0x0;  /* 0x100e24480 */
    *(uint8_t *)(0x101dc4c58) = 0x54;  /* 0x100e24498 */
    *(uint8_t *)(0x101dc4c58 + 0x1) = 0x61;  /* 0x100e244b4 */
    *(uint8_t *)(0x101dc4c58 + 0x2) = 0x66;  /* 0x100e244c8 */
    *(uint8_t *)(0x101dc4c58 + 0x3) = 0xdddddd6c;  /* 0x100e244d4 */
    *(uint8_t *)(0x101dc4c58 + 0x4) = 0x7d;  /* 0x100e244ec */
    *(uint8_t *)(0x101dc4c58 + 0x5) = 0x15;  /* 0x100e24504 */
    *(uint8_t *)(0x101dc4c58 + 0x6) = 0x0;  /* 0x100e24520 */
    *(uint8_t *)(0x101dc5830) = 0x56;  /* 0x100e24548 */
    *(uint8_t *)(0x101dc5830 + 0x1) = 0x65;  /* 0x100e24554 */
    *(uint8_t *)(0x101dc5830 + 0x2) = 0x63;  /* 0x100e24560 */
    *(uint8_t *)(0x101dc5830 + 0x3) = 0x6c;  /* 0x100e24570 */
    *(uint8_t *)(0x101dc5830 + 0x4) = 0xffffffffffffffff;  /* 0x100e24584 */
    *(uint8_t *)(0x101dc5830 + 0x5) = 0x72;  /* 0x100e2459c */
    *(uint8_t *)(0x101dc5830 + 0x6) = 0x7d;  /* 0x100e245b0 */
    *(uint8_t *)(0x101dc5830 + 0x7) = 0x66666664;  /* 0x100e245c8 */
    *(uint8_t *)(0x101dc5830 + 0x8) = 0x20;  /* 0x100e245d8 */
    *(uint8_t *)(0x101dc5830 + 0x9) = 0x77;  /* 0x100e245f0 */
    *(uint8_t *)(0x101dc5830 + 0xa) = 0x68;  /* 0x100e245fc */
    *(uint8_t *)(0x101dc5830 + 0xb) = 0x7f;  /* 0x100e24610 */
    *(uint8_t *)(0x101dc5830 + 0xc) = 0x72;  /* 0x100e2461c */
    *(uint8_t *)(0x101dc5830 + 0xd) = 0x77;  /* 0x100e24634 */
    *(uint8_t *)(0x101dc5830 + 0xe) = 0x63;  /* 0x100e24648 */
    *(uint8_t *)(0x101dc5830 + 0xf) = 0x75;  /* 0x100e24658 */
    *(uint8_t *)(0x101dc5830 + 0x10) = 0x76;  /* 0x100e24670 */
    *(uint8_t *)(0x101dc5830 + 0x11) = 0x20;  /* 0x100e24678 */
    *(uint8_t *)(0x101dc5830 + 0x12) = 0x77;  /* 0x100e2468c */
    *(uint8_t *)(0x101dc5830 + 0x13) = 0x7f;  /* 0x100e246a4 */
    *(uint8_t *)(0x101dc5830 + 0x14) = 0x75;  /* 0x100e246b0 */
    *(uint8_t *)(0x101dc5830 + 0x15) = 0x77;  /* 0x100e246c4 */
    *(uint8_t *)(0x101dc5830 + 0x16) = 0x65;  /* 0x100e246dc */
    *(uint8_t *)(0x101dc5830 + 0x17) = 0x77;  /* 0x100e246f4 */
    *(uint8_t *)(0x101dc5830 + 0x18) = 0x20;  /* 0x100e24704 */
    *(uint8_t *)(0x101dc5830 + 0x19) = 0x61;  /* 0x100e24710 */
    *(uint8_t *)(0x101dc5830 + 0x1a) = 0x75;  /* 0x100e24720 */
    *(uint8_t *)(0x101dc5830 + 0x1b) = 0x74;  /* 0x100e24744 */
    *(uint8_t *)(0x101dc5830 + 0x1c) = 0x6f;  /* 0x100e24750 */
    *(uint8_t *)(0x101dc5830 + 0x1d) = 0x6d;  /* 0x100e2475c */
    /* 0x100e24764: bfxil w10, w13, #0, #4 */
    *(uint8_t *)(0x101dc5830 + 0x1e) = 0x69;  /* 0x100e24770 */
    *(uint8_t *)(0x101dc5830 + 0x1f) = 0x7e;  /* 0x100e24784 */
    *(uint8_t *)(0x101dc5830 + 0x20) = 0xffffff69;  /* 0x100e24790 */
    *(uint8_t *)(0x101dc5830 + 0x21) = 0x63;  /* 0x100e247a0 */
    *(uint8_t *)(0x101dc5830 + 0x22) = 0x61;  /* 0x100e247b0 */
    *(uint8_t *)(0x101dc5830 + 0x23) = 0x6c;  /* 0x100e247c0 */
    *(uint8_t *)(0x101dc5830 + 0x24) = 0xfffffffffffffffd;  /* 0x100e247d4 */
    *(uint8_t *)(0x101dc5830 + 0x25) = 0xffffff79;  /* 0x100e247f4 */
    *(uint8_t *)(0x101dc5830 + 0x26) = 0x70;  /* 0x100e24808 */
    *(uint8_t *)(0x101dc5830 + 0x27) = 0x73;  /* 0x100e24820 */
    *(uint8_t *)(0x101dc5830 + 0x28) = 0x65;  /* 0x100e2482c */
    *(uint8_t *)(0x101dc5830 + 0x29) = 0x74;  /* 0x100e24838 */
    *(uint8_t *)(0x101dc5830 + 0x2a) = 0x37;  /* 0x100e24850 */
    *(uint8_t *)(0x101dc5830 + 0x2b) = 0xffffff6b;  /* 0x100e2485c */
    *(uint8_t *)(0x101dc5830 + 0x2c) = 0xa9;  /* 0x100e24874 */
    *(uint8_t *)(0x101dc5830 + 0x2d) = 0x7f;  /* 0x100e24888 */
    *(uint8_t *)(0x101dc5830 + 0x2e) = 0x20;  /* 0x100e24894 */
    *(uint8_t *)(0x101dc5830 + 0x2f) = 0x6f;  /* 0x100e248ac */
    *(uint8_t *)(0x101dc5830 + 0x30) = 0x77;  /* 0x100e248c4 */
    *(uint8_t *)(0x101dc5830 + 0x31) = 0x6e;  /* 0x100e248dc */
    *(uint8_t *)(0x101dc5830 + 0x32) = 0x65;  /* 0x100e248f0 */
    *(uint8_t *)(0x101dc5830 + 0x33) = 0x72;  /* 0x100e248fc */
    *(uint8_t *)(0x101dc5830 + 0x34) = 0x20;  /* 0x100e24908 */
    *(uint8_t *)(0x101dc5830 + 0x35) = 0x77;  /* 0x100e24918 */
    *(uint8_t *)(0x101dc5830 + 0x36) = 0x68;  /* 0x100e24938 */
    *(uint8_t *)(0x101dc5830 + 0x37) = 0x65;  /* 0x100e24944 */
    *(uint8_t *)(0x101dc5830 + 0x38) = 0x6e;  /* 0x100e24958 */
    *(uint8_t *)(0x101dc5830 + 0x39) = 0x3c;  /* 0x100e2496c */
    *(uint8_t *)(0x101dc5830 + 0x3a) = 0x6d;  /* 0x100e2497c */
    *(uint8_t *)(0x101dc5830 + 0x3b) = 0x6f;  /* 0x100e24988 */
    *(uint8_t *)(0x101dc5830 + 0x3c) = 0xeeeeee64;  /* 0x100e24994 */
    *(uint8_t *)(0x101dc5830 + 0x3d) = 0x73;  /* 0x100e249a0 */
    *(uint8_t *)(0x101dc5830 + 0x3e) = 0x20;  /* 0x100e249bc */
    *(uint8_t *)(0x101dc5830 + 0x3f) = 0x6d;  /* 0x100e249d8 */
    *(uint8_t *)(0x101dc5830 + 0x40) = 0x61;  /* 0x100e249e8 */
    *(uint8_t *)(0x101dc5830 + 0x41) = 0x74;  /* 0x100e24a00 */
    *(uint8_t *)(0x101dc5830 + 0x42) = 0x63;  /* 0x100e24a24 */
    *(uint8_t *)(0x101dc5830 + 0x43) = 0x78;  /* 0x100e24a38 */
    *(uint8_t *)(0x101dc5830 + 0x44) = 0xffffff65;  /* 0x100e24a44 */
    *(uint8_t *)(0x101dc5830 + 0x45) = 0xffffff73;  /* 0x100e24a50 */
    /* 0x100e24a5c: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x101dc5830 + 0x46) = 0xee;  /* 0x100e24a60 */
    *(uint8_t *)(0x101dc5830 + 0x47) = 0x0;  /* 0x100e24a90 */
    *(uint8_t *)(0x101dc7091) = 0xaaaaaa4d;  /* 0x100e24aa4 */
    *(uint8_t *)(0x101dc7091 + 0x1) = 0x9a;  /* 0x100e24ab8 */
    *(uint8_t *)(0x101dc7091 + 0x2) = 0x6e;  /* 0x100e24ac4 */
    *(uint8_t *)(0x101dc7091 + 0x3) = 0x75;  /* 0x100e24ad8 */
    *(uint8_t *)(0x101dc7091 + 0x4) = 0x3b;  /* 0x100e24ae8 */
    *(uint8_t *)(0x101dc7091 + 0x5) = 0x0;  /* 0x100e24af8 */
    *(uint8_t *)(0x101dc4d70) = 0x42;  /* 0x100e24b1c */
    *(uint8_t *)(0x101dc4d70 + 0x1) = 0xe0;  /* 0x100e24b3c */
    *(uint8_t *)(0x101dc4d70 + 0x2) = 0x78;  /* 0x100e24b4c */
    *(uint8_t *)(0x101dc4d70 + 0x3) = 0x53;  /* 0x100e24b68 */
    *(uint8_t *)(0x101dc4d70 + 0x4) = 0x9a;  /* 0x100e24b78 */
    *(uint8_t *)(0x101dc4d70 + 0x5) = 0x7c;  /* 0x100e24b8c */
    *(uint8_t *)(0x101dc4d70 + 0x6) = 0x65;  /* 0x100e24b9c */
    *(uint8_t *)(0x101dc4d70 + 0x7) = 0x63;  /* 0x100e24bb8 */
    *(uint8_t *)(0x101dc4d70 + 0x8) = 0x74;  /* 0x100e24bc8 */
    *(uint8_t *)(0x101dc4d70 + 0x9) = 0x20;  /* 0x100e24bd8 */
    *(uint8_t *)(0x101dc4d70 + 0xa) = 0x4d;  /* 0x100e24bec */
    *(uint8_t *)(0x101dc4d70 + 0xb) = 0xffffff44;  /* 0x100e24bf8 */
    *(uint8_t *)(0x101dc4d70 + 0xc) = 0xffffff3d;  /* 0x100e24c04 */
    *(uint8_t *)(0x101dc4d70 + 0xd) = 0x30;  /* 0x100e24c10 */
    *(uint8_t *)(0x101dc4d70 + 0xe) = 0x78;  /* 0x100e24c1c */
    *(uint8_t *)(0x101dc4d70 + 0xf) = 0x25;  /* 0x100e24c2c */
    *(uint8_t *)(0x101dc4d70 + 0x10) = 0xfffffffffffffff3;  /* 0x100e24c40 */
    *(uint8_t *)(0x101dc4d70 + 0x11) = 0x38;  /* 0x100e24c50 */
    *(uint8_t *)(0x101dc4d70 + 0x12) = 0x58;  /* 0x100e24c60 */
    *(uint8_t *)(0x101dc4d70 + 0x13) = 0xffffff2c;  /* 0x100e24c78 */
    *(uint8_t *)(0x101dc4d70 + 0x14) = 0xa3;  /* 0x100e24c90 */
    *(uint8_t *)(0x101dc4d70 + 0x15) = 0x73;  /* 0x100e24ca8 */
    *(uint8_t *)(0x101dc4d70 + 0x16) = 0xdddddd74;  /* 0x100e24cbc */
    *(uint8_t *)(0x101dc4d70 + 0x17) = 0x61;  /* 0x100e24ccc */
    *(uint8_t *)(0x101dc4d70 + 0x18) = 0x72;  /* 0x100e24ce8 */
    *(uint8_t *)(0x101dc4d70 + 0x19) = 0x75;  /* 0x100e24cfc */
    *(uint8_t *)(0x101dc4d70 + 0x1a) = 0x69;  /* 0x100e24d08 */
    *(uint8_t *)(0x101dc4d70 + 0x1b) = 0x6e;  /* 0x100e24d18 */
    *(uint8_t *)(0x101dc4d70 + 0x1c) = 0x67;  /* 0x100e24d2c */
    *(uint8_t *)(0x101dc4d70 + 0x1d) = 0x20;  /* 0x100e24d4c */
    *(uint8_t *)(0x101dc4d70 + 0x1e) = 0x3d;  /* 0x100e24d5c */
    *(uint8_t *)(0x101dc4d70 + 0x1f) = 0x2b;  /* 0x100e24d70 */
    *(uint8_t *)(0x101dc4d70 + 0x20) = 0xd2;  /* 0x100e24d80 */
    *(uint8_t *)(0x101dc4d70 + 0x21) = 0x64;  /* 0x100e24d90 */
    *(uint8_t *)(0x101dc4d70 + 0x22) = 0x2e;  /* 0x100e24da8 */
    *(uint8_t *)(0x101dc4d70 + 0x23) = 0xd3;  /* 0x100e24dc4 */
    *(uint8_t *)(0x101dc4d70 + 0x24) = 0x41;  /* 0x100e24de4 */
    *(uint8_t *)(0x101dc4d70 + 0x25) = 0x63;  /* 0x100e24e08 */
    *(uint8_t *)(0x101dc4d70 + 0x26) = 0x76;  /* 0x100e24e20 */
    *(uint8_t *)(0x101dc4d70 + 0x27) = 0x69;  /* 0x100e24e2c */
    *(uint8_t *)(0x101dc4d70 + 0x28) = 0x76;  /* 0x100e24e38 */
    *(uint8_t *)(0x101dc4d70 + 0x29) = 0x9a;  /* 0x100e24e58 */
    *(uint8_t *)(0x101dc4d70 + 0x2a) = 0x74;  /* 0x100e24e6c */
    /* 0x100e24e84: bfxil w10, w13, #0, #7 */
    *(uint8_t *)(0x101dc4d70 + 0x2b) = 0x5a;  /* 0x100e24e88 */
    *(uint8_t *)(0x101dc4d70 + 0x2c) = 0x63;  /* 0x100e24ea0 */
    *(uint8_t *)(0x101dc4d70 + 0x2d) = 0xff;  /* 0x100e24eb4 */
    *(uint8_t *)(0x101dc5956) = 0x6f;  /* 0x100e24ed8 */
    *(uint8_t *)(0x101dc5956 + 0x1) = 0x2a;  /* 0x100e24ef4 */
    *(uint8_t *)(0x101dc5956 + 0x2) = 0xee;  /* 0x100e24f10 */
    *(uint8_t *)(0x101dc5956 + 0x3) = 0x65;  /* 0x100e24f20 */
    *(uint8_t *)(0x101dc5956 + 0x4) = 0x62;  /* 0x100e24f30 */
    *(uint8_t *)(0x101dc5956 + 0x5) = 0x75;  /* 0x100e24f4c */
    *(uint8_t *)(0x101dc5956 + 0x6) = 0x55555567;  /* 0x100e24f58 */
    *(uint8_t *)(0x101dc5956 + 0x7) = 0x47;  /* 0x100e24f6c */
    *(uint8_t *)(0x101dc5956 + 0x8) = 0x72;  /* 0x100e24f7c */
    *(uint8_t *)(0x101dc5956 + 0x9) = 0x65;  /* 0x100e24f8c */
    *(uint8_t *)(0x101dc5956 + 0xa) = 0x61;  /* 0x100e24fb8 */
    *(uint8_t *)(0x101dc5956 + 0xb) = 0x6b;  /* 0x100e24fc8 */
    *(uint8_t *)(0x101dc5956 + 0xc) = 0x2a;  /* 0x100e24fe0 */
    *(uint8_t *)(0x101dc5956 + 0xd) = 0x2a;  /* 0x100e24ff0 */
    *(uint8_t *)(0x101dc5956 + 0xe) = 0x0;  /* 0x100e25000 */
    *(uint8_t *)(0x101dc70d0) = 0x4e;  /* 0x100e25020 */
    *(uint8_t *)(0x101dc70d0 + 0x1) = 0x61;  /* 0x100e25038 */
    *(uint8_t *)(0x101dc70d0 + 0x2) = 0x76;  /* 0x100e25068 */
    *(uint8_t *)(0x101dc70d0 + 0x3) = 0x4c;  /* 0x100e25084 */
    *(uint8_t *)(0x101dc70d0 + 0x4) = 0x61;  /* 0x100e25090 */
    *(uint8_t *)(0x101dc70d0 + 0x5) = 0x73;  /* 0x100e250a0 */
    *(uint8_t *)(0x101dc70d0 + 0x6) = 0x7c;  /* 0x100e250c0 */
    *(uint8_t *)(0x101dc70d0 + 0x7) = 0xa9;  /* 0x100e250d8 */
    *(uint8_t *)(0x101dc70d0 + 0x8) = 0x9e;  /* 0x100e250e8 */
    *(uint8_t *)(0x101dc70d0 + 0x9) = 0x6d;  /* 0x100e25100 */
    *(uint8_t *)(0x101dc70d0 + 0xa) = 0x69;  /* 0x100e25110 */
    *(uint8_t *)(0x101dc70d0 + 0xb) = 0x64;  /* 0x100e2512c */
    *(uint8_t *)(0x101dc70d0 + 0xc) = 0x53;  /* 0x100e2513c */
    *(uint8_t *)(0x101dc70d0 + 0xd) = 0x75;  /* 0x100e25150 */
    *(uint8_t *)(0x101dc70d0 + 0xe) = 0xaf;  /* 0x100e25178 */
    *(uint8_t *)(0x101dc70d0 + 0xf) = 0x65;  /* 0x100e25188 */
    *(uint8_t *)(0x101dc70d0 + 0x10) = 0x63;  /* 0x100e25194 */
    *(uint8_t *)(0x101dc70d0 + 0x11) = 0x8b;  /* 0x100e251a8 */
    *(uint8_t *)(0x101dc70d0 + 0x12) = 0x69;  /* 0x100e251b8 */
    *(uint8_t *)(0x101dc70d0 + 0x13) = 0x6f;  /* 0x100e251c8 */
    *(uint8_t *)(0x101dc70d0 + 0x14) = 0x7f;  /* 0x100e251dc */
    *(uint8_t *)(0x101dc70d0 + 0x15) = 0x55;  /* 0x100e251ec */
    *(uint8_t *)(0x101dc70d0 + 0x16) = 0x7b;  /* 0x100e25204 */
    *(uint8_t *)(0x101dc70d0 + 0x17) = 0x67;  /* 0x100e2521c */
    *(uint8_t *)(0x101dc70d0 + 0x18) = 0x72;  /* 0x100e25230 */
    *(uint8_t *)(0x101dc70d0 + 0x19) = 0x44;  /* 0x100e25248 */
    *(uint8_t *)(0x101dc70d0 + 0x1a) = 0x61;  /* 0x100e25254 */
    *(uint8_t *)(0x101dc70d0 + 0x1b) = 0x74;  /* 0x100e25260 */
    *(uint8_t *)(0x101dc70d0 + 0x1c) = 0x61;  /* 0x100e25270 */
    *(uint8_t *)(0x101dc70d0 + 0x1d) = 0x76;  /* 0x100e25288 */
    *(uint8_t *)(0x101dc70d0 + 0x1e) = 0x3d;  /* 0x100e25294 */
    *(uint8_t *)(0x101dc70d0 + 0x1f) = 0xffffff20;  /* 0x100e252a0 */
    *(uint8_t *)(0x101dc70d0 + 0x20) = 0x25;  /* 0x100e252b0 */
    *(uint8_t *)(0x101dc70d0 + 0x21) = 0x7c;  /* 0x100e252d0 */
    *(uint8_t *)(0x101dc70d0 + 0x22) = 0x7e;  /* 0x100e252e4 */
    *(uint8_t *)(0x101dc70d0 + 0x23) = 0x64;  /* 0x100e252f4 */
    *(uint8_t *)(0x101dc70d0 + 0x24) = 0x20;  /* 0x100e25304 */
    *(uint8_t *)(0x101dc70d0 + 0x25) = 0x28;  /* 0x100e2530c */
    *(uint8_t *)(0x101dc70d0 + 0x26) = 0x76;  /* 0x100e25320 */
    *(uint8_t *)(0x101dc70d0 + 0x27) = 0xfffffffffffffff9;  /* 0x100e25334 */
    *(uint8_t *)(0x101dc70d0 + 0x28) = 0x2d;  /* 0x100e25348 */
    *(uint8_t *)(0x101dc70d0 + 0x29) = 0x6c;  /* 0x100e25358 */
    *(uint8_t *)(0x101dc70d0 + 0x2a) = 0x5555556c;  /* 0x100e25364 */
    *(uint8_t *)(0x101dc70d0 + 0x2b) = 0x58;  /* 0x100e25370 */
    *(uint8_t *)(0x101dc70d0 + 0x2c) = 0x29;  /* 0x100e25390 */
    *(uint8_t *)(0x101dc70d0 + 0x2d) = 0xa;  /* 0x100e253a8 */
    *(uint8_t *)(0x101dc5380) = 0xffffff4d;  /* 0x100e253c4 */
    *(uint8_t *)(0x101dc5380 + 0x1) = 0x6f;  /* 0x100e253d4 */
    *(uint8_t *)(0x101dc5380 + 0x2) = 0x75;  /* 0x100e253e0 */
    *(uint8_t *)(0x101dc5380 + 0x3) = 0x73;  /* 0x100e253fc */
    *(uint8_t *)(0x101dc5380 + 0x4) = 0x65;  /* 0x100e2541c */
    *(uint8_t *)(0x101dc5380 + 0x5) = 0x26;  /* 0x100e25430 */
    *(uint8_t *)(0x101dc5380 + 0x6) = 0x8f;  /* 0x100e25444 */
    *(uint8_t *)(0x101dc5380 + 0x7) = 0xbbbbbb6f;  /* 0x100e25450 */
    *(uint8_t *)(0x101dc5380 + 0x8) = 0x73;  /* 0x100e25468 */
    *(uint8_t *)(0x101dc5380 + 0x9) = 0x3a;  /* 0x100e25480 */
    /* 0x100e25490: bfxil w10, w11, #0, #2 */
    *(uint8_t *)(0x101dc5380 + 0xa) = 0x22;  /* 0x100e2549c */
    /* 0x100e254ac: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101dc5380 + 0xb) = 0x36;  /* 0x100e254b8 */
    *(uint8_t *)(0x101dc5380 + 0xc) = 0x25;  /* 0x100e254d4 */
    *(uint8_t *)(0x101dc5380 + 0xd) = 0x67;  /* 0x100e254e4 */
    *(uint8_t *)(0x101dc5380 + 0xe) = 0x2c;  /* 0x100e254f0 */
    *(uint8_t *)(0x101dc5380 + 0xf) = 0x20;  /* 0x100e25500 */
    *(uint8_t *)(0x101dc5380 + 0x10) = 0x25;  /* 0x100e25510 */
    *(uint8_t *)(0x101dc5380 + 0x11) = 0x67;  /* 0x100e25528 */
    *(uint8_t *)(0x101dc5380 + 0x12) = 0x29;  /* 0x100e25538 */
    *(uint8_t *)(0x101dc5380 + 0x13) = 0x0;  /* 0x100e25544 */
    *(uint8_t *)(0x101dc4b90) = 0x4e;  /* 0x100e25568 */
    *(uint8_t *)(0x101dc4b90 + 0x1) = 0x61;  /* 0x100e25588 */
    *(uint8_t *)(0x101dc4b90 + 0x2) = 0x76;  /* 0x100e25598 */
    *(uint8_t *)(0x101dc4b90 + 0x3) = 0x46;  /* 0x100e255a4 */
    *(uint8_t *)(0x101dc4b90 + 0x4) = 0x90;  /* 0x100e255c0 */
    *(uint8_t *)(0x101dc4b90 + 0x5) = 0x9c;  /* 0x100e255dc */
    *(uint8_t *)(0x101dc4b90 + 0x6) = 0x7d;  /* 0x100e255f8 */
    *(uint8_t *)(0x101dc4b90 + 0x7) = 0x73;  /* 0x100e25608 */
    *(uint8_t *)(0x101dc4b90 + 0x8) = 0xab;  /* 0x100e25618 */
    *(uint8_t *)(0x101dc4b90 + 0x9) = 0x6f;  /* 0x100e25620 */
    *(uint8_t *)(0x101dc4b90 + 0xa) = 0x75;  /* 0x100e2562c */
    *(uint8_t *)(0x101dc4b90 + 0xb) = 0x74;  /* 0x100e2563c */
    *(uint8_t *)(0x101dc4b90 + 0xc) = 0x65;  /* 0x100e2564c */
    *(uint8_t *)(0x101dc4b90 + 0xd) = 0x5b;  /* 0x100e25664 */
    *(uint8_t *)(0x101dc4b90 + 0xe) = 0x5d;  /* 0x100e25674 */
    *(uint8_t *)(0x101dc4b90 + 0xf) = 0x20;  /* 0x100e25680 */
    *(uint8_t *)(0x101dc4b90 + 0x10) = 0xc2;  /* 0x100e256ac */
    *(uint8_t *)(0x101dc4b90 + 0x11) = 0x20;  /* 0x100e256b8 */
    *(uint8_t *)(0x101dc4b90 + 0x12) = 0x0;  /* 0x100e256c4 */
    *(uint8_t *)(0x101dc4cd0) = 0x54;  /* 0x100e256e4 */
    *(uint8_t *)(0x101dc4cd0 + 0x1) = 0x79;  /* 0x100e256f0 */
    *(uint8_t *)(0x101dc4cd0 + 0x2) = 0x7a;  /* 0x100e25704 */
    *(uint8_t *)(0x101dc4cd0 + 0x3) = 0x69;  /* 0x100e25714 */
    *(uint8_t *)(0x101dc4cd0 + 0x4) = 0xffffff6e;  /* 0x100e25720 */
    *(uint8_t *)(0x101dc4cd0 + 0x5) = 0x77;  /* 0x100e2573c */
    *(uint8_t *)(0x101dc4cd0 + 0x6) = 0x53;  /* 0x100e25744 */
    *(uint8_t *)(0x101dc4cd0 + 0x7) = 0xcf;  /* 0x100e2575c */
    *(uint8_t *)(0x101dc4cd0 + 0x8) = 0x6c;  /* 0x100e25778 */
    *(uint8_t *)(0x101dc4cd0 + 0x9) = 0x65;  /* 0x100e25794 */
    *(uint8_t *)(0x101dc4cd0 + 0xa) = 0x9c;  /* 0x100e257b4 */
    *(uint8_t *)(0x101dc4cd0 + 0xb) = 0x74;  /* 0x100e257d4 */
    *(uint8_t *)(0x101dc4cd0 + 0xc) = 0xffffff20;  /* 0x100e257e0 */
    *(uint8_t *)(0x101dc4cd0 + 0xd) = 0xd7;  /* 0x100e257ec */
    *(uint8_t *)(0x101dc4cd0 + 0xe) = 0x2d;  /* 0x100e25800 */
    *(uint8_t *)(0x101dc4cd0 + 0xf) = 0xffffffffffffffee;  /* 0x100e25814 */
    *(uint8_t *)(0x101dc4cd0 + 0x10) = 0x29;  /* 0x100e25824 */
    *(uint8_t *)(0x101dc4cd0 + 0x11) = 0xffffff00;  /* 0x100e25830 */
    *(uint8_t *)(0x101dc717a) = 0x7d;  /* 0x100e25854 */
    *(uint8_t *)(0x101dc717a + 0x1) = 0x6f;  /* 0x100e2586c */
    *(uint8_t *)(0x101dc717a + 0x2) = 0xffffff6b;  /* 0x100e25884 */
    *(uint8_t *)(0x101dc717a + 0x3) = 0x6f;  /* 0x100e2589c */
    *(uint8_t *)(0x101dc717a + 0x4) = 0x90;  /* 0x100e258b0 */
    *(uint8_t *)(0x101dc717a + 0x5) = 0x77;  /* 0x100e258bc */
    *(uint8_t *)(0x101dc717a + 0x6) = 0x6e;  /* 0x100e258d0 */
    *(uint8_t *)(0x101dc717a + 0x7) = 0xffffff00;  /* 0x100e258e4 */
    *(uint8_t *)(0x101dc710f) = 0x3c;  /* 0x100e25904 */
    *(uint8_t *)(0x101dc710f + 0x1) = 0x4e;  /* 0x100e25910 */
    *(uint8_t *)(0x101dc710f + 0x2) = 0x55;  /* 0x100e25928 */
    *(uint8_t *)(0x101dc710f + 0x3) = 0x5d;  /* 0x100e25940 */
    *(uint8_t *)(0x101dc710f + 0x4) = 0xbd;  /* 0x100e25968 */
    *(uint8_t *)(0x101dc710f + 0x5) = 0x3e;  /* 0x100e25988 */
    *(uint8_t *)(0x101dc710f + 0x6) = 0x11;  /* 0x100e259a4 */
    *(uint8_t *)(0x101dc693c) = 0xc9;  /* 0x100e259b8 */
    *(uint8_t *)(0x101dc693c + 0x1) = 0x9e;  /* 0x100e259d0 */
    *(uint8_t *)(0x101dc693c + 0x2) = 0x93;  /* 0x100e259f8 */
    *(uint8_t *)(0x101dc693c + 0x3) = 0x69;  /* 0x100e25a04 */
    *(uint8_t *)(0x101dc693c + 0x4) = 0x64;  /* 0x100e25a10 */
    *(uint8_t *)(0x101dc693c + 0x5) = 0x9e;  /* 0x100e25a20 */
    *(uint8_t *)(0x101dc693c + 0x6) = 0x74;  /* 0x100e25a30 */
    *(uint8_t *)(0x101dc693c + 0x7) = 0x65;  /* 0x100e25a40 */
    *(uint8_t *)(0x101dc693c + 0x8) = 0xffffff00;  /* 0x100e25a4c */
    *(uint8_t *)(0x101dc4b50) = 0xffffff4e;  /* 0x100e25a68 */
    *(uint8_t *)(0x101dc4b50 + 0x1) = 0x61;  /* 0x100e25a74 */
    *(uint8_t *)(0x101dc4b50 + 0x2) = 0xffffff76;  /* 0x100e25a80 */
    *(uint8_t *)(0x101dc4b50 + 0x3) = 0x46;  /* 0x100e25a9c */
    *(uint8_t *)(0x101dc4b50 + 0x4) = 0x6f;  /* 0x100e25ab4 */
    *(uint8_t *)(0x101dc4b50 + 0x5) = 0x63;  /* 0x100e25ac0 */
    *(uint8_t *)(0x101dc4b50 + 0x6) = 0x75;  /* 0x100e25acc */
    *(uint8_t *)(0x101dc4b50 + 0x7) = 0x73;  /* 0x100e25adc */
    *(uint8_t *)(0x101dc4b50 + 0x8) = 0x53;  /* 0x100e25af4 */
    *(uint8_t *)(0x101dc4b50 + 0x9) = 0x9c;  /* 0x100e25b14 */
    *(uint8_t *)(0x101dc4b50 + 0xa) = 0x6f;  /* 0x100e25b24 */
    *(uint8_t *)(0x101dc4b50 + 0xb) = 0x70;  /* 0x100e25b3c */
    *(uint8_t *)(0x101dc4b50 + 0xc) = 0x65;  /* 0x100e25b4c */
    *(uint8_t *)(0x101dc4b50 + 0xd) = 0x49;  /* 0x100e25b58 */
    *(uint8_t *)(0x101dc4b50 + 0xe) = 0xffffff64;  /* 0x100e25b64 */
    *(uint8_t *)(0x101dc4b50 + 0xf) = 0x20;  /* 0x100e25b74 */
    *(uint8_t *)(0x101dc4b50 + 0x10) = 0xfffffffffffffffd;  /* 0x100e25b88 */
    *(uint8_t *)(0x101dc4b50 + 0x11) = 0x20;  /* 0x100e25b98 */
    *(uint8_t *)(0x101dc4b50 + 0x12) = 0xffffff30;  /* 0x100e25ba4 */
    *(uint8_t *)(0x101dc4b50 + 0x13) = 0x78;  /* 0x100e25bb4 */
    *(uint8_t *)(0x101dc4b50 + 0x14) = 0xffffff25;  /* 0x100e25bc0 */
    *(uint8_t *)(0x101dc4b50 + 0x15) = 0x74;  /* 0x100e25bd8 */
    *(uint8_t *)(0x101dc4b50 + 0x16) = 0x3c;  /* 0x100e25bec */
    *(uint8_t *)(0x101dc4b50 + 0x17) = 0x58;  /* 0x100e25bfc */
    *(uint8_t *)(0x101dc4b50 + 0x18) = 0x53;  /* 0x100e25c14 */
    *(uint64_t *)(0x102081a50) = 0x1;  /* 0x100e25c1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((((((((((((sp - 0x1) - 0x10) - 0x10) - 0x40) - 0x70) - 0x10) - 0x10) - 0x80) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100e25c9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa8c8, *(uint8_t *)((0x50) + (0x284c))));  /* table 101dfa8c8, 64 entries */  /* 0x100e25d30 */
    return 0;  /* 0x100e25d30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa8d8, *(uint8_t *)(0x2678 + 0x225)));  /* table 101dfa8d8, 64 entries */  /* 0x100e25d50 */
    return 0;  /* 0x100e25d50 */
    t2 = sub_100e2b540(0x289d, 0x89, 0x95, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25d58 */
    t3 = sub_100db63c4(0x101dc5eb0, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25d6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa8e8, t3));  /* table 101dfa8e8, 64 entries */  /* 0x100e25d84 */
    return 0;  /* 0x100e25d84 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100e25d98 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dfa8f8, ((*(int16_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xda)) > 0x1 ? 1 : 0));  /* 0x100e25db0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100e25db8 */
    return 0;  /* 0x100e25db8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1458) = 0;  /* 0x100e25dc4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x22a0) = 0;  /* 0x100e25dcc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df8) = 0;  /* 0x100e25dd0 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x10) = 0x101dc49f6;  /* 0x100e25de0 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x8) = 0x4b29;  /* 0x100e25de0 */
    t5 = sub_100d108dc(0x101dc5ef0, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25dec */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x140a + 0xe)) == 0x0)) goto L_100e25e84;  /* 0x100e25e14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfa918, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* table 101dfa918, 64 entries */  /* 0x100e25e38 */
    return 0;  /* 0x100e25e38 */
    /* 0x100e25e44: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e25e48 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e25e50 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e25e58 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e25e60 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e25e68 */
    t6 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25e78 */
    /* 0x100e25e90: fmov s1, w8 */
    /* 0x100e25e94: fdiv s1, s1, s0 */
    /* 0x100e25e98: fcvt d1, s1 */
    /* 0x100e25e9c: fcvt d0, s0 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100e25ea0 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x8) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100e25ea0 */
    t7 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x101dc5000;  /* 0x100e25ea8 */
    t8 = sub_100d108dc(t7, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25eac */
    t9 = *(int32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))));  /* 0x100e25eb8 */
    /* 0x100e25ec4: smull x9, w8, w9 */
    t10 = 0x55550000 >> (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e25ec8 */
    t11 = 0x55550000 >> (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e25ecc */
    t12 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))));  /* 0x100e25ed8 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x20) = t12;  /* 0x100e25edc */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x18) = t9;  /* 0x100e25edc */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x10) = t11 + t10;  /* 0x100e25ee0 */
    t13 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x101dc5000;  /* 0x100e25ee8 */
    t14 = sub_100d108dc(t13, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25eec */
    t15 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))));  /* 0x100e25f04 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x10) = t15;  /* 0x100e25f08 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x8) = (*(uint32_t *)(0x2678 + 0x290)) - (*(uint32_t *)(0x2678 + 0x294));  /* 0x100e25f08 */
    t16 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x101dc6000;  /* 0x100e25f10 */
    t17 = sub_100d108dc(t16, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25f14 */
    t18 = sub_100d18d3c(t17, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25f1c */
    t19 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x101932000;  /* 0x100e25f24 */
    *(uint64_t *)((((sp - 0x1) - 0x10) - 0x10) - 0x40) = *(uint32_t *)(t19);  /* 0x100e25f2c */
    *(uint64_t *)(((((sp - 0x1) - 0x10) - 0x10) - 0x40) + 0x8) = *(uint32_t *)(t19);  /* 0x100e25f2c */
    *(uint64_t *)(((((sp - 0x1) - 0x10) - 0x10) - 0x40) + 0x20) = *(uint32_t *)(t19 + 0x20);  /* 0x100e25f34 */
    *(uint64_t *)(((((sp - 0x1) - 0x10) - 0x10) - 0x40) + 0x28) = *(uint32_t *)(t19 + 0x20);  /* 0x100e25f34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x40) = *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x40);  /* 0x100e25f48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x48) = *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x40);  /* 0x100e25f48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x60) = *(uint64_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x60);  /* 0x100e25f50 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = *(uint32_t *)(*(uint32_t *)(t19 + 0x20) + 0x101932000);  /* 0x100e25f58 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x8) = *(uint32_t *)(*(uint32_t *)(t19 + 0x20) + 0x101932000);  /* 0x100e25f58 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20) = *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20);  /* 0x100e25f60 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x28) = *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20);  /* 0x100e25f60 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1200)) + ((*(uint32_t *)(0x2678 + 0x230)) >> (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))));  /* 0x100e25f78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100e25f84 */
    return 0;  /* 0x100e25f84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x11e0)) + ((*(uint32_t *)(0x2678 + 0x234)) >> (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))));  /* 0x100e25fa0 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100e25fa8 */
    return 0;  /* 0x100e25fa8 */
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20) + 0x2678) = *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20);  /* 0x100e25fb4 */
    t22 = sub_100d4dbac(*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20) + 0x101dc6000, a0, 0x0, ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25fc0 */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))) + 0x11c0)) + (t22));  /* 0x100e25fd0 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100e25fd8 */
    return 0;  /* 0x100e25fd8 */
    /* 0x100e25fe4: fmov s0, #-1.00000000 */
    t24 = sub_100d93044(*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20) + 0x101dc6000, *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20), *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e25ff0 */
    /* 0x100e25ffc: fadd s0, s0, s1 */
    t25 = sub_100d18db8(*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))) + 0x101dc6000, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e26010 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))) + 0x11b0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e2602c */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100e26034 */
    return 0;  /* 0x100e26034 */
    /* 0x100e26040: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e26044 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2604c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e26054 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2605c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26064 */
    t27 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))) + 0x101dc6000, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e26070 */
    t28 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e26080 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1190)) + (t28));  /* 0x100e26090 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100e26098 */
    return 0;  /* 0x100e26098 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1180)) + (*(uint8_t *)(0x2678 + 0x209)));  /* 0x100e260a8 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100e260b0 */
    return 0;  /* 0x100e260b0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e260c4 */
    t31 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e260d8 */
    t32 = sub_100d19400(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e260e4 */
    t33 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x50, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e260f8 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1160)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e26114 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100e2611c */
    return 0;  /* 0x100e2611c */
    /* 0x100e26128: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2612c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e26134 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2613c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26144 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2614c */
    t35 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x50, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e26158 */
    t36 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, 0x101dfb3f8, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e26168 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1140)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e26188 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100e26190 */
    return 0;  /* 0x100e26190 */
    /* 0x100e2619c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e261a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e261a8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e261b0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e261b8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e261c0 */
    t38 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, 0x101dfb3f8, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e261cc */
    t39 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e261dc */
    t40 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20))), ((uint64_t)ax_frame) + 0x128, 0x93, 0xd5);  /* 0x100e261ec */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1120)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e26208 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100e26210 */
    return 0;  /* 0x100e26210 */
    /* 0x100e2621c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e26220 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e26228 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e26230 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26238 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26240 */
    /* 0x100e26248: fmov s1, #12.00000000 */
    /* 0x100e2624c: fmul s0, s0, s1 */
    t42 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e26254 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = t42;  /* 0x100e26258 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e2625c */
    t43 = sub_100d1cb1c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20) + 0x2678, (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26278 */
    *(uint8_t *)(0x2678 + 0x226) = (*(uint8_t *)(0x2678 + 0x226)) | t43;  /* 0x100e2628c */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x1100)) + ((((*(uint8_t *)(0x2678 + 0x226)) | t43) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0)));  /* 0x100e26298 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100e262a4 */
    return 0;  /* 0x100e262a4 */
    t45 = ((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100e262b4 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x10f0)) + (t45));  /* 0x100e262c0 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100e262c8 */
    return 0;  /* 0x100e262c8 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678)) + 0x8);  /* 0x100e262d0 */
    t47 = sub_100d11114(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint32_t *)(t19 + 0x20) + 0x101932000) + 0x20) + 0x2678, (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e262dc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e262f8 */
    /* 0x100e26304: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e26308 */
    /* 0x100e26310: fadd s0, s0, s1 */
    /* 0x100e26318: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2631c */
L_100e26328:;
    t48 = sub_100e2e50c(*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26330 */
    /* 0x100e26334: fcvt d4, s0 */
    /* 0x100e26338: fcvt d5, s1 */
    /* 0x100e2633c: fcvt d6, s2 */
    /* 0x100e26340: fcvt d7, s3 */
    /* 0x100e26344: fsub s0, s2, s0 */
    /* 0x100e26348: fcvt d0, s0 */
    /* 0x100e2634c: fsub s1, s3, s1 */
    /* 0x100e26350: fcvt d1, s1 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x30) = *(uint64_t *)(((((sp - 0x1) - 0x10) - 0x10) - 0x40) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)));  /* 0x100e2635c */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26360 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26360 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26364 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26364 */
    *(uint64_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26368 */
    *(uint64_t *)(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26368 */
    t49 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26370 */
    t50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e2637c */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10c0)) + (t50));  /* 0x100e2638c */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100e26394 */
    return 0;  /* 0x100e26394 */
    t52 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e26398 */
    goto L_100e26328;  /* 0x100e2639c */
L_100e263a0:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100e29b1c;  /* 0x100e263b4 */
L_100e263b8:;
    if (((0x0 >> 62) & 1) == 0) {
    L_100e263f0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100e263f0 */
    }
    { /* branch to 0x100dc5250 outside this function */ }  /* 0x100e263f4 */
L_100e263f8:;
    t53 = sub_100e29c64(t52 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e263fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000) + 0x1290);  /* 0x100e26410 */
    ax_indirect_jump(*(uint64_t *)((t54) + (*(uint8_t *)(0x2678 + 0x225))));  /* runtime-computed target */  /* 0x100e2641c */
    return 0;  /* 0x100e2641c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26424 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x2678;  /* 0x100e2642c */
    t55 = (*(uint32_t *)(0x2678 + 0x234)) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e26434 */
    /* decoy store removed: slot never read */
    t56 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000) + 0x11e0);  /* 0x100e2643c */
    ax_indirect_jump(*(uint64_t *)((t56) + (t55)));  /* runtime-computed target */  /* 0x100e26448 */
    return 0;  /* 0x100e26448 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2645c */
    /* 0x100e26468: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e2646c */
    /* 0x100e26474: fadd s0, s0, s1 */
    /* 0x100e2647c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e26480 */
    t57 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x2678, (((sp - 0x1) - 0x10) - 0x10) - 0x40, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26494 */
    /* decoy store removed: slot never read */
    t58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10b0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e264b0 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x100e264bc */
    return 0;  /* 0x100e264bc */
    /* 0x100e264c8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e264cc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e264d4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e264dc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e264e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e264ec */
    /* 0x100e264f4: fmov s1, #12.00000000 */
    /* 0x100e264f8: fmul s0, s0, s1 */
    t59 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e26500 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = t59;  /* 0x100e26504 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e26508 */
    t60 = sub_100d1cb1c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26524 */
    *(uint8_t *)(0x2678 + 0x228) = (*(uint8_t *)(0x2678 + 0x228)) | t60;  /* 0x100e26538 */
    /* decoy store removed: slot never read */
    t61 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1090)) + ((((*(uint8_t *)(0x2678 + 0x228)) | t60) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0)));  /* 0x100e26548 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x100e26550 */
    return 0;  /* 0x100e26550 */
    /* decoy store removed: slot never read */
    t62 = ((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100e26564 */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x1080)) + (t62));  /* 0x100e26570 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100e26578 */
    return 0;  /* 0x100e26578 */
    t64 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100e26588 */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x1070)) + (t64));  /* 0x100e26594 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100e2659c */
    return 0;  /* 0x100e2659c */
    t66 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e265ac */
    t67 = sub_100d19400(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) - 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e265b8 */
    t68 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e265cc */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xef0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e265ec */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100e265f4 */
    return 0;  /* 0x100e265f4 */
    /* 0x100e26600: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e26604 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e2660c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e26614 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2661c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26624 */
    t70 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26630 */
    t71 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e26640 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xed0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e26658 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100e26660 */
    return 0;  /* 0x100e26660 */
    /* 0x100e2666c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e26670 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e26678 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e26680 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26688 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e26690 */
    t73 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint64_t *)(((uint64_t)ax_frame) + 0x100), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), 0xd5);  /* 0x100e2669c */
    /* decoy store removed: slot never read */
    t74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xeb0)) + (*(uint8_t *)(0x2678 + 0x22b)));  /* 0x100e266ac */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100e266b4 */
    return 0;  /* 0x100e266b4 */
    t75 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e266c0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = t75;  /* 0x100e266c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e266cc */
    t76 = sub_100d3b3b0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x102081000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e266f4 */
    t77 = ((*(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x102081000)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26700 */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xea0)) + (t77));  /* 0x100e2670c */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x100e26714 */
    return 0;  /* 0x100e26714 */
    t79 = sub_100dffbb0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x102081000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x102081000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26720 */
    t80 = sub_100d50724(t79, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x102081000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26724 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100e26734 */
    t81 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26748 */
    /* decoy store removed: slot never read */
    t82 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xe70)) + (t81));  /* 0x100e26758 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100e26764 */
    return 0;  /* 0x100e26764 */
    t83 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26780 */
    t84 = (*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) + (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678));  /* 0x100e26784 */
    /* decoy store removed: slot never read */
    t85 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd00)) + (t83));  /* 0x100e26790 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100e267a8 */
    return 0;  /* 0x100e267a8 */
    t86 = (*(uint32_t *)(t85 + 0x68)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e267b4 */
    t87 = ((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) == t84 ? 1 : 0);  /* 0x100e267bc */
    /* decoy store removed: slot never read */
    t88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xce0)) + (t87));  /* 0x100e267c8 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100e267d0 */
    return 0;  /* 0x100e267d0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t86;  /* 0x100e267d4 */
    t89 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e267e8 */
    /* decoy store removed: slot never read */
    t90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xcf0)) + (t89));  /* 0x100e267f8 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100e26800 */
    return 0;  /* 0x100e26800 */
    t91 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26810 */
    t92 = sub_100d14a34(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26820 */
    t93 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26838 */
    t94 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678));  /* 0x100e2683c */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xcd0)) + (t93));  /* 0x100e26848 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100e26850 */
    return 0;  /* 0x100e26850 */
    t96 = *(int32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x68);  /* 0x100e2685c */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xcb0)) + ((t96 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e26874 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100e2687c */
    return 0;  /* 0x100e2687c */
    t98 = sub_100e2f468(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26890 */
    /* decoy store removed: slot never read */
    t99 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc90)) + ((((((sp - 0x1) - 0x10) - 0x10) - 0x40) == (((((sp - 0x1) - 0x10) - 0x10) - 0x40) + t96) ? 1 : 0)));  /* 0x100e268a4 */
    ax_indirect_jump(t99);  /* runtime-computed target */  /* 0x100e268ac */
    return 0;  /* 0x100e268ac */
    t100 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e268b0 */
    /* decoy store removed: slot never read */
    t101 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xca0)) + ((t100 == t94 ? 1 : 0)));  /* 0x100e268c4 */
    ax_indirect_jump(t101);  /* runtime-computed target */  /* 0x100e268cc */
    return 0;  /* 0x100e268cc */
    t102 = sub_100d50724(t98, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e268d0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e268dc */
    t103 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e268f0 */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc80)) + (t103));  /* 0x100e26900 */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100e26908 */
    return 0;  /* 0x100e26908 */
    t105 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26920 */
    t106 = t94 + (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e26924 */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbf0)) + (t105));  /* 0x100e26930 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100e26938 */
    return 0;  /* 0x100e26938 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678) + 0x68);  /* 0x100e26948 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678) + 0x40);  /* 0x100e26948 */
    t108 = sub_100d4dabc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26958 */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbd0)) + (t108));  /* 0x100e26968 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x100e26970 */
    return 0;  /* 0x100e26970 */
    t110 = ((t94 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) == t106 ? 1 : 0);  /* 0x100e2697c */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbb0)) + (t110));  /* 0x100e26988 */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x100e26990 */
    return 0;  /* 0x100e26990 */
    t112 = sub_100e00860(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26998 */
    t113 = sub_100d50724(t112, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2699c */
    t114 = (t94 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e269a0 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbb0)) + ((t114 == t106 ? 1 : 0)));  /* 0x100e269b4 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x100e269bc */
    return 0;  /* 0x100e269bc */
    t116 = sub_100e2eda4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678 + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e269cc */
    t117 = sub_100e2eda4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e269e0 */
    t118 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e269ec */
    /* decoy store removed: slot never read */
    t119 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xe60)) + (t118));  /* 0x100e269f8 */
    ax_indirect_jump(t119);  /* runtime-computed target */  /* 0x100e26a10 */
    return 0;  /* 0x100e26a10 */
    t120 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26a1c */
    /* decoy store removed: slot never read */
    t121 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xe50)) + (t120));  /* 0x100e26a28 */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x100e26a30 */
    return 0;  /* 0x100e26a30 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = 0;  /* 0x100e26a38 */
    t122 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26a50 */
    /* decoy store removed: slot never read */
    t123 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xe10)) + (t122));  /* 0x100e26a5c */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x100e26a64 */
    return 0;  /* 0x100e26a64 */
    t124 = (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26a70 */
    t125 = (*(uint32_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x288)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26a80 */
    t126 = (t125 < (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) ? 1 : 0);  /* 0x100e26a90 */
    /* decoy store removed: slot never read */
    t127 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xdb0)) + (t126));  /* 0x100e26a9c */
    ax_indirect_jump(t127);  /* runtime-computed target */  /* 0x100e26aa4 */
    return 0;  /* 0x100e26aa4 */
    t128 = ((t124 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26ab0 */
    /* decoy store removed: slot never read */
    t129 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd20)) + (t128));  /* 0x100e26abc */
    t130 = (t124 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ac0 */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x100e26ac8 */
    return 0;  /* 0x100e26ac8 */
    t131 = (*(uint32_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x288)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ad4 */
    t132 = (t131 < (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) ? 1 : 0);  /* 0x100e26ae4 */
    /* decoy store removed: slot never read */
    t133 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xdb0)) + (t132));  /* 0x100e26af0 */
    ax_indirect_jump(t133);  /* runtime-computed target */  /* 0x100e26af8 */
    return 0;  /* 0x100e26af8 */
    t134 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) ? 1 : 0);  /* 0x100e26b08 */
    /* decoy store removed: slot never read */
    t135 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xda0)) + (t134));  /* 0x100e26b14 */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x100e26b1c */
    return 0;  /* 0x100e26b1c */
    t136 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26b34 */
    t137 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26b38 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = t136 + t137;  /* 0x100e26b40 */
    t138 = (t114 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26b44 */
    /* decoy store removed: slot never read */
    t139 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd20)) + ((t130 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e26b58 */
    ax_indirect_jump(t139);  /* runtime-computed target */  /* 0x100e26b64 */
    return 0;  /* 0x100e26b64 */
    t140 = ((t136 + t137) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26b70 */
    /* decoy store removed: slot never read */
    t141 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd80)) + (t140));  /* 0x100e26b7c */
    ax_indirect_jump(t141);  /* runtime-computed target */  /* 0x100e26b84 */
    return 0;  /* 0x100e26b84 */
    goto L_100e2732c;  /* 0x100e26b94 */
L_100e26b98:;
    t142 = sub_100d50a84(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ba0 */
    t143 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26bac */
    /* decoy store removed: slot never read */
    t144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc70)) + (t143));  /* 0x100e26bb8 */
    ax_indirect_jump(t144);  /* runtime-computed target */  /* 0x100e26bc0 */
    return 0;  /* 0x100e26bc0 */
    *(uint64_t *)(0x2678 + 0x23c) = 0;  /* 0x100e26bc4 */
    t145 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26bd8 */
    t146 = t138 + (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678));  /* 0x100e26bdc */
    /* decoy store removed: slot never read */
    t147 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc20)) + (t145));  /* 0x100e26be8 */
    ax_indirect_jump(t147);  /* runtime-computed target */  /* 0x100e26bf0 */
    return 0;  /* 0x100e26bf0 */
    t148 = sub_100e31ea4(t143, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26bf8 */
    /* decoy store removed: slot never read */
    t149 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc00)) + ((t138 == t146 ? 1 : 0)));  /* 0x100e26c0c */
    ax_indirect_jump(t149);  /* runtime-computed target */  /* 0x100e26c14 */
    return 0;  /* 0x100e26c14 */
    t150 = sub_100d50724(t148, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26c18 */
    t151 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26c30 */
    t152 = t138 + (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e26c34 */
    /* decoy store removed: slot never read */
    t153 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbf0)) + (t151));  /* 0x100e26c40 */
    ax_indirect_jump(t153);  /* runtime-computed target */  /* 0x100e26c48 */
    return 0;  /* 0x100e26c48 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e26c54 */
    t154 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26c68 */
    /* decoy store removed: slot never read */
    t155 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xbe0)) + (t154));  /* 0x100e26c78 */
    ax_indirect_jump(t155);  /* runtime-computed target */  /* 0x100e26c88 */
    return 0;  /* 0x100e26c88 */
    t156 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26c9c */
    /* 0x100e26ca4: smaddl x21, w8, w10, x20 */
    /* decoy store removed: slot never read */
    t157 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xba0)) + (t156));  /* 0x100e26cb0 */
    ax_indirect_jump(t157);  /* runtime-computed target */  /* 0x100e26cc0 */
    return 0;  /* 0x100e26cc0 */
    t158 = ((*(uint64_t *)(t146 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26cd0 */
    /* decoy store removed: slot never read */
    t159 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb80)) + (t158));  /* 0x100e26cdc */
    ax_indirect_jump(t159);  /* runtime-computed target */  /* 0x100e26ce4 */
    return 0;  /* 0x100e26ce4 */
    t160 = ((*(uint32_t *)((*(uint64_t *)(t146 + 0x8)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000);  /* 0x100e26cf4 */
    t161 = ((*(uint32_t *)((*(uint64_t *)(t146 + 0x8)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000);  /* 0x100e26cfc */
    t162 = ((*(uint64_t *)(t146 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26d08 */
    /* decoy store removed: slot never read */
    t163 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb60)) + (t162));  /* 0x100e26d14 */
    ax_indirect_jump(t163);  /* runtime-computed target */  /* 0x100e26d1c */
    return 0;  /* 0x100e26d1c */
    t164 = ((*(uint64_t *)(t146 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26d28 */
    /* decoy store removed: slot never read */
    t165 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb40)) + (t164));  /* 0x100e26d34 */
    ax_indirect_jump(t165);  /* runtime-computed target */  /* 0x100e26d44 */
    return 0;  /* 0x100e26d44 */
    t166 = ((*(uint64_t *)(t146 + 0x10)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26d60 */
    /* decoy store removed: slot never read */
    t167 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb60)) + (t166));  /* 0x100e26d6c */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x100e26d78 */
    return 0;  /* 0x100e26d78 */
    t168 = ((*(uint64_t *)(t146 + 0x8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26d88 */
    /* decoy store removed: slot never read */
    t169 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb40)) + (t168));  /* 0x100e26d94 */
    ax_indirect_jump(t169);  /* runtime-computed target */  /* 0x100e26da4 */
    return 0;  /* 0x100e26da4 */
    t170 = ((*(uint64_t *)((*(uint64_t *)(t146 + 0x8)) + 0x3b0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26db0 */
    /* decoy store removed: slot never read */
    t171 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb30)) + (t170));  /* 0x100e26dbc */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x100e26dcc */
    return 0;  /* 0x100e26dcc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000;  /* 0x100e26dd8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t146 + 0x8)) + 0x3b0)) + 0x8);  /* 0x100e26dd8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000;  /* 0x100e26ddc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000;  /* 0x100e26ddc */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(t146);  /* 0x100e26de0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000;  /* 0x100e26de0 */
    t172 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26dec */
    t173 = ((t146 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678) ? 1 : 0);  /* 0x100e26dfc */
    /* decoy store removed: slot never read */
    t174 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb10)) + (t173));  /* 0x100e26e08 */
    ax_indirect_jump(t174);  /* runtime-computed target */  /* 0x100e26e10 */
    return 0;  /* 0x100e26e10 */
    t175 = sub_100d50724(t172, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26e14 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e26e20 */
    t176 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26e34 */
    /* decoy store removed: slot never read */
    t177 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xb00)) + (t176));  /* 0x100e26e44 */
    ax_indirect_jump(t177);  /* runtime-computed target */  /* 0x100e26e50 */
    return 0;  /* 0x100e26e50 */
    t178 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26e68 */
    /* decoy store removed: slot never read */
    t179 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xaf0)) + (t178));  /* 0x100e26e74 */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x100e26e7c */
    return 0;  /* 0x100e26e7c */
    t180 = sub_100e331dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26e88 */
    /* decoy store removed: slot never read */
    t181 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xad0)) + ((t180 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e26e9c */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x100e26ea4 */
    return 0;  /* 0x100e26ea4 */
    t182 = sub_100de0c44(t180, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26eac */
    t183 = sub_100e332bc(t180, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ebc */
    t184 = sub_100de2c30(t183, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ec0 */
    t185 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ec4 */
    t186 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ec8 */
    t187 = ((t185 + t186) < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e26ed8 */
    /* decoy store removed: slot never read */
    t188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xab0)) + (t187));  /* 0x100e26ee4 */
    ax_indirect_jump(t188);  /* runtime-computed target */  /* 0x100e26eec */
    return 0;  /* 0x100e26eec */
    t189 = (t185 + t186) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (t185 + t186) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ef8 */
    t190 = (t189 < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e26f04 */
    /* decoy store removed: slot never read */
    t191 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xab0)) + (t190));  /* 0x100e26f10 */
    ax_indirect_jump(t191);  /* runtime-computed target */  /* 0x100e26f18 */
    return 0;  /* 0x100e26f18 */
    t192 = sub_100d50724(t184, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26f1c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e26f30 */
    t193 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26f44 */
    /* decoy store removed: slot never read */
    t194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xaa0)) + (t193));  /* 0x100e26f54 */
    ax_indirect_jump(t194);  /* runtime-computed target */  /* 0x100e26f5c */
    return 0;  /* 0x100e26f5c */
    t195 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e26f70 */
    /* decoy store removed: slot never read */
    t196 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa90)) + (t195));  /* 0x100e26f7c */
    ax_indirect_jump(t196);  /* runtime-computed target */  /* 0x100e26f84 */
    return 0;  /* 0x100e26f84 */
    t197 = sub_100d0fb04(*(uint64_t *)(((uint64_t)ax_frame) + 0x170), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26f90 */
    /* decoy store removed: slot never read */
    t198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa70)) + ((t197 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e26fa4 */
    ax_indirect_jump(t198);  /* runtime-computed target */  /* 0x100e26fac */
    return 0;  /* 0x100e26fac */
    t199 = sub_100d06aa4(t197, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26fb0 */
    t200 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26fb4 */
    t201 = (t200 < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e26fc0 */
    /* decoy store removed: slot never read */
    t202 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa50)) + (t201));  /* 0x100e26fcc */
    ax_indirect_jump(t202);  /* runtime-computed target */  /* 0x100e26fd4 */
    return 0;  /* 0x100e26fd4 */
    t203 = ((t200 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e26fe4 */
    /* decoy store removed: slot never read */
    t204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa50)) + (t203));  /* 0x100e26ff0 */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x100e26ff8 */
    return 0;  /* 0x100e26ff8 */
    t205 = sub_100d50724(t199, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e26ffc */
    t206 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27008 */
    /* decoy store removed: slot never read */
    t207 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa40)) + (t206));  /* 0x100e27014 */
    ax_indirect_jump(t207);  /* runtime-computed target */  /* 0x100e2701c */
    return 0;  /* 0x100e2701c */
    t208 = sub_100d41f28(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27024 */
    t209 = sub_100d50724(t208, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27028 */
    t210 = ((*(uint8_t *)(0x2678)) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27034 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t210;  /* 0x100e27038 */
    t211 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2704c */
    /* decoy store removed: slot never read */
    t212 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa20)) + (t211));  /* 0x100e2705c */
    ax_indirect_jump(t212);  /* runtime-computed target */  /* 0x100e27064 */
    return 0;  /* 0x100e27064 */
    t213 = sub_100d51e44(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2706c */
    t214 = sub_100d50724(t213, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27070 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e2707c */
    t215 = sub_100d4d9c8(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27090 */
    /* decoy store removed: slot never read */
    t216 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xa00)) + (t215));  /* 0x100e270a0 */
    ax_indirect_jump(t216);  /* runtime-computed target */  /* 0x100e270a8 */
    return 0;  /* 0x100e270a8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = 0x0;  /* 0x100e270c8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = 0xe3;  /* 0x100e270c8 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678);  /* 0x100e270cc */
    t217 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e270d8 */
    t218 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e270f0 */
    /* decoy store removed: slot never read */
    t219 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x9f0)) + (t218));  /* 0x100e270fc */
    ax_indirect_jump(t219);  /* runtime-computed target */  /* 0x100e27104 */
    return 0;  /* 0x100e27104 */
    t220 = sub_100e343c4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27110 */
    /* decoy store removed: slot never read */
    t221 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x9d0)) + ((t220 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e27124 */
    ax_indirect_jump(t221);  /* runtime-computed target */  /* 0x100e2712c */
    return 0;  /* 0x100e2712c */
    t222 = sub_100d578ac(t220, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27130 */
    t223 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27134 */
    t224 = (t223 < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e27140 */
    /* decoy store removed: slot never read */
    t225 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x9b0)) + (t224));  /* 0x100e2714c */
    ax_indirect_jump(t225);  /* runtime-computed target */  /* 0x100e27154 */
    return 0;  /* 0x100e27154 */
    t226 = ((t223 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678)) ? 1 : 0);  /* 0x100e27164 */
    /* decoy store removed: slot never read */
    t227 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x9b0)) + (t226));  /* 0x100e27170 */
    ax_indirect_jump(t227);  /* runtime-computed target */  /* 0x100e27178 */
    return 0;  /* 0x100e27178 */
    t228 = sub_100d50724(t222, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2717c */
    t229 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27188 */
    /* decoy store removed: slot never read */
    t230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x9a0)) + (t229));  /* 0x100e27194 */
    ax_indirect_jump(t230);  /* runtime-computed target */  /* 0x100e2719c */
    return 0;  /* 0x100e2719c */
    t231 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e271a8 */
    /* decoy store removed: slot never read */
    t232 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x990)) + (t231));  /* 0x100e271b4 */
    ax_indirect_jump(t232);  /* runtime-computed target */  /* 0x100e271bc */
    return 0;  /* 0x100e271bc */
    /* decoy store removed: slot never read */
    t233 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x970)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e271d4 */
    ax_indirect_jump(t233);  /* runtime-computed target */  /* 0x100e271dc */
    return 0;  /* 0x100e271dc */
    /* 0x100e271e8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e271ec */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e271f4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e271fc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27204 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2720c */
    t234 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27218 */
    /* decoy store removed: slot never read */
    t235 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x950)) + (t234));  /* 0x100e27224 */
    ax_indirect_jump(t235);  /* runtime-computed target */  /* 0x100e2722c */
    return 0;  /* 0x100e2722c */
    /* decoy store removed: slot never read */
    t236 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x930)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27244 */
    ax_indirect_jump(t236);  /* runtime-computed target */  /* 0x100e2724c */
    return 0;  /* 0x100e2724c */
    /* 0x100e27258: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2725c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27264 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2726c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27274 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2727c */
    t237 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27288 */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x910)) + (t237));  /* 0x100e27294 */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x100e2729c */
    return 0;  /* 0x100e2729c */
    /* decoy store removed: slot never read */
    t239 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8f0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e272b4 */
    ax_indirect_jump(t239);  /* runtime-computed target */  /* 0x100e272bc */
    return 0;  /* 0x100e272bc */
    /* 0x100e272c8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e272cc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e272d4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e272dc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e272e4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e272ec */
    t240 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e272fc */
    /* decoy store removed: slot never read */
    t241 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8d0)) + (t240));  /* 0x100e27308 */
    ax_indirect_jump(t241);  /* runtime-computed target */  /* 0x100e27310 */
    return 0;  /* 0x100e27310 */
    t242 = sub_100d108d4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27320 */
    goto L_100e2758c;  /* 0x100e27324 */
L_100e27328:;
L_100e2732c:;
    t243 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) > (*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) : *(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))));  /* 0x100e27330 */
    t244 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27338 */
    t245 = *(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678));  /* 0x100e27340 */
    /* decoy store removed: slot never read */
    t246 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd60)) + ((t245 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e27354 */
    ax_indirect_jump(t246);  /* runtime-computed target */  /* 0x100e2735c */
    return 0;  /* 0x100e2735c */
    t247 = (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27368 */
    t248 = (uint64_t)_memcpy(t244, t245, t247);  /* 0x100e27370 */
    t249 = sub_100d7dea4(*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), t245, t247, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2737c */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = t243;  /* 0x100e2738c */
    t250 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e273a0 */
    t251 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e273a4 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) = t250 + t251;  /* 0x100e273ac */
    t252 = (t223 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e273b0 */
    t253 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e273b8 */
    /* decoy store removed: slot never read */
    t254 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xd20)) + (t253));  /* 0x100e273c4 */
    t255 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e273c8 */
    ax_indirect_jump(t254);  /* runtime-computed target */  /* 0x100e273d4 */
    return 0;  /* 0x100e273d4 */
    /* decoy store removed: slot never read */
    t256 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xde0)) + (((t250 + t251) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e273f0 */
    ax_indirect_jump(t256);  /* runtime-computed target */  /* 0x100e273f8 */
    return 0;  /* 0x100e273f8 */
    t257 = (uint64_t)_qsort(*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), t250 + t251, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27414 */
    goto L_100e297b4;  /* 0x100e27428 */
L_100e2742c:;
    t258 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27438 */
    /* decoy store removed: slot never read */
    t259 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc60)) + (t258));  /* 0x100e27444 */
    ax_indirect_jump(t259);  /* runtime-computed target */  /* 0x100e2744c */
    return 0;  /* 0x100e2744c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x170) = *(uint32_t *)(t252 + 0x118);  /* 0x100e27468 */
    /* 0x100e27470: movi v2.4s, #0xbe, lsl #24 */
    /* 0x100e27474: fmul v1.4s, v1.4s, v2.4s */
    /* 0x100e27478: fadd v0.4s, v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    t260 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) << (*(uint32_t *)(t252 + 0x118)) - (*(uint32_t *)(t252 + 0x118));  /* 0x100e27484 */
L_100e27488:;
    /* 0x100e27490: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100e27498: movi v1.4s, #0x3e, lsl #24 */
    /* 0x100e2749c: fmul v0.4s, v0.4s, v1.4s */
    /* 0x100e274a4: fadd v0.4s, v1.4s, v0.4s */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678) = *(uint32_t *)(t252 + 0x118);  /* 0x100e274a8 */
    t261 = sub_100dfeee8(*(uint64_t *)(t252 + 0x2c8), *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e274b4 */
    /* decoy store removed: slot never read */
    t262 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0xc40)) + ((t260 == (*(uint32_t *)(t252 + 0x118)) ? 1 : 0)));  /* 0x100e274c8 */
    ax_indirect_jump(t262);  /* runtime-computed target */  /* 0x100e274d0 */
    return 0;  /* 0x100e274d0 */
    goto L_100e27488;  /* 0x100e274d8 */
L_100e274dc:;
    t263 = sub_100dfd604(t261, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e274dc */
    /* decoy store removed: slot never read */
    t264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x970)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e274f4 */
    ax_indirect_jump(t264);  /* runtime-computed target */  /* 0x100e274fc */
    return 0;  /* 0x100e274fc */
    t265 = sub_100dfe15c(*(uint32_t *)(t252 + 0x118), *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27504 */
    /* decoy store removed: slot never read */
    t266 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x930)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e2751c */
    ax_indirect_jump(t266);  /* runtime-computed target */  /* 0x100e27524 */
    return 0;  /* 0x100e27524 */
    t267 = sub_100d9b310(*(uint64_t *)((0x2678) + (*(uint32_t *)(t252 + 0x118))), *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27530 */
    /* decoy store removed: slot never read */
    t268 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8f0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27548 */
    ax_indirect_jump(t268);  /* runtime-computed target */  /* 0x100e27550 */
    return 0;  /* 0x100e27550 */
    /* decoy store removed: slot never read */
    t269 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8d0)) + (((*(uint64_t *)((0x2678) + (*(uint32_t *)(t252 + 0x118)))) == (*(uint32_t *)(t252 + 0x118)) ? 1 : 0)));  /* 0x100e2756c */
    ax_indirect_jump(t269);  /* runtime-computed target */  /* 0x100e27574 */
    return 0;  /* 0x100e27574 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint64_t *)((0x2678) + (*(uint32_t *)(t252 + 0x118)));  /* 0x100e27578 */
    t270 = sub_100d108dc(*(uint32_t *)(t252 + 0x118) + 0x101dc4000, *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27584 */
L_100e2758c:;
    t271 = sub_100d14a34(*(uint32_t *)(t252 + 0x118) + 0x101dc4000, *(uint32_t *)(t252 + 0x118) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2759c */
    /* 0x100e275a4: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(0x2678 + 0x8c);  /* 0x100e275a8 */
    t272 = sub_100d108dc(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)(t252 + 0x118) + 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e275b4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(0x2678 + 0xa0);  /* 0x100e275c0 */
    t273 = sub_100d4d9c8(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e275d4 */
    /* decoy store removed: slot never read */
    t274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x8a0)) + (t273));  /* 0x100e275e4 */
    ax_indirect_jump(t274);  /* runtime-computed target */  /* 0x100e275ec */
    return 0;  /* 0x100e275ec */
    /* 0x100e27604: smaddl x21, w8, w10, x20 */
    /* decoy store removed: slot never read */
    t275 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x890)) + (((*(int32_t *)(0x2678 + 0xa0)) == (*(uint32_t *)(0x2678 + 0x8c)) ? 1 : 0)));  /* 0x100e27610 */
    ax_indirect_jump(t275);  /* runtime-computed target */  /* 0x100e27618 */
    return 0;  /* 0x100e27618 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t275;  /* 0x100e27620 */
    t276 = sub_100d11114(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2762c */
    /* decoy store removed: slot never read */
    t277 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x870)) + (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == t252 ? 1 : 0)));  /* 0x100e27644 */
    ax_indirect_jump(t277);  /* runtime-computed target */  /* 0x100e2764c */
    return 0;  /* 0x100e2764c */
    t278 = sub_100d50724(t276, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27650 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(0x2678 + 0xb0);  /* 0x100e2765c */
    t279 = sub_100d4d9c8(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27670 */
    /* decoy store removed: slot never read */
    t280 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x860)) + (t279));  /* 0x100e27680 */
    ax_indirect_jump(t280);  /* runtime-computed target */  /* 0x100e27688 */
    return 0;  /* 0x100e27688 */
    /* decoy store removed: slot never read */
    t281 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x850)) + (((*(uint64_t *)(0x2678 + 0xb8)) == (*(uint32_t *)(0x2678 + 0x8c)) ? 1 : 0)));  /* 0x100e276a0 */
    ax_indirect_jump(t281);  /* runtime-computed target */  /* 0x100e276a8 */
    return 0;  /* 0x100e276a8 */
L_100e276b0:;
    t282 = sub_100e344a4((*(uint64_t *)(0x2678 + 0xb8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e276b4 */
    t283 = sub_100dfe838(0x2678, (*(uint64_t *)(0x2678 + 0xb8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e276c0 */
    /* decoy store removed: slot never read */
    t284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x820)) + ((t283 == (*(uint32_t *)(0x2678 + 0x8c)) ? 1 : 0)));  /* 0x100e276d4 */
    ax_indirect_jump(t284);  /* runtime-computed target */  /* 0x100e276dc */
    return 0;  /* 0x100e276dc */
    goto L_100e276b0;  /* 0x100e276e4 */
L_100e276e8:;
    t285 = sub_100d50724(t283, (*(uint64_t *)(0x2678 + 0xb8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e276e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(0x2678 + 0xc0);  /* 0x100e276f4 */
    t286 = sub_100d4d9c8(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27708 */
    /* decoy store removed: slot never read */
    t287 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x810)) + (t286));  /* 0x100e27718 */
    ax_indirect_jump(t287);  /* runtime-computed target */  /* 0x100e27720 */
    return 0;  /* 0x100e27720 */
    /* decoy store removed: slot never read */
    t288 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x800)) + (((*(uint64_t *)(0x2678 + 0xc8)) == (*(uint32_t *)(0x2678 + 0x8c)) ? 1 : 0)));  /* 0x100e27738 */
    ax_indirect_jump(t288);  /* runtime-computed target */  /* 0x100e27740 */
    return 0;  /* 0x100e27740 */
L_100e27748:;
    t289 = sub_100d0c708((*(uint64_t *)(0x2678 + 0xc8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)(0x2678 + 0x8c) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e2774c */
    t290 = sub_100d03bc0(0x2678, (*(uint64_t *)(0x2678 + 0xc8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27758 */
    /* decoy store removed: slot never read */
    t291 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x7d0)) + ((t290 == (*(uint32_t *)(0x2678 + 0x8c)) ? 1 : 0)));  /* 0x100e2776c */
    ax_indirect_jump(t291);  /* runtime-computed target */  /* 0x100e27774 */
    return 0;  /* 0x100e27774 */
    goto L_100e27748;  /* 0x100e2777c */
L_100e27780:;
    t292 = sub_100d50724(t290, (*(uint64_t *)(0x2678 + 0xc8)) + (*(uint32_t *)(0x2678 + 0x8c)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27780 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = (t290 < (*(uint32_t *)(0x2678 + 0x8c)) ? 0 : /* subs */ 0);  /* 0x100e27790 */
    t293 = sub_100d4d9c8(*(uint32_t *)(0x2678 + 0x8c) + 0x101dc5000, *(uint32_t *)(0x2678 + 0x8c) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x100e2f000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e277a4 */
    /* decoy store removed: slot never read */
    t294 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x7c0)) + (t293));  /* 0x100e277b4 */
    ax_indirect_jump(t294);  /* runtime-computed target */  /* 0x100e277bc */
    return 0;  /* 0x100e277bc */
    t295 = ((*(uint64_t *)(0x2678 + 0x98)) == (*(uint32_t *)(0x2678 + 0x8c)) ? *(uint32_t *)(0x2678 + 0x8c) + 0x1020f8000 : *(uint64_t *)(0x2678 + 0x98));  /* 0x100e277d0 */
    /* 0x100e277e0: fmov s1, #20.00000000 */
    /* 0x100e277e4: fmul s0, s0, s1 */
    *(uint64_t *)(0x101dfb368) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e277f0 */
    *(uint64_t *)(0x101dfb368 + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e277f4 */
    t296 = sub_100d3c268(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2780c */
    t297 = sub_100d50724(t296, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27810 */
    t298 = sub_100d50724(t297, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27814 */
    t299 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27820 */
    /* decoy store removed: slot never read */
    t300 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x790)) + (t299));  /* 0x100e2782c */
    ax_indirect_jump(t300);  /* runtime-computed target */  /* 0x100e27834 */
    return 0;  /* 0x100e27834 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = (*(uint32_t *)(0x2678 + 0x290)) - (*(uint32_t *)(0x2678 + 0x294));  /* 0x100e27844 */
    t301 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27850 */
    t302 = sub_100d12c24(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27860 */
    /* decoy store removed: slot never read */
    t303 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x780)) + (t302));  /* 0x100e2786c */
    ax_indirect_jump(t303);  /* runtime-computed target */  /* 0x100e27874 */
    return 0;  /* 0x100e27874 */
    *(uint8_t *)(0x101dd9c30) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150);  /* 0x100e27880 */
    t304 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2788c */
L_100e278b4:;
    t305 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) + (*(int16_t *)(0x2678 + 0x298)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e278bc */
    t306 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) + (*(int16_t *)(0x2678 + 0x298)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e278c0 */
    /* 0x100e278c8: smull x9, w8, w27 */
    t307 = (t305 >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + (t305 >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)));  /* 0x100e278d4 */
    t308 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x2678) + (t307 * (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) - (t305 + t306));  /* 0x100e278dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(int16_t *)(t308 + 0x4);  /* 0x100e278f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(int16_t *)(t308 + 0x6);  /* 0x100e278f4 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(t308);  /* 0x100e278f8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = (*(int16_t *)(t308 + 0x4)) - (*(int16_t *)(t308 + 0x6));  /* 0x100e278f8 */
    t309 = sub_100d11114(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27900 */
    t310 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) ? 1 : 0);  /* 0x100e2790c */
    /* decoy store removed: slot never read */
    t311 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x740)) + (t310));  /* 0x100e2791c */
    ax_indirect_jump(t311);  /* runtime-computed target */  /* 0x100e27924 */
    return 0;  /* 0x100e27924 */
    t312 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2792c */
    t313 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27930 */
    t314 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27934 */
    goto L_100e278b4;  /* 0x100e27938 */
L_100e2793c:;
    /* decoy store removed: slot never read */
    t315 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x730)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27958 */
    ax_indirect_jump(t315);  /* runtime-computed target */  /* 0x100e27960 */
    return 0;  /* 0x100e27960 */
    /* 0x100e2796c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27970 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27978 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27980 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27988 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27990 */
    t316 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) + 0xa66a0000;  /* 0x100e279a8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = (t316 - (*(uint32_t *)(t308))) - 0xa66a0000;  /* 0x100e279b4 */
    t317 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e279c0 */
    t318 = sub_100d50724(t317, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e279c8 */
    t319 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e279e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x710)) + (t319)));  /* runtime-computed target */  /* 0x100e279f4 */
    return 0;  /* 0x100e279f4 */
    t320 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27a00 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27a10 */
    /* 0x100e27a1c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e27a20 */
    /* 0x100e27a28: fadd s0, s0, s1 */
    /* 0x100e27a30: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e27a34 */
    t321 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t295, *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27a40 */
L_100e27a58:;
    t322 = sub_100dec45c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x6e0)) + (t322)));  /* runtime-computed target */  /* 0x100e27a74 */
    return 0;  /* 0x100e27a74 */
    t323 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e27a78 */
    t324 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e27a80 */
    /* decoy store removed: slot never read */
    t325 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x680)) + (t324));  /* 0x100e27a8c */
    ax_indirect_jump(t325);  /* runtime-computed target */  /* 0x100e27a94 */
    return 0;  /* 0x100e27a94 */
    /* decoy store removed: slot never read */
    t326 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x6d0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27aac */
    ax_indirect_jump(t326);  /* runtime-computed target */  /* 0x100e27ab4 */
    return 0;  /* 0x100e27ab4 */
    /* 0x100e27ac0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27ac4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27acc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27ad4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27adc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27ae0 */
    t327 = sub_100de31c4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27ae8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t327;  /* 0x100e27aec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e27aec */
    t328 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27af4 */
    /* decoy store removed: slot never read */
    t329 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x6b0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27b10 */
    ax_indirect_jump(t329);  /* runtime-computed target */  /* 0x100e27b18 */
    return 0;  /* 0x100e27b18 */
    /* 0x100e27b24: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27b28 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27b30 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27b38 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27b40 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27b44 */
    t330 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27b4c */
    /* 0x100e27b54: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(t330 + 0x4);  /* 0x100e27b58 */
    t331 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27b60 */
    t332 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(uint32_t *)(t330 + 0x4)) ? 1 : 0);  /* 0x100e27b70 */
    /* decoy store removed: slot never read */
    t333 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x680)) + (t332));  /* 0x100e27b7c */
    ax_indirect_jump(t333);  /* runtime-computed target */  /* 0x100e27b84 */
    return 0;  /* 0x100e27b84 */
    goto L_100e27a58;  /* 0x100e27b8c */
L_100e27b90:;
    t334 = sub_100d108dc(*(uint32_t *)(t330 + 0x4) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(int32_t *)(0x2678 + 0x90), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27b98 */
L_100e27bac:;
    t335 = sub_100dec9d8(*(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27bb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x660)) + (t335)));  /* runtime-computed target */  /* 0x100e27bcc */
    return 0;  /* 0x100e27bcc */
    /* decoy store removed: slot never read */
    t336 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x620)) + (((*(uint32_t *)(t330 + 0x4)) == (*(uint32_t *)(t330 + 0x4)) ? 1 : 0)));  /* 0x100e27be4 */
    ax_indirect_jump(t336);  /* runtime-computed target */  /* 0x100e27bec */
    return 0;  /* 0x100e27bec */
    /* decoy store removed: slot never read */
    t337 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x650)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27c04 */
    ax_indirect_jump(t337);  /* runtime-computed target */  /* 0x100e27c0c */
    return 0;  /* 0x100e27c0c */
    /* 0x100e27c18: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27c1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27c24 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27c2c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27c34 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)(t330 + 0x4);  /* 0x100e27c38 */
    t338 = sub_100de31c4(*(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27c40 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t338;  /* 0x100e27c44 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)(t330 + 0x4);  /* 0x100e27c44 */
    t339 = sub_100d108dc(*(uint32_t *)(t330 + 0x4) + 0x101dc4000, *(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27c4c */
    t340 = ((*(uint32_t *)(t330 + 0x4)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27c5c */
    /* decoy store removed: slot never read */
    t341 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x620)) + (t340));  /* 0x100e27c68 */
    ax_indirect_jump(t341);  /* runtime-computed target */  /* 0x100e27c70 */
    return 0;  /* 0x100e27c70 */
    goto L_100e27bac;  /* 0x100e27c78 */
L_100e27c7c:;
    t342 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)(t330 + 0x4), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27c84 */
L_100e27c98:;
    t343 = sub_100dece68(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x5f0)) + (t343)));  /* runtime-computed target */  /* 0x100e27cb4 */
    return 0;  /* 0x100e27cb4 */
    t344 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27cb8 */
    t345 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27cc0 */
    /* decoy store removed: slot never read */
    t346 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x5b0)) + (t345));  /* 0x100e27ccc */
    ax_indirect_jump(t346);  /* runtime-computed target */  /* 0x100e27cd4 */
    return 0;  /* 0x100e27cd4 */
    /* decoy store removed: slot never read */
    t347 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x5e0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27cec */
    ax_indirect_jump(t347);  /* runtime-computed target */  /* 0x100e27cf4 */
    return 0;  /* 0x100e27cf4 */
    /* 0x100e27d00: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27d04 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27d0c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27d14 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27d1c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27d20 */
    t348 = sub_100de31c4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27d28 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t348;  /* 0x100e27d2c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27d2c */
    t349 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27d34 */
    t350 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e27d3c */
    t351 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27d44 */
    /* decoy store removed: slot never read */
    t352 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x5b0)) + (t351));  /* 0x100e27d50 */
    ax_indirect_jump(t352);  /* runtime-computed target */  /* 0x100e27d58 */
    return 0;  /* 0x100e27d58 */
    goto L_100e27c98;  /* 0x100e27d60 */
L_100e27d64:;
    t353 = ((*(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000);  /* 0x100e27d78 */
    t354 = ((*(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000);  /* 0x100e27d98 */
    t355 = ((*(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000);  /* 0x100e27da8 */
    t356 = ((*(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000);  /* 0x100e27dc0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = t355;  /* 0x100e27dc8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = t356;  /* 0x100e27dc8 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = t353;  /* 0x100e27dcc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = t354;  /* 0x100e27dcc */
    t357 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27dd8 */
    t358 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27de8 */
    t359 = ((*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)))) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e27df8 */
    /* decoy store removed: slot never read */
    t360 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x610)) + (t359));  /* 0x100e27e04 */
    ax_indirect_jump(t360);  /* runtime-computed target */  /* 0x100e27e0c */
    return 0;  /* 0x100e27e0c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27e1c */
    t361 = sub_100dff4e8(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x2c8), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27e24 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27e30 */
    /* 0x100e27e3c: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e27e40 */
    /* 0x100e27e48: fadd s0, s0, s1 */
    /* 0x100e27e50: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e27e54 */
    t362 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27e60 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27e6c */
    /* 0x100e27e78: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e27e7c */
    /* 0x100e27e84: fadd s0, s0, s1 */
    /* 0x100e27e8c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e27e90 */
    t363 = sub_100da4160(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27e98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x5a0)) + (t363)));  /* runtime-computed target */  /* 0x100e27eac */
    return 0;  /* 0x100e27eac */
    t364 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27eb8 */
    goto L_100e27f1c;  /* 0x100e27ebc */
L_100e27ec0:;
    t365 = *(uint16_t *)((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) + (xzr));  /* 0x100e27ecc */
    /* decoy store removed: slot never read */
    t366 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x590)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27ee4 */
    ax_indirect_jump(t366);  /* runtime-computed target */  /* 0x100e27eec */
    return 0;  /* 0x100e27eec */
    /* 0x100e27ef8: fcvt d0, s0 */
    /* 0x100e27f04: fcvt d1, s1 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e27f08 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e27f08 */
    t367 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))))) + 0x101dc5000;  /* 0x100e27f10 */
    t368 = sub_100d108dc(t367, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27f14 */
L_100e27f1c:;
    t369 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e27f1c */
    /* 0x100e27f24: fcvt d0, s0 */
    /* 0x100e27f30: fcvt d1, s1 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))));  /* 0x100e27f34 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))));  /* 0x100e27f34 */
    t370 = sub_100d108dc(*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27f40 */
    t371 = sub_100d108dc(*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27f50 */
L_100e27f6c:;
    t372 = sub_100dc5e40(*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e27f70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x520)) + (t372)));  /* runtime-computed target */  /* 0x100e27f84 */
    return 0;  /* 0x100e27f84 */
    t373 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))));  /* 0x100e27f88 */
    t374 = ((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))) == (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))) ? 1 : 0);  /* 0x100e27f90 */
    /* decoy store removed: slot never read */
    t375 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x4e0)) + (t374));  /* 0x100e27f9c */
    ax_indirect_jump(t375);  /* runtime-computed target */  /* 0x100e27fa4 */
    return 0;  /* 0x100e27fa4 */
    /* decoy store removed: slot never read */
    t376 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x510)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e27fbc */
    ax_indirect_jump(t376);  /* runtime-computed target */  /* 0x100e27fc4 */
    return 0;  /* 0x100e27fc4 */
    /* 0x100e27fd0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e27fd4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e27fdc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e27fe4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e27fec */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))));  /* 0x100e27ff0 */
    /* 0x100e27ff8: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e28000 */
    t377 = sub_100d108dc(*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2800c */
    t378 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))) + (*(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))))));  /* 0x100e28014 */
    t379 = ((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))) == (*(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))))) ? 1 : 0);  /* 0x100e2801c */
    /* decoy store removed: slot never read */
    t380 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x4e0)) + (t379));  /* 0x100e28028 */
    t381 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e2802c */
    ax_indirect_jump(t380);  /* runtime-computed target */  /* 0x100e28030 */
    return 0;  /* 0x100e28030 */
    goto L_100e27f6c;  /* 0x100e28038 */
L_100e2803c:;
    t382 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))))) + 0x101dc5000;  /* 0x100e28040 */
    t383 = sub_100d108dc(t382, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)(t330 + 0x4), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28044 */
    t384 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e28048 */
    t385 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e2804c */
    t386 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e28054 */
    t387 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))))) + 0x101dc5000;  /* 0x100e2805c */
L_100e28060:;
    t388 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e28064 */
    t389 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e28068 */
    t390 = sub_100decfe4(t384, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2806c */
    /* decoy store removed: slot never read */
    t391 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e2807c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x4c0)) + (t390)));  /* runtime-computed target */  /* 0x100e28080 */
    return 0;  /* 0x100e28080 */
    t392 = t384 + (*(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))))));  /* 0x100e28084 */
    t393 = (t384 == (*(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))))) ? 1 : 0);  /* 0x100e2808c */
    /* decoy store removed: slot never read */
    t394 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x480)) + (t393));  /* 0x100e28098 */
    t395 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e2809c */
    ax_indirect_jump(t394);  /* runtime-computed target */  /* 0x100e280a0 */
    return 0;  /* 0x100e280a0 */
    /* decoy store removed: slot never read */
    t396 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x4b0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e280b8 */
    t397 = *(uint32_t *)((*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369)))) + 0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (t369))))));  /* 0x100e280bc */
    ax_indirect_jump(t396);  /* runtime-computed target */  /* 0x100e280c0 */
    return 0;  /* 0x100e280c0 */
    /* 0x100e280cc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e280d0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e280d8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e280e0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e280e8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = t386;  /* 0x100e280ec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t384;  /* 0x100e280f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint16_t *)((t385 + 0x2678) + (t384));  /* 0x100e280f4 */
    t398 = sub_100d108dc(t387, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e280fc */
    /* decoy store removed: slot never read */
    t399 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x480)) + ((t384 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e28118 */
    ax_indirect_jump(t399);  /* runtime-computed target */  /* 0x100e28120 */
    return 0;  /* 0x100e28120 */
    goto L_100e28060;  /* 0x100e28128 */
L_100e2812c:;
    t400 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28134 */
L_100e28148:;
    t401 = sub_100ded1c0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2814c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x440)) + (t401)));  /* runtime-computed target */  /* 0x100e28160 */
    return 0;  /* 0x100e28160 */
    t402 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e28164 */
    t403 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154));  /* 0x100e28168 */
    /* decoy store removed: slot never read */
    t404 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x400)) + (((t403 + t402) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0)));  /* 0x100e28180 */
    ax_indirect_jump(t404);  /* runtime-computed target */  /* 0x100e28188 */
    return 0;  /* 0x100e28188 */
    /* decoy store removed: slot never read */
    t405 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x430)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e281a0 */
    ax_indirect_jump(t405);  /* runtime-computed target */  /* 0x100e281a8 */
    return 0;  /* 0x100e281a8 */
    /* 0x100e281b4: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e281b8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e281c0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e281c8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e281d0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e281d4 */
    t406 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e281e0 */
    t407 = ((t403 + t402) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e281f8 */
    /* decoy store removed: slot never read */
    t408 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x400)) + (t407));  /* 0x100e28204 */
    ax_indirect_jump(t408);  /* runtime-computed target */  /* 0x100e2820c */
    return 0;  /* 0x100e2820c */
    goto L_100e28148;  /* 0x100e28210 */
L_100e28214:;
    /* 0x100e2821c: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)));  /* 0x100e28220 */
    t409 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) + 0x101dc5000;  /* 0x100e28228 */
    t410 = sub_100d108dc(t409, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2822c */
    t411 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154))) - 0x2678;  /* 0x100e28234 */
    /* 0x100e2823c: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(t411);  /* 0x100e28240 */
    t412 = sub_100d108dc(*(uint32_t *)(t411) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2824c */
    /* decoy store removed: slot never read */
    t413 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x470)) + (((*(uint32_t *)((0x2678) + (*(uint32_t *)(t411)))) > (*(uint32_t *)(t411)) ? 1 : 0)));  /* 0x100e2826c */
    ax_indirect_jump(t413);  /* runtime-computed target */  /* 0x100e28274 */
    return 0;  /* 0x100e28274 */
    goto L_100e28290;  /* 0x100e28284 */
L_100e28288:;
L_100e28290:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(t411) + 0x101dc7000;  /* 0x100e28290 */
    t414 = sub_100d108dc(*(uint32_t *)(t411) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2829c */
    /* 0x100e282ac: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)(t411)));  /* 0x100e282b0 */
    t415 = sub_100d108dc(*(uint32_t *)((0x2678) + (*(uint32_t *)(t411))) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e282bc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((0x2678) + (*(uint32_t *)(t411)));  /* 0x100e282d0 */
    /* 0x100e282dc: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e282e0 */
    /* 0x100e282e8: fadd s0, s0, s1 */
    /* 0x100e282f0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e282f4 */
    t416 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28300 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((0x2678) + (*(uint32_t *)(t411)));  /* 0x100e2830c */
    /* 0x100e28318: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e2831c */
    /* 0x100e28324: fadd s0, s0, s1 */
    /* 0x100e2832c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28330 */
    t417 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28340 */
    /* decoy store removed: slot never read */
    t418 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x450)) + (t417));  /* 0x100e2834c */
    ax_indirect_jump(t418);  /* runtime-computed target */  /* 0x100e28354 */
    return 0;  /* 0x100e28354 */
    t419 = *(uint64_t *)((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) + 0x8);  /* 0x100e28358 */
    goto L_100e28368;  /* 0x100e2835c */
L_100e28360:;
L_100e28368:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000;  /* 0x100e28368 */
    t420 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28374 */
    /* 0x100e28384: fcvt d0, s0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28388 */
    t421 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc5000;  /* 0x100e28390 */
    t422 = sub_100d108dc(t421, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28394 */
    /* 0x100e283a4: fcvt d1, s0 */
    t423 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e283a8 */
    /* 0x100e283c0: fcvt d3, s2 */
    /* 0x100e283c4: fcmp s0, s2 */
    t424 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) < 0 ? *(uint32_t *)((0x2678) + (t423)) + 0x101dc5000 : *(uint32_t *)((0x2678) + (t423)) + 0x101dc5000);  /* 0x100e283c8 */
    t425 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? *(uint32_t *)((0x2678) + (t423)) + 0x101dc7000 : t424);  /* 0x100e283d4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x20) = *(uint32_t *)((0x2678) + (t423));  /* 0x100e283d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x18) = *(uint32_t *)((0x2678) + (t423));  /* 0x100e283d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = t425;  /* 0x100e283dc */
    t426 = sub_100d108dc(*(uint32_t *)((0x2678) + (t423)) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e283e8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((0x2678) + (t423));  /* 0x100e283fc */
    /* 0x100e28408: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e2840c */
    /* 0x100e28414: fadd s0, s0, s1 */
    /* 0x100e2841c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28420 */
    t427 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t388, t389, 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2842c */
    /* 0x100e28440: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28444 */
    /* 0x100e2844c: fadd s0, s0, s1 */
    /* 0x100e28454: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28458 */
    /* 0x100e28464: fadd s0, s0, s1 */
    /* 0x100e28468: fmov s1, #8.00000000 */
    /* 0x100e2846c: fmul s0, s0, s1 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e28478 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e2847c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((0x2678) + (t423));  /* 0x100e28480 */
    t428 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), 0x101dfb368, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28494 */
    t429 = sub_100dc8118(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e284ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x3e0)) + (t429)));  /* runtime-computed target */  /* 0x100e284c0 */
    return 0;  /* 0x100e284c0 */
    t430 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e284d0 */
    t431 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e284d4 */
    t432 = (t431 + t430) * (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678);  /* 0x100e284e0 */
    /* decoy store removed: slot never read */
    t433 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x3c0)) + (((*(uint32_t *)(t432)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100e284f8 */
    ax_indirect_jump(t433);  /* runtime-computed target */  /* 0x100e28500 */
    return 0;  /* 0x100e28500 */
    t434 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0));  /* 0x100e28504 */
    /* decoy store removed: slot never read */
    t435 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x380)) + ((t434 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100e28518 */
    ax_indirect_jump(t435);  /* runtime-computed target */  /* 0x100e28520 */
    return 0;  /* 0x100e28520 */
    t436 = (t434 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0))) * (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678);  /* 0x100e28534 */
    /* decoy store removed: slot never read */
    t437 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x3c0)) + (((*(uint32_t *)(t436)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100e2854c */
    ax_indirect_jump(t437);  /* runtime-computed target */  /* 0x100e28554 */
    return 0;  /* 0x100e28554 */
    t438 = sub_100de31c4(t434, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2855c */
    /* decoy store removed: slot never read */
    t439 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x3b0)) + (*(uint8_t *)(t436 + 0x9)));  /* 0x100e28570 */
    ax_indirect_jump(t439);  /* runtime-computed target */  /* 0x100e28578 */
    return 0;  /* 0x100e28578 */
    t440 = ((*(uint8_t *)(t436 + 0x8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000 : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x10191c000);  /* 0x100e2858c */
    goto L_100e2859c;  /* 0x100e28590 */
L_100e28594:;
L_100e2859c:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(t436);  /* 0x100e285a0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000;  /* 0x100e285a0 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = t438;  /* 0x100e285a4 */
    t441 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e285b0 */
    t442 = sub_100e349a4(*(uint32_t *)(t436), t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e285bc */
    t443 = ((t434 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100e285c8 */
    /* decoy store removed: slot never read */
    t444 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x380)) + (t443));  /* 0x100e285d4 */
    ax_indirect_jump(t444);  /* runtime-computed target */  /* 0x100e285dc */
    return 0;  /* 0x100e285dc */
    t445 = sub_100dc9724(t442, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e285e0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((0x2678) + (t423));  /* 0x100e285ec */
    /* 0x100e285f8: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e285fc */
    /* 0x100e28604: fadd s0, s0, s1 */
    /* 0x100e2860c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28610 */
    t446 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2861c */
    /* decoy store removed: slot never read */
    t447 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x370)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e28634 */
    ax_indirect_jump(t447);  /* runtime-computed target */  /* 0x100e2863c */
    return 0;  /* 0x100e2863c */
    /* 0x100e28648: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e2864c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e28654 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e2865c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e28664 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e2866c */
    t448 = sub_100e08908(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, t428, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28678 */
    /* 0x100e2868c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28690 */
    /* 0x100e28698: fadd s0, s0, s1 */
    /* 0x100e286a0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e286a4 */
    /* 0x100e286b0: fadd s0, s0, s1 */
    /* 0x100e286b4: fmov s1, #8.00000000 */
    /* 0x100e286b8: fmul s0, s0, s1 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e286c4 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678) + 0x4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e286c8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e286d0 */
    t449 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e286e4 */
    t450 = sub_100dc8118(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e286fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x350)) + (t450)));  /* runtime-computed target */  /* 0x100e28710 */
    return 0;  /* 0x100e28710 */
    t451 = sub_100dc9724(t450, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28714 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = 0xd8;  /* 0x100e28728 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) - 0x2678);  /* 0x100e28728 */
    t452 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101dc5000, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28734 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100e28748 */
    /* 0x100e28754: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28758 */
    /* 0x100e28760: fadd s0, s0, s1 */
    /* 0x100e28768: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2876c */
    t453 = sub_100d50724(t452, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28770 */
    t454 = sub_100d4dbac(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2877c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x280)) + (t454)));  /* runtime-computed target */  /* 0x100e28790 */
    return 0;  /* 0x100e28790 */
    /* decoy store removed: slot never read */
    t455 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xe0)) + (*(uint8_t *)(0x2678 + 0x226)));  /* 0x100e287a0 */
    ax_indirect_jump(t455);  /* runtime-computed target */  /* 0x100e287a8 */
    return 0;  /* 0x100e287a8 */
    t456 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e287b4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e287c4 */
    /* 0x100e287d0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e287d4 */
    /* 0x100e287dc: fadd s0, s0, s1 */
    /* 0x100e287e4: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e287e8 */
    t457 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e287f8 */
    /* decoy store removed: slot never read */
    t458 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x270)) + (t457));  /* 0x100e28804 */
    ax_indirect_jump(t458);  /* runtime-computed target */  /* 0x100e2880c */
    return 0;  /* 0x100e2880c */
    t459 = *(uint64_t *)((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) + 0x8);  /* 0x100e28810 */
    goto L_100e28a84;  /* 0x100e28814 */
L_100e28818:;
    t460 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e28820 */
    t461 = ((*(uint16_t *)(t460 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28834 */
    /* decoy store removed: slot never read */
    t462 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x330)) + (t461));  /* 0x100e28840 */
    ax_indirect_jump(t462);  /* runtime-computed target */  /* 0x100e28848 */
    return 0;  /* 0x100e28848 */
    t463 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e2884c */
    /* decoy store removed: slot never read */
    t464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x310)) + ((t463 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e28860 */
    ax_indirect_jump(t464);  /* runtime-computed target */  /* 0x100e28868 */
    return 0;  /* 0x100e28868 */
    t465 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678) + t463) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e28870 */
    t466 = ((*(uint16_t *)(t465)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28880 */
    /* decoy store removed: slot never read */
    t467 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x330)) + (t466));  /* 0x100e2888c */
    ax_indirect_jump(t467);  /* runtime-computed target */  /* 0x100e28894 */
    return 0;  /* 0x100e28894 */
    /* 0x100e288a8: ccmp w9, w8, #4, ge */
    t468 = ((*(uint16_t *)(t465)) <= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e288ac */
    /* decoy store removed: slot never read */
    t469 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x300)) + (t468));  /* 0x100e288b8 */
    ax_indirect_jump(t469);  /* runtime-computed target */  /* 0x100e288c0 */
    return 0;  /* 0x100e288c0 */
    t470 = (*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + (*(uint16_t *)(t465));  /* 0x100e288cc */
    t471 = sub_100da1a94((t463 + (*(uint16_t *)(t470 + 0x2))) - ((*(uint16_t *)(t470 + 0x2)) & t463), t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e288e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(t470 + 0x8);  /* 0x100e288f4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint16_t *)(t470 + 0x4);  /* 0x100e288f4 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = t471;  /* 0x100e288f8 */
    t472 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28904 */
    t473 = sub_100e349a4(*(uint32_t *)(t470 + 0x8), t449, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28910 */
    /* decoy store removed: slot never read */
    t474 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x2f0)) + (*(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28924 */
    ax_indirect_jump(t474);  /* runtime-computed target */  /* 0x100e2892c */
    return 0;  /* 0x100e2892c */
    /* decoy store removed: slot never read */
    t475 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x2e0)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e28948 */
    ax_indirect_jump(t475);  /* runtime-computed target */  /* 0x100e28950 */
    return 0;  /* 0x100e28950 */
    /* 0x100e2895c: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e28960 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e28968 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e28970 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e28978 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e28980 */
    t476 = sub_100e34cb0(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x2c0)) + (t476)));  /* runtime-computed target */  /* 0x100e289a8 */
    return 0;  /* 0x100e289a8 */
    t477 = ((*(uint16_t *)(t470)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e289b8 */
    /* decoy store removed: slot never read */
    t478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x2a0)) + (t477));  /* 0x100e289c4 */
    ax_indirect_jump(t478);  /* runtime-computed target */  /* 0x100e289cc */
    return 0;  /* 0x100e289cc */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) - 0x2678) = (t463 + (*(uint16_t *)(t470 + 0x2))) - ((*(uint16_t *)(t470 + 0x2)) & t463);  /* 0x100e289d4 */
    t479 = ((*(uint16_t *)(t470)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e289e4 */
    /* decoy store removed: slot never read */
    t480 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x2a0)) + (t479));  /* 0x100e289f0 */
    ax_indirect_jump(t480);  /* runtime-computed target */  /* 0x100e289f8 */
    return 0;  /* 0x100e289f8 */
    /* 0x100e28a08: ccmp w9, w8, #4, ge */
    t481 = ((*(uint16_t *)(t470)) <= (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e28a0c */
    /* decoy store removed: slot never read */
    t482 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x300)) + (t481));  /* 0x100e28a18 */
    ax_indirect_jump(t482);  /* runtime-computed target */  /* 0x100e28a20 */
    return 0;  /* 0x100e28a20 */
    t483 = sub_1018c6498(t476, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28a24 */
    /* 0x100e28a2c: fadd v0.2s, v1.2s, v8.2s */
    /* 0x100e28a30: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100e28a34: movi v1.2s, #0x3e, lsl #24 */
    /* 0x100e28a38: fmul v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2b0)) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310);  /* 0x100e28a40 */
    t484 = sub_100d183bc(*(uint64_t *)(((uint64_t)ax_frame) + 0x2b0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28a44 */
    t485 = sub_100d50724(t484, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28a48 */
    *(uint64_t *)(0x2678 + 0x23c) = 0;  /* 0x100e28a4c */
    t486 = ((*(int32_t *)((t463 + (*(uint16_t *)(t470 + 0x2))) - ((*(uint16_t *)(t470 + 0x2)) & t463))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)) ? 1 : 0);  /* 0x100e28a60 */
    t487 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + (*(int32_t *)((t463 + (*(uint16_t *)(t470 + 0x2))) - ((*(uint16_t *)(t470 + 0x2)) & t463)));  /* 0x100e28a64 */
    /* decoy store removed: slot never read */
    t488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xc20)) + (t486));  /* 0x100e28a70 */
    ax_indirect_jump(t488);  /* runtime-computed target */  /* 0x100e28a78 */
    return 0;  /* 0x100e28a78 */
L_100e28a84:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc7000;  /* 0x100e28a84 */
    t489 = sub_100d108dc(*(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28a90 */
    /* decoy store removed: slot never read */
    t490 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x250)) + (((*(uint64_t *)((0x2678) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)) ? 1 : 0)));  /* 0x100e28ab0 */
    ax_indirect_jump(t490);  /* runtime-computed target */  /* 0x100e28ab8 */
    return 0;  /* 0x100e28ab8 */
    goto L_100e28ad0;  /* 0x100e28ac4 */
L_100e28ac8:;
L_100e28ad0:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc7000;  /* 0x100e28ad0 */
    t491 = sub_100d108dc(*(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28adc */
    /* decoy store removed: slot never read */
    t492 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x230)) + (((*(uint64_t *)((0x2678) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)) ? 1 : 0)));  /* 0x100e28afc */
    ax_indirect_jump(t492);  /* runtime-computed target */  /* 0x100e28b04 */
    return 0;  /* 0x100e28b04 */
    goto L_100e28b18;  /* 0x100e28b0c */
L_100e28b10:;
L_100e28b18:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc7000;  /* 0x100e28b18 */
    t493 = sub_100d108dc(*(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28b24 */
    /* decoy store removed: slot never read */
    t494 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x210)) + (((*(uint64_t *)((0x2678) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x310)) ? 1 : 0)));  /* 0x100e28b44 */
    ax_indirect_jump(t494);  /* runtime-computed target */  /* 0x100e28b4c */
    return 0;  /* 0x100e28b4c */
    goto L_100e28b60;  /* 0x100e28b54 */
L_100e28b58:;
L_100e28b60:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc7000;  /* 0x100e28b60 */
    t495 = sub_100d108dc(*(uint32_t *)(((uint64_t)ax_frame) + 0x310) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28b6c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310);  /* 0x100e28b80 */
    /* 0x100e28b8c: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28b90 */
    /* 0x100e28b98: fadd s0, s0, s1 */
    /* 0x100e28ba0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28ba4 */
    t496 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28bb0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(((uint64_t)ax_frame) + 0x310);  /* 0x100e28bbc */
    /* 0x100e28bc8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28bcc */
    /* 0x100e28bd4: fadd s0, s0, s1 */
    /* 0x100e28bdc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28be0 */
    /* 0x100e28bfc: fcvt d0, s0 */
    t497 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28c0c */
    t498 = (t497 > (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) ? 1 : 0);  /* 0x100e28c14 */
    /* decoy store removed: slot never read */
    t499 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x1f0)) + (t498));  /* 0x100e28c20 */
    t500 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101933000;  /* 0x100e28c28 */
    ax_indirect_jump(t499);  /* runtime-computed target */  /* 0x100e28c30 */
    return 0;  /* 0x100e28c30 */
    goto L_100e28c44;  /* 0x100e28c38 */
L_100e28c3c:;
    t501 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc7000;  /* 0x100e28c40 */
L_100e28c44:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = 0x80;  /* 0x100e28c48 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20) = t501;  /* 0x100e28c48 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28c4c */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28c50 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28c50 */
    t502 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc5000;  /* 0x100e28c58 */
    t503 = sub_100d108dc(t502, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28c5c */
    t504 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28c68 */
    t505 = sub_100e349a4(t504, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28c6c */
    t506 = *(uint64_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28c74 */
    t507 = (t506 == (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) ? 1 : 0);  /* 0x100e28c7c */
    /* decoy store removed: slot never read */
    t508 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x1d0)) + (t507));  /* 0x100e28c88 */
    ax_indirect_jump(t508);  /* runtime-computed target */  /* 0x100e28c90 */
    return 0;  /* 0x100e28c90 */
    goto L_100e28ca4;  /* 0x100e28c98 */
L_100e28c9c:;
    t509 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc7000;  /* 0x100e28ca0 */
L_100e28ca4:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t509;  /* 0x100e28ca4 */
    t510 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc5000;  /* 0x100e28cac */
    t511 = sub_100d108dc(t510, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28cb0 */
    t512 = *(uint32_t *)(*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) - 0x2678);  /* 0x100e28cc4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xa3a);  /* 0x100e28cc8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = t512;  /* 0x100e28cc8 */
    t513 = *(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x101dc5000;  /* 0x100e28cd0 */
    t514 = sub_100d108dc(t513, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28cd4 */
    /* 0x100e28ce4: fcvt d0, s0 */
    t515 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28cec */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0x116);  /* 0x100e28cf8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))));  /* 0x100e28cfc */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)((0x2678) + (t515));  /* 0x100e28d00 */
    t516 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))))) + 0x101dc5000;  /* 0x100e28d08 */
    t517 = sub_100d108dc(t516, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28d0c */
    t518 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))))) - 0x2678;  /* 0x100e28d14 */
    t519 = *(uint32_t *)((0x2678) + (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))))) - 0x2678;  /* 0x100e28d18 */
    /* 0x100e28d20: fcvt d0, s0 */
    /* 0x100e28d2c: fcvt d1, s1 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(*(uint32_t *)(t519) - 0x2678);  /* 0x100e28d38 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)(*(uint32_t *)(t519) - 0x2678);  /* 0x100e28d38 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(t518);  /* 0x100e28d3c */
    t520 = sub_100d108dc(*(uint32_t *)(*(uint32_t *)(t519) - 0x2678) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28d48 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)(*(uint32_t *)(t519) - 0x2678) - 0x2678;  /* 0x100e28d6c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t519) - 0x2678) - 0x2678);  /* 0x100e28d6c */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) + 0xe16);  /* 0x100e28d70 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t519) - 0x2678) - 0x2678);  /* 0x100e28d70 */
    t521 = sub_100d108dc(*(uint32_t *)(*(uint32_t *)(t519) - 0x2678) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28d7c */
    t522 = sub_100e349a4(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t519) - 0x2678) - 0x2678), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28d88 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(*(uint32_t *)(t519) - 0x2678);  /* 0x100e28d98 */
    /* 0x100e28da4: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28da8 */
    /* 0x100e28db0: fadd s0, s0, s1 */
    /* 0x100e28db8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28dbc */
    t523 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28dc8 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(*(uint32_t *)(t519) - 0x2678);  /* 0x100e28dd4 */
    /* 0x100e28de0: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e28de4 */
    /* 0x100e28dec: fadd s0, s0, s1 */
    /* 0x100e28df4: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e28df8 */
    t524 = ((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28e08 */
    /* decoy store removed: slot never read */
    t525 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x1b0)) + (t524));  /* 0x100e28e14 */
    ax_indirect_jump(t525);  /* runtime-computed target */  /* 0x100e28e1c */
    return 0;  /* 0x100e28e1c */
    t526 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + 0x8);  /* 0x100e28e20 */
    goto L_100e28e30;  /* 0x100e28e24 */
L_100e28e28:;
L_100e28e30:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000;  /* 0x100e28e30 */
    t527 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28e3c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28e54 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28e54 */
    t528 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28e60 */
    t529 = sub_100e349a4(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28e6c */
    t530 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28e7c */
    /* decoy store removed: slot never read */
    t531 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x190)) + (t530));  /* 0x100e28e88 */
    ax_indirect_jump(t531);  /* runtime-computed target */  /* 0x100e28e90 */
    return 0;  /* 0x100e28e90 */
    t532 = *(uint64_t *)((t500) + (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)));  /* 0x100e28e94 */
    goto L_100e28ea4;  /* 0x100e28e98 */
L_100e28e9c:;
L_100e28ea4:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000;  /* 0x100e28ea4 */
    t533 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28eb0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28ec0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28ec0 */
    t534 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28ecc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28ee4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = *(uint8_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e28ee4 */
    t535 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28ef0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28f14 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28f14 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28f18 */
    t536 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28f24 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28f34 */
    t537 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28f40 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = 0x8;  /* 0x100e28f54 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x8) = 0x80;  /* 0x100e28f54 */
    t538 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28f60 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678);  /* 0x100e28f70 */
    t539 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28f7c */
    t540 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e28f8c */
    t541 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28f9c */
    /* decoy store removed: slot never read */
    t542 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x170)) + (t541));  /* 0x100e28fa8 */
    ax_indirect_jump(t542);  /* runtime-computed target */  /* 0x100e28fb0 */
    return 0;  /* 0x100e28fb0 */
    t543 = ((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e28fc0 */
    /* decoy store removed: slot never read */
    t544 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x150)) + (t543));  /* 0x100e28fcc */
    ax_indirect_jump(t544);  /* runtime-computed target */  /* 0x100e28fd4 */
    return 0;  /* 0x100e28fd4 */
    t545 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + 0x8);  /* 0x100e28fd8 */
    goto L_100e290f4;  /* 0x100e28fdc */
L_100e28fe0:;
    t546 = (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e28fe0 */
    t547 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) > (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) ? 1 : 0);  /* 0x100e28fec */
    /* decoy store removed: slot never read */
    t548 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x140)) + (t547));  /* 0x100e28ff8 */
    ax_indirect_jump(t548);  /* runtime-computed target */  /* 0x100e29000 */
    return 0;  /* 0x100e29000 */
    /* decoy store removed: slot never read */
    t549 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x130)) + (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xd1)));  /* 0x100e29020 */
    ax_indirect_jump(t549);  /* runtime-computed target */  /* 0x100e29028 */
    return 0;  /* 0x100e29028 */
    /* 0x100e29030: movi d1, #0000000000000000 */
    /* 0x100e29034: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x120);  /* 0x100e29038 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x11c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x124);  /* 0x100e29040 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x140) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x148);  /* 0x100e29048 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x150) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e29050 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x158) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e29058 */
    t550 = *(uint32_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + t546);  /* 0x100e29060 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t550;  /* 0x100e29064 */
    t551 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc5000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29070 */
    t552 = *(uint32_t *)(((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + t546) + 0x4);  /* 0x100e29078 */
    t553 = sub_100d83938((*(uint64_t *)(t470 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154)), t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29088 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint64_t *)(t553 + 0x8);  /* 0x100e29090 */
    t554 = sub_100df15ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2909c */
    t555 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154)) ? 1 : 0);  /* 0x100e290a8 */
    /* decoy store removed: slot never read */
    t556 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x110)) + (t555));  /* 0x100e290b4 */
    ax_indirect_jump(t556);  /* runtime-computed target */  /* 0x100e290bc */
    return 0;  /* 0x100e290bc */
    t557 = (t546 > (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) ? 1 : 0);  /* 0x100e290d0 */
    /* decoy store removed: slot never read */
    t558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0x140)) + (t557));  /* 0x100e290dc */
    ax_indirect_jump(t558);  /* runtime-computed target */  /* 0x100e290e4 */
    return 0;  /* 0x100e290e4 */
    t559 = sub_1018c685c(t554, t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e290e8 */
L_100e290f4:;
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc7000;  /* 0x100e290f4 */
    t560 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154) + 0x101dc4000, t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29100 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154);  /* 0x100e29114 */
    /* 0x100e29120: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e29124 */
    /* 0x100e2912c: fadd s0, s0, s1 */
    /* 0x100e29134: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29138 */
    t561 = sub_100d50724(t560, t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2913c */
    /* decoy store removed: slot never read */
    t562 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xe0)) + (*(uint8_t *)(0x2678 + 0x226)));  /* 0x100e2914c */
    ax_indirect_jump(t562);  /* runtime-computed target */  /* 0x100e29154 */
    return 0;  /* 0x100e29154 */
    /* decoy store removed: slot never read */
    t563 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xd0)) + (*(uint8_t *)(0x2678 + 0x227)));  /* 0x100e29164 */
    ax_indirect_jump(t563);  /* runtime-computed target */  /* 0x100e2916c */
    return 0;  /* 0x100e2916c */
    t564 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xc0)) + (t564)));  /* runtime-computed target */  /* 0x100e29198 */
    return 0;  /* 0x100e29198 */
    t565 = (t546 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x154))) + (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))));  /* 0x100e2919c */
    /* decoy store removed: slot never read */
    t566 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xa0)) + (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678) + 0xcd)));  /* 0x100e291b0 */
    ax_indirect_jump(t566);  /* runtime-computed target */  /* 0x100e291b8 */
    return 0;  /* 0x100e291b8 */
    t567 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), t552, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x2678, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e291c0 */
    t568 = ((*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e291d4 */
    /* decoy store removed: slot never read */
    t569 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xe40)) + (t568));  /* 0x100e291e0 */
    ax_indirect_jump(t569);  /* runtime-computed target */  /* 0x100e291e8 */
    return 0;  /* 0x100e291e8 */
    t570 = (*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e291f4 */
    t571 = (uint64_t)_memcpy(t567, *(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))), t570);  /* 0x100e291fc */
    t572 = sub_100d7dea4(*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))), *(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))), t570, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29204 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) = 0;  /* 0x100e29210 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) = 0;  /* 0x100e29214 */
    t573 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e2922c */
    /* decoy store removed: slot never read */
    t574 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xe10)) + (t573));  /* 0x100e29238 */
    ax_indirect_jump(t574);  /* runtime-computed target */  /* 0x100e29240 */
    return 0;  /* 0x100e29240 */
    /* decoy store removed: slot never read */
    /* 0x100e29250: fmov s12, #-1.00000000 */
    /* 0x100e29254: fmov s13, #1.00000000 */
    /* 0x100e29258: fmov v14.2s, #-1.00000000 */
    /* 0x100e2925c: fmov v15.2s, #1.00000000 */
L_100e29264:;
    t575 = sub_100d0fb04(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), t570, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2926c */
    /* decoy store removed: slot never read */
    t576 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1050)) + ((t575 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e29284 */
    ax_indirect_jump(t576);  /* runtime-computed target */  /* 0x100e2928c */
    return 0;  /* 0x100e2928c */
    t577 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e292a0 */
    /* decoy store removed: slot never read */
    t578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1040)) + (((*(uint32_t *)(t575 + 0x68)) < t577 ? 1 : 0)));  /* 0x100e292b4 */
    ax_indirect_jump(t578);  /* runtime-computed target */  /* 0x100e292bc */
    return 0;  /* 0x100e292bc */
    /* decoy store removed: slot never read */
    t579 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1030)) + (((*(uint64_t *)(t575 + 0x180)) == 0x80089a3600e28810 ? 1 : 0)));  /* 0x100e292dc */
    ax_indirect_jump(t579);  /* runtime-computed target */  /* 0x100e292e4 */
    return 0;  /* 0x100e292e4 */
    /* decoy store removed: slot never read */
    t580 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1020)) + (((*(uint64_t *)(t575 + 0x188)) == 0x80089a3600e28810 ? 1 : 0)));  /* 0x100e292fc */
    ax_indirect_jump(t580);  /* runtime-computed target */  /* 0x100e29304 */
    return 0;  /* 0x100e29304 */
    t581 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e29308 */
    t582 = (t581 < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) ? 1 : 0);  /* 0x100e29314 */
    /* decoy store removed: slot never read */
    t583 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf00)) + (t582));  /* 0x100e29320 */
    ax_indirect_jump(t583);  /* runtime-computed target */  /* 0x100e29328 */
    return 0;  /* 0x100e29328 */
    goto L_100e29264;  /* 0x100e2932c */
L_100e29330:;
    /* decoy store removed: slot never read */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)(t575 + 0x6c);  /* 0x100e29344 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint64_t *)(t583 + 0x8);  /* 0x100e29344 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)(t575);  /* 0x100e29348 */
    t584 = sub_100d11114(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), t570, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29354 */
    t585 = sub_100d9eab4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), t570, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29360 */
    /* decoy store removed: slot never read */
    t586 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160))) + 0x1010)) + (t585));  /* 0x100e2936c */
    ax_indirect_jump(t586);  /* runtime-computed target */  /* 0x100e29374 */
    return 0;  /* 0x100e29374 */
    t587 = sub_100da2164(t585, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), t570, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29378 */
    /* 0x100e29380: fadd v0.2s, v0.2s, v14.2s */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160)) = *(uint32_t *)(t575 + 0xf0);  /* 0x100e29388 */
    /* 0x100e2938c: fadd v0.2s, v1.2s, v15.2s */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0)) = *(uint32_t *)(t575 + 0xf0);  /* 0x100e29390 */
    /* 0x100e29394: movi d0, #0000000000000000 */
    /* 0x100e29398: fmov s1, #2.00000000 */
    t588 = sub_100c53ed0(t587, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x3b0), *(uint32_t *)(t575 + 0xf0), *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e293a4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)(t575 + 0xf0);  /* 0x100e293bc */
    /* 0x100e293c8: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e293cc */
    /* 0x100e293d4: fadd s0, s0, s1 */
    /* 0x100e293dc: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e293e0 */
    t589 = ((*(uint32_t *)(t575 + 0xf0)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e293e8 */
    /* decoy store removed: slot never read */
    t590 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xfd0)) + (t589));  /* 0x100e293f8 */
    ax_indirect_jump(t590);  /* runtime-computed target */  /* 0x100e29400 */
    return 0;  /* 0x100e29400 */
    t591 = ((*(uint32_t *)(t575 + 0xf0)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29408 */
    /* decoy store removed: slot never read */
    t592 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xfb0)) + (t591));  /* 0x100e29414 */
    ax_indirect_jump(t592);  /* runtime-computed target */  /* 0x100e2941c */
    return 0;  /* 0x100e2941c */
    t593 = ((*(uint32_t *)(t575 + 0xf0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29424 */
    /* decoy store removed: slot never read */
    t594 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xfa0)) + (t593));  /* 0x100e29434 */
    ax_indirect_jump(t594);  /* runtime-computed target */  /* 0x100e2943c */
    return 0;  /* 0x100e2943c */
    t595 = ((*(uint32_t *)(t575 + 0xf0)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29444 */
    /* decoy store removed: slot never read */
    t596 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf90)) + (t595));  /* 0x100e29454 */
    ax_indirect_jump(t596);  /* runtime-computed target */  /* 0x100e2945c */
    return 0;  /* 0x100e2945c */
    t597 = ((*(uint32_t *)(t575 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29468 */
    /* decoy store removed: slot never read */
    t598 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf80)) + (t597));  /* 0x100e29474 */
    ax_indirect_jump(t598);  /* runtime-computed target */  /* 0x100e2947c */
    return 0;  /* 0x100e2947c */
L_100e29484:;
    t599 = sub_100e2e77c(t575, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)(t575 + 0xf0), *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29490 */
    /* 0x100e29494: fmov s10, s0 */
    /* 0x100e29498: fmov s11, s1 */
    /* 0x100e2949c: fmov s8, s2 */
    /* 0x100e294a0: fmov s9, s3 */
    /* 0x100e294a4: fcvt d0, s0 */
    /* 0x100e294a8: fcvt d1, s1 */
    /* 0x100e294ac: fcvt d2, s2 */
    /* 0x100e294b0: fcvt d3, s3 */
    /* 0x100e294b4: fsub s4, s8, s10 */
    /* 0x100e294b8: fcvt d4, s4 */
    /* 0x100e294bc: fsub s5, s9, s11 */
    /* 0x100e294c0: fcvt d5, s5 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x30) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294d0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x38) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x440)) + (*(uint32_t *)(t575 + 0xf0)));  /* 0x100e294d0 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294d4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294d4 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294d8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294d8 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294dc */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e294dc */
    t600 = sub_100d7e744(sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e294f0 */
    *(uint64_t *)(t567) = 0;  /* 0x100e294f8 */
    t601 = sub_100d1bc48(sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t567, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2950c */
    t602 = sub_100d9eab4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t567, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29514 */
    /* decoy store removed: slot never read */
    t603 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf60)) + (t602));  /* 0x100e29524 */
    ax_indirect_jump(t603);  /* runtime-computed target */  /* 0x100e2952c */
    return 0;  /* 0x100e2952c */
    t604 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e29530 */
    /* decoy store removed: slot never read */
    t605 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf40)) + ((t604 < (*(uint32_t *)(t575 + 0x6c)) ? 1 : 0)));  /* 0x100e29548 */
    ax_indirect_jump(t605);  /* runtime-computed target */  /* 0x100e29550 */
    return 0;  /* 0x100e29550 */
    t606 = sub_100da2164(t602, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t567, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29554 */
    /* 0x100e29558: fadd s0, s10, s12 */
    /* 0x100e2955c: fadd s1, s11, s12 */
    *(uint64_t *)(t470) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29560 */
    *(uint64_t *)(t470 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29560 */
    /* 0x100e29564: fadd s0, s8, s13 */
    /* 0x100e29568: fadd s1, s9, s13 */
    *(uint64_t *)(t565) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2956c */
    *(uint64_t *)(t565 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2956c */
    /* 0x100e29570: movi d0, #0000000000000000 */
    /* 0x100e29574: fmov s1, #2.00000000 */
    t607 = sub_100c53ed0(t606, t470, t565, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29588 */
    t608 = ((t604 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) < (*(uint32_t *)(t575 + 0x6c)) ? 1 : 0);  /* 0x100e29598 */
    /* decoy store removed: slot never read */
    t609 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf40)) + (t608));  /* 0x100e295a4 */
    ax_indirect_jump(t609);  /* runtime-computed target */  /* 0x100e295ac */
    return 0;  /* 0x100e295ac */
    goto L_100e29484;  /* 0x100e295b0 */
L_100e295b4:;
    t610 = sub_100e2e77c(t575, *(uint32_t *)(t575 + 0xf0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e295c0 */
    /* 0x100e295c4: fmov s10, s0 */
    /* 0x100e295c8: fmov s11, s1 */
    /* 0x100e295cc: fmov s8, s2 */
    /* 0x100e295d0: fmov s9, s3 */
    /* 0x100e295d4: fcvt d0, s0 */
    /* 0x100e295d8: fcvt d1, s1 */
    /* 0x100e295dc: fcvt d2, s2 */
    /* 0x100e295e0: fcvt d3, s3 */
    /* 0x100e295e4: fsub s4, s8, s10 */
    /* 0x100e295e8: fcvt d4, s4 */
    /* 0x100e295ec: fsub s5, s9, s11 */
    /* 0x100e295f0: fcvt d5, s5 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x30) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x440)) + (*(uint32_t *)(t575 + 0xf0)));  /* 0x100e29600 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29604 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29608 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29608 */
    *(uint64_t *)(fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2960c */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2960c */
    t611 = sub_100d7e744(sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc6000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29620 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x420)) = 0;  /* 0x100e2962c */
    t612 = sub_100d1bc48(sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x420), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e2963c */
    t613 = sub_100d9eab4(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x420), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29644 */
    /* decoy store removed: slot never read */
    t614 = *(uint64_t *)((t604 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf30);  /* 0x100e2964c */
    ax_indirect_jump(*(uint64_t *)((t614) + (t613)));  /* runtime-computed target */  /* 0x100e29658 */
    return 0;  /* 0x100e29658 */
    t615 = (*(uint32_t *)(t575 + 0xf0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)(t575 + 0xf0)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e29664 */
    /* decoy store removed: slot never read */
    t616 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf10)) + ((t615 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e2967c */
    ax_indirect_jump(t616);  /* runtime-computed target */  /* 0x100e29684 */
    return 0;  /* 0x100e29684 */
    /* decoy store removed: slot never read */
    t617 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xfd0)) + ((t615 > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e29698 */
    ax_indirect_jump(t617);  /* runtime-computed target */  /* 0x100e296a0 */
    return 0;  /* 0x100e296a0 */
    t618 = sub_100da2164(t613, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x420), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e296a4 */
    /* 0x100e296a8: fadd s0, s10, s12 */
    /* 0x100e296ac: fadd s1, s11, s12 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e296b4 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e296b4 */
    /* 0x100e296b8: fadd s0, s8, s13 */
    /* 0x100e296bc: fadd s1, s9, s13 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x410)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e296c0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x410)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e296c0 */
    /* 0x100e296c4: movi d0, #0000000000000000 */
    /* 0x100e296c8: fmov s1, #2.00000000 */
    t619 = sub_100c53ed0(t618, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint64_t *)(((uint64_t)ax_frame) + 0x410), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e296d4 */
    t620 = (t615 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + (t615 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)));  /* 0x100e296e0 */
    /* decoy store removed: slot never read */
    t621 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf10)) + ((t620 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e296f8 */
    ax_indirect_jump(t621);  /* runtime-computed target */  /* 0x100e29700 */
    return 0;  /* 0x100e29700 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0xce) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29714 */
    /* 0x100e29720: fsub s0, s1, s0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x15c);  /* 0x100e29724 */
    /* 0x100e2972c: fadd s0, s0, s1 */
    /* 0x100e29734: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x118) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29738 */
    t622 = ((t581 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) < (*(uint32_t *)(t620)) ? 1 : 0);  /* 0x100e29750 */
    /* decoy store removed: slot never read */
    t623 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xf00)) + (t622));  /* 0x100e2975c */
    ax_indirect_jump(t623);  /* runtime-computed target */  /* 0x100e29764 */
    return 0;  /* 0x100e29764 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) = 0;  /* 0x100e29770 */
    *(uint64_t *)(((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) = 0;  /* 0x100e29778 */
    t624 = ((*(int32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29790 */
    /* decoy store removed: slot never read */
    t625 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xe10)) + (t624));  /* 0x100e2979c */
    ax_indirect_jump(t625);  /* runtime-computed target */  /* 0x100e297a4 */
    return 0;  /* 0x100e297a4 */
L_100e297b4:;
    t626 = sub_100e2f134(*(uint64_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e297b8 */
    t627 = sub_100d50724(t626, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e297bc */
    t628 = sub_100d50724(t627, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e297c0 */
    t629 = ((*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e297dc */
    t630 = (*(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) + (*(int32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678));  /* 0x100e297e0 */
    /* decoy store removed: slot never read */
    t631 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150))) + 0xd00)) + (t629));  /* 0x100e297ec */
    ax_indirect_jump(t631);  /* runtime-computed target */  /* 0x100e297f4 */
    return 0;  /* 0x100e297f4 */
    t632 = sub_1018c6bf0(t628, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e297f8 */
    t633 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29808 */
    /* decoy store removed: slot never read */
    t634 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x20)) + (t633));  /* 0x100e29818 */
    ax_indirect_jump(t634);  /* runtime-computed target */  /* 0x100e29820 */
    return 0;  /* 0x100e29820 */
    /* 0x100e29830: fmov s8, #1.00000000 */
    /* 0x100e29838: fmov s9, #3.00000000 */
L_100e2983c:;
    t635 = sub_100d0fb04(*(uint64_t *)(((uint64_t)ax_frame) + 0x440), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29844 */
    /* decoy store removed: slot never read */
    t636 = *(uint64_t *)((*(uint64_t *)(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) + ((t635 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0)));  /* 0x100e2985c */
    ax_indirect_jump(t636);  /* runtime-computed target */  /* 0x100e29864 */
    return 0;  /* 0x100e29864 */
    t637 = (*(uint32_t *)((0x2678) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e29874 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t635 + 0x68)) < t637)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e29890 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e29890 */
    t638 = sub_100da2164(t635, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29894 */
    t639 = ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x430))) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e298a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t639));  /* table 101dd9c30, 64 entries */  /* 0x100e298bc */
    return 0;  /* 0x100e298bc */
    t640 = sub_100e2e77c(t635, *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x430)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e298c8 */
    *(uint64_t *)(0x101dd9c30) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e298d0 */
    *(uint64_t *)(0x101dd9c30 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e298d0 */
    *(uint64_t *)(0x101dd9c30 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e298d4 */
    *(uint64_t *)(0x101dd9c30 + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e298d4 */
    /* 0x100e298dc: movi d0, #0000000000000000 */
    /* 0x100e298e0: fmov s1, #1.00000000 */
    t641 = sub_100c53ed0(t638, 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dd9c30, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e298f0 */
    t642 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e298f4 */
    t643 = (t642 < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) ? 1 : 0);  /* 0x100e29900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t643));  /* table 101dd9c30, 64 entries */  /* 0x100e29914 */
    return 0;  /* 0x100e29914 */
    t644 = ((*(uint32_t *)(t635 + 0x6c)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) ? 1 : 0);  /* 0x100e29920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dfb188, t644));  /* table 101dfb188, 64 entries */  /* 0x100e29934 */
    return 0;  /* 0x100e29934 */
    t645 = ((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) < (*(uint32_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678)) ? 1 : 0);  /* 0x100e29944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t645));  /* table 101dd9c30, 64 entries */  /* 0x100e29958 */
    return 0;  /* 0x100e29958 */
    goto L_100e2983c;  /* 0x100e2995c */
L_100e29960:;
L_100e29964:;
    t646 = sub_100e2e77c(t635, *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x430)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29974 */
    *(uint64_t *)(0x101dfb1c8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2997c */
    *(uint64_t *)(0x101dfb1c8 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e2997c */
    *(uint64_t *)(0x101dfb1c8 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29980 */
    *(uint64_t *)(0x101dfb1c8 + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e29980 */
    t647 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) == (*(int16_t *)(t635 + 0x20a)) ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) : *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e2998c */
    /* 0x100e29990: fcsel s1, s9, s8, eq */
    /* 0x100e29998: movi d0, #0000000000000000 */
    t648 = sub_100c53ed0(t638, 0x101dfb1c8, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dfb1c8, t647, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e299a4 */
    t649 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e299a8 */
    /* decoy store removed: slot never read */
    if ((t649 < (*(uint32_t *)(t635 + 0x6c)))) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100e299c8 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100e299c8 */
    goto L_100e29964;  /* 0x100e299cc */
L_100e299d0:;
    t650 = sub_100e2e50c(t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3f0)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dfb1c8, t647, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e299dc */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e299e0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e299e0 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e299e4 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160);  /* 0x100e299e4 */
    t651 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e299e8 */
    /* 0x100e299ec: movi d0, #0000000000000000 */
    /* 0x100e299f0: fmov s1, #1.00000000 */
    t652 = sub_100c53ed0(t635, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), t651, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29a04 */
    /* decoy store removed: slot never read */
    t653 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x70)) + (*(uint8_t *)(0x2678 + 0x227)));  /* 0x100e29a14 */
    ax_indirect_jump(t653);  /* runtime-computed target */  /* 0x100e29a1c */
    return 0;  /* 0x100e29a1c */
    t654 = *(int16_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0xe0);  /* 0x100e29a20 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + -0x10) = t654;  /* 0x100e29a24 */
    t655 = sub_100d7e744(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) + 0x101dc7000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29a3c */
    t656 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160));  /* 0x100e29a4c */
    /* 0x100e29a54: ld1r {v1.2s}, [x8] */
    /* 0x100e29a58: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678) = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29a60 */
    /* 0x100e29a64: movi d0, #0000000000000000 */
    t657 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29a70 */
    t658 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29a78 */
    t659 = sub_100c54004(t635, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t470 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, 0xff640000, t658, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29a7c */
    t660 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29a88 */
    t661 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29a90 */
    t662 = sub_100c5745c(t635, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), t660, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, t661, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29a94 */
    t663 = t638 + (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28));  /* 0x100e29a98 */
    /* decoy store removed: slot never read */
    t664 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x40)) + ((t663 == t649 ? 1 : 0)));  /* 0x100e29aac */
    t665 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29ab0 */
    ax_indirect_jump(t664);  /* runtime-computed target */  /* 0x100e29ab4 */
    return 0;  /* 0x100e29ab4 */
    /* decoy store removed: slot never read */
    t666 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x30)) + (*(uint8_t *)(0x2678 + 0x228)));  /* 0x100e29ac4 */
    t667 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29ac8 */
    ax_indirect_jump(t666);  /* runtime-computed target */  /* 0x100e29acc */
    return 0;  /* 0x100e29acc */
    t668 = sub_100dc5250(t662, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), t660, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, t661, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29ad0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100e29b1c;  /* 0x100e29ae8 */
L_100e29aec:;
    return (uint64_t)t668;  /* 0x100e29b18 */
L_100e29b1c:;
    ___stack_chk_fail(t668, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), t660);  /* 0x100e29b1c */
    /* decoy store removed: slot never read */
    t669 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x70)) + (*(uint8_t *)(0x2678 + 0x227)));  /* 0x100e29b2c */
    t670 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29b30 */
    ax_indirect_jump(t669);  /* runtime-computed target */  /* 0x100e29b34 */
    return 0;  /* 0x100e29b34 */
    t671 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x14);  /* 0x100e29b38 */
    t672 = (t671 == (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28)) ? 1 : 0);  /* 0x100e29b40 */
    /* decoy store removed: slot never read */
    t673 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x60)) + (t672));  /* 0x100e29b4c */
    t674 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29b50 */
    ax_indirect_jump(t673);  /* runtime-computed target */  /* 0x100e29b54 */
    return 0;  /* 0x100e29b54 */
L_100e29b58:;
    t675 = t673 - (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28));  /* 0x100e29b58 */
    t676 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29b64 */
    t677 = (t675 < (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28)) ? t673 : t676);  /* 0x100e29b68 */
    *(uint64_t *)((fp - (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28))) + -0x10) = t677;  /* 0x100e29b6c */
    *(uint64_t *)((fp - (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28))) + -0x8) = t673;  /* 0x100e29b6c */
    t678 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28) + 0x101dc5000;  /* 0x100e29b74 */
    t679 = sub_100d108dc(t678, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), t660, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, t661, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29b78 */
    t680 = (t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + (*(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28));  /* 0x100e29b80 */
    t681 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29b84 */
    /* decoy store removed: slot never read */
    t682 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x570)) + ((t680 < (*(int32_t *)((0x2678) + (t681))) ? 1 : 0)));  /* 0x100e29b9c */
    t683 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29ba0 */
    ax_indirect_jump(t682);  /* runtime-computed target */  /* 0x100e29ba4 */
    return 0;  /* 0x100e29ba4 */
    t684 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29ba8 */
    t685 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x6a0)) + 0x1460);  /* 0x100e29bb8 */
    /* decoy store removed: slot never read */
    t686 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x590)) + (*(uint8_t *)(t685 + 0xd1)));  /* 0x100e29bc8 */
    t687 = *(uint32_t *)((t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160))) + 0x28);  /* 0x100e29bcc */
    ax_indirect_jump(t686);  /* runtime-computed target */  /* 0x100e29bd0 */
    return 0;  /* 0x100e29bd0 */
    /* 0x100e29bdc: fadd s0, s0, s1 */
    *(uint64_t *)(t685 + 0x118) = *(uint32_t *)(t685 + 0x120);  /* 0x100e29be0 */
    *(uint64_t *)(t685 + 0x11c) = *(uint32_t *)(t685 + 0x124);  /* 0x100e29be8 */
    *(uint64_t *)(t685 + 0x140) = *(uint64_t *)(t685 + 0x148);  /* 0x100e29bf0 */
    *(uint64_t *)(t685 + 0x150) = *(uint32_t *)(t685 + 0x154);  /* 0x100e29bf8 */
    *(uint8_t *)(t685 + 0x158) = *(uint32_t *)(t685 + 0x154);  /* 0x100e29c00 */
    goto L_100e29b58;  /* 0x100e29c04 */
L_100e29c08:;
    /* decoy store removed: slot never read */
    t688 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0xa0)) + (*(uint8_t *)(t680 + 0xcd)));  /* 0x100e29c18 */
    ax_indirect_jump(t688);  /* runtime-computed target */  /* 0x100e29c20 */
    return 0;  /* 0x100e29c20 */
    /* decoy store removed: slot never read */
    t689 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x40)) + (((t663 + (*(uint32_t *)(t685 + 0x154))) == t649 ? 1 : 0)));  /* 0x100e29c38 */
    ax_indirect_jump(t689);  /* runtime-computed target */  /* 0x100e29c40 */
    return 0;  /* 0x100e29c40 */
    t690 = sub_100da2164(t679, t642 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)), t660, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160) - 0x2678, t661, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150));  /* 0x100e29c44 */
    /* decoy store removed: slot never read */
    t691 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x160)) + 0x90)) + (*(uint8_t *)(0x2678 + 0x226)));  /* 0x100e29c58 */
    ax_indirect_jump(t691);  /* runtime-computed target */  /* 0x100e29c60 */
    return 0;  /* 0x100e29c60 */
L_100e109a8:;  /* target 0x100e109a8 was not a block leader */
    /* control continues at the address above */
L_100e25c18:;  /* target 0x100e25c18 was not a block leader */
    /* control continues at the address above */
L_100e25e84:;  /* target 0x100e25e84 was not a block leader */
    /* control continues at the address above */
}