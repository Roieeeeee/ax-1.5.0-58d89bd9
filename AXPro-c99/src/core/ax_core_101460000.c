/* helpers around 0x101460000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_10146eb4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10146eb4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10146eb8c */
    t2 = sub_1015d9650(a2, a3, a2, a3, a4, a5);  /* 0x10146eb98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 < 0x2)) {
        /* decoy store removed: slot never read */
        if ((t2 == 0x2)) goto L_10146ec30;  /* 0x10146ec2c */
        goto L_10146ec64;  /* 0x10146ec2c */
        *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146ec34 */
        goto L_10146ec64;  /* 0x10146ec38 */
    }
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_10146ec58;  /* 0x10146ec54 */
    goto L_10146ec64;  /* 0x10146ec54 */
    t3 = sub_10148ea64(a0, a1, a2, a3, a4, a5);  /* 0x10146ec60 */
L_10146ec64:;
    /* 0x10146ecc0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x10146ed20: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce358, 0x0));  /* table 101fce358, 64 entries */  /* 0x10146ed58 */
    return 0;  /* 0x10146ed58 */
    return (uint64_t)t3;  /* 0x10146ed70 */
L_10146ec30:;  /* target 0x10146ec30 was not a block leader */
    /* control continues at the address above */
L_10146ec58:;  /* target 0x10146ec58 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10146ed74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10146ed74 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101fce368, 0x1));  /* table 101fce368, 64 entries */  /* 0x10146eefc */
    return 0;  /* 0x10146eefc */
L_10146ef00:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x2)) {
        goto L_10146f0e0;  /* 0x10146ef18 */
    }
    /* 0x10146ef40: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce3d8, 0x1));  /* table 101fce3d8, 64 entries */  /* 0x10146ef80 */
    return 0;  /* 0x10146ef80 */
L_10146ef84:;
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146ef88 */
L_10146ef8c:;
    /* 0x10146efc0: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x10146efdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce3e8, 0x0));  /* table 101fce3e8, 64 entries */  /* 0x10146eff0 */
    return 0;  /* 0x10146eff0 */
L_10146eff4:;
    return (uint64_t)a0;  /* 0x10146f010 */
L_10146f014:;
    /* 0x10146f058: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce3b8, 0x0));  /* table 101fce3b8, 64 entries */  /* 0x10146f0a4 */
    return 0;  /* 0x10146f0a4 */
L_10146f0a8:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_10146f014;  /* 0x10146f0c0 */
    goto L_10146f0e0;  /* 0x10146f0c0 */
L_10146f0c4:;
    /* decoy store removed: slot never read */
    if ((a0 < 0x2)) goto L_10146f0a8;  /* 0x10146f0dc */
    goto L_10146ef00;  /* 0x10146f0dc */
L_10146f0e0:;
    /* 0x10146f114: umull x11, w11, w12 */
    /* 0x10146f134: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_10146f160:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (0x1)));  /* runtime-computed target */  /* 0x10146f1bc */
    return 0;  /* 0x10146f1bc */
L_10146f1c0:;
    t1 = (uint64_t)_CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10146f1c0 */
    t2 = sub_1015d9650(0x300a935f, 0xf1cfa7e7, a2, a3, a4, a5);  /* 0x10146f1cc */
L_10146f1d0:;
    t3 = (uint64_t)_CFAbsoluteTimeGetCurrent(t2, 0xf1cfa7e7, a2);  /* 0x10146f220 */
    t4 = sub_1015d9650(0x300a935f, 0xf1cfa7e7, a2, a3, a4, a5);  /* 0x10146f22c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce378, 0x1));  /* table 101fce378, 64 entries */  /* 0x10146f240 */
    return 0;  /* 0x10146f240 */
L_10146f244:;
    t5 = sub_10148ed1c(a0, a1, a2, a3, a4, a5);  /* 0x10146f24c */
L_10146f250:;
    t6 = sub_10148ed1c(a0, a1, a2, a3, a4, a5);  /* 0x10146f2ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce3c8, 0x0));  /* table 101fce3c8, 64 entries */  /* 0x10146f2c0 */
    return 0;  /* 0x10146f2c0 */
}

uint64_t sub_10146f2c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10146f2c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* 0x10146f2f4: fmov s8, s1 */
    /* 0x10146f2f8: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) {
    L_10146f38c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce428, 0x1));  /* table 101fce428, 64 entries */  /* 0x10146f40c */
        return 0;  /* 0x10146f40c */
    }
    /* 0x10146f418: fcvt d0, s1 */
    /* 0x10146f420: fsub s2, s2, s1 */
    /* 0x10146f424: fcvt d1, s3 */
    /* 0x10146f428: fcvt d2, s2 */
    /* 0x10146f42c: fsub s3, s4, s3 */
    /* 0x10146f430: fcvt d3, s3 */
    /* 0x10146f434: fcvt d4, s9 */
    /* 0x10146f438: fcvt d5, s8 */
    ax_msg(*(uint64_t *)(a0 + 0x8), "addRect:color:rounding:flags:thickness:", 5, a3, a4, a4, a5, a6);  /* 0x10146f44c */
    goto L_10146f51c;  /* 0x10146f450 */
L_10146f454:;
    return (uint64_t)0;  /* 0x10146f470 */
L_10146f474:;
    /* 0x10146f484: fmov s0, s9 */
    /* 0x10146f48c: fmov s1, s8 */
    t1 = sub_100c53ed0(x23, a1, a2, a3, a4, a5);  /* 0x10146f490 */
L_10146f494:;
    /* 0x10146f4f8: fmov s0, s9 */
    /* 0x10146f500: fmov s1, s8 */
    t2 = sub_100c53ed0(x23, a1, a2, a3, a4, a5);  /* 0x10146f504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x1)));  /* runtime-computed target */  /* 0x10146f518 */
    return 0;  /* 0x10146f518 */
L_10146f51c:;
    /* 0x10146f568: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10146f5ac:;
    /* 0x10146f5c0: umull x14, w14, w11 */
    t3 = ((((0xa0a3bdf2 / 0x30a9c404) | 0xed4e0000) >> (*(uint32_t *)(a2)) >> (*(uint32_t *)(a2)) + 0xddde0000) > 0xbdd60000 ? 1 : 0);  /* 0x10146f5d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (t3)));  /* runtime-computed target */  /* 0x10146f5e4 */
    return 0;  /* 0x10146f5e4 */
}

uint64_t sub_10146f5e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10146f5e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* 0x10146f614: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce468, 0x1));  /* table 101fce468, 64 entries */  /* 0x10146f734 */
    return 0;  /* 0x10146f734 */
L_10146f738:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce478, 0x0));  /* table 101fce478, 64 entries */  /* 0x10146f7b8 */
    return 0;  /* 0x10146f7b8 */
L_10146f7bc:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) {
    L_10146f7d8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008fae20146f80c);  /* runtime-computed target */  /* 0x10146f7f0 */
        return 0;  /* 0x10146f7f0 */
    L_10146f7f4:;
        /* 0x10146f804: fmov s0, s8 */
        t1 = sub_100c53b8c(x22, a1, a2, a3, a4, a5);  /* 0x10146f808 */
    L_10146f80c:;
        /* 0x10146f82c: fmov s0, s8 */
        t2 = sub_100c53b8c(x22, a1, a2, a3, a4, a5);  /* 0x10146f830 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce4a8, 0x0));  /* table 101fce4a8, 64 entries */  /* 0x10146f844 */
        return 0;  /* 0x10146f844 */
    }
    /* 0x10146f850: fcvt d0, s0 */
    /* 0x10146f854: fcvt d1, s1 */
    /* 0x10146f85c: fcvt d2, s2 */
    /* 0x10146f860: fcvt d3, s3 */
    /* 0x10146f864: fcvt d4, s8 */
    ax_msg(*(uint64_t *)(t2 + 0x8), "addLineFrom:to:color:thickness:", 4, a3, a3, a4, a5);  /* 0x10146f874 */
L_10146f878:;
    /* decoy store removed: slot never read */
L_10146f910:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce4c8, 0x1));  /* table 101fce4c8, 64 entries */  /* 0x10146f964 */
    return 0;  /* 0x10146f964 */
L_10146f968:;
    return (uint64_t)0x20600000;  /* 0x10146f984 */
}

uint64_t sub_10146f988(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10146f988 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t v8_1e4 = 0;  /* reconstructed temporary */
    uint64_t v11_80 = 0;  /* reconstructed temporary */
    uint64_t v14_350 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
    /* 0x10146f9c8: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce4d8, 0x0));  /* table 101fce4d8, 64 entries */  /* 0x10146fbbc */
    return 0;  /* 0x10146fbbc */
L_10146fbc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce4e8, 0x1));  /* table 101fce4e8, 64 entries */  /* 0x10146fc28 */
    return 0;  /* 0x10146fc28 */
L_10146fc2c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x27 == 0x0)) {
    L_10146fc4c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fce508, 0x0));  /* table 101fce508, 64 entries */  /* 0x10146fca0 */
        return 0;  /* 0x10146fca0 */
    }
    /* 0x10146fcc8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce528, 0x1));  /* table 101fce528, 64 entries */  /* 0x10146fd20 */
    return 0;  /* 0x10146fd20 */
L_10146fd24:;
    return (uint64_t)a0;  /* 0x10146fd44 */
L_10146fd48:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_10146ffdc;  /* 0x10146fd64 */
L_10146fd68:;
    /* 0x10146fda0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce558, 0x0));  /* table 101fce558, 64 entries */  /* 0x10146fdc8 */
    return 0;  /* 0x10146fdc8 */
L_10146fdcc:;
    _objc_release(0x0);  /* 0x10146fdd0 */
    _objc_release(a1);  /* 0x10146fdd8 */
L_10146fddc:;
    t1 = ((0x93c6bfd957ca145c | a2) * (0x93c6bfd957ca145c & a2) + (0x93c6bfd957ca145c & ~ a2) * (a2 & ~ 0x93c6bfd957ca145c) | ~ a3) + 0xe9596d52;  /* 0x10146fe14 */
    _objc_release(0x0);  /* 0x10146fe2c */
    _objc_release(a1);  /* 0x10146fe34 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x76cce8ed)) goto L_1014702c0;  /* 0x10146fe48 */
    goto L_10146fdcc;  /* 0x10146fe48 */
    _objc_release(0x0);  /* 0x10146fe54 */
    goto L_101470184;  /* 0x10146fe58 */
L_10146fe5c:;
    t2 = (0x24d1eb3a58178118 & ~ (ax_dispatch(0x101fce5c8, (t1 > 0x76cce8ed ? 1 : 0)))) - ((ax_dispatch(0x101fce5c8, (t1 > 0x76cce8ed ? 1 : 0))) & ~ 0x24d1eb3a58178118);  /* 0x10146fe90 */
    /* decoy store removed: slot never read */
    if (((t2 * 0xbb12d9a0) > 0x7b6c5bf9)) goto L_10146fe5c;  /* 0x10146fec8 */
L_10146fecc:;
    t3 = (uint64_t)_objc_getAssociatedObject(a1, 0x10000001fb1bf8, a2);  /* 0x10146fed0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10146fed8 */
    /* decoy store removed: slot never read */
L_10146ff88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce588, 0x1));  /* table 101fce588, 64 entries */  /* 0x10146ffd8 */
    return 0;  /* 0x10146ffd8 */
L_10146ffdc:;
    /* 0x101470010: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce598, 0x1));  /* table 101fce598, 64 entries */  /* 0x101470044 */
    return 0;  /* 0x101470044 */
L_101470048:;
    v11_80 = ((0xb7eba89c & ~ (0xdf254fd / 0xdb4bea44)) | ((0xdf254fd / 0xdb4bea44) & ~ 0xb7eba89c) ^ 0xac5a2027) | ~ ((0xdf254fd / 0xdb4bea44) | ~ 0x1bb188bb);  /* 0x101470080 */
    /* decoy store removed: slot never read */
    if (((v11_80 | ~ 0x102a19b8) != 0xc3a583d2)) goto L_1014700bc;  /* 0x1014700b8 */
    goto L_101470048;  /* 0x1014700b8 */
L_1014700bc:;
    /* 0x1014700bc: fcvt d0, s2 */
    /* 0x1014700c0: fcvt d1, s3 */
    /* 0x1014700c4: fsub s2, s5, s2 */
    /* 0x1014700c8: fcvt d2, s2 */
    /* 0x1014700cc: fsub s3, s4, s3 */
    /* 0x1014700d0: fcvt d3, s3 */
    /* 0x1014700d4: fcvt d4, s8 */
    ax_msg(*(uint64_t *)((t1 > 0x76cce8ed ? 1 : 0) + 0x8), "addImage:((uint64_t)ax_frame):color:rounding:", 4, t4, *(uint32_t *)(((uint64_t)ax_frame) + 0x200), a4, a5);  /* 0x1014700e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce5b8, 0x1));  /* table 101fce5b8, 64 entries */  /* 0x10147017c */
    return 0;  /* 0x10147017c */
L_101470184:;
    _objc_release(a1);  /* 0x101470188 */
    __Unwind_Resume(0, ax_selector("addImage:((uint64_t)ax_frame):color:rounding:"), t4);  /* 0x101470190 */
L_101470194:;
    _objc_retain(a1);  /* 0x101470198 */
L_10147019c:;
    /* 0x1014701c4: umull x8, w8, w9 */
    v8_1e4 = ((0xb785b17e >> (*(uint32_t *)(a3))) | 0) * ((0xb785b17e >> (*(uint32_t *)(a3))) & 0) + ((0xb785b17e >> (*(uint32_t *)(a3))) | ~ 0) * ((0xb785b17e >> (*(uint32_t *)(a3))) & ~ 0);  /* 0x1014701e4 */
    _objc_retain(a1);  /* 0x1014701fc */
    /* decoy store removed: slot never read */
    if ((v8_1e4 < 0x85e30000)) goto L_101470194;  /* 0x101470210 */
    goto L_10146fd48;  /* 0x101470210 */
L_101470214:;
    /* decoy store removed: slot never read */
    /* 0x101470234: fmov s0, s8 */
    uint64_t t_238 = sub_100c577b0(x27, *(uint32_t *)(a3), a1, 0xb8370000, 0xcee90000, a4);  /* 0x101470238 */
L_101470240:;
    /* decoy store removed: slot never read */
    /* 0x1014702a0: fmov s0, s8 */
    uint64_t t_2a4 = sub_100c577b0(x27, *(uint32_t *)(a3), a1, 0xb8370000, 0xcee90000, a4);  /* 0x1014702a4 */
    /* decoy store removed: slot never read */
    if ((((((0xbeed41f4 / 0xbd54978e) | 0) - 0xfbfd0000) + 0xf0ba0000) < 0x76940000)) goto L_1014702c0;  /* 0x1014702bc */
    goto L_101470214;  /* 0x1014702bc */
L_1014702c0:;
    /* decoy store removed: slot never read */
L_101470328:;
    v14_350 = (((((0xc475e01f / 0xafb47863) & 0xdec20000) | ~ ((0xc475e01f / 0xafb47863) | ~ 0xdec20000) ^ 0x5fa00000) + 0x33b70000) < 0x39ae0000 ? 1 : 0);  /* 0x101470350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fce5e8, v14_350));  /* table 101fce5e8, 64 entries */  /* 0x101470364 */
    return 0;  /* 0x101470364 */
}