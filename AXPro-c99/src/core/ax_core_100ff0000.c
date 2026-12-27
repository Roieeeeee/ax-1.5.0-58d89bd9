/* helpers around 0x100ff0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ff1034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff1034 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x100ff1084: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xb9438ea7 / 0x66950ba0) | 0x897dd7ae) + 0xeb8ebed0) >> 0x3f) < 0xebec5457)) goto L_100ff1110;  /* 0x100ff10f4 */
    goto L_100ff1108;  /* 0x100ff10f4 */
    t1 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100ff10f8 */
L_100ff10fc:;
    return (uint64_t)t1;  /* 0x100ff1104 */
L_100ff1108:;
L_100ff1110:;
    /* 0x100ff1158: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d928, 0x1));  /* table 101e7d928, 64 entries */  /* 0x100ff11a0 */
    return 0;  /* 0x100ff11a0 */
L_100ff11a4:;
    t2 = sub_100ff1288((uint64_t)(((uint64_t)ax_frame) + 0x4c) - 0x10, ((*(int8_t *)(a1 + 0x17)) < 0x0 ? *(uint64_t *)(a1) : a1), ((*(int8_t *)(a1 + 0x17)) < 0x0 ? 0x5003a11 : *(int8_t *)(a1 + 0x17)), a3, a4, a5);  /* 0x100ff11a8 */
    t3 = (((0x6d165daf / 0xa1588188) ^ 0xa89c2013) | 0x81a4ecd6) * (((0x6d165daf / 0xa1588188) ^ 0xa89c2013) & 0x81a4ecd6) + (((0x6d165daf / 0xa1588188) ^ 0xa89c2013) | ~ 0x81a4ecd6) * (((0x6d165daf / 0xa1588188) ^ 0xa89c2013) & ~ 0x81a4ecd6);  /* 0x100ff11fc */
    /* decoy store removed: slot never read */
L_100ff1240:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d948, 0x1));  /* table 101e7d948, 64 entries */  /* 0x100ff1284 */
    return 0;  /* 0x100ff1284 */
}

uint64_t sub_100ff1288(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff1288 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 < 0x21)) {
    L_100ff1434:;
        /* decoy store removed: slot never read */
        if ((a2 < 0x41)) goto L_100ff1a48;  /* 0x100ff144c */
    L_100ff1450:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800815e900ff14e8);  /* runtime-computed target */  /* 0x100ff14e4 */
        return 0;  /* 0x100ff14e4 */
    L_100ff14e8:;
        t1 = 0x9ddfea08eb382d69 & ~ (((*(uint64_t *)((a1 + a2) + -0x30)) + a2) & ~ a5) | (a5 & ~ ((*(uint64_t *)((a1 + a2) + -0x30)) + a2));  /* 0x100ff1564 */
        t2 = (((*(uint64_t *)((a1 + a2) + -0x30)) + a2) & ~ a5) | (a5 & ~ ((*(uint64_t *)((a1 + a2) + -0x30)) + a2)) & ~ 0x9ddfea08eb382d69;  /* 0x100ff1568 */
        t3 = (((*(uint64_t *)((a1 + a2) + -0x30)) + a2) & ~ a5) | (a5 & ~ ((*(uint64_t *)((a1 + a2) + -0x30)) + a2)) & 0x9ddfea08eb382d69;  /* 0x100ff1570 */
        t4 = (((*(uint64_t *)((a1 + a2) + -0x30)) + a2) & ~ a5) | (a5 & ~ ((*(uint64_t *)((a1 + a2) + -0x30)) + a2)) | 0x9ddfea08eb382d69;  /* 0x100ff1574 */
        t5 = (a5 & (t4 * t3 + (t2 * t1))) & ~ (a5 & ~ (t4 * t3 + (t2 * t1))) ^ (t4 * t3 + (t2 * t1));  /* 0x100ff1590 */
        /* 0x100ff1594: eon x10, x12, x10 */
        t6 = ((t4 * t3 + (t2 * t1)) | ~ 0x9ddfea08eb382d69) * ((t4 * t3 + (t2 * t1)) & ~ 0x9ddfea08eb382d69);  /* 0x100ff15a4 */
        t7 = ((0x9ddfea08eb382d69 | ~ t5) * (0x9ddfea08eb382d69 & ~ t5) + t6) ^ ((0x9ddfea08eb382d69 | ~ t5) * (0x9ddfea08eb382d69 & ~ t5) + t6);  /* 0x100ff15b4 */
        t8 = (t7 | 0x9ddfea08eb382d69) * (t7 & 0x9ddfea08eb382d69) + (t7 | ~ 0x9ddfea08eb382d69) * (t7 & ~ 0x9ddfea08eb382d69);  /* 0x100ff15d0 */
        t9 = ((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + 0xb492b66fbe98f273) & (*(uint64_t *)((a1 + a2) + -0x20));  /* 0x100ff15f8 */
        t10 = ((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + 0xb492b66fbe98f273) ^ (*(uint64_t *)((a1 + a2) + -0x20));  /* 0x100ff15fc */
        /* 0x100ff1614: ror x6, x10, #0x2c */
        /* 0x100ff1624: ror x12, x12, #0x15 */
        /* 0x100ff162c: ror x10, x7, #0x15 */
        t11 = ((t10 + t9) - 0x10caaff9687c35a3) + ((*(uint64_t *)((a1 + a2) + -0x40)) + a2) + (t8 + (x23 + ((*(uint64_t *)((a1 + a2) + -0x40)) + a2)));  /* 0x100ff1630 */
        /* 0x100ff163c: ror x13, x12, #0x2c */
        t12 = (*(uint64_t *)((a1 + a2) + -0x10)) + (t10 + t9) + ((*(uint64_t *)((a1 + a2) + -0x40)) + a2) + (t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x30));  /* 0x100ff1650 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d9f8, 0x0));  /* table 101e7d9f8, 64 entries */  /* 0x100ff1674 */
        return 0;  /* 0x100ff1674 */
    L_100ff1678:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7da08, 0x0));  /* table 101e7da08, 64 entries */  /* 0x100ff16e0 */
        return 0;  /* 0x100ff16e0 */
    L_100ff16e4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7da18, 0x1));  /* table 101e7da18, 64 entries */  /* 0x100ff1748 */
        return 0;  /* 0x100ff1748 */
    L_100ff174c:;
        t13 = ((x23 * 0xb492b66fbe98f273 + (*(uint64_t *)(a1))) + 0x2c099be21cc9a8c0) + (((*(uint64_t *)((a1 + a2) + -0x40)) + a2) + (t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x30)) + x23);  /* 0x100ff1750 */
        /* 0x100ff1768: ror x17, x17, #0x25 */
        t14 = (((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + 0x2c099be21cc9a8c0) + t13 + 0x22e932cf) * 0xb492b66fbe98f273;  /* 0x100ff176c */
        t15 = (((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + t11) ^ 0x8d6e1b33) + (((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + t11) & 0x8d6e1b33);  /* 0x100ff177c */
        /* 0x100ff1780: ror x20, x4, #0x2a */
        t16 = ((((t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x10)) + t11) & 0x8d6e1b33) & ~ 0xb492b66fbe98f273) * (0xb492b66fbe98f273 & ~ t15);  /* 0x100ff1790 */
        t17 = (((*(uint64_t *)((a1 + a2) + -0x40)) + a2) + (t7 | 0x9ddfea08eb382d69) + (*(uint64_t *)((a1 + a2) + -0x30)) + x23) + 0x84eaf8e395762483;  /* 0x100ff17b8 */
        /* 0x100ff17c8: ror x6, x17, #0x21 */
        t18 = (0xb492b66fbe98f273 | (t8 + (x14 - ((*(uint64_t *)((a1 + a2) + -0x10)) + a5) + (t10 + t9)))) * (t17 & ~ 0xb492b66fbe98f273);  /* 0x100ff17d8 */
        t19 = (t11 | 0xb492b66fbe98f273) * (t11 & 0xb492b66fbe98f273) + (t11 & ~ 0xb492b66fbe98f273) * (0xb492b66fbe98f273 & ~ t11);  /* 0x100ff17f8 */
        t20 = (x14 - ((*(uint64_t *)((a1 + a2) + -0x10)) + a5) + (t10 + t9)) + ((((*(uint64_t *)(a1)) - 0xa55830460189de3e) + 0xa55830460189de3e) + t19);  /* 0x100ff1818 */
        /* 0x100ff183c: ror x7, x7, #0x15 */
        t21 = (0xb492b66fbe98f273 | (t8 + (x14 - ((*(uint64_t *)((a1 + a2) + -0x10)) + a5) + (t10 + t9)))) * (0xb492b66fbe98f273 & (t8 + (x14 - ((*(uint64_t *)((a1 + a2) + -0x10)) + a5) + (t10 + t9)))) + t18;  /* 0x100ff1840 */
        t22 = ((*(uint64_t *)(a1 + 0x10)) + 0x22e932cf) + ((((*(uint64_t *)(a1)) - 0xa55830460189de3e) + 0xa55830460189de3e) + t19);  /* 0x100ff1848 */
        /* 0x100ff184c: ror x14, x11, #0x2c */
        t23 = (t18 - 0x79042ce615e6c49) + (((((*(uint64_t *)(a1)) - 0xa55830460189de3e) + 0xa55830460189de3e) + t19) + 0x79042ce615e6c49);  /* 0x100ff1864 */
        t24 = (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16) & (*(uint64_t *)(a1 + 0x10));  /* 0x100ff1880 */
        t25 = (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16) | (*(uint64_t *)(a1 + 0x10));  /* 0x100ff1884 */
        t26 = (t24 + t25) + (t21 - 0x5fedfa1a4cc1c239) + (t12 + 0x5fedfa1a4cc1c239) + (*(uint64_t *)(a1 + 0x20)) + 0xd223a00a;  /* 0x100ff18a0 */
        /* 0x100ff18a4: ror x12, x12, #0x15 */
        /* 0x100ff18b4: ror x13, x11, #0x2c */
        t27 = (t21 - 0x5fedfa1a4cc1c239) + (t12 + 0x5fedfa1a4cc1c239) + (*(uint64_t *)(a1 + 0x20)) + 0x10caaff9f5ea50d6 + 0xd223a00a;  /* 0x100ff18b8 */
        t28 = (t24 + t25) ^ (t21 - 0x5fedfa1a4cc1c239) + (t12 + 0x5fedfa1a4cc1c239) + (*(uint64_t *)(a1 + 0x20)) - 0xc68939394715a8aa;  /* 0x100ff18cc */
        t29 = t28 + ((t21 - 0x5fedfa1a4cc1c239) + (t12 + 0x5fedfa1a4cc1c239) + (*(uint64_t *)(a1 + 0x20)) + 0xc68939394715a8aa);  /* 0x100ff18d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7da28, 0x0));  /* table 101e7da28, 64 entries */  /* 0x100ff18fc */
        return 0;  /* 0x100ff18fc */
    L_100ff1900:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7da38, 0x1));  /* table 101e7da38, 64 entries */  /* 0x100ff1988 */
        return 0;  /* 0x100ff1988 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800815e900ff19b0);  /* runtime-computed target */  /* 0x100ff19ac */
    return 0;  /* 0x100ff19ac */
L_100ff19b0:;
    t30 = ((((0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed) - ((0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed) + 0x3fd5e506) | ~ 0xc0f0a99b) * ((((0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed) - ((0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed) + 0x3fd5e506) & ~ 0xc0f0a99b);  /* 0x100ff19e8 */
    t31 = ((((0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed) - ((0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed) + 0x3fd5e506) | 0xc0f0a99b) * ((((0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed) - ((0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed) + 0x3fd5e506) & 0xc0f0a99b) + t30;  /* 0x100ff19f4 */
    /* decoy store removed: slot never read */
    if ((t31 != 0x9821be9d)) goto L_100ff1a1c;  /* 0x100ff1a18 */
    goto L_100ff19b0;  /* 0x100ff1a18 */
L_100ff1a1c:;
    /* decoy store removed: slot never read */
    if (((t14 ^ t12) < 0x11)) {
    L_100ff1a38:;
        t32 = sub_100ff2554(a1 + 0x40, t14 ^ t12, 0x65b1e433, 0x11277529, (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16), t29 + t26);  /* 0x100ff1a40 */
        goto L_100ff1d14;  /* 0x100ff1a44 */
    L_100ff1a48:;
        /* 0x100ff1a5c: eon w8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d9c8, 0x1));  /* table 101e7d9c8, 64 entries */  /* 0x100ff1ab4 */
        return 0;  /* 0x100ff1ab4 */
    L_100ff1ab8:;
        t33 = sub_100ff27b4(a1 + 0x40, t14 ^ t12, 0x65b1e433, 0x11277529, (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16), t29 + t26);  /* 0x100ff1ac0 */
    L_100ff1ac4:;
        t34 = sub_100ff27b4(a1 + 0x40, t14 ^ t12, 0x65b1e433, 0x11277529, (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16), t29 + t26);  /* 0x100ff1acc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800815e900ff1d14);  /* runtime-computed target */  /* 0x100ff1ae4 */
        return 0;  /* 0x100ff1ae4 */
    }
    /* 0x100ff1b1c: umull x8, w8, w9 */
    t35 = ((0x153d4c1d / 0xfba3c4a2) >> 0x39) + (((0x153d4c1d / 0xfba3c4a2) >> 0x39) ^ 0x10840ade) - (((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade);  /* 0x100ff1b38 */
    /* 0x100ff1b44: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((t35 >> 0x3e) == 0x36fdd05c)) {
        goto L_100ff1b7c;  /* 0x100ff1b6c */
    }
    t36 = sub_100ff1dfc(a1 + 0x40, t14 ^ t12, 0x65b1e433, 0x11277529, (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16), t29 + t26);  /* 0x100ff1b78 */
L_100ff1b7c:;
    t37 = sub_100ff1dfc(a1 + 0x40, t14 ^ t12, 0x65b1e433, 0x11277529, (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16), t29 + t26);  /* 0x100ff1bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d9a8, 0x1));  /* table 101e7d9a8, 64 entries */  /* 0x100ff1bec */
    return 0;  /* 0x100ff1bec */
L_100ff1bf0:;
    t38 = (((0x3bdc8cb3 / 0xd13db91f) + 0xfdb3bbed) - ((0x3bdc8cb3 / 0xd13db91f) & 0xfdb3bbed) + 0x3fd5e506) & 0xc0f0a99b - 0x13cb0906c6b59bd6;  /* 0x100ff1c08 */
    t39 = ((0xe6c6a91a ^ (t22 + 0x17209e10)) | 0x6c3c0c3e) * ((0xe6c6a91a ^ (t22 + 0x17209e10)) & 0x6c3c0c3e) + ((0xe6c6a91a ^ (t22 + 0x17209e10)) | ~ 0x6c3c0c3e) * ((0xe6c6a91a ^ (t22 + 0x17209e10)) & ~ 0x6c3c0c3e);  /* 0x100ff1c40 */
    t40 = (((0xe6c6a91a ^ t39) ^ t39) | 0x6c3c0c3e) * (((0xe6c6a91a ^ t39) ^ t39) & 0x6c3c0c3e) + (((0xe6c6a91a ^ t39) ^ t39) & ~ 0x6c3c0c3e) * (0x6c3c0c3e & ~ ((0xe6c6a91a ^ t39) ^ t39));  /* 0x100ff1c60 */
    t41 = ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) | (t40 >> 0x2f) & ~ (((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade);  /* 0x100ff1c78 */
    t42 = ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) | (t40 & ~ (((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade));  /* 0x100ff1c7c */
    t43 = (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16) & (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16);  /* 0x100ff1c84 */
    t44 = (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16) + (t17 + 0x8bdfb715d3061120) + ((0xb492b66fbe98f273 | t15) * (0xb492b66fbe98f273 & t15) + t16);  /* 0x100ff1c88 */
    t45 = (t29 + t26) ^ (t23 + (((t20 + (t14 ^ t12)) - 0x4006cbd6292eb3d2) + 0x4006cbd6404f51e2)) * 0x6c3c0c3e;  /* 0x100ff1c9c */
    t46 = ((((t29 + t26) ^ t45) ^ t45) * 0x6c3c0c3e) & ((((t29 + t26) ^ t45) ^ t45) * 0x6c3c0c3e);  /* 0x100ff1cac */
    t47 = ((((t29 + t26) ^ t45) ^ t45) * 0x6c3c0c3e) + ((((t29 + t26) ^ t45) ^ t45) * 0x6c3c0c3e);  /* 0x100ff1cb0 */
    t48 = (t41 ^ t42) * 0x6c3c0c3e + (t44 - t43) * (ax_dispatch(0x101e7d9a8, 0x1)) + (t14 ^ t12) & ~ ((t47 - t46) * 0x6c3c0c3e + 0x99aee5b1);  /* 0x100ff1cbc */
    t49 = ((t47 - t46) * 0x6c3c0c3e + 0x99aee5b1) & ~ (t41 ^ t42) * 0x6c3c0c3e + (t44 - t43) * (ax_dispatch(0x101e7d9a8, 0x1)) + (t14 ^ t12);  /* 0x100ff1cc0 */
    t50 = ((t47 - t46) * 0x6c3c0c3e + 0x99aee5b1) ^ ((t48 | t49) * 0x6c3c0c3e) ^ ((t48 | t49) * 0x6c3c0c3e);  /* 0x100ff1cd0 */
    t51 = ((t50 * 0x6c3c0c3e) + (t50 * 0x6c3c0c3e) - (t50 * 0x6c3c0c3e) & (t50 * 0x6c3c0c3e) | ~ 0x6c3c0c3e) * ((t50 * 0x6c3c0c3e) + (t50 * 0x6c3c0c3e) - (t50 * 0x6c3c0c3e) & (t50 * 0x6c3c0c3e) & ~ 0x6c3c0c3e);  /* 0x100ff1cf0 */
    t52 = ((t50 * 0x6c3c0c3e) + (t50 * 0x6c3c0c3e) - (t50 * 0x6c3c0c3e) & (t50 * 0x6c3c0c3e) | 0x6c3c0c3e) * ((t50 * 0x6c3c0c3e) + (t50 * 0x6c3c0c3e) - (t50 * 0x6c3c0c3e) & (t50 * 0x6c3c0c3e) & 0x6c3c0c3e) + t51;  /* 0x100ff1cfc */
    /* decoy store removed: slot never read */
    if (((t38 + 0x78bb3f34) < 0x4ecca699)) goto L_100ff1bf0;  /* 0x100ff1d10 */
L_100ff1d14:;
    /* decoy store removed: slot never read */
L_100ff1d9c:;
    t53 = ((((0xad5ae5a9 / 0x8239c6e3) - 0x5a07d285) ^ 0xf9ffe96e) & ~ 0x18d53c97) - ((((0xad5ae5a9 / 0x8239c6e3) - 0x5a07d285) ^ 0x6001691) & 0x18d53c97);  /* 0x100ff1dbc */
    /* decoy store removed: slot never read */
    if ((t53 != 0x60d4f31)) goto L_100ff1ddc;  /* 0x100ff1dd8 */
    goto L_100ff1d9c;  /* 0x100ff1dd8 */
L_100ff1ddc:;
    return (uint64_t)t52;  /* 0x100ff1df8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) > 0x8)) goto L_100ff2258;  /* 0x100ff1f18 */
L_100ff1f1c:;
    /* 0x100ff1f60: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7daa8, 0x0));  /* table 101e7daa8, 64 entries */  /* 0x100ff1f90 */
    return 0;  /* 0x100ff1f90 */
L_100ff1f94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dab8, 0x0));  /* table 101e7dab8, 64 entries */  /* 0x100ff1fd8 */
    return 0;  /* 0x100ff1fd8 */
L_100ff1fdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dab8, 0x0));  /* table 101e7dab8, 64 entries */  /* 0x100ff2020 */
    return 0;  /* 0x100ff2020 */
L_100ff2024:;
    /* decoy store removed: slot never read */
    if ((((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) > 0x3)) goto L_100ff23bc;  /* 0x100ff203c */
L_100ff2040:;
    /* 0x100ff2078: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dad8, 0x1));  /* table 101e7dad8, 64 entries */  /* 0x100ff20a0 */
    return 0;  /* 0x100ff20a0 */
L_100ff20a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dae8, 0x0));  /* table 101e7dae8, 64 entries */  /* 0x100ff20fc */
    return 0;  /* 0x100ff20fc */
L_100ff2100:;
    /* decoy store removed: slot never read */
    if ((((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) == 0x0)) goto L_100ff2448;  /* 0x100ff212c */
L_100ff2130:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7db08, 0x1));  /* table 101e7db08, 64 entries */  /* 0x100ff21b0 */
    return 0;  /* 0x100ff21b0 */
L_100ff21b4:;
    t54 = (*(uint8_t *)(t52)) | (*(uint8_t *)((t52) + (((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) >> 0x1)));  /* 0x100ff21f0 */
    t55 = ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) | (*(uint8_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x1));  /* 0x100ff21f4 */
    t56 = (t55 | 0xc949d7c7509e6557) * (t55 & 0xc949d7c7509e6557) + (t55 | ~ 0xc949d7c7509e6557) * (t55 & ~ 0xc949d7c7509e6557);  /* 0x100ff2214 */
    t57 = (t56 ^ (t54 * 0x9ae16a3b2f90404f)) | ~ (t56 ^ (t54 * 0x9ae16a3b2f90404f)) & ~ (t56 ^ (t54 * 0x9ae16a3b2f90404f)) & ~ (t56 ^ (t54 * 0x9ae16a3b2f90404f));  /* 0x100ff2224 */
    t58 = (0x9ae16a3b2f90404f | ~ t57) * (0x9ae16a3b2f90404f & ~ t57) + (t57 & ~ 0x9ae16a3b2f90404f) * (0x9ae16a3b2f90404f & t57);  /* 0x100ff2240 */
    /* decoy store removed: slot never read */
    if ((((0x97b9310d / 0x5c716a2a) + 0x808ad893) == 0xb10476c3)) goto L_100ff21b4;  /* 0x100ff2254 */
    goto L_100ff2448;  /* 0x100ff2254 */
L_100ff2258:;
    /* 0x100ff22b0: umull x8, w8, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7da88, 0x1));  /* table 101e7da88, 64 entries */  /* 0x100ff22d8 */
    return 0;  /* 0x100ff22d8 */
L_100ff22dc:;
    t59 = (*(uint64_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x8)) + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40);  /* 0x100ff2344 */
    t60 = (((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40 - 0x40) | 0xffffffff) & (((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40 - 0x40) ^ 0xffffffff00000000);  /* 0x100ff235c */
    t61 = (*(uint64_t *)(t52)) & ~ (t59 << t60) | (t59 >> ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40));  /* 0x100ff2368 */
    t62 = (*(uint64_t *)(t52)) | ~ (t59 << t60) | (t59 >> ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40));  /* 0x100ff236c */
    t63 = (0x9ddfea08eb382d69 | ~ (t62 & ~ t61)) * (0x9ddfea08eb382d69 & ~ (t62 & ~ t61)) + ((t62 & ~ t61) & ~ 0x9ddfea08eb382d69) * (0x9ddfea08eb382d69 & (t62 & ~ t61));  /* 0x100ff238c */
    t64 = ((t59 << t60) | (t59 >> ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) ^ t63) ^ t63;  /* 0x100ff2394 */
    t65 = ((t64 * 0x9ddfea08eb382d69) ^ (t64 * 0x9ddfea08eb382d69) * 0x9ddfea08eb382d69) ^ (*(uint64_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x8));  /* 0x100ff23a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7da98, 0x1));  /* table 101e7da98, 64 entries */  /* 0x100ff23b8 */
    return 0;  /* 0x100ff23b8 */
L_100ff23bc:;
    t66 = ((((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40) - 0x2936b067913ee855) + 0x2936b067913ee855) + ((*(uint32_t *)(t52)) << 0x3);  /* 0x100ff23e4 */
    t67 = (t66 + (*(uint32_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x4))) - (t66 & (*(uint32_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x4)));  /* 0x100ff23f0 */
    t68 = (t67 | 0x9ddfea08eb382d69) * (t67 & 0x9ddfea08eb382d69) + (t67 | ~ 0x9ddfea08eb382d69) * (t67 & ~ 0x9ddfea08eb382d69);  /* 0x100ff241c */
    t69 = ((*(uint32_t *)((t52 + ((((0x153d4c1d / 0xfba3c4a2) >> 0x39) & ~ 0x10840ade) & ~ t40)) + -0x4)) ^ t68) ^ t68;  /* 0x100ff2424 */
    t70 = (t69 | 0x9ddfea08eb382d69) * (t69 & 0x9ddfea08eb382d69) + (t69 & ~ 0x9ddfea08eb382d69) * (0x9ddfea08eb382d69 & ~ t69);  /* 0x100ff243c */
L_100ff2448:;
    /* decoy store removed: slot never read */
L_100ff24ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7db38, 0x0));  /* table 101e7db38, 64 entries */  /* 0x100ff2540 */
    return 0;  /* 0x100ff2540 */
L_100ff2544:;
    return (uint64_t)(t70 ^ t70) * 0x9ddfea08eb382d69;  /* 0x100ff2550 */
L_100ff2554:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7db48, 0x0));  /* table 101e7db48, 64 entries */  /* 0x100ff2660 */
    return 0;  /* 0x100ff2660 */
L_100ff2664:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7db58, 0x0));  /* table 101e7db58, 64 entries */  /* 0x100ff26d0 */
    return 0;  /* 0x100ff26d0 */
L_100ff26d4:;
    t71 = ((*(uint64_t *)((((t70 ^ t70) * 0x9ddfea08eb382d69) + 0x76fd2412) + -0x10)) & ~ 0xc3a5c85c97cb3127) * (0xc3a5c85c97cb3127 & ~ (*(uint64_t *)((((t70 ^ t70) * 0x9ddfea08eb382d69) + 0x76fd2412) + -0x10)));  /* 0x100ff26f8 */
    t72 = ((*(uint64_t *)((((t70 ^ t70) * 0x9ddfea08eb382d69) + 0x76fd2412) + -0x10)) | 0xc3a5c85c97cb3127) * ((*(uint64_t *)((((t70 ^ t70) * 0x9ddfea08eb382d69) + 0x76fd2412) + -0x10)) & 0xc3a5c85c97cb3127) + t71;  /* 0x100ff2704 */
    /* 0x100ff270c: ror x15, x15, #0x2b */
    /* 0x100ff2710: ror x16, x13, #0x1e */
    t73 = ((*(uint64_t *)((((t70 ^ t70) * 0x9ddfea08eb382d69) + 0x76fd2412) + -0x10)) & 0xc3a5c85c97cb3127) + (((*(uint64_t *)((t70 ^ t70) * 0x9ddfea08eb382d69)) * 0xb492b66fbe98f273) - 0xc37d8a36);  /* 0x100ff2714 */
    /* 0x100ff2734: ror x11, x11, #0x14 */
    t74 = (((*(uint64_t *)((t70 ^ t70) * 0x9ddfea08eb382d69)) * 0xb492b66fbe98f273) - 0xd9ef44ecfb2110c9) + 0xd9ef44ed721e34db;  /* 0x100ff2740 */
    t75 = ((((t74 + 0xc949d7c7d3ffef77) - 0x6c2fa64ec889fcf5) - 0x71b2ac2af492fc2d) + 0x6c2fa64ec889fcf5) ^ (t73 + t72);  /* 0x100ff2754 */
    t76 = ((((t74 + 0xc949d7c7d3ffef77) - 0x6c2fa64ec889fcf5) - 0x71b2ac2af492fc2d) + 0x6c2fa64ec889fcf5) & (t75 * 0x9ddfea08eb382d69);  /* 0x100ff275c */
    t77 = ((((t74 + 0xc949d7c7d3ffef77) - 0x6c2fa64ec889fcf5) - 0x71b2ac2af492fc2d) + 0x6c2fa64ec889fcf5) + (t75 * 0x9ddfea08eb382d69);  /* 0x100ff2760 */
    t78 = ((t77 - t76) ^ (t75 * 0x9ddfea08eb382d69) & ~ 0x9ddfea08eb382d69) * (0x9ddfea08eb382d69 & ~ (t77 - t76) ^ (t75 * 0x9ddfea08eb382d69));  /* 0x100ff2774 */
    t79 = ((t77 - t76) ^ (t75 * 0x9ddfea08eb382d69) | 0x9ddfea08eb382d69) * ((t77 - t76) ^ (t75 * 0x9ddfea08eb382d69) & 0x9ddfea08eb382d69) + t78;  /* 0x100ff2780 */
    t80 = (((t79 - (t79 & ~ (t79 ^ t79))) + t79) & ~ 0x9ddfea08eb382d69) * (0x9ddfea08eb382d69 & ~ ((t79 - (t79 & ~ (t79 ^ t79))) + t79));  /* 0x100ff279c */
    t81 = (((t79 - (t79 & ~ (t79 ^ t79))) + t79) | 0x9ddfea08eb382d69) * (((t79 - (t79 & ~ (t79 ^ t79))) + t79) & 0x9ddfea08eb382d69) + t80;  /* 0x100ff27a8 */
    return (uint64_t)t81;  /* 0x100ff27b0 */
L_100ff27b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7db68, 0x0));  /* table 101e7db68, 64 entries */  /* 0x100ff2868 */
    return 0;  /* 0x100ff2868 */
L_100ff286c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f36100ff2898);  /* runtime-computed target */  /* 0x100ff2894 */
    return 0;  /* 0x100ff2894 */
L_100ff2898:;
    t82 = ((*(uint64_t *)((t81 + 0x76fd2412) + -0x10)) & 0x76fd2412) + ((*(uint64_t *)((t81 + 0x76fd2412) + -0x10)) | 0x76fd2412);  /* 0x100ff28a0 */
    t83 = (t82 | 0xc3a5c85c97cb3127) * (t82 & 0xc3a5c85c97cb3127) + (t82 & ~ 0xc3a5c85c97cb3127) * (0xc3a5c85c97cb3127 & ~ t82);  /* 0x100ff28b8 */
    /* 0x100ff28c4: ror x0, x0, #0x34 */
    /* 0x100ff28c8: ror x1, x17, #0x25 */
    /* 0x100ff28d0: ror x2, x17, #7 */
    /* 0x100ff28d8: ror x3, x17, #0x1f */
    t84 = (*(uint64_t *)(t81)) + (t82 & 0xc3a5c85c97cb3127 + 0x428e7930) + (t83 + (*(uint64_t *)(t81))) + (ax_dispatch(0x101e7db68, 0x0));  /* 0x100ff28e4 */
    t85 = (*(uint64_t *)((t81 + 0x76fd2412) + -0x20)) + (*(uint64_t *)(t81 + 0x10)) + (ax_dispatch(0x101e7db68, 0x0) + 0x401c0016);  /* 0x100ff28f0 */
    /* 0x100ff28f4: ror x16, x16, #0x34 */
    /* 0x100ff28f8: ror x1, x13, #0x25 */
    /* 0x100ff2900: ror x14, x13, #7 */
    t86 = (t81 + 0x76fd2412) + (*(uint64_t *)((t81 + 0x76fd2412) + -0x20)) + (*(uint64_t *)(t81 + 0x10)) + (*(uint64_t *)((t81 + 0x76fd2412) + -0x10));  /* 0x100ff2904 */
    t87 = (*(uint64_t *)(t81 + 0x10)) + ((t83 + (*(uint64_t *)(t81))) + 0x428e7930) + (ax_dispatch(0x101e7db68, 0x0)) + (t82 & 0xc3a5c85c97cb3127 + 0x428e7930) + (t81 + 0x76fd2412);  /* 0x100ff2914 */
    t88 = ((t87 - 0x513b294c68ddd51d) + (t85 + 0x513b294c68ddd51d) & t86) + ((t87 - 0x513b294c68ddd51d) + (t85 + 0x513b294c68ddd51d) | t86);  /* 0x100ff292c */
    t89 = ((((ax_dispatch(0x101e7db68, 0x0) + 0x401c0016) + t86) + t84) & ~ 0xc3a5c85c97cb3127) * (0xc3a5c85c97cb3127 & ~ (((ax_dispatch(0x101e7db68, 0x0) + 0x401c0016) + t86) + t84));  /* 0x100ff293c */
    t90 = ((((ax_dispatch(0x101e7db68, 0x0) + 0x401c0016) + t86) + t84) | 0xc3a5c85c97cb3127) * ((((ax_dispatch(0x101e7db68, 0x0) + 0x401c0016) + t86) + t84) & 0xc3a5c85c97cb3127) + t89;  /* 0x100ff2948 */
    t91 = ((t88 * 0x9ae16a3b2f90404f + t90) ^ (t88 * 0x9ae16a3b2f90404f + t90) | ~ 0xc3a5c85c97cb3127) * ((t88 * 0x9ae16a3b2f90404f + t90) ^ (t88 * 0x9ae16a3b2f90404f + t90) & ~ 0xc3a5c85c97cb3127);  /* 0x100ff2960 */
    t92 = ((t88 * 0x9ae16a3b2f90404f + t90) ^ (t88 * 0x9ae16a3b2f90404f + t90) | 0xc3a5c85c97cb3127) * ((t88 * 0x9ae16a3b2f90404f + t90) ^ (t88 * 0x9ae16a3b2f90404f + t90) & 0xc3a5c85c97cb3127) + t91;  /* 0x100ff296c */
    t93 = ((t92 + t84) ^ (t92 + t84) | ~ 0x9ae16a3b2f90404f) * ((t92 + t84) ^ (t92 + t84) & ~ 0x9ae16a3b2f90404f);  /* 0x100ff2984 */
    t94 = ((t92 + t84) ^ (t92 + t84) | 0x9ae16a3b2f90404f) * ((t92 + t84) ^ (t92 + t84) & 0x9ae16a3b2f90404f) + t93;  /* 0x100ff2990 */
    return (uint64_t)t94;  /* 0x100ff2998 */
}

uint64_t sub_100ff299c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff299c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x100ff29e4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634) >> 0x3d) ^ 0xb2256c2e) > 0xcdfc4279)) goto L_100ff2c98;  /* 0x100ff2aa4 */
    goto L_100ff2c98;  /* 0x100ff2aa4 */
L_100ff2aa8:;
    t1 = ((ax_dispatch(0x101e7db88, (((((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634) >> 0x3d) ^ 0xb2256c2e) > 0xcdfc4279 ? 1 : 0))) == 0x5f80cc7a ? 1 : 0);  /* 0x100ff2ab4 */
    t2 = ((ax_dispatch(0x101e7db88, (((((0x9cbedfa1 / 0x5cc1b06d) + 0x8f2d4634) >> 0x3d) ^ 0xb2256c2e) > 0xcdfc4279 ? 1 : 0))) == 0x5f80cc7a ? 0 : t1);  /* 0x100ff2abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbf8, t2));  /* table 101e7dbf8, 64 entries */  /* 0x100ff2ad0 */
    return 0;  /* 0x100ff2ad0 */
L_100ff2ad4:;
    /* decoy store removed: slot never read */
    if ((x14 == x15)) {
        goto L_100ff2c8c;  /* 0x100ff2af0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbb8, 0x7));  /* table 101e7dbb8, 64 entries */  /* 0x100ff2b14 */
    return 0;  /* 0x100ff2b14 */
L_100ff2b18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbc8, 0x0));  /* table 101e7dbc8, 64 entries */  /* 0x100ff2ba0 */
    return 0;  /* 0x100ff2ba0 */
L_100ff2ba4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbd8, 0x1));  /* table 101e7dbd8, 64 entries */  /* 0x100ff2bf8 */
    return 0;  /* 0x100ff2bf8 */
L_100ff2bfc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbd8, 0x1));  /* table 101e7dbd8, 64 entries */  /* 0x100ff2c50 */
    return 0;  /* 0x100ff2c50 */
L_100ff2c54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dbe8, 0x0));  /* table 101e7dbe8, 64 entries */  /* 0x100ff2c70 */
    return 0;  /* 0x100ff2c70 */
L_100ff2c74:;
    t3 = (uint64_t)_memcmp(*(uint64_t *)(a1), a2, ax_dispatch(0x101e7dbe8, 0x0));  /* 0x100ff2c80 */
L_100ff2c8c:;
    return (uint64_t)(t3 == 0x0 ? 1 : 0);  /* 0x100ff2c94 */
L_100ff2c98:;
    t4 = (0xbd70ff3b & ~ ((ax_dispatch(0x101e7dbd8, 0x1)) ^ 0xbd70ff3b)) + ((0xbd70ff3b & ~ ((ax_dispatch(0x101e7dbd8, 0x1)) ^ 0xbd70ff3b)) ^ 0x101e7dbe8);  /* 0x100ff2cbc */
    /* 0x100ff2ccc: umull x10, w9, w10 */
    t5 = (0x41b5492b > ((t4 - ((0xbd70ff3b & ~ ((ax_dispatch(0x101e7dbd8, 0x1)) ^ 0xbd70ff3b)) & ~ 0x101e7dbe8)) - 0x0 + 0x0) ? 1 : 0);  /* 0x100ff2ce8 */
    t6 = ((*(uint8_t *)((ax_dispatch(0x101e7dbe8, 0x0)) + 0x17)) < 0x0 ? *(uint64_t *)((ax_dispatch(0x101e7dbe8, 0x0)) + 0x8) : *(uint8_t *)((ax_dispatch(0x101e7dbe8, 0x0)) + 0x17));  /* 0x100ff2d10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a2 + 0x10)) + (t5)));  /* runtime-computed target */  /* 0x100ff2d24 */
    return 0;  /* 0x100ff2d24 */
}

uint64_t sub_100ff2d28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff2d28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc08, 0x0));  /* table 101e7dc08, 64 entries */  /* 0x100ff2eac */
    return 0;  /* 0x100ff2eac */
L_100ff2eb0:;
    t1 = sub_100ff3394(a0, a1, a2, a3, a4, a5);  /* 0x100ff2ec4 */
L_100ff2ec8:;
    /* 0x100ff2ef4: umull x8, w8, w9 */
    t2 = sub_100ff3394(a0, a1, a2, a3, a4, a5);  /* 0x100ff2f34 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101e7dc18, ((((((0x74dd8e79 / 0xf0a28004) ^ 0x3e735f64) >> 0x1) >> 0x3b) | 0x3b3ad4dc) < 0x534bc41a ? 1 : 0));  /* 0x100ff2f44 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ff2f4c */
    return 0;  /* 0x100ff2f4c */
L_100ff2f50:;
    t4 = sub_100ff3560(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a2, a3, a4, a5);  /* 0x100ff2f54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc28, 0x0));  /* table 101e7dc28, 64 entries */  /* 0x100ff2fc8 */
    return 0;  /* 0x100ff2fc8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100ff2fd4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) == 0x0)) {
    L_100ff2ff4:;
        t5 = sub_100ff7780((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a2, a3, a4, a5);  /* 0x100ff2ff8 */
    }
    /* 0x100ff3028: umull x10, w10, w11 */
    /* 0x100ff3044: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100ff3078:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc78, 0x0));  /* table 101e7dc78, 64 entries */  /* 0x100ff30c8 */
    return 0;  /* 0x100ff30c8 */
L_100ff30cc:;
    __Unwind_Resume(t4, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a2);  /* 0x100ff30d0 */
L_100ff30d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc38, 0x0));  /* table 101e7dc38, 64 entries */  /* 0x100ff3120 */
    return 0;  /* 0x100ff3120 */
L_100ff3124:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc48, (*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) & 0x1));  /* table 101e7dc48, 64 entries */  /* 0x100ff3140 */
    return 0;  /* 0x100ff3140 */
L_100ff3144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc88, 0x1));  /* table 101e7dc88, 64 entries */  /* 0x100ff31e8 */
    return 0;  /* 0x100ff31e8 */
L_100ff31ec:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100ff31ec */
L_100ff31f0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100ff3240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dc98, 0x1));  /* table 101e7dc98, 64 entries */  /* 0x100ff3254 */
    return 0;  /* 0x100ff3254 */
L_100ff3258:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100ff3274:;
        /* 0x100ff32a4: eon w8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7dcb8, 0x0));  /* table 101e7dcb8, 64 entries */  /* 0x100ff32f0 */
        return 0;  /* 0x100ff32f0 */
    L_100ff32f4:;
        t6 = sub_100ff7780((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8, a1, a2, a3, a4, a5);  /* 0x100ff32fc */
    L_100ff3300:;
        t7 = sub_100ff7780((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x8, a1, a2, a3, a4, a5);  /* 0x100ff3354 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7dcc8, 0x1));  /* table 101e7dcc8, 64 entries */  /* 0x100ff3368 */
        return 0;  /* 0x100ff3368 */
    }
    return (uint64_t)t4;  /* 0x100ff3390 */
}

uint64_t sub_100ff3394(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff3394 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)__Znwm(0x30, a1, a2);  /* 0x100ff33d8 */
    *(uint64_t *)(x8) = t1;  /* 0x100ff33e0 */
    *(uint8_t *)(x8 + 0x10) = 0;  /* 0x100ff33ec */
    *(uint64_t *)(t1) = 0;  /* 0x100ff33f0 */
    *(uint64_t *)(t1 + 0x8) = 0;  /* 0x100ff33f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100fe8aec(t1, *(uint64_t *)(a1), a2, a3, a4, a5);  /* 0x100ff3418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dcd8, 0x0));  /* table 101e7dcd8, 64 entries */  /* 0x100ff348c */
    return 0;  /* 0x100ff348c */
    *(uint64_t *)(x8) = 0;  /* 0x100ff3494 */
    t3 = sub_100ff7780(0x3d01515e, t1, a2, a3, a4, a5);  /* 0x100ff34a0 */
    __Unwind_Resume(t2, t1, a2);  /* 0x100ff34a8 */
    return (uint64_t)0;  /* 0x100ff34c4 */
    *(uint64_t *)(t1 + 0x28) = *(uint64_t *)(t2);  /* 0x100ff34cc */
    *(uint8_t *)(x8 + 0x10) = 0x1;  /* 0x100ff34d4 */
    t4 = sub_100ff1034(a0 + 0x18, t1 + 0x10, a2, a3, a4, a5);  /* 0x100ff34e0 */
    *(uint64_t *)(t1 + 0x8) = t4;  /* 0x100ff34e4 */
    *(uint64_t *)(t1 + 0x28) = *(uint64_t *)(t2);  /* 0x100ff3530 */
    *(uint8_t *)(x8 + 0x10) = 0x1;  /* 0x100ff3538 */
    t5 = sub_100ff1034(a0 + 0x18, t1 + 0x10, a2, a3, a4, a5);  /* 0x100ff3544 */
    *(uint64_t *)(t1 + 0x8) = t5;  /* 0x100ff3548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (0x0)));  /* runtime-computed target */  /* 0x100ff355c */
    return 0;  /* 0x100ff355c */
}

uint64_t sub_100ff3560(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff3560 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dcf8, 0x1));  /* table 101e7dcf8, 64 entries */  /* 0x100ff3640 */
    return 0;  /* 0x100ff3640 */
L_100ff3644:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100ff3660:;
        goto L_100ff367c;  /* 0x100ff3668 */
    }
    t1 = sub_100ff496c(a0, a0, a2, a3, a4, a5);  /* 0x100ff3674 */
L_100ff367c:;
    return (uint64_t)a0;  /* 0x100ff3690 */
L_100ff3694:;
    t2 = sub_100ff1034(a0 + 0x18, a0 + 0x10, a2, a3, a4, a5);  /* 0x100ff369c */
    *(uint64_t *)(a0 + 0x8) = t2;  /* 0x100ff36a4 */
    t3 = sub_100ff372c(a0, t2, a0 + 0x10, a3, a4, a5);  /* 0x100ff36b0 */
L_100ff36b4:;
    t4 = ((((0xdbfe956d / 0xc8c4c34b) * 0x119984d1) & ~ (0xaf7d30e7 ^ ((0xdbfe956d / 0xc8c4c34b) * 0x119984d1)) * 0x89ff16eb) != 0x67cc7a8a ? 1 : 0);  /* 0x100ff36f4 */
    t5 = sub_100ff1034(a0 + 0x18, a0 + 0x10, a0 + 0x10, a3, a4, a5);  /* 0x100ff3700 */
    *(uint64_t *)(a0 + 0x8) = t5;  /* 0x100ff3708 */
    t6 = sub_100ff372c(a0, t5, a0 + 0x10, a3, a4, a5);  /* 0x100ff3714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + (t4)));  /* runtime-computed target */  /* 0x100ff3728 */
    return 0;  /* 0x100ff3728 */
}

uint64_t sub_100ff372c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff372c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x770];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ff378c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xf882d50a / 0xeb61825d) >> 0x39) ^ 0x64867544 - 0x8908aa00) < 0x736d7e97)) goto L_100ff4698;  /* 0x100ff3ad8 */
    goto L_100ff4698;  /* 0x100ff3ad8 */
    /* decoy store removed: slot never read */
    if ((x24 > 0x2)) goto L_100ff3afc;  /* 0x100ff3af8 */
    goto L_100ff47f4;  /* 0x100ff3af8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df58, 0x0));  /* table 101e7df58, 64 entries */  /* 0x100ff3b88 */
    return 0;  /* 0x100ff3b88 */
L_100ff3b8c:;
    goto L_100ff3f74;  /* 0x100ff3b8c */
L_100ff3b90:;
    /* ldr x8, [x22 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) {
    L_100ff3bb0:;
        /* decoy store removed: slot never read */
    L_100ff3c08:;
        /* 0x100ff3c30: umull x10, w10, w11 */
        t1 = (((((0x9d257876 / 0xfa2e95c3) ^ 0x9fc2b40e) >> 0x3e) + w25) - (w25 & (((0x9d257876 / 0xfa2e95c3) ^ 0x9fc2b40e) >> 0x3e)) < 0xdc571e4b ? 1 : 0);  /* 0x100ff3c50 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7de58, t1));  /* table 101e7de58, 64 entries */  /* 0x100ff3c64 */
        return 0;  /* 0x100ff3c64 */
    L_100ff3c68:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) < 0x2)) {
        L_100ff3c88:;
            /* 0x100ff3cb8: umull x10, w10, w11 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7de98, 0x0));  /* table 101e7de98, 64 entries */  /* 0x100ff3cec */
            return 0;  /* 0x100ff3cec */
        L_100ff3cf0:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7dea8, 0x1));  /* table 101e7dea8, 64 entries */  /* 0x100ff3d48 */
            return 0;  /* 0x100ff3d48 */
        L_100ff3d4c:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7dea8, 0x1));  /* table 101e7dea8, 64 entries */  /* 0x100ff3da4 */
            return 0;  /* 0x100ff3da4 */
        L_100ff3da8:;
            /* decoy store removed: slot never read */
            if ((x0 < x24)) {
            L_100ff3dc4:;
                /* decoy store removed: slot never read */
                if ((((x0 / x24) * x24 - x0) == x26)) goto L_100ff3f10;  /* 0x100ff3de4 */
                goto L_100ff412c;  /* 0x100ff3de4 */
            }
            t2 = sub_100ff299c(a0 + 0x20, x22 + 0x10, a2, a3, a4, a5);  /* 0x100ff3df4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7ded8, t2));  /* table 101e7ded8, 64 entries */  /* 0x100ff3e08 */
            return 0;  /* 0x100ff3e08 */
            }
        t3 = (((0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14) | 0x25c880f6) * (((0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14) & 0x25c880f6) + (((0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14) | ~ 0x25c880f6) * (((0xd90e02a8 / 0x8c48333c) ^ 0xe9c57c14) & ~ 0x25c880f6);  /* 0x100ff3e4c */
        /* decoy store removed: slot never read */
        if (((t3 + 0x361e9ced) != 0x70e07ba9)) {
        }
        /* 0x100ff3e90: eon w9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7de88, 0x0));  /* table 101e7de88, 64 entries */  /* 0x100ff3ef0 */
        return 0;  /* 0x100ff3ef0 */
            }
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e7ded8, t2)) & x27) == x26)) goto L_100ff3f10;  /* 0x100ff3f0c */
    goto L_100ff412c;  /* 0x100ff3f0c */
L_100ff3f10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dee8, 0x0));  /* table 101e7dee8, 64 entries */  /* 0x100ff3f70 */
    return 0;  /* 0x100ff3f70 */
L_100ff3f74:;
    /* 0x100ff3f98: umull x8, w8, w9 */
    /* ldr x8, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e7def8, ((0xe81f1ad4 | w28) * (0xe81f1ad4 & w28) + (0xe81f1ad4 | ~ w28) * (0xe81f1ad4 & ~ w28) > 0xc7f0bdc2 ? 1 : 0));  /* 0x100ff3fe4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ff3fec */
    return 0;  /* 0x100ff3fec */
L_100ff3ff0:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ff412c;  /* 0x100ff400c */
    goto L_100ff3b90;  /* 0x100ff400c */
L_100ff4010:;
    /* 0x100ff4060: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ddb8, 0x1));  /* table 101e7ddb8, 64 entries */  /* 0x100ff4088 */
    return 0;  /* 0x100ff4088 */
L_100ff408c:;
    /* 0x100ff40a4: eon w13, w13, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ddc8, 0x1));  /* table 101e7ddc8, 64 entries */  /* 0x100ff4100 */
    return 0;  /* 0x100ff4100 */
    return (uint64_t)x0;  /* 0x100ff4128 */
L_100ff412c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df18, 0x1));  /* table 101e7df18, 64 entries */  /* 0x100ff41b8 */
    return 0;  /* 0x100ff41b8 */
L_100ff41bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e1ad00ff3b90);  /* runtime-computed target */  /* 0x100ff41d0 */
    return 0;  /* 0x100ff41d0 */
L_100ff41d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dd88, 0x1));  /* table 101e7dd88, 64 entries */  /* 0x100ff426c */
    return 0;  /* 0x100ff426c */
L_100ff4270:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dd98, 0x0));  /* table 101e7dd98, 64 entries */  /* 0x100ff42cc */
    return 0;  /* 0x100ff42cc */
L_100ff42d0:;
    /* decoy store removed: slot never read */
    if ((a1 < x24)) goto L_100ff42f0;  /* 0x100ff42ec */
    goto L_100ff4010;  /* 0x100ff42ec */
L_100ff42f0:;
    t5 = (((*(uint32_t *)(0x4df46e4e + 0x8e4)) / (*(uint32_t *)(0x8008e1ad00ff3b90 + 0x8e8)) ^ 0x724fcc55) + 0xc9ad1dd7) | 0xbb0a59c7;  /* 0x100ff431c */
    /* decoy store removed: slot never read */
    if ((t5 < 0xcb44529c)) goto L_100ff43a4;  /* 0x100ff4340 */
    goto L_100ff43c4;  /* 0x100ff4340 */
L_100ff4344:;
    t6 = ((0x800841f5 / (*(uint32_t *)((ax_dispatch(0x101e7ddd8, (t5 < 0xcb44529c ? 1 : 0))) + 0x8e8))) ^ 0x724fcc55) + 0xc9ad1dd7;  /* 0x100ff4370 */
    /* decoy store removed: slot never read */
    if (((t6 | 0xbb0a59c7) < 0xcb44529c)) goto L_100ff43a4;  /* 0x100ff43a0 */
    goto L_100ff43c4;  /* 0x100ff43a0 */
L_100ff43a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e1ad00ff43e4);  /* runtime-computed target */  /* 0x100ff43c0 */
    return 0;  /* 0x100ff43c0 */
L_100ff43c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e1ad00ff43e4);  /* runtime-computed target */  /* 0x100ff43e0 */
    return 0;  /* 0x100ff43e0 */
L_100ff43e4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + ((x24 + x24) & a1))) == 0x0)) goto L_100ff412c;  /* 0x100ff43fc */
L_100ff4400:;
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ff412c;  /* 0x100ff441c */
L_100ff4420:;
    t7 = (((0xd9af4189 / 0x61d33d6c) & ~ ((0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe) * 0xacd8ae3a) | ~ 0xe395cdb3) * (((0xd9af4189 / 0x61d33d6c) & ~ ((0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe) * 0xacd8ae3a) & ~ 0xe395cdb3);  /* 0x100ff447c */
    t8 = (((0xd9af4189 / 0x61d33d6c) & ~ ((0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe) * 0xacd8ae3a) | 0xe395cdb3) * (((0xd9af4189 / 0x61d33d6c) & ~ ((0xd9af4189 / 0x61d33d6c) ^ 0x1baa79fe) * 0xacd8ae3a) & 0xe395cdb3) + t7;  /* 0x100ff4488 */
    /* decoy store removed: slot never read */
    if ((t8 != 0xe5229cd3)) goto L_100ff41bc;  /* 0x100ff44ac */
    goto L_100ff41bc;  /* 0x100ff44ac */
L_100ff44b0:;
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100ff412c;  /* 0x100ff44c8 */
L_100ff44cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dd58, 0x0));  /* table 101e7dd58, 64 entries */  /* 0x100ff4554 */
    return 0;  /* 0x100ff4554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df38, 0xf7c1d3a2fe565978));  /* table 101e7df38, 64 entries */  /* 0x100ff4578 */
    return 0;  /* 0x100ff4578 */
L_100ff457c:;
    t9 = (0xd8b1ddff & ~ (ax_dispatch(0x101e7df38, 0xf7c1d3a2fe565978))) - ((ax_dispatch(0x101e7df38, 0xf7c1d3a2fe565978)) & ~ 0xd8b1ddff);  /* 0x100ff4598 */
    /* 0x100ff45a4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((t9 >> 0x3e) + 0x2323088f) > 0xcabc5569)) goto L_100ff457c;  /* 0x100ff45d8 */
L_100ff45dc:;
    /* 0x100ff45dc: fmov d0, x24 */
    /* 0x100ff45e0: cnt v0.8b, v0.8b */
    /* 0x100ff45e4: uaddlv h0, v0.8b */
    /* 0x100ff45e8: fmov w8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7df38, 0xf7c1d3a2fe565978)) < 0x2)) goto L_100ff4344;  /* 0x100ff4610 */
    goto L_100ff41d4;  /* 0x100ff4610 */
L_100ff4614:;
    /* 0x100ff4664: ucvtf s8, x11 */
    /* 0x100ff466c: ucvtf s0, x24 */
    /* 0x100ff4674: fmul s0, s9, s0 */
    /* 0x100ff4678: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df28, 0x0));  /* table 101e7df28, 64 entries */  /* 0x100ff4694 */
    return 0;  /* 0x100ff4694 */
L_100ff4698:;
    t10 = (0xffb63ff4 | (ax_dispatch(0x101e7df28, 0x0))) * (0xffb63ff4 & (ax_dispatch(0x101e7df28, 0x0))) + (0xffb63ff4 & ~ (ax_dispatch(0x101e7df28, 0x0))) * ((ax_dispatch(0x101e7df28, 0x0)) & ~ 0xffb63ff4);  /* 0x100ff46c0 */
    t11 = (t10 - (0x101e78000 >= 0 ? 1 : 0)) - (x24 != 0x0 ? 1 : 0) + (0x101e78000 >= 0 ? 1 : 0) - (/* csinc */ 0) - 0x101e7df28;  /* 0x100ff46d4 */
    /* decoy store removed: slot never read */
    if (((t11 + (/* csinc */ 0)) > 0x9e630000)) goto L_100ff44b0;  /* 0x100ff4700 */
    goto L_100ff4698;  /* 0x100ff4700 */
L_100ff4704:;
    t12 = ((0xd8336247 & (*(uint32_t *)(a0 + 0x20))) | 0x58206247) ^ ((0x5f89dc39 & (*(uint32_t *)(a0 + 0x20))) | 0x5800dc39) | ~ 0xfffffffff87763c7;  /* 0x100ff475c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7dfa8, 0x0));  /* table 101e7dfa8, 64 entries */  /* 0x100ff47f0 */
    return 0;  /* 0x100ff47f0 */
    /* 0x100ff4828: umull x8, w8, w9 */
    t13 = ((((0x82d517ae >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) | 0x9d3e0000) - 0x790a0000) < 0x48c70000 ? 1 : 0);  /* 0x100ff4854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df78, t13));  /* table 101e7df78, 64 entries */  /* 0x100ff4868 */
    return 0;  /* 0x100ff4868 */
    t14 = ((0x48d19f8dee3fca | ~ (ax_dispatch(0x101e7df78, t13))) | ~ (0x48d19f8dee3fca | (ax_dispatch(0x101e7df78, t13))) < 0x89e90000 ? 1 : 0);  /* 0x100ff48b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7df68, t14));  /* table 101e7df68, 64 entries */  /* 0x100ff48d4 */
    return 0;  /* 0x100ff48d4 */
    /* 0x100ff48dc: fdiv s0, s8, s9 */
    /* 0x100ff48e0: fcvtpu x9, s0 */
    t15 = ((0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) > 0x101e7df78 ? (0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) : 0x101e7df78);  /* 0x100ff48e8 */
    t16 = sub_100ff5608(a0, t15, a2, a3, a4, a5);  /* 0x100ff48f0 */
    /* 0x100ff4910: umull x8, w8, w9 */
    /* 0x100ff493c: fdiv s0, s8, s9 */
    /* 0x100ff4940: fcvtpu x9, s0 */
    t17 = ((0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) > 0x739c0000 ? (0xc5200000 != (*(uint32_t *)(a0 + 0x20) - 0xc5200000) ? 1 : 0) | (x24 << (*(uint32_t *)(a0 + 0x20))) : 0x739c0000);  /* 0x100ff4948 */
    t18 = sub_100ff5608(a0, t17, a2, a3, a4, a5);  /* 0x100ff4950 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101e7df88, ((0x488263691b322990 >> (*(uint32_t *)(a0 + 0x20)) + 0xd3700000) + (*(uint32_t *)(a0 + 0x20)) > 0x739c0000 ? 1 : 0));  /* 0x100ff4960 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100ff4968 */
    return 0;  /* 0x100ff4968 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x250) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4980 */
    t20 = ((((0x7e0ac0a2 / 0xb4b7c6e7) & 0xd5210000) + ((0x7e0ac0a2 / 0xb4b7c6e7) | 0xd5210000) * 0x33500000 + 0xa5700000) < 0xbe10000 ? 1 : 0);  /* 0x100ff49cc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x240) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff49e8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x230) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff49ec */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x220) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4a00 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x210) = *(uint32_t *)(a0 + 0x20) + 0x101e7d000;  /* 0x100ff4a04 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x200) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4a10 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1f0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a24 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1e0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a30 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1d0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a3c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1c0) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4a40 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1b0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a50 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1a0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a5c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x190) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a68 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x180) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a74 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x170) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a80 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x160) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a8c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x150) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4a98 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x140) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4aa4 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x130) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ab0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x120) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4abc */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x110) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ac8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x100) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4acc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xf0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4ae0 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4aec */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4af8 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b04 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xb0) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b10 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xa0) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b14 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x90) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b2c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x80) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b40 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x70) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b4c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x60) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b50 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x50) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b60 */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x40) = *(uint32_t *)(a0 + 0x20) + 0x101e7e000;  /* 0x100ff4b6c */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x30) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b70 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x20) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b7c */
    /* decoy store removed: slot never read */
    *(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x10) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b88 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(sp + (*(uint32_t *)(a0 + 0x20))) = *(uint32_t *)(a0 + 0x20) + 0x101e78000;  /* 0x100ff4b94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101e7d000) + (t20)));  /* runtime-computed target */  /* 0x100ff4c04 */
    return 0;  /* 0x100ff4c04 */
L_100ff4c08:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x240)) + (0x0)));  /* runtime-computed target */  /* 0x100ff4c8c */
    return 0;  /* 0x100ff4c8c */
L_100ff4c90:;
    /* 0x100ff4c90: fmov d0, x9 */
    /* 0x100ff4c94: cnt v0.8b, v0.8b */
    /* 0x100ff4c98: uaddlv h0, v0.8b */
    /* 0x100ff4c9c: fmov w10, s0 */
    t21 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x240)) + (0x0))) < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100ff4ca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x230)) + (t21)));  /* runtime-computed target */  /* 0x100ff4cb8 */
    return 0;  /* 0x100ff4cb8 */
L_100ff4cbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1f0)) + (0x1)));  /* runtime-computed target */  /* 0x100ff4d34 */
    return 0;  /* 0x100ff4d34 */
L_100ff4d38:;
    /* 0x100ff4d64: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1e0)) + (((0x70afa10 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) != 0xf61d0000 ? 1 : 0)));  /* 0x100ff4d84 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100ff4d8c */
    return 0;  /* 0x100ff4d8c */
L_100ff4d90:;
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1d0)) + (((*(uint64_t *)(t17 + 0x8)) < (*(uint64_t *)(t18 + 0x8)) ? 1 : 0)));  /* 0x100ff4da0 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100ff4dac */
    return 0;  /* 0x100ff4dac */
L_100ff4db0:;
    t24 = (*(uint64_t *)(t17 + 0x8)) / (*(uint64_t *)(t18 + 0x8)) * (*(uint64_t *)(t18 + 0x8)) - (*(uint64_t *)(t17 + 0x8));  /* 0x100ff4db4 */
    goto L_100ff4e8c;  /* 0x100ff4db8 */
L_100ff4dbc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x220)) + (0x1)));  /* runtime-computed target */  /* 0x100ff4e18 */
    return 0;  /* 0x100ff4e18 */
L_100ff4e1c:;
    t25 = (*(uint64_t *)(t18 + 0x8)) - (*(uint32_t *)(a0 + 0x20)) & (*(uint64_t *)(t17 + 0x8)) | ~ (*(uint64_t *)(t18 + 0x8)) | ~ (*(uint64_t *)(t17 + 0x8));  /* 0x100ff4e74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x210)) + (0x1)));  /* runtime-computed target */  /* 0x100ff4e88 */
    return 0;  /* 0x100ff4e88 */
L_100ff4e8c:;
    /* 0x100ff4ec4: umull x12, w12, w15 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1b0)) + ((((0xb5772546 >> (*(uint32_t *)(a0 + 0x20))) * 0x1e140000) > 0xfd490000 ? 1 : 0)));  /* 0x100ff4ef0 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100ff4ef8 */
    return 0;  /* 0x100ff4ef8 */
L_100ff4efc:;
    t27 = (((0x53a20000 & ~ (0xf03c6b8a / 0xd332d60b)) | ((0xf03c6b8a / 0xd332d60b) & ~ 0x53a20000) | 0xdd2e0000) + 0x27ac0000) - (((0x53a20000 & ~ (0xf03c6b8a / 0xd332d60b)) | ((0xf03c6b8a / 0xd332d60b) & ~ 0x53a20000) | 0xdd2e0000) & 0x27ac0000);  /* 0x100ff4f30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x1a0)) + ((t27 > 0x28750000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ff4f5c */
    return 0;  /* 0x100ff4f5c */
L_100ff4f60:;
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x190)) + (((*(uint64_t *)((*(uint64_t *)(t18)) + (t25))) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100ff4f70 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100ff4f78 */
    return 0;  /* 0x100ff4f78 */
L_100ff4f7c:;
    /* 0x100ff4fa8: umull x11, w11, w13 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x80)) + ((((0x1b7b16103 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x585f0000) < 0xb69b0000 ? 1 : 0)));  /* 0x100ff4fd4 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100ff4fdc */
    return 0;  /* 0x100ff4fdc */
L_100ff4fe0:;
    t30 = (((0x533c4bbd / 0x16fb9604) ^ 0xc0a70000) | 0xb7350000) * (((0x533c4bbd / 0x16fb9604) ^ 0xc0a70000) & 0xb7350000) + (((0x533c4bbd / 0x16fb9604) ^ 0xc0a70000) | ~ 0xb7350000) * (((0x533c4bbd / 0x16fb9604) ^ 0xc0a70000) & ~ 0xb7350000);  /* 0x100ff5030 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x180)) + (((t30 & 0x1c0d0000) > 0x6a2c0000 ? 1 : 0)));  /* 0x100ff5058 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100ff5060 */
    return 0;  /* 0x100ff5060 */
L_100ff5064:;
    *(uint64_t *)(t17) = *(uint64_t *)(t18 + 0x10);  /* 0x100ff506c */
    *(uint64_t *)(t18) = t17;  /* 0x100ff5070 */
    *(uint64_t *)(((*(uint64_t *)(t18)) + (t29))) = t18;  /* 0x100ff5078 */
L_100ff507c:;
    t32 = ((((0xc310ae73 << (*(uint32_t *)(a0 + 0x20))) - 0xfb18ae73) | 0xc1c30000) & ~ 0xc96f0000) | ~ ((((0xc310ae73 << (*(uint32_t *)(a0 + 0x20))) - 0xfb18ae73) | 0xc1c30000) | 0xc96f0000);  /* 0x100ff50c0 */
    *(uint64_t *)(t17) = *(uint64_t *)(t18 + 0x10);  /* 0x100ff50d8 */
    *(uint64_t *)(t18) = t17;  /* 0x100ff50dc */
    *(uint64_t *)(((*(uint64_t *)(t18)) + (t29))) = t18;  /* 0x100ff50e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x170)) + ((t32 < 0x881d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ff5100 */
    return 0;  /* 0x100ff5100 */
L_100ff5104:;
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x160)) + (((*(uint64_t *)(t17)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100ff5114 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100ff511c */
    return 0;  /* 0x100ff511c */
L_100ff5120:;
    /* 0x100ff5158: umull x11, w11, w13 */
    t34 = ((0x157d6512f7fdf3f0 >> (*(uint32_t *)(a0 + 0x20))) | 0x54b00000) & ~ ((0x157d6512f7fdf3f0 >> (*(uint32_t *)(a0 + 0x20))) ^ 0x54b00000);  /* 0x100ff5170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x150)) + ((t34 == 0x33a10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ff5194 */
    return 0;  /* 0x100ff5194 */
L_100ff5198:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x140)) + (0x0)));  /* runtime-computed target */  /* 0x100ff51f4 */
    return 0;  /* 0x100ff51f4 */
L_100ff51f8:;
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x130)) + ((0x138b0000 < (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100ff5208 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100ff5210 */
    return 0;  /* 0x100ff5210 */
L_100ff5214:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xf0)) + (0x0)));  /* runtime-computed target */  /* 0x100ff5250 */
    return 0;  /* 0x100ff5250 */
L_100ff5254:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xe0)) + (0x0)));  /* runtime-computed target */  /* 0x100ff52b4 */
    return 0;  /* 0x100ff52b4 */
L_100ff52b8:;
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xd0)) + (((*(uint64_t *)((*(uint64_t *)(t17)) + 0x8)) < 0x7beb0000 ? 1 : 0)));  /* 0x100ff52c8 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100ff52d0 */
    return 0;  /* 0x100ff52d0 */
L_100ff52d4:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xc0)) + ((((0xb62616db / 0x294db36b) | 0xdeff0000) != 0xfa690000 ? 1 : 0)));  /* 0x100ff5320 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100ff5328 */
    return 0;  /* 0x100ff5328 */
L_100ff532c:;
    /* 0x100ff537c: umull x10, w10, w12 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x120)) + (((0xc570000 >> (*(uint32_t *)(a0 + 0x20))) != 0x79dc0000 ? 1 : 0)));  /* 0x100ff539c */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100ff53a4 */
    return 0;  /* 0x100ff53a4 */
L_100ff53a8:;
    t39 = (0x7beb0000 | ~ (*(uint64_t *)((*(uint64_t *)(t17)) + 0x8))) & ~ (*(uint64_t *)((*(uint64_t *)(t17)) + 0x8)) & (*(uint32_t *)(a0 + 0x20) - 0x7beb0000);  /* 0x100ff5404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x110)) + (0x0)));  /* runtime-computed target */  /* 0x100ff541c */
    return 0;  /* 0x100ff541c */
L_100ff5420:;
    t40 = 0x6f570000 | ~ (0xfffffffffff5d3fb | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x110)) + (0x0))));  /* 0x100ff5444 */
    /* 0x100ff5450: umull x10, w10, w13 */
    t41 = ((*(uint64_t *)((*(uint64_t *)(t17)) + 0x8)) / 0x7beb0000) * 0x7beb0000 - (*(uint64_t *)((*(uint64_t *)(t17)) + 0x8));  /* 0x100ff546c */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0xb0)) + (((t40 >> (*(uint32_t *)(a0 + 0x20))) < 0x8bb90000 ? 1 : 0)));  /* 0x100ff5478 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100ff5480 */
    return 0;  /* 0x100ff5480 */
L_100ff5484:;
L_100ff5490:;
    /* 0x100ff54f0: umull x11, w11, w13 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x50)) + (((0x43235c523bca0000 >> (*(uint32_t *)(a0 + 0x20))) > 0x3c880000 ? 1 : 0)));  /* 0x100ff5510 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100ff5518 */
    return 0;  /* 0x100ff5518 */
L_100ff551c:;
    *(uint64_t *)(t17) = *(uint64_t *)((*(uint64_t *)(t18)) + t41);  /* 0x100ff5520 */
L_100ff5524:;
    t44 = ((0x508602ce / 0x144ce853) & ~ (0x81dd0000 ^ (0x508602ce / 0x144ce853)) + 0x95120000) - (0x95120000 & (0x508602ce / 0x144ce853) & ~ (0x81dd0000 ^ (0x508602ce / 0x144ce853)));  /* 0x100ff5548 */
    *(uint64_t *)(t17) = *(uint64_t *)((*(uint64_t *)(t18)) + t41);  /* 0x100ff556c */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x20))) + 0x70)) + (((t44 * 0x13c0000) > 0x30660000 ? 1 : 0)));  /* 0x100ff5578 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100ff5580 */
    return 0;  /* 0x100ff5580 */
L_100ff5584:;
    *(uint64_t *)(t18 + 0x18) = (*(uint64_t *)(t18 + 0x18)) + (*(uint32_t *)(a0 + 0x20));  /* 0x100ff558c */
    return (uint64_t)t18;  /* 0x100ff5598 */
L_100ff559c:;
    *(uint64_t *)((*(uint64_t *)(t18)) + t41) = t17;  /* 0x100ff559c */
L_100ff55a0:;
    *(uint64_t *)((*(uint64_t *)(t18)) + t41) = t17;  /* 0x100ff55f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t18 + 0x18)) + (*(uint32_t *)(a0 + 0x20)) + 0x40)) + (0x0)));  /* runtime-computed target */  /* 0x100ff5604 */
    return 0;  /* 0x100ff5604 */
L_100ff3afc:;  /* target 0x100ff3afc was not a block leader */
    /* control continues at the address above */
L_100ff47f4:;  /* target 0x100ff47f4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ff5608(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff5608 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x390];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e178, 0x1));  /* table 101e7e178, 64 entries */  /* 0x100ff5844 */
    return 0;  /* 0x100ff5844 */
L_100ff5848:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e188, 0x1));  /* table 101e7e188, 64 entries */  /* 0x100ff58a8 */
    return 0;  /* 0x100ff58a8 */
L_100ff58ac:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100ff5d18;  /* 0x100ff58c8 */
L_100ff58cc:;
    /* 0x100ff58f0: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e1a8, 0x0));  /* table 101e7e1a8, 64 entries */  /* 0x100ff5930 */
    return 0;  /* 0x100ff5930 */
L_100ff5934:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e1b8, 0x1));  /* table 101e7e1b8, 64 entries */  /* 0x100ff597c */
    return 0;  /* 0x100ff597c */
L_100ff5980:;
    /* 0x100ff5980: fmov d0, x21 */
    /* 0x100ff5984: cnt v0.8b, v0.8b */
    /* 0x100ff5988: uaddlv h0, v0.8b */
    /* 0x100ff598c: fmov w8, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e1c8, 0x0));  /* table 101e7e1c8, 64 entries */  /* 0x100ff59ac */
    return 0;  /* 0x100ff59ac */
L_100ff59b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800803c800ff5e58);  /* runtime-computed target */  /* 0x100ff59cc */
    return 0;  /* 0x100ff59cc */
L_100ff59d0:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x831c4f80)) {
        goto L_100ff5c4c;  /* 0x100ff59e8 */
    }
    /* 0x100ff5a40: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e218, 0x0));  /* table 101e7e218, 64 entries */  /* 0x100ff5a84 */
    return 0;  /* 0x100ff5a84 */
L_100ff5a88:;
    return (uint64_t)a0;  /* 0x100ff5aa4 */
L_100ff5aa8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e248, 0x0));  /* table 101e7e248, 64 entries */  /* 0x100ff5b14 */
    return 0;  /* 0x100ff5b14 */
L_100ff5b18:;
    goto L_100ff5f30;  /* 0x100ff5b48 */
L_100ff5b4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e298, 0x0));  /* table 101e7e298, 64 entries */  /* 0x100ff5bd0 */
    return 0;  /* 0x100ff5bd0 */
L_100ff5bd4:;
    t1 = sub_100ff5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100ff5bdc */
L_100ff5be0:;
    t2 = (((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) + ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) ^ 0x5f467cee);  /* 0x100ff5c14 */
    t3 = sub_100ff5fa0(a0, a1, a2, a3, a4, a5);  /* 0x100ff5c34 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e7e2a8, ((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0));  /* 0x100ff5c40 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ff5c48 */
    return 0;  /* 0x100ff5c48 */
L_100ff5c4c:;
    t5 = (((0x2d46fdd8 / 0x687bb438) & 0xe5f1cddb) + (((0x2d46fdd8 / 0x687bb438) & 0xe5f1cddb) & 0x852a52f2 - 0x852a52f2) != 0x4e7a9a13 ? 1 : 0);  /* 0x100ff5ca4 */
    /* decoy store removed: slot never read */
L_100ff5cc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e2c8, 0x1));  /* table 101e7e2c8, 64 entries */  /* 0x100ff5d14 */
    return 0;  /* 0x100ff5d14 */
L_100ff5d18:;
    t6 = (a1 > ((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0) ? 1 : 0);  /* 0x100ff5d20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e1f8, t6));  /* table 101e7e1f8, 64 entries */  /* 0x100ff5d34 */
    return 0;  /* 0x100ff5d34 */
L_100ff5d38:;
    /* 0x100ff5d90: ccmp x23, #2, #0, eq */
    t7 = (((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0) > (((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0) - 0x1) ? 1 : 0);  /* 0x100ff5d94 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e7e1f8, t6) - 0xfffffffeb6e2bb17) + 0x273562ef) < 0xc06f5890)) goto L_100ff5db4;  /* 0x100ff5db0 */
    goto L_100ff5d38;  /* 0x100ff5db0 */
L_100ff5db4:;
    /* 0x100ff5db4: ucvtf s1, x12 */
    /* 0x100ff5db8: fdiv s0, s1, s0 */
    /* 0x100ff5dbc: fcvtpu x21, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e238, t7));  /* table 101e7e238, 64 entries */  /* 0x100ff5dd0 */
    return 0;  /* 0x100ff5dd0 */
L_100ff5dd4:;
    t8 = (0x273562ef < ((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0) ? 1 : 0);  /* 0x100ff5dd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e288, t8));  /* table 101e7e288, 64 entries */  /* 0x100ff5df0 */
    return 0;  /* 0x100ff5df0 */
L_100ff5df4:;
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e7e278, (((0x3a33232 / 0xb2d06891) + (ax_dispatch(0x101e7e288, t8) + 0x101e7e288) * 0x1b4a0000) != 0x11370000 ? 1 : 0));  /* 0x100ff5e44 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100ff5e4c */
    return 0;  /* 0x100ff5e4c */
L_100ff5e50:;
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5e54 */
L_100ff5e58:;
    t10 = (0x182e45e46 | ((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0)) & ~ (0x182e45e46 ^ ((t2 - ((((0xd0135735 / 0x2e769df8) | 0x61b56038) + 0x84cb8d) & ~ 0x5f467cee)) == 0x888dcc08 ? 1 : 0));  /* 0x100ff5e74 */
    t11 = (uint64_t)__ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5e98 */
    /* decoy store removed: slot never read */
    if (((t10 & 0x7b20000) != 0x9db10000)) goto L_100ff5d18;  /* 0x100ff5eb0 */
    goto L_100ff5e50;  /* 0x100ff5eb0 */
L_100ff5eb4:;
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5eb8 */
L_100ff5ebc:;
    t12 = ((*(uint32_t *)(a0 + 0x20) + 0x60904057) | 0x8352b586) * ((*(uint32_t *)(a0 + 0x20) + 0x60904057) & 0x8352b586) + ((*(uint32_t *)(a0 + 0x20) + 0x60904057) | ~ 0x8352b586) * ((*(uint32_t *)(a0 + 0x20) + 0x60904057) & ~ 0x8352b586);  /* 0x100ff5ef0 */
    __ZNSt3__112__next_primeEm(0x5f467cee, a1, a2);  /* 0x100ff5f18 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101e7e258, ((((t10 & 0x7b20000) != 0x9db10000 ? 1 : 0) + 0x346ed4ae) + (t12 - 0x34166748) > 0x79830000 ? 1 : 0));  /* 0x100ff5f24 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ff5f2c */
    return 0;  /* 0x100ff5f2c */
L_100ff5f30:;
    /* 0x100ff5f74: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((0x8f2ce13a / 0x241c88e2) | 0xefd70000) >> (*(uint32_t *)(a0 + 0x20)) < 0x18480000)) goto L_100ff5df4;  /* 0x100ff5f9c */
    goto L_100ff5df4;  /* 0x100ff5f9c */
}

uint64_t sub_100ff5fa0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff5fa0 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x990];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086ebc00ff6408);  /* runtime-computed target */  /* 0x100ff6404 */
    return 0;  /* 0x100ff6404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e2e8, 0x0));  /* table 101e7e2e8, 64 entries */  /* 0x100ff6478 */
    return 0;  /* 0x100ff6478 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100ff662c;  /* 0x100ff6494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e308, 0x1));  /* table 101e7e308, 64 entries */  /* 0x100ff64e0 */
    return 0;  /* 0x100ff64e0 */
    /* 0x100ff6510: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e318, 0x0));  /* table 101e7e318, 64 entries */  /* 0x100ff6538 */
    return 0;  /* 0x100ff6538 */
    /* 0x100ff6568: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e318, 0x0));  /* table 101e7e318, 64 entries */  /* 0x100ff6590 */
    return 0;  /* 0x100ff6590 */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3d) != 0x0)) goto L_100ff67d8;  /* 0x100ff65b0 */
    /* 0x100ff65fc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e338, 0x1));  /* table 101e7e338, 64 entries */  /* 0x100ff6628 */
    return 0;  /* 0x100ff6628 */
    /* 0x100ff6668: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e5e8, 0x1));  /* table 101e7e5e8, 28 entries */  /* 0x100ff6690 */
    return 0;  /* 0x100ff6690 */
    *(uint64_t *)(a0) = 0;  /* 0x100ff6694 */
    *(uint64_t *)(a0) = 0;  /* 0x100ff66ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e5f8, 0x1));  /* table 101e7e5f8, 26 entries */  /* 0x100ff6700 */
    return 0;  /* 0x100ff6700 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) goto L_100ff674c;  /* 0x100ff671c */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100ff6728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086ebc00ff6770);  /* runtime-computed target */  /* 0x100ff6748 */
    return 0;  /* 0x100ff6748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086ebc00ff6770);  /* runtime-computed target */  /* 0x100ff6768 */
    return 0;  /* 0x100ff6768 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ff676c */
    /* 0x100ff678c: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ff67c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e628, 0x0));  /* table 101e7e628, 20 entries */  /* 0x100ff67d4 */
    return 0;  /* 0x100ff67d4 */
    t1 = sub_100e744c0(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2, a3, a4, a5);  /* 0x100ff67d8 */
L_100ff67dc:;
    t2 = (0x111f6d483a88ea1a & ~ ((*(uint64_t *)(a0 + 0x8)) << 0x3)) - (((*(uint64_t *)(a0 + 0x8)) << 0x3) & ~ 0x111f6d483a88ea1a);  /* 0x100ff6810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x77b021ec);  /* runtime-computed target */  /* 0x100ff6844 */
    return 0;  /* 0x100ff6844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x77b021ec);  /* runtime-computed target */  /* 0x100ff6860 */
    return 0;  /* 0x100ff6860 */
    t3 = ((0xed17f456 | t1) * (0xed17f456 & t1) + (0xed17f456 | ~ t1) * (0xed17f456 & ~ t1) * 0xdb51de59) & 0x6f7ee5f1;  /* 0x100ff68b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8cf25f1f);  /* runtime-computed target */  /* 0x100ff68d4 */
    return 0;  /* 0x100ff68d4 */
    t4 = (((a2 & ~ ((0xba73a4cf / 0xb207e9ef) + 0x5b400d3c)) | (((0xba73a4cf / 0xb207e9ef) + 0x5b400d3c) & ~ a2) & 0xd0469e8f) < 0x10ec258f ? 1 : 0);  /* 0x100ff691c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x10ec258f);  /* runtime-computed target */  /* 0x100ff6930 */
    return 0;  /* 0x100ff6930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xed17f456 & t1);  /* runtime-computed target */  /* 0x100ff6950 */
    return 0;  /* 0x100ff6950 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2460040);  /* runtime-computed target */  /* 0x100ff6964 */
    return 0;  /* 0x100ff6964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xed17f456 & t1);  /* runtime-computed target */  /* 0x100ff69c0 */
    return 0;  /* 0x100ff69c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((0x2460040 / a1) * a1 - 0x2460040);  /* runtime-computed target */  /* 0x100ff69e4 */
    return 0;  /* 0x100ff69e4 */
    /* 0x100ff6a14: umull x17, w17, w25 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xed17f456 & t1);  /* runtime-computed target */  /* 0x100ff6a40 */
    return 0;  /* 0x100ff6a40 */
    /* 0x100ff6a64: umull x17, w17, w26 */
    t5 = ((((((0x33459ca4 / 0x4b7cb46) >> 0x1) >> 0x36) + a7) - ((((0x33459ca4 / 0x4b7cb46) >> 0x1) >> 0x36) & a7) | a6) == 0xe9c6eca2 ? 1 : 0);  /* 0x100ff6a88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xe9c6eca2);  /* runtime-computed target */  /* 0x100ff6a9c */
    return 0;  /* 0x100ff6a9c */
L_100ff6aa0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x4a0d10b5);  /* runtime-computed target */  /* 0x100ff6b00 */
    return 0;  /* 0x100ff6b00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x4a0d10b5);  /* runtime-computed target */  /* 0x100ff6b20 */
    return 0;  /* 0x100ff6b20 */
    /* 0x100ff6b40: umull x17, w17, w26 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa7ac20c9);  /* runtime-computed target */  /* 0x100ff6b7c */
    return 0;  /* 0x100ff6b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(x);  /* runtime-computed target */  /* 0x100ff6ba8 */
    return 0;  /* 0x100ff6ba8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2070585e);  /* runtime-computed target */  /* 0x100ff6bc4 */
    return 0;  /* 0x100ff6bc4 */
    /* 0x100ff6c08: umull x26, w17, w26 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x5dde59f);  /* runtime-computed target */  /* 0x100ff6c38 */
    return 0;  /* 0x100ff6c38 */
    goto L_100ff6aa0;  /* 0x100ff6c3c */
L_100ff6c40:;
    /* 0x100ff6c78: umull x10, w10, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e598, 0x0));  /* table 101e7e598, 38 entries */  /* 0x100ff6cb8 */
    return 0;  /* 0x100ff6cb8 */
    *(uint64_t *)(((0x5dde59f) + (0x2460040 & x21))) = 0x211b7512;  /* 0x100ff6cbc */
    *(uint64_t *)(((0x5dde59f) + (0x2460040 & x21))) = 0x211b7512;  /* 0x100ff6d08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x40024109);  /* runtime-computed target */  /* 0x100ff6d24 */
    return 0;  /* 0x100ff6d24 */
L_100ff6d28:;
    /* 0x100ff6d50: umull x17, w17, w26 */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(0x211b7512);  /* 0x100ff6d74 */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x2460040 & x21)));  /* 0x100ff6d88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (0x2460040 & x21)))) = 0x211b7512;  /* 0x100ff6d94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x0);  /* runtime-computed target */  /* 0x100ff6dac */
    return 0;  /* 0x100ff6dac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x211b7512)) == 0x0)) goto L_100ff73e0;  /* 0x100ff6dcc */
    t6 = (((((*(uint32_t *)((a1 << 0x3) + 0xb54)) + (*(uint32_t *)(0xc7be67da + 0xb58)) | w13) ^ 0x1dc4d9b2) + 0x432cf69) > 0x8718647b ? 1 : 0);  /* 0x100ff6e04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2460040 & x21);  /* runtime-computed target */  /* 0x100ff6e1c */
    return 0;  /* 0x100ff6e1c */
    *(uint64_t *)(0x211b7512) = *(uint64_t *)(*(uint64_t *)(0x211b7512));  /* 0x100ff6e24 */
    *(uint64_t *)(*(uint64_t *)(0x211b7512)) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (0x2460040 & x21)));  /* 0x100ff6e34 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (0x2460040 & x21)))) = *(uint64_t *)(0x211b7512);  /* 0x100ff6e40 */
    goto L_100ff6d28;  /* 0x100ff6e44 */
L_100ff6e48:;
    /* 0x100ff6e48: fmov d0, x20 */
    /* 0x100ff6e4c: cnt v0.8b, v0.8b */
    /* 0x100ff6e50: uaddlv h0, v0.8b */
    /* 0x100ff6e54: fmov w9, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7e628, 0x0)) < 0x2)) {
        /* 0x100ff6ebc: eon w17, w15, w16 */
        t7 = (0x27009c35 | ~ ((0xf30931c1 / 0xc887e53d) & 0xd727f2de) | ((0xf30931c1 / 0xc887e53d) & ~ 0xd727f2de)) & ~ ((0xf30931c1 / 0xc887e53d) & 0xd727f2de);  /* 0x100ff6ec4 */
        /* decoy store removed: slot never read */
        if (((t7 | 0x8113fcc5) > 0xc9eddf36)) goto L_100ff6ef8;  /* 0x100ff6ef4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7e448, 0x1));  /* table 101e7e448, 64 entries */  /* 0x100ff6f68 */
        return 0;  /* 0x100ff6f68 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x211b7512)) < a1)) goto L_100ff7588;  /* 0x100ff6f84 */
        goto L_100ff7588;  /* 0x100ff6f90 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80086ebc00ff7720);  /* runtime-computed target */  /* 0x100ff6fb8 */
    return 0;  /* 0x100ff6fb8 */
L_100ff7014:;
    /* 0x100ff7048: umull x17, w17, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e3b8, 0x1));  /* table 101e7e3b8, 64 entries */  /* 0x100ff706c */
    return 0;  /* 0x100ff706c */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x100ff7074 */
    t8 = ((0x4db95e22 & ~ (0x6b82aed2 / 0x2249d8ee)) | ((0x6b82aed2 / 0x2249d8ee) & ~ 0x4db95e22) & ~ 0xc123924c) | ~ ((0x4db95e22 & ~ (0x6b82aed2 / 0x2249d8ee)) | ((0x6b82aed2 / 0x2249d8ee) & ~ 0x4db95e22) | ~ 0xc123924c);  /* 0x100ff7098 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x100ff70ac */
    /* decoy store removed: slot never read */
    if (((t8 & 0x7060479) > 0xf709f033)) goto L_100ff7070;  /* 0x100ff70c0 */
    /* decoy store removed: slot never read */
    if ((0x1 == a1)) goto L_100ff70f0;  /* 0x100ff70e8 */
    goto L_100ff7014;  /* 0x100ff70ec */
L_100ff70f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e388, 0x1));  /* table 101e7e388, 64 entries */  /* 0x100ff7168 */
    return 0;  /* 0x100ff7168 */
    /* 0x100ff7188: umull x11, w8, w11 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e7e398, ((0x607ae3c | ~ (0xaec17fe2 & ~ ((0x9eac3bdc / 0x8617eca7) - 0x0 + 0x0))) == 0x1e7e9b92 ? 1 : 0));  /* 0x100ff71c4 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100ff71cc */
    return 0;  /* 0x100ff71cc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100ff73e0;  /* 0x100ff71e8 */
    t10 = (((0xdc23af63 / 0xb20fb631) & 0xd0166366) + ((0xdc23af63 / 0xb20fb631) | 0xd0166366) & ~ 0x3e6a1a2a) * (0x3e6a1a2a & ~ ((0xdc23af63 / 0xb20fb631) & 0xd0166366) + ((0xdc23af63 / 0xb20fb631) | 0xd0166366));  /* 0x100ff7244 */
    t11 = (((0xdc23af63 / 0xb20fb631) & 0xd0166366) + ((0xdc23af63 / 0xb20fb631) | 0xd0166366) | 0x3e6a1a2a) * (((0xdc23af63 / 0xb20fb631) & 0xd0166366) + ((0xdc23af63 / 0xb20fb631) | 0xd0166366) & 0x3e6a1a2a) + t10;  /* 0x100ff7250 */
    /* decoy store removed: slot never read */
    if (((t11 | 0x5d5d00a2) == 0x57aa8afc)) goto L_100ff74a8;  /* 0x100ff7280 */
    goto L_100ff74a8;  /* 0x100ff7280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e358, 0x0));  /* table 101e7e358, 64 entries */  /* 0x100ff729c */
    return 0;  /* 0x100ff729c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e368, 0x0));  /* table 101e7e368, 64 entries */  /* 0x100ff72fc */
    return 0;  /* 0x100ff72fc */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7e3e8, ((t11 | 0x5d5d00a2) == 0x57aa8afc ? 1 : 0))) == 0x0)) goto L_100ff73e0;  /* 0x100ff7318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8718647b);  /* runtime-computed target */  /* 0x100ff73d8 */
    return 0;  /* 0x100ff73d8 */
    goto L_100ff67dc;  /* 0x100ff73dc */
L_100ff73e0:;
    /* decoy store removed: slot never read */
L_100ff7450:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e648, 0x1));  /* table 101e7e648, 16 entries */  /* 0x100ff7484 */
    return 0;  /* 0x100ff7484 */
L_100ff7488:;
    return (uint64_t)0x99692069;  /* 0x100ff74a4 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e7e648, 0x1) - 0x275abcef3) - 0x101e78000) < 0x50b15260)) goto L_100ff6e48;  /* 0x100ff7508 */
    goto L_100ff74a8;  /* 0x100ff7508 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x101e78000))) = 0x87696833;  /* 0x100ff7510 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x101e78000))) = 0x87696833;  /* 0x100ff7568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e478, 0x0));  /* table 101e7e478, 64 entries */  /* 0x100ff7584 */
    return 0;  /* 0x100ff7584 */
L_100ff7588:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e468, 0x0));  /* table 101e7e468, 64 entries */  /* 0x100ff7600 */
    return 0;  /* 0x100ff7600 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7610 */
    /* 0x100ff7638: umull x8, w8, w9 */
    __ZdlPvm(a1 - 0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7668 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e378, 0x1));  /* table 101e7e378, 64 entries */  /* 0x100ff767c */
    return 0;  /* 0x100ff767c */
    t12 = (uint64_t)__Znwm(0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7684 */
    *(uint64_t *)(a0) = t12;  /* 0x100ff7688 */
    t13 = (uint64_t)__Znwm(0x1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x5ccdc5c9);  /* 0x100ff7700 */
    *(uint64_t *)(a0) = t13;  /* 0x100ff7708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e348, 0x0));  /* table 101e7e348, 64 entries */  /* 0x100ff771c */
    return 0;  /* 0x100ff771c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e428, 0x1));  /* table 101e7e428, 64 entries */  /* 0x100ff777c */
    return 0;  /* 0x100ff777c */
L_100ff662c:;  /* target 0x100ff662c was not a block leader */
    /* control continues at the address above */
L_100ff674c:;  /* target 0x100ff674c was not a block leader */
    /* control continues at the address above */
L_100ff67d8:;  /* target 0x100ff67d8 was not a block leader */
    /* control continues at the address above */
L_100ff6ef8:;  /* target 0x100ff6ef8 was not a block leader */
    /* control continues at the address above */
L_100ff7070:;  /* target 0x100ff7070 was not a block leader */
    /* control continues at the address above */
L_100ff74a8:;  /* target 0x100ff74a8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ff7780(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff7780 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e7e658, *(uint8_t *)(a0 + 0x8)));  /* table 101e7e658, 14 entries */  /* 0x100ff7810 */
    return 0;  /* 0x100ff7810 */
L_100ff7814:;
    /* 0x100ff7848: umull x8, w8, w9 */
    t1 = (0x821e14d5 / 0x5dd6a1a0) + ((0x821e14d5 / 0x5dd6a1a0) ^ 0x3a1224eb) - ((0x821e14d5 / 0x5dd6a1a0) & ~ 0x3a1224eb) >> 0x3e;  /* 0x100ff784c */
    /* decoy store removed: slot never read */
    if (((t1 * 0xa0f6bceb) < 0xb336a604)) goto L_100ff7904;  /* 0x100ff787c */
    goto L_100ff7904;  /* 0x100ff787c */
L_100ff7880:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7e668, (*(uint8_t *)(a1 + 0x27)) >> 0x7));  /* table 101e7e668, 12 entries */  /* 0x100ff7898 */
    return 0;  /* 0x100ff7898 */
L_100ff789c:;
    __ZdlPvm(*(uint64_t *)(a1 + 0x10), (*(uint64_t *)(a1 + 0x20)) & 0x7fffffffffffffff, a2);  /* 0x100ff78a8 */
    goto L_100ff78cc;  /* 0x100ff78ac */
L_100ff78b0:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100ff78cc:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ff78ec:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ff78ec */
        }
        { /* branch to 0x1018da424 outside this function */ }  /* 0x100ff78f0 */
    }
    return (uint64_t)a1;  /* 0x100ff7900 */
L_100ff7904:;
    /* 0x100ff7940: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (0x0)));  /* runtime-computed target */  /* 0x100ff7968 */
    return 0;  /* 0x100ff7968 */
}

uint64_t sub_100ff796c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff796c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e7e6a8 */  /* 0x100ff7a24 */
        case 0: goto L_100ff7a28;
        case 1: goto L_100ff7af4;
        case 2: goto L_100ff7c20;
        case 3: goto L_100ff7af4;
    }
L_100ff7a28:;
    t1 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100ff7a28 */
    t2 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e778e0, 0x100000000);  /* 0x100ff7a58 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77920, 0x100000000);  /* 0x100ff7a6c */
    /* 0x100ff7a70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082448) = q0;  /* 0x100ff7a74 */
    *(uint64_t *)(0x102082448 + 0x8) = q0;  /* 0x100ff7a74 */
    *(uint64_t *)(0x102082448 + 0x20) = 0x3f800000;  /* 0x100ff7a7c */
    t3 = (uint64_t)___cxa_atexit(0x100fe0898, 0x102082448, 0x100000000);  /* 0x100ff7a98 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77960, 0x100000000);  /* 0x100ff7aac */
    /* 0x100ff7ab0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082470) = q0;  /* 0x100ff7ab4 */
    *(uint64_t *)(0x102082470 + 0x8) = q0;  /* 0x100ff7ab4 */
    *(uint64_t *)(0x102082470 + 0x20) = 0x3f800000;  /* 0x100ff7ab8 */
    t4 = (uint64_t)___cxa_atexit(0x100fe09e4, 0x102082470, 0x100000000);  /* 0x100ff7ad4 */
    t5 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e779a0, 0x100000000);  /* 0x100ff7ae8 */
    _objc_autoreleasePoolPop(t1, 0x101e779a0, 0x100000000);  /* 0x100ff7af0 */
L_100ff7af4:;
    /* 0x100ff7b10: umull x8, w8, w9 */
    t6 = (uint64_t)_objc_autoreleasePoolPush(0, 0x101e779a0, 0x100000000);  /* 0x100ff7b40 */
    t7 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e778e0, 0x100000000);  /* 0x100ff7b70 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77920, 0x100000000);  /* 0x100ff7b84 */
    /* 0x100ff7b88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082448) = q0;  /* 0x100ff7b8c */
    *(uint64_t *)(0x102082448 + 0x8) = q0;  /* 0x100ff7b8c */
    *(uint64_t *)(0x102082448 + 0x20) = 0x3f800000;  /* 0x100ff7b94 */
    t8 = (uint64_t)___cxa_atexit(0x100fe0898, 0x102082448, 0x100000000);  /* 0x100ff7bb0 */
    ___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e77960, 0x100000000);  /* 0x100ff7bc4 */
    /* 0x100ff7bc8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102082470) = q0;  /* 0x100ff7bcc */
    *(uint64_t *)(0x102082470 + 0x8) = q0;  /* 0x100ff7bcc */
    *(uint64_t *)(0x102082470 + 0x20) = 0x3f800000;  /* 0x100ff7bd0 */
    t9 = (uint64_t)___cxa_atexit(0x100fe09e4, 0x102082470, 0x100000000);  /* 0x100ff7bec */
    t10 = (uint64_t)___cxa_atexit(*(uint64_t *)(0x101930000 + 0xe80), 0x101e779a0, 0x100000000);  /* 0x100ff7c00 */
    _objc_autoreleasePoolPop(t6, 0x101e779a0, 0x100000000);  /* 0x100ff7c08 */
    /* decoy store removed: slot never read */
    if ((((((0xa60f93bb / 0xd5674f11) >> 0x38) ^ 0x2ce75f59) + 0x52ecc3df) < 0x4053848c)) goto L_100ff7af4;  /* 0x100ff7c1c */
L_100ff7c20:;
    return (uint64_t)0;  /* 0x100ff7c38 */
    /* decoy store removed: slot never read */
    t11 = (((((0x5b7f7b90 / 0x9181d420) & ~ 0x92fa5a3c) << 0x1) - ((0x5b7f7b90 / 0x9181d420) ^ 0x92fa5a3c) | 0x94c204) & 0xa495e704) | ~ ((((0x5b7f7b90 / 0x9181d420) & ~ 0x92fa5a3c) << 0x1) - ((0x5b7f7b90 / 0x9181d420) ^ 0x92fa5a3c) | ~ 0xa495e704);  /* 0x100ff7ca0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t11 != 0xe2078fc)) {
    L_100ff7ce8:;
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e817f0, 0x0));  /* table 101e817f0, 64 entries */  /* 0x100ff7d40 */
    return 0;  /* 0x100ff7d40 */
L_100ff7d44:;
    return (uint64_t)*(uint64_t *)(0x102082500);  /* 0x100ff7d48 */
}

uint64_t sub_100ff7d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ff7d4c */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x890];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81800, 0x1));  /* table 101e81800, 64 entries */  /* 0x100ff83d4 */
    return 0;  /* 0x100ff83d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81810, 0x1));  /* table 101e81810, 64 entries */  /* 0x100ff848c */
    return 0;  /* 0x100ff848c */
    *(uint8_t *)(0x101e7e7a0) = 0xbe;  /* 0x100ff84ac */
    *(uint8_t *)(0x101e7e7a0 + 0x1) = 0x58;  /* 0x100ff84cc */
    *(uint8_t *)(0x101e7e7a0 + 0x2) = 0x2e;  /* 0x100ff84f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x3) = 0x48;  /* 0x100ff8500 */
    *(uint8_t *)(0x101e7e7a0 + 0x4) = 0x55;  /* 0x100ff8510 */
    *(uint8_t *)(0x101e7e7a0 + 0x5) = 0x75;  /* 0x100ff8528 */
    *(uint8_t *)(0x101e7e7a0 + 0x6) = 0x2e;  /* 0x100ff8538 */
    *(uint8_t *)(0x101e7e7a0 + 0x7) = 0x78;  /* 0x100ff8550 */
    *(uint8_t *)(0x101e7e7a0 + 0x8) = 0x68;  /* 0x100ff8560 */
    *(uint8_t *)(0x101e7e7a0 + 0x9) = 0x79;  /* 0x100ff857c */
    *(uint8_t *)(0x101e7e7a0 + 0xa) = 0x73;  /* 0x100ff858c */
    *(uint8_t *)(0x101e7e7a0 + 0xb) = 0x69;  /* 0x100ff85b0 */
    *(uint8_t *)(0x101e7e7a0 + 0xc) = 0x63;  /* 0x100ff85c0 */
    *(uint8_t *)(0x101e7e7a0 + 0xd) = 0x61;  /* 0x100ff85cc */
    *(uint8_t *)(0x101e7e7a0 + 0xe) = 0x7f;  /* 0x100ff85e0 */
    *(uint8_t *)(0x101e7e7a0 + 0xf) = 0x54;  /* 0x100ff85f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x10) = 0x6f;  /* 0x100ff85fc */
    *(uint8_t *)(0x101e7e7a0 + 0x11) = 0x75;  /* 0x100ff8618 */
    *(uint8_t *)(0x101e7e7a0 + 0x12) = 0x7f;  /* 0x100ff862c */
    *(uint8_t *)(0x101e7e7a0 + 0x13) = 0x97;  /* 0x100ff864c */
    *(uint8_t *)(0x101e7e7a0 + 0x14) = 0xcccccc53;  /* 0x100ff866c */
    *(uint8_t *)(0x101e7e7a0 + 0x15) = 0x65;  /* 0x100ff867c */
    *(uint8_t *)(0x101e7e7a0 + 0x16) = 0x6e;  /* 0x100ff8688 */
    *(uint8_t *)(0x101e7e7a0 + 0x17) = 0x64;  /* 0x100ff8698 */
    /* 0x100ff86a8: bfxil w3, w4, #0, #2 */
    *(uint8_t *)(0x101e7e7a0 + 0x18) = 0x98;  /* 0x100ff86b0 */
    *(uint8_t *)(0x101e7e7a0 + 0x19) = 0x72;  /* 0x100ff86c0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1a) = 0x49;  /* 0x100ff86d0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1b) = 0x44;  /* 0x100ff86e0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1c) = 0x2e;  /* 0x100ff86f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x1d) = 0x42;  /* 0x100ff8714 */
    *(uint8_t *)(0x101e7e7a0 + 0x1e) = 0x90;  /* 0x100ff8734 */
    *(uint8_t *)(0x101e7e7a0 + 0x1f) = 0x6f;  /* 0x100ff8744 */
    *(uint8_t *)(0x101e7e7a0 + 0x20) = 0x74;  /* 0x100ff8750 */
    *(uint8_t *)(0x101e7e7a0 + 0x21) = 0x4d;  /* 0x100ff8760 */
    *(uint8_t *)(0x101e7e7a0 + 0x22) = 0x6f;  /* 0x100ff8778 */
    *(uint8_t *)(0x101e7e7a0 + 0x23) = 0x63;  /* 0x100ff8784 */
    *(uint8_t *)(0x101e7e7a0 + 0x24) = 0x72;  /* 0x100ff8794 */
    *(uint8_t *)(0x101e7e7a0 + 0x25) = 0x6f;  /* 0x100ff87b0 */
    *(uint8_t *)(0x101e7e7a0 + 0x26) = 0x73;  /* 0x100ff87bc */
    *(uint8_t *)(0x101e7e7a0 + 0x27) = 0xffffff65;  /* 0x100ff87c8 */
    *(uint8_t *)(0x101e7e7a0 + 0x28) = 0x50;  /* 0x100ff87e4 */
    *(uint8_t *)(0x101e7e7a0 + 0x29) = 0x6f;  /* 0x100ff87f8 */
    *(uint8_t *)(0x101e7e7a0 + 0x2a) = 0x6e;  /* 0x100ff8808 */
    *(uint8_t *)(0x101e7e7a0 + 0x2b) = 0x64;  /* 0x100ff8818 */
    *(uint8_t *)(0x101e7e7a0 + 0x2c) = 0x73;  /* 0x100ff8824 */
    *(uint8_t *)(0x101e7e7a0 + 0x2d) = 0x0;  /* 0x100ff8840 */
    *(uint8_t *)(0x101e7e740) = 0xbe;  /* 0x100ff8860 */
    *(uint8_t *)(0x101e7e740 + 0x1) = 0x58;  /* 0x100ff886c */
    *(uint8_t *)(0x101e7e740 + 0x2) = 0x2f;  /* 0x100ff8884 */
    *(uint8_t *)(0x101e7e740 + 0x3) = 0x48;  /* 0x100ff88a0 */
    *(uint8_t *)(0x101e7e740 + 0x4) = 0x5d;  /* 0x100ff88b8 */
    *(uint8_t *)(0x101e7e740 + 0x5) = 0x44;  /* 0x100ff88d0 */
    *(uint8_t *)(0x101e7e740 + 0x6) = 0x2e;  /* 0x100ff88e4 */
    *(uint8_t *)(0x101e7e740 + 0x7) = 0x50;  /* 0x100ff88f4 */
    *(uint8_t *)(0x101e7e740 + 0x8) = 0x68;  /* 0x100ff8900 */
    *(uint8_t *)(0x101e7e740 + 0x9) = 0xbbbbbb79;  /* 0x100ff890c */
    *(uint8_t *)(0x101e7e740 + 0xa) = 0x73;  /* 0x100ff8928 */
    *(uint8_t *)(0x101e7e740 + 0xb) = 0x69;  /* 0x100ff8930 */
    *(uint8_t *)(0x101e7e740 + 0xc) = 0xffffff63;  /* 0x100ff893c */
    *(uint8_t *)(0x101e7e740 + 0xd) = 0xffffff61;  /* 0x100ff8948 */
    *(uint8_t *)(0x101e7e740 + 0xe) = 0xd7;  /* 0x100ff8964 */
    *(uint8_t *)(0x101e7e740 + 0xf) = 0xffffff54;  /* 0x100ff8970 */
    *(uint8_t *)(0x101e7e740 + 0x10) = 0xffffffffffffffff;  /* 0x100ff8984 */
    *(uint8_t *)(0x101e7e740 + 0x11) = 0x75;  /* 0x100ff8994 */
    *(uint8_t *)(0x101e7e740 + 0x12) = 0xa4;  /* 0x100ff89ac */
    *(uint8_t *)(0x101e7e740 + 0x13) = 0x68;  /* 0x100ff89bc */
    *(uint8_t *)(0x101e7e740 + 0x14) = 0x53;  /* 0x100ff89cc */
    *(uint8_t *)(0x101e7e740 + 0x15) = 0x65;  /* 0x100ff89dc */
    *(uint8_t *)(0x101e7e740 + 0x16) = 0x6e;  /* 0x100ff89ec */
    *(uint8_t *)(0x101e7e740 + 0x17) = 0x64;  /* 0x100ff89fc */
    *(uint8_t *)(0x101e7e740 + 0x18) = 0x65;  /* 0x100ff8a18 */
    *(uint8_t *)(0x101e7e740 + 0x19) = 0x7a;  /* 0x100ff8a30 */
    *(uint8_t *)(0x101e7e740 + 0x1a) = 0x49;  /* 0x100ff8a44 */
    /* 0x100ff8a50: bfxil w24, w21, #0, #6 */
    *(uint8_t *)(0x101e7e740 + 0x1b) = 0x84;  /* 0x100ff8a54 */
    *(uint8_t *)(0x101e7e740 + 0x1c) = 0x2e;  /* 0x100ff8a70 */
    *(uint8_t *)(0x101e7e740 + 0x1d) = 0x42;  /* 0x100ff8a7c */
    *(uint8_t *)(0x101e7e740 + 0x1e) = 0x6f;  /* 0x100ff8a8c */
    *(uint8_t *)(0x101e7e740 + 0x1f) = 0x6f;  /* 0x100ff8aa0 */
    *(uint8_t *)(0x101e7e740 + 0x20) = 0x74;  /* 0x100ff8ab0 */
    *(uint8_t *)(0x101e7e740 + 0x21) = 0x53;  /* 0x100ff8ac8 */
    *(uint8_t *)(0x101e7e740 + 0x22) = 0x65;  /* 0x100ff8ad4 */
    *(uint8_t *)(0x101e7e740 + 0x23) = 0x7b;  /* 0x100ff8af0 */
    *(uint8_t *)(0x101e7e740 + 0x24) = 0x6f;  /* 0x100ff8afc */
    *(uint8_t *)(0x101e7e740 + 0x25) = 0x6e;  /* 0x100ff8b08 */
    *(uint8_t *)(0x101e7e740 + 0x26) = 0x64;  /* 0x100ff8b14 */
    *(uint8_t *)(0x101e7e740 + 0x27) = 0x73;  /* 0x100ff8b20 */
    *(uint8_t *)(0x101e7e740 + 0x28) = 0x0;  /* 0x100ff8b38 */
    *(uint8_t *)(0x101e7e6f0) = 0xffffffffffffffc3;  /* 0x100ff8b4c */
    *(uint8_t *)(0x101e7e6f0 + 0x1) = 0x58;  /* 0x100ff8b5c */
    *(uint8_t *)(0x101e7e6f0 + 0x2) = 0x2f;  /* 0x100ff8b74 */
    *(uint8_t *)(0x101e7e6f0 + 0x3) = 0x48;  /* 0x100ff8b80 */
    *(uint8_t *)(0x101e7e6f0 + 0x4) = 0x55;  /* 0x100ff8b90 */
    *(uint8_t *)(0x101e7e6f0 + 0x5) = 0x44;  /* 0x100ff8b9c */
    *(uint8_t *)(0x101e7e6f0 + 0x6) = 0x95;  /* 0x100ff8bb8 */
    *(uint8_t *)(0x101e7e6f0 + 0x7) = 0xffffff50;  /* 0x100ff8bdc */
    *(uint8_t *)(0x101e7e6f0 + 0x8) = 0xbbbbbb68;  /* 0x100ff8bf4 */
    *(uint8_t *)(0x101e7e6f0 + 0x9) = 0x79;  /* 0x100ff8c0c */
    *(uint8_t *)(0x101e7e6f0 + 0xa) = 0x6b;  /* 0x100ff8c24 */
    *(uint8_t *)(0x101e7e6f0 + 0xb) = 0x94;  /* 0x100ff8c30 */
    *(uint8_t *)(0x101e7e6f0 + 0xc) = 0x63;  /* 0x100ff8c5c */
    *(uint8_t *)(0x101e7e6f0 + 0xd) = 0x7b;  /* 0x100ff8c64 */
    *(uint8_t *)(0x101e7e6f0 + 0xe) = 0x6c;  /* 0x100ff8c7c */
    *(uint8_t *)(0x101e7e6f0 + 0xf) = 0x56;  /* 0x100ff8c94 */
    *(uint8_t *)(0x101e7e6f0 + 0x10) = 0x6f;  /* 0x100ff8ca0 */
    *(uint8_t *)(0x101e7e6f0 + 0x11) = 0x75;  /* 0x100ff8cc8 */
    *(uint8_t *)(0x101e7e6f0 + 0x12) = 0x63;  /* 0x100ff8ccc */
    *(uint8_t *)(0x101e7e6f0 + 0x13) = 0x6b;  /* 0x100ff8cfc */
    *(uint8_t *)(0x101e7e6f0 + 0x14) = 0x53;  /* 0x100ff8d08 */
    *(uint8_t *)(0x101e7e6f0 + 0x15) = 0x65;  /* 0x100ff8d20 */
    *(uint8_t *)(0x101e7e6f0 + 0x16) = 0x6e;  /* 0x100ff8d38 */
    *(uint8_t *)(0x101e7e6f0 + 0x17) = 0x64;  /* 0x100ff8d50 */
    *(uint8_t *)(0x101e7e6f0 + 0x18) = 0x65;  /* 0x100ff8d68 */
    *(uint8_t *)(0x101e7e6f0 + 0x19) = 0x72;  /* 0x100ff8d80 */
    *(uint8_t *)(0x101e7e6f0 + 0x1a) = 0x49;  /* 0x100ff8d8c */
    *(uint8_t *)(0x101e7e6f0 + 0x1b) = 0x44;  /* 0x100ff8da4 */
    *(uint8_t *)(0x101e7e6f0 + 0x1c) = 0xff;  /* 0x100ff8db4 */
    *(uint8_t *)(0x101e7e7a0) = 0xd8;  /* 0x100ff8de4 */
    *(uint8_t *)(0x101e7e7a0 + 0x1) = 0x7d;  /* 0x100ff8dfc */
    *(uint8_t *)(0x101e7e7a0 + 0x2) = 0x6f;  /* 0x100ff8e14 */
    *(uint8_t *)(0x101e7e7a0 + 0x3) = 0xb7;  /* 0x100ff8e34 */
    *(uint8_t *)(0x101e7e7a0 + 0x4) = 0xaa;  /* 0x100ff8e54 */
    *(uint8_t *)(0x101e7e7a0 + 0x5) = 0x44;  /* 0x100ff8e64 */
    *(uint8_t *)(0x101e7e7a0 + 0x6) = 0x7f;  /* 0x100ff8e78 */
    *(uint8_t *)(0x101e7e7a0 + 0x7) = 0x50;  /* 0x100ff8e94 */
    *(uint8_t *)(0x101e7e7a0 + 0x8) = 0x68;  /* 0x100ff8ea4 */
    *(uint8_t *)(0x101e7e7a0 + 0x9) = 0x79;  /* 0x100ff8eb4 */
    *(uint8_t *)(0x101e7e7a0 + 0xa) = 0x73;  /* 0x100ff8ed0 */
    *(uint8_t *)(0x101e7e7a0 + 0xb) = 0x69;  /* 0x100ff8ee0 */
    *(uint8_t *)(0x101e7e7a0 + 0xc) = 0x63;  /* 0x100ff8ef4 */
    *(uint8_t *)(0x101e7e7a0 + 0xd) = 0x61;  /* 0x100ff8f08 */
    *(uint8_t *)(0x101e7e7a0 + 0xe) = 0x6c;  /* 0x100ff8f28 */
    *(uint8_t *)(0x101e7e7a0 + 0xf) = 0x54;  /* 0x100ff8f40 */
    *(uint8_t *)(0x101e7e7a0 + 0x10) = 0x6f;  /* 0x100ff8f58 */
    *(uint8_t *)(0x101e7e7a0 + 0x11) = 0x75;  /* 0x100ff8f6c */
    *(uint8_t *)(0x101e7e7a0 + 0x12) = 0x7f;  /* 0x100ff8f80 */
    *(uint8_t *)(0x101e7e7a0 + 0x13) = 0x68;  /* 0x100ff8f9c */
    *(uint8_t *)(0x101e7e7a0 + 0x14) = 0x53;  /* 0x100ff8fb4 */
    *(uint8_t *)(0x101e7e7a0 + 0x15) = 0x65;  /* 0x100ff8fd0 */
    *(uint8_t *)(0x101e7e7a0 + 0x16) = 0x7e;  /* 0x100ff8fe4 */
    *(uint8_t *)(0x101e7e7a0 + 0x17) = 0x64;  /* 0x100ff8ff8 */
    *(uint8_t *)(0x101e7e7a0 + 0x18) = 0x65;  /* 0x100ff9004 */
    *(uint8_t *)(0x101e7e7a0 + 0x19) = 0x72;  /* 0x100ff9014 */
    *(uint8_t *)(0x101e7e7a0 + 0x1a) = 0xb6;  /* 0x100ff9034 */
    *(uint8_t *)(0x101e7e7a0 + 0x1b) = 0x55;  /* 0x100ff904c */
    *(uint8_t *)(0x101e7e7a0 + 0x1c) = 0x2e;  /* 0x100ff905c */
    *(uint8_t *)(0x101e7e7a0 + 0x1d) = 0x42;  /* 0x100ff906c */
    *(uint8_t *)(0x101e7e7a0 + 0x1e) = 0x6f;  /* 0x100ff907c */
    *(uint8_t *)(0x101e7e7a0 + 0x1f) = 0x90;  /* 0x100ff909c */
    *(uint8_t *)(0x101e7e7a0 + 0x20) = 0x74;  /* 0x100ff90a8 */
    *(uint8_t *)(0x101e7e7a0 + 0x21) = 0x4d;  /* 0x100ff90b8 */
    *(uint8_t *)(0x101e7e7a0 + 0x22) = 0x69;  /* 0x100ff90d4 */
    *(uint8_t *)(0x101e7e7a0 + 0x23) = 0x63;  /* 0x100ff90e0 */
    *(uint8_t *)(0x101e7e7a0 + 0x24) = 0x72;  /* 0x100ff90f0 */
    *(uint8_t *)(0x101e7e7a0 + 0x25) = 0x6f;  /* 0x100ff910c */
    *(uint8_t *)(0x101e7e7a0 + 0x26) = 0x73;  /* 0x100ff9118 */
    /* 0x100ff9128: bfxil w20, w21, #0, #7 */
    *(uint8_t *)(0x101e7e7a0 + 0x27) = 0x4;  /* 0x100ff9134 */
    *(uint8_t *)(0x101e7e7a0 + 0x28) = 0x33333363;  /* 0x100ff9140 */
    *(uint8_t *)(0x101e7e7a0 + 0x29) = 0x6f;  /* 0x100ff9164 */
    *(uint8_t *)(0x101e7e7a0 + 0x2a) = 0x6e;  /* 0x100ff9174 */
    *(uint8_t *)(0x101e7e7a0 + 0x2b) = 0x64;  /* 0x100ff9184 */
    *(uint8_t *)(0x101e7e7a0 + 0x2c) = 0x73;  /* 0x100ff9190 */
    *(uint8_t *)(0x101e7e7a0 + 0x2d) = 0x0;  /* 0x100ff91a0 */
    *(uint8_t *)(0x101e7e740) = 0x41;  /* 0x100ff91b0 */
    *(uint8_t *)(0x101e7e740 + 0x1) = 0x58;  /* 0x100ff91bc */
    *(uint8_t *)(0x101e7e740 + 0x2) = 0x2e;  /* 0x100ff91cc */
    *(uint8_t *)(0x101e7e740 + 0x3) = 0x48;  /* 0x100ff91dc */
    *(uint8_t *)(0x101e7e740 + 0x4) = 0x5d;  /* 0x100ff91f4 */
    *(uint8_t *)(0x101e7e740 + 0x5) = 0x44;  /* 0x100ff9200 */
    *(uint8_t *)(0x101e7e740 + 0x6) = 0x8888882e;  /* 0x100ff920c */
    *(uint8_t *)(0x101e7e740 + 0x7) = 0x50;  /* 0x100ff9218 */
    *(uint8_t *)(0x101e7e740 + 0x8) = 0x6d;  /* 0x100ff922c */
    *(uint8_t *)(0x101e7e740 + 0x9) = 0xbbbbbb79;  /* 0x100ff9238 */
    *(uint8_t *)(0x101e7e740 + 0xa) = 0x73;  /* 0x100ff9248 */
    *(uint8_t *)(0x101e7e740 + 0xb) = 0x69;  /* 0x100ff9250 */
    *(uint8_t *)(0x101e7e740 + 0xc) = 0xffffff63;  /* 0x100ff925c */
    *(uint8_t *)(0x101e7e740 + 0xd) = 0xffffff61;  /* 0x100ff9268 */
    *(uint8_t *)(0x101e7e740 + 0xe) = 0xbbbbbb6c;  /* 0x100ff9274 */
    *(uint8_t *)(0x101e7e740 + 0xf) = 0x93;  /* 0x100ff928c */
    *(uint8_t *)(0x101e7e740 + 0x10) = 0xbbbbbb6f;  /* 0x100ff9298 */
    *(uint8_t *)(0x101e7e740 + 0x11) = 0x75;  /* 0x100ff92ac */
    *(uint8_t *)(0x101e7e740 + 0x12) = 0xa4;  /* 0x100ff92c4 */
    *(uint8_t *)(0x101e7e740 + 0x13) = 0x68;  /* 0x100ff92d0 */
    *(uint8_t *)(0x101e7e740 + 0x14) = 0x53;  /* 0x100ff92e0 */
    *(uint8_t *)(0x101e7e740 + 0x15) = 0x65;  /* 0x100ff92f0 */
    *(uint8_t *)(0x101e7e740 + 0x16) = 0x6e;  /* 0x100ff930c */
    *(uint8_t *)(0x101e7e740 + 0x17) = 0x64;  /* 0x100ff9328 */
    *(uint8_t *)(0x101e7e740 + 0x18) = 0x65;  /* 0x100ff9338 */
    *(uint8_t *)(0x101e7e740 + 0x19) = 0x72;  /* 0x100ff9348 */
    *(uint8_t *)(0x101e7e740 + 0x1a) = 0x49;  /* 0x100ff9358 */
    *(uint8_t *)(0x101e7e740 + 0x1b) = 0x44;  /* 0x100ff936c */
    *(uint8_t *)(0x101e7e740 + 0x1c) = 0x2e;  /* 0x100ff9390 */
    *(uint8_t *)(0x101e7e740 + 0x1d) = 0x42;  /* 0x100ff939c */
    *(uint8_t *)(0x101e7e740 + 0x1e) = 0x6f;  /* 0x100ff93b4 */
    *(uint8_t *)(0x101e7e740 + 0x1f) = 0x6f;  /* 0x100ff93c4 */
    *(uint8_t *)(0x101e7e740 + 0x20) = 0x74;  /* 0x100ff93dc */
    *(uint8_t *)(0x101e7e740 + 0x21) = 0x53;  /* 0x100ff93ec */
    *(uint8_t *)(0x101e7e740 + 0x22) = 0x65;  /* 0x100ff9404 */
    *(uint8_t *)(0x101e7e740 + 0x23) = 0x63;  /* 0x100ff9410 */
    *(uint8_t *)(0x101e7e740 + 0x24) = 0x6f;  /* 0x100ff941c */
    *(uint8_t *)(0x101e7e740 + 0x25) = 0x6e;  /* 0x100ff9428 */
    *(uint8_t *)(0x101e7e740 + 0x26) = 0x64;  /* 0x100ff9434 */
    *(uint8_t *)(0x101e7e740 + 0x27) = 0x77;  /* 0x100ff944c */
    *(uint8_t *)(0x101e7e740 + 0x28) = 0x0;  /* 0x100ff945c */
    *(uint8_t *)(0x101e7e6f0) = 0xffffff41;  /* 0x100ff9468 */
    *(uint8_t *)(0x101e7e6f0 + 0x1) = 0x58;  /* 0x100ff9484 */
    /* 0x100ff9494: bfxil w25, w22, #0, #1 */
    *(uint8_t *)(0x101e7e6f0 + 0x2) = 0x2f;  /* 0x100ff94a0 */
    /* 0x100ff94ac: bfxil w22, w25, #0, #2 */
    *(uint8_t *)(0x101e7e6f0 + 0x3) = 0x4b;  /* 0x100ff94b0 */
    *(uint8_t *)(0x101e7e6f0 + 0x4) = 0x55;  /* 0x100ff94bc */
    *(uint8_t *)(0x101e7e6f0 + 0x5) = 0x44;  /* 0x100ff94c8 */
    *(uint8_t *)(0x101e7e6f0 + 0x6) = 0x95;  /* 0x100ff94e4 */
    *(uint8_t *)(0x101e7e6f0 + 0x7) = 0xffffff50;  /* 0x100ff94f0 */
    *(uint8_t *)(0x101e7e6f0 + 0x8) = 0xbbbbbb68;  /* 0x100ff94fc */
    *(uint8_t *)(0x101e7e6f0 + 0x9) = 0x79;  /* 0x100ff950c */
    *(uint8_t *)(0x101e7e6f0 + 0xa) = 0x73;  /* 0x100ff9518 */
    *(uint8_t *)(0x101e7e6f0 + 0xb) = 0xeeeeee69;  /* 0x100ff9530 */
    *(uint8_t *)(0x101e7e6f0 + 0xc) = 0x63;  /* 0x100ff9540 */
    *(uint8_t *)(0x101e7e6f0 + 0xd) = 0x61;  /* 0x100ff954c */
    *(uint8_t *)(0x101e7e6f0 + 0xe) = 0x6c;  /* 0x100ff9558 */
    *(uint8_t *)(0x101e7e6f0 + 0xf) = 0x54;  /* 0x100ff9564 */
    *(uint8_t *)(0x101e7e6f0 + 0x10) = 0x6f;  /* 0x100ff9570 */
    *(uint8_t *)(0x101e7e6f0 + 0x11) = 0x75;  /* 0x100ff958c */
    *(uint8_t *)(0x101e7e6f0 + 0x12) = 0x63;  /* 0x100ff959c */
    *(uint8_t *)(0x101e7e6f0 + 0x13) = 0x68;  /* 0x100ff95a8 */
    *(uint8_t *)(0x101e7e6f0 + 0x14) = 0xac;  /* 0x100ff95c8 */
    *(uint8_t *)(0x101e7e6f0 + 0x15) = 0x65;  /* 0x100ff95dc */
    *(uint8_t *)(0x101e7e6f0 + 0x16) = 0x7e;  /* 0x100ff95f0 */
    *(uint8_t *)(0x101e7e6f0 + 0x17) = 0x64;  /* 0x100ff9614 */
    *(uint8_t *)(0x101e7e6f0 + 0x18) = 0x65;  /* 0x100ff9628 */
    *(uint8_t *)(0x101e7e6f0 + 0x19) = 0x72;  /* 0x100ff9640 */
    *(uint8_t *)(0x101e7e6f0 + 0x1a) = 0x49;  /* 0x100ff965c */
    *(uint8_t *)(0x101e7e6f0 + 0x1b) = 0x44;  /* 0x100ff966c */
    *(uint8_t *)(0x101e7e6f0 + 0x1c) = 0x0;  /* 0x100ff9690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81820, 0x0));  /* table 101e81820, 64 entries */  /* 0x100ff96a4 */
    return 0;  /* 0x100ff96a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81830, 0x1));  /* table 101e81830, 64 entries */  /* 0x100ff970c */
    return 0;  /* 0x100ff970c */
    /* 0x100ff9724: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b00, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101e81b00, 64 entries */  /* 0x100ff9770 */
    return 0;  /* 0x100ff9770 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b10, 0x1));  /* table 101e81b10, 64 entries */  /* 0x100ff9804 */
    return 0;  /* 0x100ff9804 */
    _IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x101930000), 0x9e, 0xa7);  /* 0x100ff980c */
    _IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x101930000), 0x9e, 0xa7);  /* 0x100ff9860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b20, 0x0));  /* table 101e81b20, 64 entries */  /* 0x100ff9874 */
    return 0;  /* 0x100ff9874 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ffa74c;  /* 0x100ff9894 */
    *(uint64_t *)(0x50) = 0;  /* 0x100ff9898 */
    t1 = (uint64_t)_IOHIDEventSystemClientCopyServices(0, 0x9e, 0xa7);  /* 0x100ff98a0 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100ff9ae0;  /* 0x100ff98bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b50, 0x0));  /* table 101e81b50, 64 entries */  /* 0x100ff9930 */
    return 0;  /* 0x100ff9930 */
    _CFArrayGetCount(t1, 0x9e, 0xa7);  /* 0x100ff9938 */
    _CFArrayGetCount(t1, 0x9e, 0xa7);  /* 0x100ff9994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b60, 0x1));  /* table 101e81b60, 64 entries */  /* 0x100ff99a8 */
    return 0;  /* 0x100ff99a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_100ff9b54;  /* 0x100ff99ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c80, 0x1));  /* table 101e81c80, 64 entries */  /* 0x100ff9a6c */
    return 0;  /* 0x100ff9a6c */
    _CFRelease(t1, 0x9e, 0xa7);  /* 0x100ff9a74 */
    /* 0x100ff9aa0: umull x8, w8, w9 */
    _CFRelease(t1, 0x9e, 0xa7);  /* 0x100ff9ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c90, 0x0));  /* table 101e81c90, 64 entries */  /* 0x100ff9adc */
    return 0;  /* 0x100ff9adc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ca0, 0x1));  /* table 101e81ca0, 64 entries */  /* 0x100ff9b50 */
    return 0;  /* 0x100ff9b50 */
    /* 0x100ff9b80: umull x8, w8, w9 */
    /* 0x100ff9b9c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b80, 0x1));  /* table 101e81b80, 64 entries */  /* 0x100ff9bc4 */
    return 0;  /* 0x100ff9bc4 */
    _CFArrayGetValueAtIndex(t1, 0x1e017063, 0xa7);  /* 0x100ff9bd0 */
    t2 = ((((0xece1130a / 0x65ea6ded) | ~ 0x0) + 0xb2559d58) - (0xb2559d58 & ~ ((0xece1130a / 0x65ea6ded) | ~ 0x0)) != 0x7f2be5dc ? 1 : 0);  /* 0x100ff9c0c */
    _CFArrayGetValueAtIndex(t1, 0x1e017063, 0xa7);  /* 0x100ff9c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81b90, t2));  /* table 101e81b90, 64 entries */  /* 0x100ff9c34 */
    return 0;  /* 0x100ff9c34 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ff9e60;  /* 0x100ff9c54 */
    t3 = (uint64_t)_IOHIDServiceClientConformsTo(0, 0xd, 0x4);  /* 0x100ff9c64 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100ff9e60;  /* 0x100ff9c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81bc0, 0x1));  /* table 101e81bc0, 64 entries */  /* 0x100ff9ce8 */
    return 0;  /* 0x100ff9ce8 */
    _IOHIDServiceClientGetRegistryID(0, 0xd, 0x4);  /* 0x100ff9cf0 */
    _IOHIDServiceClientGetRegistryID(0, 0xd, 0x4);  /* 0x100ff9d4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81bd0, 0x1));  /* table 101e81bd0, 64 entries */  /* 0x100ff9d68 */
    return 0;  /* 0x100ff9d68 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ff9f14;  /* 0x100ff9d88 */
    t4 = (uint64_t)_CFGetTypeID(0, 0xd, 0x4);  /* 0x100ff9d90 */
    t5 = (uint64_t)_CFNumberGetTypeID(t4, 0xd, 0x4);  /* 0x100ff9d98 */
    /* decoy store removed: slot never read */
    if ((t4 == t5)) goto L_100ff9db8;  /* 0x100ff9db4 */
    goto L_100ff9f14;  /* 0x100ff9db4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c00, 0x0));  /* table 101e81c00, 64 entries */  /* 0x100ff9e5c */
    return 0;  /* 0x100ff9e5c */
    /* decoy store removed: slot never read */
    if ((0x1e017064 < 0)) goto L_100ffa01c;  /* 0x100ff9e80 */
    goto L_100ff99f0;  /* 0x100ff9e80 */
    _CFNumberGetValue(0, 0x4, 0x50);  /* 0x100ff9e90 */
    /* 0x100ff9ed0: umull x8, w8, w9 */
    _CFNumberGetValue(0, 0x4, 0x50);  /* 0x100ff9ef4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c10, 0x0));  /* table 101e81c10, 64 entries */  /* 0x100ff9f10 */
    return 0;  /* 0x100ff9f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c20, 0x1));  /* table 101e81c20, 64 entries */  /* 0x100ff9f84 */
    return 0;  /* 0x100ff9f84 */
    /* 0x100ff9fbc: umull x8, w8, w9 */
    /* 0x100ff9fe0: ccmp x8, x0, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c30, 0x1));  /* table 101e81c30, 64 entries */  /* 0x100ff9ff8 */
    return 0;  /* 0x100ff9ff8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x50)) < 0x0)) goto L_100ffa01c;  /* 0x100ffa018 */
    goto L_100ff99f0;  /* 0x100ffa018 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81c70, 0x1));  /* table 101e81c70, 64 entries */  /* 0x100ffa0e4 */
    return 0;  /* 0x100ffa0e4 */
    t6 = (((((0x3623de45 / 0x6b7250d5) + 0x16df68f29) - 0xcdaec980) - 0xdec84d55) | ~ 0x4b35845a) * (((((0x3623de45 / 0x6b7250d5) + 0x16df68f29) - 0xcdaec980) - 0xdec84d55) & ~ 0x4b35845a);  /* 0x100ffa148 */
    t7 = (((((0x3623de45 / 0x6b7250d5) + 0x16df68f29) - 0xcdaec980) - 0xdec84d55) | 0x4b35845a) * (((((0x3623de45 / 0x6b7250d5) + 0x16df68f29) - 0xcdaec980) - 0xdec84d55) & 0x4b35845a) + t6;  /* 0x100ffa154 */
    /* decoy store removed: slot never read */
    if ((t7 < 0xf05190c4)) goto L_100ffa17c;  /* 0x100ffa178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81940, 0x0));  /* table 101e81940, 64 entries */  /* 0x100ffa1f0 */
    return 0;  /* 0x100ffa1f0 */
    t8 = ax_msg(0xb2559d58, "longLongValue", 1, 0x50);  /* 0x100ffa200 */
    /* decoy store removed: slot never read */
    if ((t8 == (*(uint64_t *)(0x7c99b9c7)))) goto L_100ffa224;  /* 0x100ffa220 */
    goto L_100ffb280;  /* 0x100ffa220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81960, 0x0));  /* table 101e81960, 64 entries */  /* 0x100ffa288 */
    return 0;  /* 0x100ffa288 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100ffa74c;  /* 0x100ffa2a4 */
    /* decoy store removed: slot never read */
    if ((((((0x1ef4c3c5 / 0x9a5fd5e2) & 0x7d32bc7a) + 0xf5464bb5) ^ 0xc5b4473) > 0x2dac9f99)) goto L_100ffa310;  /* 0x100ffa300 */
    *(uint64_t *)(0x102082500) = t1;  /* 0x100ffa304 */
    t9 = sub_100ffdc4c(t1, ax_selector("longLongValue"), 0x50, 0xde, 0xb3, 0xffffffffffffffbf);  /* 0x100ffa30c */
    /* 0x100ffa338: umull x8, w8, w9 */
    *(uint64_t *)(0x102082500) = t1;  /* 0x100ffa350 */
    t10 = sub_100ffdc4c(t1, ax_selector("longLongValue"), 0x50, 0xde, 0xb3, 0xffffffffffffffbf);  /* 0x100ffa358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ce0, 0x0));  /* table 101e81ce0, 64 entries */  /* 0x100ffa36c */
    return 0;  /* 0x100ffa36c */
    /* decoy store removed: slot never read */
    if ((t10 == 0x2e59b971)) goto L_100ffa38c;  /* 0x100ffa388 */
    goto L_100ffb280;  /* 0x100ffa388 */
    /* decoy store removed: slot never read */
    /* 0x100ffa414: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    if ((((/* ubfx */ 0) + 0x9c812c7d) - ((/* ubfx */ 0) & 0x9c812c7d) == 0x9444dd6a)) goto L_100ffa408;  /* 0x100ffa440 */
    t11 = objc_msgSend(t1, 0xe4f8a1b);  /* 0x100ffa44c */
    /* 0x100ffa480: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e819d0, 0x1));  /* table 101e819d0, 64 entries */  /* 0x100ffa4c8 */
    return 0;  /* 0x100ffa4c8 */
    *(uint64_t *)(0x102082500) = t11;  /* 0x100ffa4cc */
    *(uint64_t *)(0x102083b20) = t11;  /* 0x100ffa4d0 */
    *(uint64_t *)(0x102082500) = t11;  /* 0x100ffa50c */
    *(uint64_t *)(0x102083b20) = t11;  /* 0x100ffa510 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e819e0, 0x0));  /* table 101e819e0, 64 entries */  /* 0x100ffa524 */
    return 0;  /* 0x100ffa524 */
    goto L_100ffb05c;  /* 0x100ffa528 */
L_100ffa52c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81860, 0x0));  /* table 101e81860, 64 entries */  /* 0x100ffa5b4 */
    return 0;  /* 0x100ffa5b4 */
    /* 0x100ffa5b8: ldaprb wzr, [x20] */
    /* 0x100ffa604: ldaprb w10, [x20] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81870, 0x0));  /* table 101e81870, 64 entries */  /* 0x100ffa618 */
    return 0;  /* 0x100ffa618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81880, 0x0));  /* table 101e81880, 64 entries */  /* 0x100ffa634 */
    return 0;  /* 0x100ffa634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ad0, 0x1));  /* table 101e81ad0, 64 entries */  /* 0x100ffa6ac */
    return 0;  /* 0x100ffa6ac */
    /* 0x100ffa6f4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ae0, 0x0));  /* table 101e81ae0, 64 entries */  /* 0x100ffa72c */
    return 0;  /* 0x100ffa72c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102082500)) == 0x0)) goto L_100ff9710;  /* 0x100ffa748 */
    t12 = (0x410eb496 | ~ ((((0xf8905bc1 / 0x2205d27f) - 0x97c1710f) - 0x6e104885) + 0x188e8ffcc)) & (((((0xf8905bc1 / 0x2205d27f) - 0x97c1710f) - 0x6e104885) + 0x188e8ffcc) | 0xbef14b69);  /* 0x100ffa7b0 */
    /* decoy store removed: slot never read */
    if ((t12 < 0x5ab20bb1)) goto L_100ffb640;  /* 0x100ffa7f8 */
    goto L_100ffb5f4;  /* 0x100ffa7f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e818b0, ax_dispatch(0x101e81cf0, (t12 < 0x5ab20bb1 ? 1 : 0))));  /* table 101e818b0, 64 entries */  /* 0x100ffa818 */
    return 0;  /* 0x100ffa818 */
    t13 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x50);  /* 0x100ffa82c */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x100ffa834 */
    t15 = objc_msgSend(t14, 0x102082000);  /* 0x100ffa850 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x100ffa858 */
    /* 0x100ffa89c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800806e100ffa8cc);  /* runtime-computed target */  /* 0x100ffa8c8 */
    return 0;  /* 0x100ffa8c8 */
    t17 = objc_msgSend(t14, 0x102082000);  /* 0x100ffa8dc */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x100ffa8e4 */
    t19 = objc_msgSend(t14, 0x102082000);  /* 0x100ffa8fc */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x100ffa904 */
    /* decoy store removed: slot never read */
    if ((((((0x9e444b4a / 0x2b6b2665) - 0xfa2c5dbc) + 0x57d36ace) & 0x7664a5fa) < 0xdd9b5724)) goto L_100ffb594;  /* 0x100ffa974 */
    goto L_100ffb594;  /* 0x100ffa974 */
    goto L_100ffadb8;  /* 0x100ffa97c */
L_100ffa980:;
    goto L_100ffaec0;  /* 0x100ffa984 */
L_100ffa988:;
    /* 0x100ffa9c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ab0, 0x0));  /* table 101e81ab0, 64 entries */  /* 0x100ffa9e8 */
    return 0;  /* 0x100ffa9e8 */
    ax_msg(t14, "sleepForTimeInterval:", 1, 0x101e7e810);  /* 0x100ffa9fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a30, 0x1));  /* table 101e81a30, 64 entries */  /* 0x100ffaa94 */
    return 0;  /* 0x100ffaa94 */
    __Unwind_Resume(t20, 0x10193e000, 0x101e7e810);  /* 0x100ffaa9c */
    /* 0x100ffaaa4: stlrb w8, [x20] */
    t21 = sub_100ffb714(0, 0x10193e000, 0x101e7e810, 0xde, 0xb3, 0xffffffffffffffbf);  /* 0x100ffaaa8 */
    *(uint64_t *)(t16) = 0x10;  /* 0x100ffaab4 */
    *(uint64_t *)(0xbff46fbd) = 0;  /* 0x100ffaab8 */
    *(uint64_t *)(0xbff46fbd + 0x8) = 0;  /* 0x100ffaab8 */
    _sysctl(t14, 0x2, 0xbff46fbd, t16, 0x0, 0x0);  /* 0x100ffaad4 */
    t22 = (0x10193c000 & ~ ((0x764e613b / 0x521daa39) | 0x9ccf890f)) | (((0x764e613b / 0x521daa39) | 0x9ccf890f) & ~ 0x10193c000) ^ (0x10193c000 & ~ t20) | (t20 & ~ 0x10193c000);  /* 0x100ffab10 */
    /* 0x100ffab34: stlrb w8, [x20] */
    t23 = sub_100ffb714(0, 0x2, 0xbff46fbd, t16, 0x0, 0x0);  /* 0x100ffab38 */
    *(uint64_t *)(t16) = 0x10;  /* 0x100ffab44 */
    *(uint64_t *)(0xbff46fbd) = 0;  /* 0x100ffab48 */
    *(uint64_t *)(0xbff46fbd + 0x8) = 0;  /* 0x100ffab48 */
    t24 = (uint64_t)_sysctl(t14, 0x2, 0xbff46fbd, t16, 0x0, 0x0);  /* 0x100ffab64 */
    /* 0x100ffab70: ccmp x8, #0x10, #0, eq */
    /* decoy store removed: slot never read */
    if (((t22 * 0x4822195e) < 0xaa9d9417)) goto L_100ffa7fc;  /* 0x100ffab88 */
    goto L_100ffaaa0;  /* 0x100ffab88 */
    *(uint64_t *)((t24 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100ffab90 */
    /* 0x100ffabb4: ldaprb wzr, [x11] */
    *(uint64_t *)((t24 == 0x0 ? 1 : 0)) = 0x1;  /* 0x100ffabbc */
    /* 0x100ffabe0: ldaprb w9, [x11] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800806e100ffabf8);  /* runtime-computed target */  /* 0x100ffabf4 */
    return 0;  /* 0x100ffabf4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81850, 0x1));  /* table 101e81850, 64 entries */  /* 0x100ffac1c */
    return 0;  /* 0x100ffac1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81890, 0x0));  /* table 101e81890, 64 entries */  /* 0x100ffac90 */
    return 0;  /* 0x100ffac90 */
    /* 0x100ffacb0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((ax_dispatch(0x101e81890, 0x0)) + 0x0) | 0x101e81890) > 0x53c3bfd3)) goto L_100fface4;  /* 0x100fface0 */
    goto L_100ffac94;  /* 0x100fface0 */
    ax_msg(0xab7d9c23, "intValue", 1, 0xbff46fbd);  /* 0x100ffacf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81980, 0x0));  /* table 101e81980, 64 entries */  /* 0x100ffad5c */
    return 0;  /* 0x100ffad5c */
    t25 = ((((0x9573f030 / 0x406d626) + 0x473a9311) | 0xcff292b5) & ~ (((0x9573f030 / 0x406d626) + 0x473a9311) & ~ 0xcff292b5) == 0xbb0edf01 ? 1 : 0);  /* 0x100ffad9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81990, t25));  /* table 101e81990, 64 entries */  /* 0x100ffadb4 */
    return 0;  /* 0x100ffadb4 */
L_100ffadb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a70, 0x0));  /* table 101e81a70, 64 entries */  /* 0x100ffae38 */
    return 0;  /* 0x100ffae38 */
    _objc_release(0x1500000001);  /* 0x100ffae40 */
    /* 0x100ffae8c: umull x8, w8, w9 */
    _objc_release(0x1500000001);  /* 0x100ffaea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a80, 0x0));  /* table 101e81a80, 64 entries */  /* 0x100ffaebc */
    return 0;  /* 0x100ffaebc */
L_100ffaec0:;
    /* 0x100ffaef0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a90, 0x0));  /* table 101e81a90, 64 entries */  /* 0x100ffaf24 */
    return 0;  /* 0x100ffaf24 */
    _objc_release(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffaf2c */
    _objc_release(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffaf78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81aa0, 0x0));  /* table 101e81aa0, 64 entries */  /* 0x100ffaf8c */
    return 0;  /* 0x100ffaf8c */
    /* 0x100ffafc4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ab0, 0x0));  /* table 101e81ab0, 64 entries */  /* 0x100ffafec */
    return 0;  /* 0x100ffafec */
    _objc_release((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffaff4 */
    _objc_release((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffb044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ac0, 0x1));  /* table 101e81ac0, 64 entries */  /* 0x100ffb058 */
    return 0;  /* 0x100ffb058 */
L_100ffb05c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a50, 0x1));  /* table 101e81a50, 64 entries */  /* 0x100ffb0f0 */
    return 0;  /* 0x100ffb0f0 */
    _objc_release(0x0);  /* 0x100ffb0f8 */
    _objc_release(0x0);  /* 0x100ffb144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a60, 0x0));  /* table 101e81a60, 64 entries */  /* 0x100ffb158 */
    return 0;  /* 0x100ffb158 */
    t26 = objc_msgSend(0x1, 0x997ec775);  /* 0x100ffb16c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81900, 0x0));  /* table 101e81900, 64 entries */  /* 0x100ffb1f0 */
    return 0;  /* 0x100ffb1f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81910, 0x0));  /* table 101e81910, 64 entries */  /* 0x100ffb260 */
    return 0;  /* 0x100ffb260 */
    /* decoy store removed: slot never read */
    if ((t26 == 0x0)) goto L_100ffb280;  /* 0x100ffb27c */
    goto L_100ffa0e8;  /* 0x100ffb27c */
    t27 = objc_msgSend((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x9f9c0771);  /* 0x100ffb298 */
    /* 0x100ffb2e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800806e100ffb314);  /* runtime-computed target */  /* 0x100ffb310 */
    return 0;  /* 0x100ffb310 */
    t28 = objc_msgSend((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x9f9c0771);  /* 0x100ffb324 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800806e100ffa9ec);  /* runtime-computed target */  /* 0x100ffb3bc */
    return 0;  /* 0x100ffb3bc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ffb3d8:;
        return (uint64_t)t28;  /* 0x100ffb3f4 */
    }
    t29 = (uint64_t)___stack_chk_fail(t28, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb3f8 */
    _CFRelease(0x997ec775, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb400 */
    _CFRelease(0x997ec775, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81cb0, 0x1));  /* table 101e81cb0, 64 entries */  /* 0x100ffb45c */
    return 0;  /* 0x100ffb45c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81d10, ax_dispatch(0x101e81cb0, 0x1)));  /* table 101e81d10, 64 entries */  /* 0x100ffb474 */
    return 0;  /* 0x100ffb474 */
    _BKSHIDEventRegisterEventCallback(0x100ffbacc, 0x9f9c0771, 0x101e7e7f0);  /* 0x100ffb488 */
    /* 0x100ffb4a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800806e100ffb3c0);  /* runtime-computed target */  /* 0x100ffb4f0 */
    return 0;  /* 0x100ffb4f0 */
    _objc_release(0x1);  /* 0x100ffb4f8 */
    _objc_release(0x29aaadc9);  /* 0x100ffb500 */
    _objc_release(0x1);  /* 0x100ffb508 */
    _objc_release((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffb510 */
    /* 0x100ffb548: umull x8, w8, w9 */
    t30 = ((((0x9f9c0771 & ~ (0x62fe96db / 0xb1438a05)) | ((0x62fe96db / 0xb1438a05) & ~ 0x9f9c0771) + 0x7ba14e8d) >> 0x3f) > 0x58489fef ? 1 : 0);  /* 0x100ffb55c */
    _objc_release(0x1);  /* 0x100ffb564 */
    _objc_release(0x29aaadc9);  /* 0x100ffb56c */
    _objc_release(0x1);  /* 0x100ffb574 */
    _objc_release((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100ffb57c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81a40, t30));  /* table 101e81a40, 64 entries */  /* 0x100ffb590 */
    return 0;  /* 0x100ffb590 */
    /* 0x100ffb5bc: umull x10, w10, w11 */
    t31 = (((ax_dispatch(0x101e81a40, t30) + 0xffffffffe1db5447) - 0x58489fef) - (ax_dispatch(0x101e81a40, t30)) >> 0x3b) | 0x63d471a0;  /* 0x100ffb5cc */
    /* decoy store removed: slot never read */
    if ((t31 < 0x8041426b)) {
        goto L_100ffb594;  /* 0x100ffb5f0 */
        ax_msg(0x400800000000023b, "sharedApplication", 1, 0x101e7e7f0);  /* 0x100ffb604 */
        t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ffb60c */
        *(uint64_t *)(0x1 + 0x4f8) = t32;  /* 0x100ffb614 */
        _objc_release(*(uint64_t *)(0x1 + 0x4f8));  /* 0x100ffb61c */
        t33 = objc_msgSend(*(uint64_t *)(0x9f9c0771 + 0x7d0), *(uint64_t *)(t30 + 0xed8));  /* 0x100ffb628 */
        /* 0x100ffb634: stlrb w9, [x22] */
        /* 0x100ffb638: stlrb wzr, [x23] */
        /* 0x100ffb63c: casalb w8, w9, [x28] */
        t34 = (0 & ~ ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) | (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & ~ 0);  /* 0x100ffb66c */
        t35 = ((0 & ~ 0xffffffff6bbba560) | (0xffffffff6bbba560 & ~ 0) ^ t34) | ~ (0xffffffff6bbba560 | ~ ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100ffb678 */
        /* 0x100ffb690: umull x8, w8, w9 */
        ax_msg(0x400800000000023b, "sharedApplication", 1, 0x101e7e7f0);  /* 0x100ffb6b8 */
        t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100ffb6c0 */
        *(uint64_t *)(0x1 + 0x4f8) = t36;  /* 0x100ffb6c8 */
        _objc_release(*(uint64_t *)(0x1 + 0x4f8));  /* 0x100ffb6d0 */
        t37 = objc_msgSend(*(uint64_t *)(0x9f9c0771 + 0x7d0), *(uint64_t *)(t30 + 0xed8));  /* 0x100ffb6dc */
        /* 0x100ffb6e8: stlrb w9, [x22] */
        /* 0x100ffb6ec: stlrb wzr, [x23] */
        /* 0x100ffb6f0: casalb w8, w9, [x28] */
        /* decoy store removed: slot never read */
        if ((((t35 ^ 0x1bd37d5c) >> 0x3c) == 0x621ed458)) goto L_100ffb5f4;  /* 0x100ffb710 */
        goto L_100ffb460;  /* 0x100ffb710 */
    L_100ff9710:;  /* target 0x100ff9710 was not a block leader */
        /* control continues at the address above */
    L_100ff99f0:;  /* target 0x100ff99f0 was not a block leader */
        /* control continues at the address above */
    L_100ff9ae0:;  /* target 0x100ff9ae0 was not a block leader */
        /* control continues at the address above */
    L_100ff9b54:;  /* target 0x100ff9b54 was not a block leader */
        /* control continues at the address above */
    L_100ff9db8:;  /* target 0x100ff9db8 was not a block leader */
        /* control continues at the address above */
    L_100ff9e60:;  /* target 0x100ff9e60 was not a block leader */
        /* control continues at the address above */
    L_100ff9f14:;  /* target 0x100ff9f14 was not a block leader */
        /* control continues at the address above */
    L_100ffa01c:;  /* target 0x100ffa01c was not a block leader */
        /* control continues at the address above */
    L_100ffa0e8:;  /* target 0x100ffa0e8 was not a block leader */
        /* control continues at the address above */
    L_100ffa17c:;  /* target 0x100ffa17c was not a block leader */
        /* control continues at the address above */
    L_100ffa224:;  /* target 0x100ffa224 was not a block leader */
        /* control continues at the address above */
    L_100ffa310:;  /* target 0x100ffa310 was not a block leader */
        /* control continues at the address above */
    L_100ffa38c:;  /* target 0x100ffa38c was not a block leader */
        /* control continues at the address above */
    L_100ffa408:;  /* target 0x100ffa408 was not a block leader */
        /* control continues at the address above */
    L_100ffa74c:;  /* target 0x100ffa74c was not a block leader */
        /* control continues at the address above */
    L_100ffa7fc:;  /* target 0x100ffa7fc was not a block leader */
        /* control continues at the address above */
    L_100ffaaa0:;  /* target 0x100ffaaa0 was not a block leader */
        /* control continues at the address above */
    L_100ffac94:;  /* target 0x100ffac94 was not a block leader */
        /* control continues at the address above */
    L_100fface4:;  /* target 0x100fface4 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100ffb280:;  /* target 0x100ffb280 was not a block leader */
    /* control continues at the address above */
L_100ffb460:;  /* target 0x100ffb460 was not a block leader */
    /* control continues at the address above */
L_100ffb594:;  /* target 0x100ffb594 was not a block leader */
    /* control continues at the address above */
L_100ffb5f4:;  /* target 0x100ffb5f4 was not a block leader */
    /* control continues at the address above */
L_100ffb640:;  /* target 0x100ffb640 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ffb714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ffb714 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101e81d40, 0x0));  /* table 101e81d40, 64 entries */  /* 0x100ffb83c */
    return 0;  /* 0x100ffb83c */
L_100ffb840:;
    /* 0x100ffb864: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81d60, 0x1));  /* table 101e81d60, 64 entries */  /* 0x100ffb8a8 */
    return 0;  /* 0x100ffb8a8 */
L_100ffb8ac:;
    /* 0x100ffb8e0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81d80, 0x0));  /* table 101e81d80, 64 entries */  /* 0x100ffb930 */
    return 0;  /* 0x100ffb930 */
L_100ffb934:;
    /* 0x100ffb978: stlrb wzr, [x15] */
    /* 0x100ffb984: ldaddal w16, w15, [x15] */
    *(uint64_t *)(((0x102082a18) + (ax_dispatch(0x101e81d60, 0x1)))) = *(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28));  /* 0x100ffb98c */
    /* 0x100ffb994: stlrb wzr, [x15] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81d90, 0x0));  /* table 101e81d90, 64 entries */  /* 0x100ffb9a8 */
    return 0;  /* 0x100ffb9a8 */
L_100ffb9ac:;
    /* 0x100ffb9b0: stlrb wzr, [x14] */
    /* 0x100ffb9bc: ldaddal w15, w14, [x14] */
    *(uint64_t *)(((0x102082a18) + (ax_dispatch(0x101e81d60, 0x1)))) = *(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28));  /* 0x100ffb9c4 */
    /* 0x100ffb9cc: stlrb wzr, [x14] */
    goto L_100ffb934;  /* 0x100ffb9d0 */
L_100ffb9d4:;
    t1 = ((ax_dispatch(0x101e81d60, 0x1)) + (*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28))) == (*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28))) ? 1 : 0);  /* 0x100ffb9dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81da0, t1));  /* table 101e81da0, 64 entries */  /* 0x100ffb9f0 */
    return 0;  /* 0x100ffb9f0 */
L_100ffb9f4:;
    return (uint64_t)a0;  /* 0x100ffba04 */
L_100ffba08:;
    t2 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba10 */
    _os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba1c */
L_100ffba20:;
    t3 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba28 */
    _os_unfair_lock_lock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a29f00ffb8ac);  /* runtime-computed target */  /* 0x100ffba4c */
    return 0;  /* 0x100ffba4c */
L_100ffba50:;
    *(uint64_t *)(0x102083b18) = 0;  /* 0x100ffba50 */
    t4 = (uint64_t)_os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba5c */
    _os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffba68 */
L_100ffba6c:;
    *(uint64_t *)(0x102083b18) = 0;  /* 0x100ffba9c */
    t5 = (uint64_t)_os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffbaa8 */
    _os_unfair_lock_unlock(*(uint32_t *)(*(uint64_t *)(0x101930000 + 0xd28)) + 0x102082000, a1, a2);  /* 0x100ffbab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (0x0)));  /* runtime-computed target */  /* 0x100ffbac8 */
    return 0;  /* 0x100ffbac8 */
}

uint64_t sub_100ffbacc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ffbacc */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb30];
    /* decoy store removed: slot never read */
    /* 0x100ffbb08: ldaprb w8, [x27] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81db0, 0x0));  /* table 101e81db0, 64 entries */  /* 0x100ffbffc */
    return 0;  /* 0x100ffbffc */
    /* 0x100ffc040: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81dc0, 0x0));  /* table 101e81dc0, 64 entries */  /* 0x100ffc070 */
    return 0;  /* 0x100ffc070 */
    /* 0x100ffc074: ldaprb w8, [x28] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffc0c0);  /* runtime-computed target */  /* 0x100ffc094 */
    return 0;  /* 0x100ffc094 */
    /* 0x100ffc098: ldaprb wzr, [x28] */
    /* 0x100ffc09c: ldaprb w8, [x28] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffc0c0);  /* runtime-computed target */  /* 0x100ffc0bc */
    return 0;  /* 0x100ffc0bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81de0, (a3 == 0x0 ? 1 : 0) | (a3 == 0x0 ? 1 : 0) | (ax_dispatch(0x101e81dc0, 0x0)) & 0x1));  /* table 101e81de0, 64 entries */  /* 0x100ffc0d8 */
    return 0;  /* 0x100ffc0d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81df0, 0x0));  /* table 101e81df0, 64 entries */  /* 0x100ffc15c */
    return 0;  /* 0x100ffc15c */
    _IOHIDEventGetType(a3, a1, a2);  /* 0x100ffc164 */
    _IOHIDEventGetType(a3, a1, a2);  /* 0x100ffc1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81e00, 0x0));  /* table 101e81e00, 64 entries */  /* 0x100ffc1bc */
    return 0;  /* 0x100ffc1bc */
    /* decoy store removed: slot never read */
    if ((0 == 0xb)) goto L_100ffc1dc;  /* 0x100ffc1d8 */
    goto L_100ffd4bc;  /* 0x100ffc1d8 */
    t1 = sub_101000a2c(a3, a1, a2, a3, a4, a5);  /* 0x100ffc1e0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b18)) == 0x0)) goto L_100ffc288;  /* 0x100ffc208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81e30, 0x1));  /* table 101e81e30, 64 entries */  /* 0x100ffc284 */
    return 0;  /* 0x100ffc284 */
    /* 0x100ffc2d0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81e50, 0x0));  /* table 101e81e50, 64 entries */  /* 0x100ffc300 */
    return 0;  /* 0x100ffc300 */
    /* 0x100ffc330: umull x8, w8, w9 */
    /* 0x100ffc358: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e821d0, 0x0));  /* table 101e821d0, 64 entries */  /* 0x100ffc380 */
    return 0;  /* 0x100ffc380 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffc39c);  /* runtime-computed target */  /* 0x100ffc394 */
    return 0;  /* 0x100ffc394 */
    /* 0x100ffc398: ldaprb wzr, [x28] */
    /* 0x100ffc39c: ldaprb w8, [x28] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffc3b8);  /* runtime-computed target */  /* 0x100ffc3b4 */
    return 0;  /* 0x100ffc3b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81f10, 0x0));  /* table 101e81f10, 64 entries */  /* 0x100ffc3d0 */
    return 0;  /* 0x100ffc3d0 */
    t2 = ((((0x83e5c16a / 0x23269a76) ^ 0x85f6a229) + 0xf37ff305) + 0xd8e28c12) - ((((0x83e5c16a / 0x23269a76) ^ 0x85f6a229) + 0xf37ff305) & 0xd8e28c12);  /* 0x100ffc418 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81f30, 0x1));  /* table 101e81f30, 64 entries */  /* 0x100ffc49c */
    return 0;  /* 0x100ffc49c */
    t3 = (uint64_t)_IOHIDEventGetChildren(0x1817e1ea, a1, a2);  /* 0x100ffc4a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e81f40, (((((0x5da1b58d / 0xd218ddde) + 0x8771cb9) | ~ 0xa3df719a) * 0x20f9720f) != 0x7a2ec977 ? 1 : 0));  /* 0x100ffc514 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ffc51c */
    return 0;  /* 0x100ffc51c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81f50, 0x0));  /* table 101e81f50, 64 entries */  /* 0x100ffc58c */
    return 0;  /* 0x100ffc58c */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100ffd1cc;  /* 0x100ffc5ac */
    /* decoy store removed: slot never read */
    /* 0x100ffc5f8: eon w14, w14, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81f80, 0x1));  /* table 101e81f80, 64 entries */  /* 0x100ffc620 */
    return 0;  /* 0x100ffc620 */
    t5 = (uint64_t)_CFArrayGetCount(t3, a1, a2);  /* 0x100ffc628 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81f90, 0x0));  /* table 101e81f90, 64 entries */  /* 0x100ffc6a8 */
    return 0;  /* 0x100ffc6a8 */
    t6 = (0x6d45c4cf & ~ ((0xd3c209c9 / 0xae241151) + 0x3c623256)) | (((0xd3c209c9 / 0xae241151) + 0x3c623256) & ~ 0x6d45c4cf) ^ 0x8454f849;  /* 0x100ffc6e8 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101e81fa0, (((t6 | ~ (((0xd3c209c9 / 0xae241151) + 0x3c623256) | ~ 0xe9113c86)) & 0x6580190b) < 0xc79e0a4 ? 1 : 0));  /* 0x100ffc718 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ffc720 */
    return 0;  /* 0x100ffc720 */
    /* decoy store removed: slot never read */
    if ((t5 > 0x0)) goto L_100ffc74c;  /* 0x100ffc748 */
    goto L_100ffd1cc;  /* 0x100ffc748 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ffc7c8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81fd0, 0x1));  /* table 101e81fd0, 64 entries */  /* 0x100ffc858 */
    return 0;  /* 0x100ffc858 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82000, 0x1));  /* table 101e82000, 64 entries */  /* 0x100ffc908 */
    return 0;  /* 0x100ffc908 */
    _CFArrayGetValueAtIndex(t3, a1, a2);  /* 0x100ffc910 */
    /* 0x100ffc954: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82010, 0x0));  /* table 101e82010, 64 entries */  /* 0x100ffc988 */
    return 0;  /* 0x100ffc988 */
L_100ffc98c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82020, 0x0));  /* table 101e82020, 64 entries */  /* 0x100ffca40 */
    return 0;  /* 0x100ffca40 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100ffcc60;  /* 0x100ffca5c */
    /* 0x100ffca80: eon w8, w8, w9 */
    /* 0x100ffcab4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82050, 0x1));  /* table 101e82050, 64 entries */  /* 0x100ffcb2c */
    return 0;  /* 0x100ffcb2c */
    /* decoy store removed: slot never read */
    _IOHIDEventGetType(0, a1, a2);  /* 0x100ffcb34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82060, 0x1));  /* table 101e82060, 64 entries */  /* 0x100ffcbd4 */
    return 0;  /* 0x100ffcbd4 */
    /* 0x100ffcc18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82070, 0x0));  /* table 101e82070, 64 entries */  /* 0x100ffcc40 */
    return 0;  /* 0x100ffcc40 */
    /* decoy store removed: slot never read */
    if ((0 == 0xb)) goto L_100ffcdcc;  /* 0x100ffcc5c */
    /* 0x100ffcc90: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82140, 0x1));  /* table 101e82140, 64 entries */  /* 0x100ffcce8 */
    return 0;  /* 0x100ffcce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82150, 0x0));  /* table 101e82150, 64 entries */  /* 0x100ffcd44 */
    return 0;  /* 0x100ffcd44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82150, 0x0));  /* table 101e82150, 64 entries */  /* 0x100ffcda0 */
    return 0;  /* 0x100ffcda0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x1 == t5)) goto L_100ffd1a8;  /* 0x100ffcdc4 */
    goto L_100ffc85c;  /* 0x100ffcdc4 */
    goto L_100ffc98c;  /* 0x100ffcdc8 */
L_100ffcdcc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e820a0, 0x1));  /* table 101e820a0, 64 entries */  /* 0x100ffcee0 */
    return 0;  /* 0x100ffcee0 */
    t8 = sub_101000a2c(0, 0, a2, a3, a4, a5);  /* 0x100ffcee8 */
    /* 0x100ffcef4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6e8) = q0;  /* 0x100ffcef8 */
    /* decoy store removed: slot never read */
    /* 0x100ffcefc: ldaprb w8, [x27] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e820b0, 0x0));  /* table 101e820b0, 64 entries */  /* 0x100ffcf18 */
    return 0;  /* 0x100ffcf18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e820c0, 0x1));  /* table 101e820c0, 64 entries */  /* 0x100ffcf9c */
    return 0;  /* 0x100ffcf9c */
    /* 0x100ffcfa0: ldaprb wzr, [x28] */
    /* 0x100ffcffc: ldaprb w9, [x28] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e820d0, 0x0));  /* table 101e820d0, 64 entries */  /* 0x100ffd010 */
    return 0;  /* 0x100ffd010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e820e0, 0x0));  /* table 101e820e0, 64 entries */  /* 0x100ffd02c */
    return 0;  /* 0x100ffd02c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffd084);  /* runtime-computed target */  /* 0x100ffd080 */
    return 0;  /* 0x100ffd080 */
    t9 = sub_101000cd0(0, ((uint64_t)ax_frame) + 0x6e8, a2, a3, a4, a5);  /* 0x100ffd08c */
    /* 0x100ffd0c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100ffd100: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82120, 0x1));  /* table 101e82120, 64 entries */  /* 0x100ffd138 */
    return 0;  /* 0x100ffd138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82130, t9));  /* table 101e82130, 64 entries */  /* 0x100ffd14c */
    return 0;  /* 0x100ffd14c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_1010017f8(0x15224559, 0x1817e1ea, fp - q0, a3, a4, a5);  /* 0x100ffd164 */
    /* decoy store removed: slot never read */
    if ((((q0 + 0x3ac451f15fa117c0) + 0xc53bae0f9f240000) == t5)) goto L_100ffc304;  /* 0x100ffd1a4 */
    goto L_100ffc74c;  /* 0x100ffd1a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81fe0, 0x0 & q0));  /* table 101e81fe0, 64 entries */  /* 0x100ffd1c8 */
    return 0;  /* 0x100ffd1c8 */
    /* 0x100ffd1cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((fp - q0) + 0x40) = q0;  /* 0x100ffd1d0 */
    *(uint64_t *)((fp - q0) + 0x48) = q0;  /* 0x100ffd1d0 */
    t11 = sub_101000cd0(0x1817e1ea, fp - q0, fp - q0, a3, a4, a5);  /* 0x100ffd1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82180, t11));  /* table 101e82180, 64 entries */  /* 0x100ffd1f0 */
    return 0;  /* 0x100ffd1f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b39500ffd5a0);  /* runtime-computed target */  /* 0x100ffd204 */
    return 0;  /* 0x100ffd204 */
    goto L_100ffd218;  /* 0x100ffd208 */
L_100ffd20c:;
    goto L_100ffd218;  /* 0x100ffd20c */
L_100ffd210:;
    goto L_100ffd218;  /* 0x100ffd210 */
L_100ffd214:;
L_100ffd218:;
    _objc_release(0x15224559);  /* 0x100ffd220 */
    __Unwind_Resume(t11, fp - q0, fp - q0);  /* 0x100ffd228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81e80, 0x1));  /* table 101e81e80, 64 entries */  /* 0x100ffd268 */
    return 0;  /* 0x100ffd268 */
    /* decoy store removed: slot never read */
    if (((0 | 0x15224559) + (q0 | ~ (0 | 0x15224559)) == q0)) goto L_100ffd22c;  /* 0x100ffd294 */
    goto L_100ffd490;  /* 0x100ffd294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ec0, 0x0));  /* table 101e81ec0, 64 entries */  /* 0x100ffd344 */
    return 0;  /* 0x100ffd344 */
    /* 0x100ffd348: ldaprb wzr, [x27] */
    /* 0x100ffd390: ldaprb w11, [x27] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ed0, 0x0));  /* table 101e81ed0, 64 entries */  /* 0x100ffd3a4 */
    return 0;  /* 0x100ffd3a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e81ee0, 0xffffffffee20ffff & q0));  /* table 101e81ee0, 64 entries */  /* 0x100ffd3c0 */
    return 0;  /* 0x100ffd3c0 */
    t12 = sub_1010017f8(0x15224559, t11, fp - q0, a3, a4, a5);  /* 0x100ffd3d0 */
    t13 = ((q0 + 0x807ffff) ^ 0xcc8f0000) + (((q0 + 0x807ffff) ^ 0xcc8f0000) ^ 0xd8b70000) - (((q0 + 0x807ffff) ^ 0xcc8f0000) & ~ 0xd8b70000);  /* 0x100ffd41c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e821c0, 0x0));  /* table 101e821c0, 64 entries */  /* 0x100ffd488 */
    return 0;  /* 0x100ffd488 */
    goto L_100ffd218;  /* 0x100ffd48c */
L_100ffd490:;
    _objc_retain(0x15224559);  /* 0x100ffd49c */
    /* decoy store removed: slot never read */
    if ((0x15224559 == q0)) goto L_100ffc304;  /* 0x100ffd4b8 */
    goto L_100ffd298;  /* 0x100ffd4b8 */
    /* 0x100ffd4ec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100ffd550: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((((0xfcf3e198 >> q0) >> q0) - 0xc36c0000) < 0x3e600000)) goto L_100ffd578;  /* 0x100ffd574 */
    goto L_100ffd534;  /* 0x100ffd574 */
    return (uint64_t)0;  /* 0x100ffd594 */
    *(uint64_t *)(fp - q0) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd59c */
    *(uint64_t *)((fp - q0) + 0x8) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd59c */
    /* 0x100ffd5d4: umull x8, w8, w9 */
    *(uint64_t *)(fp - q0) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd5f0 */
    *(uint64_t *)((fp - q0) + 0x8) = *(uint32_t *)((fp - q0) + 0x40);  /* 0x100ffd5f0 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e821a0, ((((0xa509523b / 0xeeb73d66) | 0xc8c40000) + 0x99090000) >> (*(uint32_t *)((fp - q0) + 0x40)) == 0x4ace0000 ? 1 : 0));  /* 0x100ffd5fc */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ffd604 */
    return 0;  /* 0x100ffd604 */
    _IOHIDEventGetIntegerValue(t11, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd610 */
    /* 0x100ffd640: umull x8, w8, w9 */
    _IOHIDEventGetIntegerValue(t11, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd66c */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101e81e90, (((0xffffffff7f7fbbe7 >> (*(uint32_t *)((fp - q0) + 0x40))) + 0x62630000) > 0x9ba10000 ? 1 : 0));  /* 0x100ffd678 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100ffd680 */
    return 0;  /* 0x100ffd680 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)((fp - q0) + 0x40)))) goto L_100ffd490;  /* 0x100ffd69c */
    goto L_100ffd4bc;  /* 0x100ffd69c */
    t16 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6ac */
    _os_unfair_lock_unlock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6b4 */
    /* 0x100ffd6d8: umull x8, w8, w9 */
    t17 = (uint64_t)_os_unfair_lock_lock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd6fc */
    _os_unfair_lock_unlock(*(uint32_t *)((fp - q0) + 0x40) + 0x102082000, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd704 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101e81e40, (((uint64_t)(((uint64_t)ax_frame) + 0x6a8) + 0x9c1df590) >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0));  /* 0x100ffd710 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ffd718 */
    return 0;  /* 0x100ffd718 */
    t19 = (uint64_t)_IOHIDEventGetIntegerValue(t11, 0xb0000, fp - q0);  /* 0x100ffd728 */
    _IOHIDEventGetIntegerValue(t11, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd734 */
    t20 = ((((uint64_t)(((uint64_t)ax_frame) + 0x6a8) + 0x9c1df590) >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0) & ~ 0x49420000) | (0x49420000 & ~ (((uint64_t)(((uint64_t)ax_frame) + 0x6a8) + 0x9c1df590) >> (*(uint32_t *)((fp - q0) + 0x40)) != 0x8b4c0000 ? 1 : 0));  /* 0x100ffd774 */
    t21 = (uint64_t)_IOHIDEventGetIntegerValue(t11, 0xb0000, fp - q0);  /* 0x100ffd794 */
    _IOHIDEventGetIntegerValue(t11, (uint64_t)(((uint64_t)ax_frame) + 0x6a8) + (*(uint32_t *)((fp - q0) + 0x40)), fp - q0);  /* 0x100ffd7a4 */
    /* decoy store removed: slot never read */
    if ((t20 > 0xec50000)) goto L_100ffd71c;  /* 0x100ffd7b8 */
    goto L_100ffd26c;  /* 0x100ffd7b8 */
    _objc_release(t21);  /* 0x100ffd7c0 */
    t22 = ((((uint64_t)(((uint64_t)ax_frame) + 0x6a8) + 0xbfd6ff77) & ~ (t11 ^ ((uint64_t)(((uint64_t)ax_frame) + 0x6a8) + 0xbfd6ff77)) + 0x2c240000) < 0xff8c0000 ? 1 : 0);  /* 0x100ffd7fc */
    _objc_release(t21);  /* 0x100ffd804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e821e0, t22));  /* table 101e821e0, 64 entries */  /* 0x100ffd818 */
    return 0;  /* 0x100ffd818 */
L_100ffc1dc:;  /* target 0x100ffc1dc was not a block leader */
    /* control continues at the address above */
L_100ffc288:;  /* target 0x100ffc288 was not a block leader */
    /* control continues at the address above */
L_100ffc304:;  /* target 0x100ffc304 was not a block leader */
    /* control continues at the address above */
L_100ffc74c:;  /* target 0x100ffc74c was not a block leader */
    /* control continues at the address above */
L_100ffc85c:;  /* target 0x100ffc85c was not a block leader */
    /* control continues at the address above */
L_100ffcc60:;  /* target 0x100ffcc60 was not a block leader */
    /* control continues at the address above */
L_100ffd1a8:;  /* target 0x100ffd1a8 was not a block leader */
    /* control continues at the address above */
L_100ffd1cc:;  /* target 0x100ffd1cc was not a block leader */
    /* control continues at the address above */
L_100ffd22c:;  /* target 0x100ffd22c was not a block leader */
    /* control continues at the address above */
L_100ffd26c:;  /* target 0x100ffd26c was not a block leader */
    /* control continues at the address above */
L_100ffd298:;  /* target 0x100ffd298 was not a block leader */
    /* control continues at the address above */
L_100ffd4bc:;  /* target 0x100ffd4bc was not a block leader */
    /* control continues at the address above */
L_100ffd534:;  /* target 0x100ffd534 was not a block leader */
    /* control continues at the address above */
L_100ffd578:;  /* target 0x100ffd578 was not a block leader */
    /* control continues at the address above */
L_100ffd71c:;  /* target 0x100ffd71c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ffd81c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ffd81c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* 0x100ffd85c: ldaprb w10, [x20] */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82210, 0x0));  /* table 101e82210, 64 entries */  /* 0x100ffd918 */
    return 0;  /* 0x100ffd918 */
    /* 0x100ffd948: umull x11, w9, w11 */
    /* 0x100ffd960: bfxil w11, w9, #0x1f, #1 */
    /* 0x100ffd96c: umull x9, w11, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82220, 0x0));  /* table 101e82220, 64 entries */  /* 0x100ffd994 */
    return 0;  /* 0x100ffd994 */
L_100ffd998:;
    /* decoy store removed: slot never read */
    if ((((((0x1fc846c3 / 0x90933dba) * 0x9fe18fc1) ^ 0x8a0e0004) | 0x40f07f7b) > 0x20812c0b)) {
    L_100ffda04:;
        /* 0x100ffda08: stlrb w8, [x21] */
        /* [x22 + 0x4f8] = 0; (untracked base) */  /* 0x100ffda0c */
        _objc_release(x19);  /* 0x100ffda14 */
        ax_msg(ax_class("mG0QkccoNt"), "km5v8qx2tp", 1, a2);  /* 0x100ffda20 */
        t1 = sub_100ffb714(0, ax_selector("km5v8qx2tp"), a2, a3, a4, a5);  /* 0x100ffda24 */
        /* 0x100ffda28: stlrb wzr, [x20] */
        /* 0x100ffda2c: stlrb wzr, [x21] */
    }
    /* 0x100ffda88: stlrb w8, [x21] */
    /* [x22 + 0x4f8] = 0; (untracked base) */  /* 0x100ffda8c */
    _objc_release(x19);  /* 0x100ffda94 */
    ax_msg(ax_class("mG0QkccoNt"), "km5v8qx2tp", 1, a2);  /* 0x100ffdaa0 */
    t2 = sub_100ffb714(0, ax_selector("km5v8qx2tp"), a2, a3, a4, a5);  /* 0x100ffdaa4 */
    /* 0x100ffdaa8: stlrb wzr, [x20] */
    /* 0x100ffdaac: stlrb wzr, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82260, 0x1));  /* table 101e82260, 64 entries */  /* 0x100ffdac0 */
    return 0;  /* 0x100ffdac0 */
L_100ffdac4:;
    return (uint64_t)t2;  /* 0x100ffdae0 */
L_100ffdae4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101e82260, 0x1))) + ((0x88848111 | (x19 != 0x0 ? 1 : 0)) & 0x1)));  /* runtime-computed target */  /* 0x100ffdb10 */
    return 0;  /* 0x100ffdb10 */
L_100ffdb14:;
    /* decoy store removed: slot never read */
L_100ffdbb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (0x0)));  /* runtime-computed target */  /* 0x100ffdbe4 */
    return 0;  /* 0x100ffdbe4 */
L_100ffdbe8:;
    /* 0x100ffdbe8: ldaprb wzr, [x21] */
    /* 0x100ffdc18: umull x9, w9, w11 */
    /* 0x100ffdc30: ldaprb w9, [x21] */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x800800dd00ff4d90 */  /* 0x100ffdc48 */
    }
}

uint64_t sub_100ffdc4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ffdc4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800891b800ffdd8c);  /* runtime-computed target */  /* 0x100ffdd7c */
    return 0;  /* 0x100ffdd7c */
    /* 0x100ffdd88: swpal x20, x12, [x11] */
    /* 0x100ffddd4: swpal x20, x12, [x11] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e822a0, 0x1));  /* table 101e822a0, 64 entries */  /* 0x100ffdde8 */
    return 0;  /* 0x100ffdde8 */
    /* decoy store removed: slot never read */
    if ((0x4ea35921 == a0)) goto L_100ffe044;  /* 0x100ffde04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e822c0, 0x0));  /* table 101e822c0, 64 entries */  /* 0x100ffde28 */
    return 0;  /* 0x100ffde28 */
    /* decoy store removed: slot never read */
    if ((((((0xfc999170 / 0x36a4e8a1) + 0x4ea52059) & 0x51a8fd9f) * 0x1fd4a15e) < 0xc7617289)) goto L_100ffdea0;  /* 0x100ffde9c */
    goto L_100ffe110;  /* 0x100ffde9c */
L_100ffdea0:;
    /* 0x100ffdefc: umull x8, w8, w9 */
    t1 = sub_1018d4278(a0, a1, a2, a3, a4, a5);  /* 0x100ffdf14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e822e0, 0x0));  /* table 101e822e0, 64 entries */  /* 0x100ffdf28 */
    return 0;  /* 0x100ffdf28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800891b800ffdfa4);  /* runtime-computed target */  /* 0x100ffdf6c */
    return 0;  /* 0x100ffdf6c */
    /* 0x100ffdf78: pacda x8, x24 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) = 0x101930000;  /* 0x100ffdf7c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x8) = 0xc0000000;  /* 0x100ffdf84 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x10) = 0x100ffe118;  /* 0x100ffdf94 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x18) = 0x101931cc8;  /* 0x100ffdf94 */
    _dispatch_async(*(uint64_t *)(0x102083000 + 0xb28), (uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30, a2);  /* 0x100ffdfa0 */
    /* 0x100ffdfdc: umull x8, w8, w9 */
    /* 0x100ffdffc: pacda x8, x24 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) = 0x101930000;  /* 0x100ffe000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x8) = 0xc0000000;  /* 0x100ffe008 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x10) = 0x100ffe118;  /* 0x100ffe018 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30) + 0x18) = 0x101931cc8;  /* 0x100ffe018 */
    _dispatch_async(*(uint64_t *)(0x102083000 + 0xb28), (uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30, a2);  /* 0x100ffe024 */
    /* decoy store removed: slot never read */
    if (((0xfffffffffe1cd71b >> 0xc0000000) < 0x8ebb0000)) goto L_100ffe044;  /* 0x100ffe040 */
    goto L_100ffdfa4;  /* 0x100ffe040 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82320, 0x1));  /* table 101e82320, 64 entries */  /* 0x100ffe0ec */
    return 0;  /* 0x100ffe0ec */
    return (uint64_t)0;  /* 0x100ffe10c */
    t2 = sub_1018d4278(0, (uint64_t)(((uint64_t)ax_frame) + 0xbffffe60) - 0x30, a2, a3, a4, a5);  /* 0x100ffe110 */
    goto L_100ffdea0;  /* 0x100ffe114 */
L_100ffdfa4:;  /* target 0x100ffdfa4 was not a block leader */
    /* control continues at the address above */
L_100ffe044:;  /* target 0x100ffe044 was not a block leader */
    /* control continues at the address above */
L_100ffe110:;  /* target 0x100ffe110 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ffe118(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ffe118 */
{
    uint64_t r_154 = 0;  /* reconstructed temporary */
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
    uint64_t v10_20c = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82330, 0x1));  /* table 101e82330, 64 entries */  /* 0x100ffe3dc */
    return 0;  /* 0x100ffe3dc */
L_100ffe3e0:;
L_100ffe3e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82340, 0x0));  /* table 101e82340, 64 entries */  /* 0x100ffe43c */
    return 0;  /* 0x100ffe43c */
L_100ffe440:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083b40)) == 0x0)) {
        goto L_100fff78c;  /* 0x100ffe458 */
    }
    /* 0x100ffe4b0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82360, 0x1));  /* table 101e82360, 64 entries */  /* 0x100ffe508 */
    return 0;  /* 0x100ffe508 */
L_100ffe50c:;
    *(uint8_t *)(0x101e7e900) = 0xffffff41;  /* 0x100ffe514 */
    *(uint8_t *)(0x101e7e900 + 0x1) = 0x58;  /* 0x100ffe524 */
    *(uint8_t *)(0x101e7e900 + 0x2) = 0x2e;  /* 0x100ffe534 */
    *(uint8_t *)(0x101e7e900 + 0x3) = 0xb7;  /* 0x100ffe554 */
    *(uint8_t *)(0x101e7e900 + 0x4) = 0x55;  /* 0x100ffe560 */
    *(uint8_t *)(0x101e7e900 + 0x5) = 0x44;  /* 0x100ffe570 */
    *(uint8_t *)(0x101e7e900 + 0x6) = 0x2e;  /* 0x100ffe590 */
    *(uint8_t *)(0x101e7e900 + 0x7) = 0x50;  /* 0x100ffe5a0 */
    *(uint8_t *)(0x101e7e900 + 0x8) = 0x68;  /* 0x100ffe5c4 */
    *(uint8_t *)(0x101e7e900 + 0x9) = 0x79;  /* 0x100ffe5d4 */
    *(uint8_t *)(0x101e7e900 + 0xa) = 0x73;  /* 0x100ffe5f0 */
    *(uint8_t *)(0x101e7e900 + 0xb) = 0x69;  /* 0x100ffe600 */
    *(uint8_t *)(0x101e7e900 + 0xc) = 0x63;  /* 0x100ffe610 */
    *(uint8_t *)(0x101e7e900 + 0xd) = 0x61;  /* 0x100ffe628 */
    *(uint8_t *)(0x101e7e900 + 0xe) = 0x6c;  /* 0x100ffe638 */
    *(uint8_t *)(0x101e7e900 + 0xf) = 0xffffff54;  /* 0x100ffe644 */
    *(uint8_t *)(0x101e7e900 + 0x10) = 0x6f;  /* 0x100ffe658 */
    *(uint8_t *)(0x101e7e900 + 0x11) = 0x75;  /* 0x100ffe668 */
    *(uint8_t *)(0x101e7e900 + 0x12) = 0x63;  /* 0x100ffe678 */
    *(uint8_t *)(0x101e7e900 + 0x13) = 0x68;  /* 0x100ffe684 */
    *(uint8_t *)(0x101e7e900 + 0x14) = 0x53;  /* 0x100ffe694 */
    *(uint8_t *)(0x101e7e900 + 0x15) = 0x65;  /* 0x100ffe6a0 */
    *(uint8_t *)(0x101e7e900 + 0x16) = 0x6e;  /* 0x100ffe6b0 */
    *(uint8_t *)(0x101e7e900 + 0x17) = 0x64;  /* 0x100ffe6c0 */
    *(uint8_t *)(0x101e7e900 + 0x18) = 0x75;  /* 0x100ffe6d4 */
    *(uint8_t *)(0x101e7e900 + 0x19) = 0x7a;  /* 0x100ffe6ec */
    *(uint8_t *)(0x101e7e900 + 0x1a) = 0x49;  /* 0x100ffe6fc */
    *(uint8_t *)(0x101e7e900 + 0x1b) = 0x5d;  /* 0x100ffe714 */
    *(uint8_t *)(0x101e7e900 + 0x1c) = 0x2e;  /* 0x100ffe720 */
    *(uint8_t *)(0x101e7e900 + 0x1d) = 0x6a;  /* 0x100ffe738 */
    *(uint8_t *)(0x101e7e900 + 0x1e) = 0x6f;  /* 0x100ffe75c */
    *(uint8_t *)(0x101e7e900 + 0x1f) = 0x6f;  /* 0x100ffe76c */
    *(uint8_t *)(0x101e7e900 + 0x20) = 0x74;  /* 0x100ffe77c */
    *(uint8_t *)(0x101e7e900 + 0x21) = 0x4d;  /* 0x100ffe788 */
    *(uint8_t *)(0x101e7e900 + 0x22) = 0x49;  /* 0x100ffe7a0 */
    *(uint8_t *)(0x101e7e900 + 0x23) = 0x5;  /* 0x100ffe7bc */
    *(uint8_t *)(0x101e7e900 + 0x24) = 0x72;  /* 0x100ffe7d8 */
    *(uint8_t *)(0x101e7e900 + 0x25) = 0x5555556f;  /* 0x100ffe7f8 */
    *(uint8_t *)(0x101e7e900 + 0x26) = 0x73;  /* 0x100ffe814 */
    *(uint8_t *)(0x101e7e900 + 0x27) = 0x65;  /* 0x100ffe830 */
    *(uint8_t *)(0x101e7e900 + 0x28) = 0x7f;  /* 0x100ffe848 */
    *(uint8_t *)(0x101e7e900 + 0x29) = 0x6f;  /* 0x100ffe858 */
    *(uint8_t *)(0x101e7e900 + 0x2a) = 0x6e;  /* 0x100ffe868 */
    *(uint8_t *)(0x101e7e900 + 0x2b) = 0x85;  /* 0x100ffe880 */
    *(uint8_t *)(0x101e7e900 + 0x2c) = 0x73;  /* 0x100ffe890 */
    *(uint8_t *)(0x101e7e900 + 0x2d) = 0x0;  /* 0x100ffe8a0 */
    *(uint8_t *)(0x101e7e8a0) = 0x47;  /* 0x100ffe8b8 */
    *(uint8_t *)(0x101e7e8a0 + 0x1) = 0x58;  /* 0x100ffe8c4 */
    *(uint8_t *)(0x101e7e8a0 + 0x2) = 0x2e;  /* 0x100ffe8d8 */
    *(uint8_t *)(0x101e7e8a0 + 0x3) = 0x48;  /* 0x100ffe8e8 */
    *(uint8_t *)(0x101e7e8a0 + 0x4) = 0x55;  /* 0x100ffe8f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x5) = 0x47;  /* 0x100ffe90c */
    *(uint8_t *)(0x101e7e8a0 + 0x6) = 0x2e;  /* 0x100ffe918 */
    *(uint8_t *)(0x101e7e8a0 + 0x7) = 0x50;  /* 0x100ffe928 */
    *(uint8_t *)(0x101e7e8a0 + 0x8) = 0x97;  /* 0x100ffe948 */
    *(uint8_t *)(0x101e7e8a0 + 0x9) = 0x79;  /* 0x100ffe964 */
    *(uint8_t *)(0x101e7e8a0 + 0xa) = 0x8c;  /* 0x100ffe984 */
    *(uint8_t *)(0x101e7e8a0 + 0xb) = 0xffffff69;  /* 0x100ffe990 */
    *(uint8_t *)(0x101e7e8a0 + 0xc) = 0x63;  /* 0x100ffe99c */
    *(uint8_t *)(0x101e7e8a0 + 0xd) = 0x61;  /* 0x100ffe9a8 */
    /* 0x100ffe9b8: bfxil w1, w0, #0, #1 */
    *(uint8_t *)(0x101e7e8a0 + 0xe) = 0x92;  /* 0x100ffe9c0 */
    *(uint8_t *)(0x101e7e8a0 + 0xf) = 0x54;  /* 0x100ffe9cc */
    *(uint8_t *)(0x101e7e8a0 + 0x10) = 0x6f;  /* 0x100ffe9e0 */
    *(uint8_t *)(0x101e7e8a0 + 0x11) = 0x77;  /* 0x100ffe9f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x12) = 0x63;  /* 0x100ffea08 */
    *(uint8_t *)(0x101e7e8a0 + 0x13) = 0x68;  /* 0x100ffea28 */
    *(uint8_t *)(0x101e7e8a0 + 0x14) = 0xac;  /* 0x100ffea40 */
    *(uint8_t *)(0x101e7e8a0 + 0x15) = 0x65;  /* 0x100ffea4c */
    *(uint8_t *)(0x101e7e8a0 + 0x16) = 0x6e;  /* 0x100ffea5c */
    *(uint8_t *)(0x101e7e8a0 + 0x17) = 0xdddddd64;  /* 0x100ffea68 */
    *(uint8_t *)(0x101e7e8a0 + 0x18) = 0xffffff65;  /* 0x100ffea74 */
    *(uint8_t *)(0x101e7e8a0 + 0x19) = 0x72;  /* 0x100ffea84 */
    *(uint8_t *)(0x101e7e8a0 + 0x1a) = 0xffffff49;  /* 0x100ffea90 */
    *(uint8_t *)(0x101e7e8a0 + 0x1b) = 0x44;  /* 0x100ffeaa0 */
    *(uint8_t *)(0x101e7e8a0 + 0x1c) = 0x2e;  /* 0x100ffeaac */
    *(uint8_t *)(0x101e7e8a0 + 0x1d) = 0xffffff42;  /* 0x100ffeacc */
    *(uint8_t *)(0x101e7e8a0 + 0x1e) = 0x7f;  /* 0x100ffeae0 */
    *(uint8_t *)(0x101e7e8a0 + 0x1f) = 0x90;  /* 0x100ffeafc */
    *(uint8_t *)(0x101e7e8a0 + 0x20) = 0x74;  /* 0x100ffeb08 */
    *(uint8_t *)(0x101e7e8a0 + 0x21) = 0x53;  /* 0x100ffeb1c */
    *(uint8_t *)(0x101e7e8a0 + 0x22) = 0x65;  /* 0x100ffeb2c */
    *(uint8_t *)(0x101e7e8a0 + 0x23) = 0x63;  /* 0x100ffeb48 */
    *(uint8_t *)(0x101e7e8a0 + 0x24) = 0x6f;  /* 0x100ffeb54 */
    *(uint8_t *)(0x101e7e8a0 + 0x25) = 0x6e;  /* 0x100ffeb60 */
    *(uint8_t *)(0x101e7e8a0 + 0x26) = 0x67;  /* 0x100ffeb7c */
    *(uint8_t *)(0x101e7e8a0 + 0x27) = 0x73;  /* 0x100ffeb98 */
    *(uint8_t *)(0x101e7e8a0 + 0x28) = 0xffffffffffffffcf;  /* 0x100ffebac */
    *(uint8_t *)(0x101e7e850) = 0x5f;  /* 0x100ffebc4 */
    *(uint8_t *)(0x101e7e850 + 0x1) = 0xa7;  /* 0x100ffebe0 */
    *(uint8_t *)(0x101e7e850 + 0x2) = 0x2e;  /* 0x100ffebec */
    *(uint8_t *)(0x101e7e850 + 0x3) = 0xffffff48;  /* 0x100ffebf8 */
    *(uint8_t *)(0x101e7e850 + 0x4) = 0x55;  /* 0x100ffec08 */
    *(uint8_t *)(0x101e7e850 + 0x5) = 0x44;  /* 0x100ffec18 */
    *(uint8_t *)(0x101e7e850 + 0x6) = 0x2e;  /* 0x100ffec24 */
    *(uint8_t *)(0x101e7e850 + 0x7) = 0x91;  /* 0x100ffec3c */
    *(uint8_t *)(0x101e7e850 + 0x8) = 0x6d;  /* 0x100ffec54 */
    *(uint8_t *)(0x101e7e850 + 0x9) = 0x79;  /* 0x100ffec70 */
    *(uint8_t *)(0x101e7e850 + 0xa) = 0x73;  /* 0x100ffec80 */
    *(uint8_t *)(0x101e7e850 + 0xb) = 0x7f;  /* 0x100ffec94 */
    *(uint8_t *)(0x101e7e850 + 0xc) = 0x63;  /* 0x100ffecb0 */
    *(uint8_t *)(0x101e7e850 + 0xd) = 0x61;  /* 0x100ffecbc */
    *(uint8_t *)(0x101e7e850 + 0xe) = 0x6c;  /* 0x100ffeccc */
    *(uint8_t *)(0x101e7e850 + 0xf) = 0x54;  /* 0x100ffece8 */
    *(uint8_t *)(0x101e7e850 + 0x10) = 0x6f;  /* 0x100ffecf4 */
    *(uint8_t *)(0x101e7e850 + 0x11) = 0x8a;  /* 0x100ffed14 */
    *(uint8_t *)(0x101e7e850 + 0x12) = 0x63;  /* 0x100ffed2c */
    *(uint8_t *)(0x101e7e850 + 0x13) = 0x99999968;  /* 0x100ffed38 */
    *(uint8_t *)(0x101e7e850 + 0x14) = 0x53;  /* 0x100ffed44 */
    *(uint8_t *)(0x101e7e850 + 0x15) = 0x6f;  /* 0x100ffed58 */
    *(uint8_t *)(0x101e7e850 + 0x16) = 0x91;  /* 0x100ffed78 */
    *(uint8_t *)(0x101e7e850 + 0x17) = 0x64;  /* 0x100ffed80 */
    *(uint8_t *)(0x101e7e850 + 0x18) = 0x65;  /* 0x100ffed8c */
    *(uint8_t *)(0x101e7e850 + 0x19) = 0x72;  /* 0x100ffeda8 */
    *(uint8_t *)(0x101e7e850 + 0x1a) = 0x49;  /* 0x100ffedc4 */
    *(uint8_t *)(0x101e7e850 + 0x1b) = 0x5c;  /* 0x100ffedd8 */
    *(uint8_t *)(0x101e7e850 + 0x1c) = 0x0;  /* 0x100ffede8 */
L_100ffedec:;
    *(uint8_t *)(0x101e7e900) = 0xffffff41;  /* 0x100ffee04 */
    *(uint8_t *)(0x101e7e900 + 0x1) = 0x79;  /* 0x100ffee1c */
    *(uint8_t *)(0x101e7e900 + 0x2) = 0x1d;  /* 0x100ffee3c */
    *(uint8_t *)(0x101e7e900 + 0x3) = 0xb7;  /* 0x100ffee5c */
    *(uint8_t *)(0x101e7e900 + 0x4) = 0x55;  /* 0x100ffee70 */
    *(uint8_t *)(0x101e7e900 + 0x5) = 0x44;  /* 0x100ffee8c */
    *(uint8_t *)(0x101e7e900 + 0x6) = 0x2e;  /* 0x100ffeea4 */
    *(uint8_t *)(0x101e7e900 + 0x7) = 0x50;  /* 0x100ffeebc */
    *(uint8_t *)(0x101e7e900 + 0x8) = 0x68;  /* 0x100ffeed4 */
    *(uint8_t *)(0x101e7e900 + 0x9) = 0x79;  /* 0x100ffeee4 */
    *(uint8_t *)(0x101e7e900 + 0xa) = 0x73;  /* 0x100ffef04 */
    *(uint8_t *)(0x101e7e900 + 0xb) = 0x69;  /* 0x100ffef14 */
    *(uint8_t *)(0x101e7e900 + 0xc) = 0x63;  /* 0x100ffef34 */
    *(uint8_t *)(0x101e7e900 + 0xd) = 0x11;  /* 0x100ffef4c */
    /* 0x100ffef54: eon w17, w17, w10 */
    *(uint8_t *)(0x101e7e900 + 0xe) = 0x6c;  /* 0x100ffef64 */
    *(uint8_t *)(0x101e7e900 + 0xf) = 0xffffff54;  /* 0x100ffef78 */
    *(uint8_t *)(0x101e7e900 + 0x10) = 0x6f;  /* 0x100ffef8c */
    *(uint8_t *)(0x101e7e900 + 0x11) = 0x75;  /* 0x100ffefa8 */
    *(uint8_t *)(0x101e7e900 + 0x12) = 0x63;  /* 0x100ffefc4 */
    *(uint8_t *)(0x101e7e900 + 0x13) = 0x68;  /* 0x100ffefd8 */
    *(uint8_t *)(0x101e7e900 + 0x14) = 0x53;  /* 0x100ffefe8 */
    *(uint8_t *)(0x101e7e900 + 0x15) = 0x65;  /* 0x100ffeff8 */
    *(uint8_t *)(0x101e7e900 + 0x16) = 0x6e;  /* 0x100fff008 */
    *(uint8_t *)(0x101e7e900 + 0x17) = 0x64;  /* 0x100fff018 */
    *(uint8_t *)(0x101e7e900 + 0x18) = 0x75;  /* 0x100fff02c */
    *(uint8_t *)(0x101e7e900 + 0x19) = 0x72;  /* 0x100fff03c */
    *(uint8_t *)(0x101e7e900 + 0x1a) = 0x49;  /* 0x100fff04c */
    *(uint8_t *)(0x101e7e900 + 0x1b) = 0x5d;  /* 0x100fff064 */
    *(uint8_t *)(0x101e7e900 + 0x1c) = 0x2e;  /* 0x100fff070 */
    *(uint8_t *)(0x101e7e900 + 0x1d) = 0x6a;  /* 0x100fff088 */
    *(uint8_t *)(0x101e7e900 + 0x1e) = 0x6f;  /* 0x100fff0a0 */
    *(uint8_t *)(0x101e7e900 + 0x1f) = 0x6f;  /* 0x100fff0b8 */
    *(uint8_t *)(0x101e7e900 + 0x20) = 0x74;  /* 0x100fff0c8 */
    *(uint8_t *)(0x101e7e900 + 0x21) = 0x32;  /* 0x100fff0e4 */
    *(uint8_t *)(0x101e7e900 + 0x22) = 0x69;  /* 0x100fff0f0 */
    *(uint8_t *)(0x101e7e900 + 0x23) = 0x9c;  /* 0x100fff110 */
    *(uint8_t *)(0x101e7e900 + 0x24) = 0xbbbbbb72;  /* 0x100fff130 */
    *(uint8_t *)(0x101e7e900 + 0x25) = 0x6f;  /* 0x100fff154 */
    *(uint8_t *)(0x101e7e900 + 0x26) = 0x77;  /* 0x100fff16c */
    *(uint8_t *)(0x101e7e900 + 0x27) = 0x65;  /* 0x100fff18c */
    *(uint8_t *)(0x101e7e900 + 0x28) = 0x63;  /* 0x100fff19c */
    *(uint8_t *)(0x101e7e900 + 0x29) = 0x6f;  /* 0x100fff1ac */
    *(uint8_t *)(0x101e7e900 + 0x2a) = 0x6e;  /* 0x100fff1bc */
    *(uint8_t *)(0x101e7e900 + 0x2b) = 0xffffff64;  /* 0x100fff1c8 */
    *(uint8_t *)(0x101e7e900 + 0x2c) = 0x73;  /* 0x100fff1d8 */
    *(uint8_t *)(0x101e7e900 + 0x2d) = 0x0;  /* 0x100fff1f8 */
    *(uint8_t *)(0x101e7e8a0) = 0x41;  /* 0x100fff208 */
    *(uint8_t *)(0x101e7e8a0 + 0x1) = 0x58;  /* 0x100fff214 */
    *(uint8_t *)(0x101e7e8a0 + 0x2) = 0x2e;  /* 0x100fff230 */
    *(uint8_t *)(0x101e7e8a0 + 0x3) = 0x48;  /* 0x100fff240 */
    *(uint8_t *)(0x101e7e8a0 + 0x4) = 0x55;  /* 0x100fff25c */
    *(uint8_t *)(0x101e7e8a0 + 0x5) = 0x44;  /* 0x100fff268 */
    *(uint8_t *)(0x101e7e8a0 + 0x6) = 0x2e;  /* 0x100fff274 */
    *(uint8_t *)(0x101e7e8a0 + 0x7) = 0x50;  /* 0x100fff290 */
    *(uint8_t *)(0x101e7e8a0 + 0x8) = 0xe7;  /* 0x100fff2b0 */
    *(uint8_t *)(0x101e7e8a0 + 0x9) = 0x79;  /* 0x100fff2cc */
    *(uint8_t *)(0x101e7e8a0 + 0xa) = 0x73;  /* 0x100fff2e8 */
    *(uint8_t *)(0x101e7e8a0 + 0xb) = 0xfffffffffffffffd;  /* 0x100fff2fc */
    *(uint8_t *)(0x101e7e8a0 + 0xc) = 0x73;  /* 0x100fff310 */
    *(uint8_t *)(0x101e7e8a0 + 0xd) = 0x61;  /* 0x100fff320 */
    *(uint8_t *)(0x101e7e8a0 + 0xe) = 0x6d;  /* 0x100fff334 */
    *(uint8_t *)(0x101e7e8a0 + 0xf) = 0x54;  /* 0x100fff340 */
    *(uint8_t *)(0x101e7e8a0 + 0x10) = 0x6f;  /* 0x100fff350 */
    *(uint8_t *)(0x101e7e8a0 + 0x11) = 0x77;  /* 0x100fff368 */
    *(uint8_t *)(0x101e7e8a0 + 0x12) = 0x63;  /* 0x100fff384 */
    *(uint8_t *)(0x101e7e8a0 + 0x13) = 0x97;  /* 0x100fff3a4 */
    *(uint8_t *)(0x101e7e8a0 + 0x14) = 0x5f;  /* 0x100fff3bc */
    *(uint8_t *)(0x101e7e8a0 + 0x15) = 0x65;  /* 0x100fff3d4 */
    *(uint8_t *)(0x101e7e8a0 + 0x16) = 0x7e;  /* 0x100fff3ec */
    *(uint8_t *)(0x101e7e8a0 + 0x17) = 0xdddddd64;  /* 0x100fff3f8 */
    *(uint8_t *)(0x101e7e8a0 + 0x18) = 0xffffff65;  /* 0x100fff404 */
    *(uint8_t *)(0x101e7e8a0 + 0x19) = 0x7a;  /* 0x100fff41c */
    *(uint8_t *)(0x101e7e8a0 + 0x1a) = 0xb6;  /* 0x100fff438 */
    *(uint8_t *)(0x101e7e8a0 + 0x1b) = 0xbb;  /* 0x100fff458 */
    *(uint8_t *)(0x101e7e8a0 + 0x1c) = 0x2e;  /* 0x100fff464 */
    *(uint8_t *)(0x101e7e8a0 + 0x1d) = 0x42;  /* 0x100fff474 */
    *(uint8_t *)(0x101e7e8a0 + 0x1e) = 0x6f;  /* 0x100fff484 */
    *(uint8_t *)(0x101e7e8a0 + 0x1f) = 0x6f;  /* 0x100fff494 */
    *(uint8_t *)(0x101e7e8a0 + 0x20) = 0x74;  /* 0x100fff4a0 */
    *(uint8_t *)(0x101e7e8a0 + 0x21) = 0x53;  /* 0x100fff4bc */
    *(uint8_t *)(0x101e7e8a0 + 0x22) = 0x65;  /* 0x100fff4d4 */
    *(uint8_t *)(0x101e7e8a0 + 0x23) = 0x73;  /* 0x100fff4e8 */
    *(uint8_t *)(0x101e7e8a0 + 0x24) = 0x7777776f;  /* 0x100fff500 */
    *(uint8_t *)(0x101e7e8a0 + 0x25) = 0x6f;  /* 0x100fff518 */
    *(uint8_t *)(0x101e7e8a0 + 0x26) = 0x67;  /* 0x100fff52c */
    *(uint8_t *)(0x101e7e8a0 + 0x27) = 0x8c;  /* 0x100fff54c */
    *(uint8_t *)(0x101e7e8a0 + 0x28) = 0xcf;  /* 0x100fff564 */
    *(uint8_t *)(0x101e7e850) = 0x41;  /* 0x100fff580 */
    *(uint8_t *)(0x101e7e850 + 0x1) = 0xffffff58;  /* 0x100fff58c */
    *(uint8_t *)(0x101e7e850 + 0x2) = 0xd5;  /* 0x100fff5a8 */
    *(uint8_t *)(0x101e7e850 + 0x3) = 0xffffff48;  /* 0x100fff5b4 */
    *(uint8_t *)(0x101e7e850 + 0x4) = 0x55;  /* 0x100fff5c4 */
    *(uint8_t *)(0x101e7e850 + 0x5) = 0x44;  /* 0x100fff5d0 */
    *(uint8_t *)(0x101e7e850 + 0x6) = 0x2e;  /* 0x100fff5dc */
    *(uint8_t *)(0x101e7e850 + 0x7) = 0x91;  /* 0x100fff5f4 */
    *(uint8_t *)(0x101e7e850 + 0x8) = 0x6d;  /* 0x100fff60c */
    *(uint8_t *)(0x101e7e850 + 0x9) = 0x79;  /* 0x100fff61c */
    *(uint8_t *)(0x101e7e850 + 0xa) = 0x73;  /* 0x100fff62c */
    *(uint8_t *)(0x101e7e850 + 0xb) = 0x69;  /* 0x100fff638 */
    *(uint8_t *)(0x101e7e850 + 0xc) = 0x7b;  /* 0x100fff650 */
    *(uint8_t *)(0x101e7e850 + 0xd) = 0x7f;  /* 0x100fff668 */
    *(uint8_t *)(0x101e7e850 + 0xe) = 0x93;  /* 0x100fff688 */
    *(uint8_t *)(0x101e7e850 + 0xf) = 0x54;  /* 0x100fff69c */
    *(uint8_t *)(0x101e7e850 + 0x10) = 0x6f;  /* 0x100fff6b0 */
    *(uint8_t *)(0x101e7e850 + 0x11) = 0x75;  /* 0x100fff6bc */
    *(uint8_t *)(0x101e7e850 + 0x12) = 0x63;  /* 0x100fff6c8 */
    *(uint8_t *)(0x101e7e850 + 0x13) = 0xfffffffffffffff9;  /* 0x100fff6dc */
    *(uint8_t *)(0x101e7e850 + 0x14) = 0x53;  /* 0x100fff6e8 */
    *(uint8_t *)(0x101e7e850 + 0x15) = 0x65;  /* 0x100fff6f4 */
    *(uint8_t *)(0x101e7e850 + 0x16) = 0x6e;  /* 0x100fff700 */
    *(uint8_t *)(0x101e7e850 + 0x17) = 0x64;  /* 0x100fff708 */
    *(uint8_t *)(0x101e7e850 + 0x18) = 0x65;  /* 0x100fff714 */
    *(uint8_t *)(0x101e7e850 + 0x19) = 0x8d;  /* 0x100fff734 */
    *(uint8_t *)(0x101e7e850 + 0x1a) = 0x49;  /* 0x100fff744 */
    *(uint8_t *)(0x101e7e850 + 0x1b) = 0x5c;  /* 0x100fff75c */
    *(uint8_t *)(0x101e7e850 + 0x1c) = 0xd;  /* 0x100fff774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82370, 0x0));  /* table 101e82370, 64 entries */  /* 0x100fff788 */
    return 0;  /* 0x100fff788 */
L_100fff78c:;
    *(uint64_t *)(0x102083b40) = 0x1;  /* 0x100fff790 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x1500000001;  /* 0x100fff7c0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x10;  /* 0x100fff7c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100fff7cc */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_sysctl(((uint64_t)ax_frame) + 0x0, 0x2, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0, 0x0, 0x0);  /* 0x100fff7e0 */
    /* 0x100fff7ec: ccmp x8, #0x10, #0, eq */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        goto L_100fffe48;  /* 0x100fff804 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82390, 0x1));  /* table 101e82390, 64 entries */  /* 0x100fff86c */
    return 0;  /* 0x100fff86c */
L_100fff870:;
    ax_msg(0x4008000000000239, "standardUserDefaults", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x100fff878 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100fff880 */
L_100fff884:;
    t2 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x100fff8cc */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x100fff8d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e823a0, 0x0));  /* table 101e823a0, 64 entries */  /* 0x100fff8f8 */
    return 0;  /* 0x100fff8f8 */
L_100fff8fc:;
    t4 = ax_msg(0x4008000000000213, "numberWithUnsignedLongLong:", 1, *(uint64_t *)(a0 + 0x20));  /* 0x100fff904 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x100fff90c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e823b0, 0x1));  /* table 101e823b0, 64 entries */  /* 0x100fff98c */
    return 0;  /* 0x100fff98c */
L_100fff990:;
    t6 = objc_msgSend(t3, a0);  /* 0x100fff9a4 */
    /* 0x100fff9c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82410, 0x1));  /* table 101e82410, 64 entries */  /* 0x100fffa00 */
    return 0;  /* 0x100fffa00 */
    _objc_release(t5);  /* 0x100fffa0c */
    /* decoy store removed: slot never read */
    if ((((((0x3b7218e3 / 0x53ac2635) * 0x1fca0226) | 0xd4eaf7a0) + 0xf1af5e2f) < 0xd0f748c3)) goto L_100fffb44;  /* 0x100fffa68 */
    goto L_100fffb3c;  /* 0x100fffa68 */
L_100fffa6c:;
    t7 = (uint64_t)__Unwind_Resume(t6, a0, t5);  /* 0x100fffa70 */
    /* decoy store removed: slot never read */
    if ((((((0x3b7218e3 / 0x53ac2635) * 0x1fca0226) | 0xd4eaf7a0) + 0xf1af5e2f) < 0xd0f748c3)) goto L_100fffb44;  /* 0x100fffad0 */
    goto L_100fffb3c;  /* 0x100fffad0 */
    _objc_release(t5);  /* 0x100fffadc */
    /* decoy store removed: slot never read */
    if ((((((0x3b7218e3 / 0x53ac2635) * 0x1fca0226) | 0xd4eaf7a0) + 0xf1af5e2f) < 0xd0f748c3)) goto L_100fffb44;  /* 0x100fffb38 */
L_100fffb3c:;
    _objc_release(t3);  /* 0x100fffb40 */
L_100fffb44:;
    _objc_release(t3);  /* 0x100fffb84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e824c0, 0x1));  /* table 101e824c0, 64 entries */  /* 0x100fffb98 */
    return 0;  /* 0x100fffb98 */
L_100fffb9c:;
    t8 = ax_msg(0, "numberWithInt:", 1, t5);  /* 0x100fffba4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x100fffbac */
    /* decoy store removed: slot never read */
L_100fffc14:;
    /* 0x100fffc28: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82440, 0x0));  /* table 101e82440, 64 entries */  /* 0x100fffc4c */
    return 0;  /* 0x100fffc4c */
L_100fffc50:;
    t10 = objc_msgSend(t3, t7);  /* 0x100fffc64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82450, 0x1));  /* table 101e82450, 64 entries */  /* 0x100fffccc */
    return 0;  /* 0x100fffccc */
L_100fffcd0:;
    _objc_release(t9);  /* 0x100fffcd4 */
L_100fffcd8:;
    _objc_release(t9);  /* 0x100fffd28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82460, 0x0));  /* table 101e82460, 64 entries */  /* 0x100fffd3c */
    return 0;  /* 0x100fffd3c */
L_100fffd40:;
    ax_msg(t3, "synchronize", 1, t9);  /* 0x100fffd4c */
    t11 = ((((0x89ac2a2 / 0xb2139417) & 0x240fb737) + 0x5a0d8e13) | ~ 0x97716c3c) * ((((0x89ac2a2 / 0xb2139417) & 0x240fb737) + 0x5a0d8e13) & ~ 0x97716c3c);  /* 0x100fffdb0 */
    t12 = ((((0x89ac2a2 / 0xb2139417) & 0x240fb737) + 0x5a0d8e13) | 0x97716c3c) * ((((0x89ac2a2 / 0xb2139417) & 0x240fb737) + 0x5a0d8e13) & 0x97716c3c) + t11;  /* 0x100fffdbc */
    /* decoy store removed: slot never read */
    if ((t12 > 0x1aac3caa)) {
    L_100fffde4:;
        _objc_release(t3);  /* 0x100fffde8 */
    }
    _objc_release(t3);  /* 0x100fffe30 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101e82480, ((((((0x4b870b55 / 0x37d63f76) | ~ 0xc4b6e5f2) - 0x6b9c8d28) + 0x124c8942e) - 0xabbfdd8c) < 0x2aa9abc6 ? 1 : 0));  /* 0x100fffe3c */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100fffe44 */
    return 0;  /* 0x100fffe44 */
L_100fffe48:;
    /* decoy store removed: slot never read */
L_100fffec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e824a0, 0x0));  /* table 101e824a0, 64 entries */  /* 0x100ffff08 */
    return 0;  /* 0x100ffff08 */
L_100ffff0c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ffff24:;
        return (uint64_t)0;  /* 0x100ffff40 */
    }
    t14 = (uint64_t)___stack_chk_fail(0, ax_selector("synchronize"), t9);  /* 0x100ffff44 */
    _objc_release(0xb92c0706);  /* 0x100ffff50 */
    /* decoy store removed: slot never read */
    if ((((((0x3b7218e3 / 0x53ac2635) * 0x1fca0226) | 0xd4eaf7a0) + 0xf1af5e2f) < 0xd0f748c3)) goto L_100fffb44;  /* 0x100ffffac */
    goto L_100fffb3c;  /* 0x100ffffac */
L_100ffffb0:;
    _objc_release(0xabbfdd8c);  /* 0x100ffffb4 */
L_100ffffb8:;
    /* 0x100fffff4: umull x8, w8, w9 */
    _objc_release(0xabbfdd8c);  /* 0x101000010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e82420, 0x0));  /* table 101e82420, 64 entries */  /* 0x10100002c */
    return 0;  /* 0x10100002c */
L_101000030:;
    _objc_release(0xabbfdd8c);  /* 0x101000034 */
L_101000038:;
    /* 0x101000060: umull x8, w8, w9 */
    _objc_release(0xabbfdd8c);  /* 0x101000080 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e823e0, 0x1));  /* table 101e823e0, 64 entries */  /* 0x10100009c */
    return 0;  /* 0x10100009c */
L_1010000a0:;
    uint64_t r_a8 = ax_msg(*(uint64_t *)(0x6b9c8d28 + 0x648), "numberWithLongLong:", 1, *(uint64_t *)(0xb92c0706));  /* 0x1010000a8 */
    uint64_t t_b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8);  /* 0x1010000b0 */
    /* decoy store removed: slot never read */
L_101000108:;
    /* decoy store removed: slot never read */
    if (((((0x1f7482b4 / 0x469ae1d1) * 0xfa92142e + 0x65abcd3b) | 0x6d67ef21) > 0x26cc2bf5)) goto L_100fff990;  /* 0x101000134 */
    goto L_101000108;  /* 0x101000134 */
L_101000138:;
    r_154 = objc_msgSend(t3, t14);  /* 0x101000154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e823d0, 0x0));  /* table 101e823d0, 64 entries */  /* 0x1010001cc */
    return 0;  /* 0x1010001cc */
L_1010001d0:;
    v10_20c = (((0x7da969c8 / 0x9f09d3b3) | ~ 0x101e823d0) ^ 0x22df3653) & ~ (ax_dispatch(0x101e823d0, 0x0)) - (((0x7da969c8 / 0x9f09d3b3) | ~ 0x101e823d0) ^ 0x5d20c9ac) & (ax_dispatch(0x101e823d0, 0x0));  /* 0x10100020c */
    /* decoy store removed: slot never read */
    if ((v10_20c > 0x9d977589)) goto L_1010001d0;  /* 0x101000230 */
    goto L_101000138;  /* 0x101000230 */
}