/* helpers around 0x100da0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100da108c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da108c */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818b4)) == 0x0)) goto L_100da12c0;  /* 0x100da12bc */
    goto L_100da1318;  /* 0x100da12bc */
    *(uint8_t *)(0x101dbd083) = 0x25;  /* 0x100da12dc */
    *(uint8_t *)(0x101dbd083 + 0x1) = 0x73;  /* 0x100da1300 */
    *(uint8_t *)(0x101dbd083 + 0x2) = 0x66;  /* 0x100da1314 */
    *(uint64_t *)(0x1020818b4) = 0x1;  /* 0x100da131c */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100da13d0;  /* 0x100da135c */
    t1 = (((*(uint32_t *)((x26 + 0x2831) + (-4977))) != a1 ? 1 : 0) | (/* ands */ 0) ^ 0x1) | ((*(uint32_t *)((x26 + 0x2831) + (-4977))) != a1 ? 0 : (a1 == 0x0 ? 1 : 0));  /* 0x100da1384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def7d8, t1));  /* table 101def7d8, 64 entries */  /* 0x100da1398 */
    return 0;  /* 0x100da1398 */
    *(uint64_t *)(((x26 + 0x2831) + (-4973))) = (*(uint32_t *)((x26 + 0x2831) + (-4973))) + 0x1;  /* 0x100da13a8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) + (-4989))) == a1)) {
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((x26 + 0x2831) + (-5065))) == x23)) goto L_100da13f8;  /* 0x100da13f4 */
        goto L_100da1898;  /* 0x100da13f4 */
        t2 = sub_100da18f8(a0, a0 + 0x8, 0x1, a3, a4, a5);  /* 0x100da1404 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def808, t2));  /* table 101def808, 64 entries */  /* 0x100da1420 */
        return 0;  /* 0x100da1420 */
        /* 0x100da1438: ccmp w8, w21, #4, ne */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def818, ((*(uint32_t *)((x26 + 0x2831) + (-4981))) != 0x0 ? 1 : 0) ^ 0x1));  /* table 101def818, 64 entries */  /* 0x100da1454 */
        return 0;  /* 0x100da1454 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def828, *(uint8_t *)(x26 + 0x14d0)));  /* table 101def828, 64 entries */  /* 0x100da1470 */
        return 0;  /* 0x100da1470 */
        t3 = (/* cinc */ 0) - ((*(uint32_t *)((x26 + 0x2831) + (-4957))) != 0x0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + (-4957))) == a1 ? 1 : 0));  /* 0x100da1498 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def838, t3 & 0x1));  /* table 101def838, 64 entries */  /* 0x100da14b4 */
        return 0;  /* 0x100da14b4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def848, *(uint8_t *)((x26 + 0x14d0) + 0x11)));  /* table 101def848, 64 entries */  /* 0x100da14cc */
        return 0;  /* 0x100da14cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def858, *(uint8_t *)((x26 + 0x14d0) + 0x16)));  /* table 101def858, 64 entries */  /* 0x100da14e8 */
        return 0;  /* 0x100da14e8 */
        /* decoy store removed: slot never read */
        if (((a2 + (a2 | 0x2000)) == 0x1)) goto L_100da1514;  /* 0x100da1510 */
        goto L_100da1594;  /* 0x100da1510 */
        t4 = sub_100d9e86c(x23, 0x0, 0x1, a3, a4, a5);  /* 0x100da151c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def878, t4));  /* table 101def878, 64 entries */  /* 0x100da1530 */
        return 0;  /* 0x100da1530 */
        goto L_100da17c4;  /* 0x100da1534 */
    }
    /* ldr x0, [x23 + 0x2c8] (untracked base) */
    /* 0x100da153c: fmov v0.2s, #-1.00000000 */
    /* 0x100da1544: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(0x0) = *(uint32_t *)(a0);  /* 0x100da1548 */
    /* 0x100da154c: fmov v0.2s, #1.00000000 */
    /* 0x100da1550: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(0x1) = *(uint32_t *)(a0);  /* 0x100da1554 */
    /* 0x100da1558: movi d0, #0000000000000000 */
    /* 0x100da155c: fmov s1, #2.00000000 */
    t5 = sub_100c53ed0(x0, 0x0, 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da1568 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((x26 + 0x2831) + (*(uint32_t *)(a0)))) == x23)) goto L_100da13f8;  /* 0x100da1590 */
    goto L_100da1898;  /* 0x100da1590 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a0)))) goto L_100da1670;  /* 0x100da15ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def898, *(uint8_t *)((x26 + 0x14d0) + 0xd00)));  /* table 101def898, 64 entries */  /* 0x100da15c4 */
    return 0;  /* 0x100da15c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1)) goto L_100da15ec;  /* 0x100da15e8 */
    goto L_100da161c;  /* 0x100da15e8 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101def8b8, ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) | (*(uint32_t *)(a0)) == (*(uint32_t *)(a0)) ? 1 : 0));  /* 0x100da1610 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100da1618 */
    return 0;  /* 0x100da1618 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc) = a1;  /* 0x100da1620 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a0)))) = 0;  /* 0x100da1628 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == a1)) goto L_100da1694;  /* 0x100da1648 */
    /* 0x100da164c: movi d0, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c8) = *(uint32_t *)(a0);  /* 0x100da1650 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(a0)))) goto L_100da16e0;  /* 0x100da166c */
    goto L_100da16b0;  /* 0x100da166c */
    /* decoy store removed: slot never read */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)))) goto L_100da1878;  /* 0x100da1690 */
    goto L_100da17c4;  /* 0x100da1690 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(a0)))) goto L_100da16e0;  /* 0x100da16ac */
    *(uint8_t *)(x26 + 0x14d0) = *(uint32_t *)(a0);  /* 0x100da16b8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) + (*(uint32_t *)(a0)))) == a1)) goto L_100da16e0;  /* 0x100da16dc */
    goto L_100da1898;  /* 0x100da16dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) == a1)) goto L_100da1704;  /* 0x100da1700 */
    goto L_100da1770;  /* 0x100da1700 */
    t7 = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ^ (*(uint32_t *)(a0)) == (*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ? 1 : 0);  /* 0x100da171c */
    t8 = ((*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ^ (*(uint32_t *)(a0)) == (*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0)))) ? 0 : ((*(uint32_t *)((x26 + 0x2831) + (-4957))) == a1 ? 1 : 0));  /* 0x100da1720 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def908, ((/* cinc */ 0) - t8) & (*(uint32_t *)(a0))));  /* table 101def908, 64 entries */  /* 0x100da174c */
    return 0;  /* 0x100da174c */
    t9 = sub_100d9eab4(0x10000, 0x0, 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da1758 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def918, t9));  /* table 101def918, 64 entries */  /* 0x100da176c */
    return 0;  /* 0x100da176c */
    /* decoy store removed: slot never read */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)))) goto L_100da1818;  /* 0x100da1790 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) + (*(uint32_t *)(a0)))) == a1)) goto L_100da17b8;  /* 0x100da17b4 */
    goto L_100da17c4;  /* 0x100da17b4 */
    t10 = sub_100d9d7c8(*(uint32_t *)(a0), *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17c0 */
L_100da17c4:;
    *(uint8_t *)((x26 + 0x14d0) + 0x1) = *(uint32_t *)(a0);  /* 0x100da17cc */
    goto L_100da1898;  /* 0x100da17d0 */
L_100da17d4:;
    t11 = sub_100da1a94(*(uint32_t *)((x26 + 0x2831) - (*(uint32_t *)(a0))), *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17dc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = t11;  /* 0x100da17e0 */
    t12 = sub_100da1a48(*(uint32_t *)(a0) + 0x101dbd000, *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da17ec */
    /* decoy store removed: slot never read */
    if (((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)))) goto L_100da1818;  /* 0x100da1814 */
    goto L_100da1794;  /* 0x100da1814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, *(uint8_t *)(x26 + 0x2831)));  /* table 101dd9c30, 64 entries */  /* 0x100da182c */
    return 0;  /* 0x100da182c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x26 + 0x2831) + (*(uint32_t *)(a0)))) == a1)) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100da1870 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100da1870 */
        __builtin_trap();  /* brk ##0xf000 */  /* 0x100da1874 */
    L_100da1878:;
        t13 = (*(uint8_t *)((x26 + 0x14d0) + 0xae1)) ^ ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0) & ((a2 | (*(uint32_t *)(a0))) == (*(uint32_t *)(a0)) ? 1 : 0);  /* 0x100da1890 */
    L_100da1898:;
        return (uint64_t)/* csinc */ 0;  /* 0x100da18b4 */
        t14 = sub_100da2164(0 /* unrenderable argument */, *(uint32_t *)(a0), 0x1, *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da18b8 */
        /* 0x100da18c0: movi d0, #0000000000000000 */
        /* 0x100da18c4: fmov s1, #1.00000000 */
        t15 = sub_100c53ed0(t14, a0, a0 + (*(uint32_t *)(a0)), *(uint32_t *)(a0), *(uint32_t *)(a0), a5);  /* 0x100da18d4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((x26 + 0x2831) + 0x3)) == a1)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100da18f4 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100da18f4 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x48) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1904 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x44) = a0 + (*(uint32_t *)(a0));  /* 0x100da1920 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x38) = *(uint32_t *)(a0) + 0x101dd9000;  /* 0x100da1930 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x34) = *(uint32_t *)(a0);  /* 0x100da1938 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1944 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x18) = *(uint32_t *)(a0) + 0x101def000;  /* 0x100da1950 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x8) = *(uint32_t *)(a0) + 0x101dd9000;  /* 0x100da1954 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x4) = *(uint32_t *)(a0);  /* 0x100da195c */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0) + 0x101def000) + (a0 + (*(uint32_t *)(a0)))));  /* runtime-computed target */  /* 0x100da1964 */
        return 0;  /* 0x100da1964 */
    L_100da1968:;
        /* 0x100da1978: fsub s3, s3, s2 */
        /* 0x100da197c: fcmp s1, s3 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x24) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0);  /* 0x100da1984 */
        t16 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28)) + (((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0)));  /* 0x100da198c */
        ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100da1994 */
        return 0;  /* 0x100da1994 */
    L_100da1998:;
        /* 0x100da19a4: ext v3.16b, v3.16b, v3.16b, #8 */
        /* 0x100da19a8: fcmgt v4.4s, v3.4s, v0.4s */
        /* 0x100da19ac: xtn v4.4h, v4.4s */
        /* 0x100da19b0: fcmge v0.4s, v0.4s, v3.4s */
        /* 0x100da19b4: xtn v0.4h, v0.4s */
        /* 0x100da19c0: sshll v0.4s, v4.4h, #0 */
        /* 0x100da19c4: bsl v0.16b, v1.16b, v3.16b */
        /* 0x100da19d4: fsub s3, s3, s2 */
        /* 0x100da19d8: fcmp s1, s3 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x24) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0);  /* 0x100da19e0 */
        t17 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x28)) + (((*(uint32_t *)((x26 + 0x2831) + 0x3)) < a1 ? 1 : 0)));  /* 0x100da19e8 */
        ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100da19f0 */
        return 0;  /* 0x100da19f0 */
    L_100da19f4:;
        /* 0x100da1a04: fsub s5, s5, s4 */
        /* 0x100da1a08: fcmp s3, s5 */
        /* 0x100da1a10: fadd s2, s0, s2 */
        /* 0x100da1a14: fcmp s1, s2 */
        *(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x14) = ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= 0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= a1 ? 1 : 0));  /* 0x100da1a1c */
        t18 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(a0))) + 0x18)) + (((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= 0 ? 0 : ((*(uint32_t *)((x26 + 0x2831) + 0x3)) >= a1 ? 1 : 0))));  /* 0x100da1a24 */
        ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100da1a2c */
        return 0;  /* 0x100da1a2c */
    L_100da1a30:;
        /* 0x100da1a34: fadd s0, s0, s4 */
        /* 0x100da1a38: fcmp s3, s0 */
    L_100da1a40:;
        return (uint64_t)((*(uint32_t *)((x26 + 0x2831) + 0x3)) < 0 ? 1 : 0);  /* 0x100da1a44 */
    L_100da12c0:;  /* target 0x100da12c0 was not a block leader */
        /* control continues at the address above */
    L_100da1318:;  /* target 0x100da1318 was not a block leader */
        /* control continues at the address above */
    L_100da13d0:;  /* target 0x100da13d0 was not a block leader */
        /* control continues at the address above */
    L_100da13f8:;  /* target 0x100da13f8 was not a block leader */
        /* control continues at the address above */
    L_100da1514:;  /* target 0x100da1514 was not a block leader */
        /* control continues at the address above */
    L_100da1594:;  /* target 0x100da1594 was not a block leader */
        /* control continues at the address above */
    L_100da15ec:;  /* target 0x100da15ec was not a block leader */
        /* control continues at the address above */
    L_100da161c:;  /* target 0x100da161c was not a block leader */
        /* control continues at the address above */
    L_100da1670:;  /* target 0x100da1670 was not a block leader */
        /* control continues at the address above */
    L_100da1694:;  /* target 0x100da1694 was not a block leader */
        /* control continues at the address above */
    L_100da16b0:;  /* target 0x100da16b0 was not a block leader */
        /* control continues at the address above */
    L_100da16e0:;  /* target 0x100da16e0 was not a block leader */
        /* control continues at the address above */
    L_100da1704:;  /* target 0x100da1704 was not a block leader */
        /* control continues at the address above */
    L_100da1770:;  /* target 0x100da1770 was not a block leader */
        /* control continues at the address above */
    L_100da1794:;  /* target 0x100da1794 was not a block leader */
        /* control continues at the address above */
    L_100da17b8:;  /* target 0x100da17b8 was not a block leader */
        /* control continues at the address above */
    L_100da1818:;  /* target 0x100da1818 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100da1a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da1a48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100df0e4c(0x2, 0x0, a2, a3, a4, a5);  /* 0x100da1a70 */
    t2 = sub_100d10908(a0, ((uint64_t)ax_frame) + 0x28, a2, a3, a4, a5);  /* 0x100da1a7c */
    t3 = sub_100df1588(t2, ((uint64_t)ax_frame) + 0x28, a2, a3, a4, a5);  /* 0x100da1a80 */
    return (uint64_t)t3;  /* 0x100da1a90 */
}

uint64_t sub_100da1a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da1a94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818b8)) == 0x0)) {
        *(uint64_t *)(0x1020818b8) = 0x1;  /* 0x100da1bf4 */
        /* decoy store removed: slot never read */
        if ((((a0 & 0xffff0fff) - 0x20f) < 0x8)) goto L_100da1f78;  /* 0x100da1c1c */
        goto L_100da2054;  /* 0x100da1c20 */
    }
    *(uint8_t *)(0x101dbd0bb) = 0x41;  /* 0x100da1c4c */
    *(uint8_t *)(0x101dbd0bb + 0x1) = 0x6c;  /* 0x100da1c5c */
    *(uint8_t *)(0x101dbd0bb + 0x2) = 0xfffffffffffffff7;  /* 0x100da1c70 */
    *(uint8_t *)(0x101dbd0bb + 0x3) = 0x2b;  /* 0x100da1c7c */
    *(uint8_t *)(0x101dbd0bb + 0x4) = 0x88888800;  /* 0x100da1ca4 */
    *(uint8_t *)(0x101dbd0af) = 0x53;  /* 0x100da1cb4 */
    *(uint8_t *)(0x101dbd0af + 0x1) = 0x68;  /* 0x100da1cd4 */
    *(uint8_t *)(0x101dbd0af + 0x2) = 0x6b;  /* 0x100da1ce8 */
    *(uint8_t *)(0x101dbd0af + 0x3) = 0x66;  /* 0x100da1d0c */
    *(uint8_t *)(0x101dbd0af + 0x4) = 0x74;  /* 0x100da1d1c */
    *(uint8_t *)(0x101dbd0af + 0x5) = 0x2b;  /* 0x100da1d40 */
    /* 0x100da1d50: bfxil w0, w1, #0, #1 */
    *(uint8_t *)(0x101dbd0af + 0x6) = 0xfe;  /* 0x100da1d58 */
    *(uint8_t *)(0x101dbd0a2) = 0x5f;  /* 0x100da1d78 */
    *(uint8_t *)(0x101dbd0a2 + 0x1) = 0x74;  /* 0x100da1d84 */
    *(uint8_t *)(0x101dbd0a2 + 0x2) = 0x77;  /* 0x100da1d9c */
    *(uint8_t *)(0x101dbd0a2 + 0x3) = 0x28;  /* 0x100da1db8 */
    *(uint8_t *)(0x101dbd0a2 + 0x4) = 0x2b;  /* 0x100da1dd4 */
    *(uint8_t *)(0x101dbd0a2 + 0x5) = 0x47;  /* 0x100da1de8 */
    *(uint8_t *)(0x101dbd0c7) = 0x53;  /* 0x100da1dfc */
    *(uint8_t *)(0x101dbd0c7 + 0x1) = 0xffffff75;  /* 0x100da1e08 */
    *(uint8_t *)(0x101dbd0c7 + 0x2) = 0x8f;  /* 0x100da1e28 */
    *(uint8_t *)(0x101dbd0c7 + 0x3) = 0x75;  /* 0x100da1e40 */
    *(uint8_t *)(0x101dbd0c7 + 0x4) = 0x72;  /* 0x100da1e5c */
    *(uint8_t *)(0x101dbd0c7 + 0x5) = 0x3f;  /* 0x100da1e70 */
    *(uint8_t *)(0x101dbd0c7 + 0x6) = 0x0;  /* 0x100da1e80 */
    *(uint8_t *)(0x101dbd091) = 0x25;  /* 0x100da1e9c */
    *(uint8_t *)(0x101dbd091 + 0x1) = 0x73;  /* 0x100da1eac */
    *(uint8_t *)(0x101dbd091 + 0x2) = 0xda;  /* 0x100da1ec8 */
    *(uint8_t *)(0x101dbd091 + 0x3) = 0x73;  /* 0x100da1ee4 */
    *(uint8_t *)(0x101dbd091 + 0x4) = 0x25;  /* 0x100da1eec */
    *(uint8_t *)(0x101dbd091 + 0x5) = 0xffffff73;  /* 0x100da1ef8 */
    *(uint8_t *)(0x101dbd091 + 0x6) = 0x25;  /* 0x100da1f08 */
    *(uint8_t *)(0x101dbd091 + 0x7) = 0xffffff73;  /* 0x100da1f14 */
    *(uint8_t *)(0x101dbd091 + 0x8) = 0x25;  /* 0x100da1f20 */
    *(uint8_t *)(0x101dbd091 + 0x9) = 0x73;  /* 0x100da1f34 */
    *(uint8_t *)(0x101dbd091 + 0xa) = 0x0;  /* 0x100da1f44 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100da1f4c */
    /* decoy store removed: slot never read */
    if ((((a0 & 0xffff0fff) - 0x20f) < 0x8)) goto L_100da1f78;  /* 0x100da1f74 */
    goto L_100da1c20;  /* 0x100da1f74 */
    /* decoy store removed: slot never read */
    if (((a0 & 0xffff0fff) < 0x213)) goto L_100da1fb4;  /* 0x100da1f90 */
    /* decoy store removed: slot never read */
    if (((a0 & 0xffff0fff) == 0x213)) goto L_100da2050;  /* 0x100da1fb0 */
    goto L_100da1fd4;  /* 0x100da1fb0 */
    /* decoy store removed: slot never read */
    if (((a0 & 0xffff0fff) == 0x20f)) goto L_100da2050;  /* 0x100da1fd0 */
    /* decoy store removed: slot never read */
    if (((a0 | -61445) & (a0 ^ 0xf004) < 0x211)) goto L_100da2024;  /* 0x100da2000 */
    /* decoy store removed: slot never read */
    if (((a0 | -61445) & (a0 ^ 0xf004) == 0x211)) goto L_100da2050;  /* 0x100da2020 */
    goto L_100da2044;  /* 0x100da2020 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101defa18, ((a0 | -61445) & (a0 ^ 0xf004) == 0x211 ? 1 : 0)))) + (((a0 | -61445) & (a0 ^ 0xf004) == 0x210 ? 1 : 0)));  /* 0x100da2034 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100da2040 */
    return 0;  /* 0x100da2040 */
L_100da2054:;
    /* 0x100da2090: ccmp w19, #0, #4, eq */
    /* decoy store removed: slot never read */
    if (((a0 & 0xffff0fff) == 0x0)) {
        goto L_100da20c0;  /* 0x100da20b4 */
    }
    t2 = sub_100de31c4(a0 & 0xffff0fff, 0xb8, 0x5d, a3, a4, a5);  /* 0x100da20bc */
L_100da20c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d7e744((*(uint64_t *)((ax_dispatch(0x101def9c8, (((a0 & 0xffff0fff) - 0x20f) < 0x8 ? 1 : 0))) + 0x6a0)) + 0x2a10, 0x40, 0x101dbd091, a3, a4, a5);  /* 0x100da20dc */
    /* 0x100da20e4: ccmp w19, #0, #4, eq */
    /* decoy store removed: slot never read */
    if (((a0 & 0xffff0fff) != 0x0)) {
        goto L_100da2144;  /* 0x100da20fc */
        t4 = (uint64_t)_strlen((*(uint64_t *)((ax_dispatch(0x101def9c8, (((a0 & 0xffff0fff) - 0x20f) < 0x8 ? 1 : 0))) + 0x6a0)) + 0x2a10);  /* 0x100da2104 */
        /* decoy store removed: slot never read */
        if ((t4 == 0x0)) goto L_100da2144;  /* 0x100da2120 */
        t5 = (t4 - 0xdba726daad15f6c5) + ((*(uint64_t *)((ax_dispatch(0x101def9c8, (((a0 & 0xffff0fff) - 0x20f) < 0x8 ? 1 : 0))) + 0x6a0)) + 0x2a10);  /* 0x100da2138 */
        *(uint8_t *)(((t5 - 0x1) + (0xdba726daad15f6c5))) = 0;  /* 0x100da2140 */
        return (uint64_t)(*(uint64_t *)((ax_dispatch(0x101def9c8, (((a0 & 0xffff0fff) - 0x20f) < 0x8 ? 1 : 0))) + 0x6a0)) + 0x2a10;  /* 0x100da2160 */
    L_100da1c20:;  /* target 0x100da1c20 was not a block leader */
        /* control continues at the address above */
    L_100da1f78:;  /* target 0x100da1f78 was not a block leader */
        /* control continues at the address above */
    L_100da1fb4:;  /* target 0x100da1fb4 was not a block leader */
        /* control continues at the address above */
    L_100da1fd4:;  /* target 0x100da1fd4 was not a block leader */
        /* control continues at the address above */
    L_100da2024:;  /* target 0x100da2024 was not a block leader */
        /* control continues at the address above */
    L_100da2044:;  /* target 0x100da2044 was not a block leader */
        /* control continues at the address above */
    L_100da2050:;  /* target 0x100da2050 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100da2144:;  /* target 0x100da2144 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da2164(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2164 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818bc)) == 0x0)) goto L_100da21c8;  /* 0x100da21c4 */
    goto L_100da2304;  /* 0x100da21c4 */
    *(uint8_t *)(0x101dbd0db) = 0x23;  /* 0x100da21f8 */
    *(uint8_t *)(0x101dbd0db + 0x1) = 0xdc;  /* 0x100da2218 */
    *(uint8_t *)(0x101dbd0db + 0x2) = 0xffffff46;  /* 0x100da2224 */
    *(uint8_t *)(0x101dbd0db + 0x3) = 0x7f;  /* 0x100da2238 */
    *(uint8_t *)(0x101dbd0db + 0x4) = 0x93;  /* 0x100da2258 */
    *(uint8_t *)(0x101dbd0db + 0x5) = 0xfffffffffffffffd;  /* 0x100da226c */
    *(uint8_t *)(0x101dbd0db + 0x6) = 0x67;  /* 0x100da2284 */
    *(uint8_t *)(0x101dbd0db + 0x7) = 0x7a;  /* 0x100da229c */
    *(uint8_t *)(0x101dbd0db + 0x8) = 0x6f;  /* 0x100da22b8 */
    *(uint8_t *)(0x101dbd0db + 0x9) = 0x75;  /* 0x100da22c4 */
    *(uint8_t *)(0x101dbd0db + 0xa) = 0x6e;  /* 0x100da22d4 */
    *(uint8_t *)(0x101dbd0db + 0xb) = 0x64;  /* 0x100da22e0 */
    *(uint8_t *)(0x101dbd0db + 0xc) = 0x0;  /* 0x100da2300 */
    *(uint64_t *)(0x1020818bc) = 0x1;  /* 0x100da2308 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100da235c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100da235c */
        }
        { /* branch to 0x100da2c9c outside this function */ }  /* 0x100da2360 */
    }
    t1 = sub_10184a068(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), 0x1, 0x101dbd0db, a3, a4, a5);  /* 0x100da2364 */
    /* decoy store removed: slot never read */
    /* 0x100da2390: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0)) {
        goto L_100da2494;  /* 0x100da2424 */
    }
    /* 0x100da2430: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0)));  /* 0x100da2440 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100da2448 */
    return 0;  /* 0x100da2448 */
L_100da244c:;
    /* 0x100da2454: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0 ? 1 : 0)));  /* 0x100da2464 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100da246c */
    return 0;  /* 0x100da246c */
L_100da2470:;
    /* 0x100da2478: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) > 0x1 ? 1 : 0)));  /* 0x100da2488 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100da2490 */
    return 0;  /* 0x100da2490 */
L_100da2494:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + ((0x1 == (*(uint32_t *)(t1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da24ac */
    return 0;  /* 0x100da24ac */
L_100da24b0:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x1 ? 1 : 0)));  /* 0x100da24c4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100da24cc */
    return 0;  /* 0x100da24cc */
L_100da24d0:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1504)) == 0x1 ? 1 : 0)));  /* 0x100da24e4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100da24ec */
    return 0;  /* 0x100da24ec */
L_100da24f0:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x1 ? 1 : 0)));  /* 0x100da2504 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100da250c */
    return 0;  /* 0x100da250c */
L_100da2510:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0)));  /* 0x100da2524 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100da252c */
    return 0;  /* 0x100da252c */
L_100da2530:;
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint32_t *)(t1 + 0xc) + 0x101def000) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(t1)))));  /* 0x100da2540 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100da2548 */
    return 0;  /* 0x100da2548 */
L_100da254c:;
    goto L_100da2558;  /* 0x100da2550 */
L_100da2554:;
L_100da2558:;
    return (uint64_t)*(uint32_t *)(t1);  /* 0x100da255c */
L_100da2560:;
    /* decoy store removed: slot never read */
    /* 0x100da2570: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)(t1) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) < 0 ? 1 : 0)));  /* 0x100da257c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100da25c4 */
    return 0;  /* 0x100da25c4 */
L_100da25c8:;
    /* 0x100da25d4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(t1) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) == 0x1 ? 1 : 0)));  /* 0x100da25e4 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100da25ec */
    return 0;  /* 0x100da25ec */
L_100da25f0:;
    /* 0x100da25f0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint32_t *)(t1) + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fc8)) > 0x1 ? 1 : 0)));  /* 0x100da2600 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100da2608 */
    return 0;  /* 0x100da2608 */
L_100da260c:;
    goto L_100da2630;  /* 0x100da260c */
L_100da2610:;
    /* 0x100da2610: movi d0, #0000000000000000 */
    goto L_100da2640;  /* 0x100da2614 */
L_100da2618:;
    goto L_100da2630;  /* 0x100da261c */
L_100da2620:;
    /* 0x100da2628: fsub s1, s1, s2 */
    /* 0x100da262c: fadd s0, s1, s0 */
L_100da2630:;
    /* 0x100da2634: fsub s0, s0, s1 */
    /* 0x100da2638: fmov s1, #1.00000000 */
    /* 0x100da263c: fmaxnm s0, s0, s1 */
L_100da2640:;
    return (uint64_t)*(uint32_t *)(t1);  /* 0x100da2644 */
L_100da2648:;
    /* decoy store removed: slot never read */
    t13 = *(uint32_t *)((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + (*(int16_t *)((*(uint32_t *)(t1)) + 0x8)));  /* 0x100da2664 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + ((t13 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da26b0 */
    return 0;  /* 0x100da26b0 */
L_100da26b4:;
    /* 0x100da26c0: smull x10, w8, w10 */
    t14 = (0x2aaa0000 >> (*(uint32_t *)(*(uint32_t *)(t1)))) + (0x2aaa0000 >> (*(uint32_t *)(*(uint32_t *)(t1)))) * (*(uint32_t *)(*(uint32_t *)(t1))) - (*(int16_t *)((*(uint32_t *)(t1)) + 0x8)) + (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da26d4 */
    *(uint16_t *)((*(uint32_t *)(t1)) + 0x8) = t14;  /* 0x100da26d8 */
    *(uint64_t *)(((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14)) = 0x1;  /* 0x100da26e0 */
    *(uint64_t *)((((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14) + 0x8)) = 0;  /* 0x100da26e0 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + ((a3 == (*(uint32_t *)(*(uint32_t *)(t1))) ? 1 : 0)));  /* 0x100da26f4 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100da26fc */
    return 0;  /* 0x100da26fc */
L_100da2700:;
    t16 = (*(uint16_t *)(((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14) + 0x4)) + (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2704 */
    *(uint16_t *)((((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14) + 0x4)) = t16;  /* 0x100da2708 */
    goto L_100da273c;  /* 0x100da270c */
L_100da2710:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + ((a3 == (*(uint32_t *)(*(uint32_t *)(t1))) ? 1 : 0)));  /* 0x100da2720 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100da2728 */
    return 0;  /* 0x100da2728 */
L_100da272c:;
    t18 = (*(uint16_t *)(((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14) + 0x6)) + (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2730 */
    *(uint16_t *)((((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))) + t14) + 0x6)) = t18;  /* 0x100da2734 */
L_100da273c:;
    t19 = (*(uint32_t *)((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))))) + (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2740 */
    *(uint64_t *)(((*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1))))) = t19;  /* 0x100da2744 */
    return (uint64_t)(*(uint32_t *)(t1)) + (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da274c */
L_100da2750:;
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0)) == (*(uint32_t *)(*(uint32_t *)(t1))) ? 1 : 0)));  /* 0x100da2774 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100da2794 */
    return 0;  /* 0x100da2794 */
L_100da2798:;
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0));  /* runtime-computed target */  /* 0x100da279c */
    return 0;  /* 0x100da279c */
L_100da27a0:;
    return (uint64_t)*(uint32_t *)(*(uint32_t *)(t1)) + 0x10191c000;  /* 0x100da27ac */
L_100da27b0:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8)) == (*(uint32_t *)(*(uint32_t *)(t1))) ? 1 : 0)));  /* 0x100da27d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100da27f8 */
    return 0;  /* 0x100da27f8 */
L_100da27fc:;
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe8));  /* runtime-computed target */  /* 0x100da2800 */
    return 0;  /* 0x100da2800 */
L_100da2804:;
    return (uint64_t)*(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100da2808 */
L_100da280c:;
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101def000) + (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1)) + 0x102081000)) == (*(uint32_t *)(*(uint32_t *)(t1))) ? 1 : 0)));  /* 0x100da2834 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100da2854 */
    return 0;  /* 0x100da2854 */
L_100da2858:;
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2874 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2884 */
    t23 = (*(uint32_t *)(*(uint32_t *)(t1))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da289c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x2) = t23;  /* 0x100da28a0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28ac */
    t24 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28bc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x4) = t24 - (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x5) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da28f4 */
    t25 = (*(uint32_t *)(*(uint32_t *)(t1))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x8)) & (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2908 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x8) = t25 ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2914 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t1)));  /* 0x100da2924 */
    t26 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(t1))) | (*(uint32_t *)(*(uint32_t *)(t1))) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0xa));  /* 0x100da293c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000) + 0xa) = t26;  /* 0x100da2944 */
L_100da2948:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t1)) + 0x102081000) = *(uint32_t *)(*(uint32_t *)(t1));  /* 0x100da294c */
    return (uint64_t)*(uint32_t *)(*(uint32_t *)(t1)) + 0x101dbd000;  /* 0x100da295c */
L_100da21c8:;  /* target 0x100da21c8 was not a block leader */
    /* control continues at the address above */
L_100da2304:;  /* target 0x100da2304 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da2960(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2960 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) {
    L_100da299c:;
        return (uint64_t)(*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8;  /* 0x100da29a8 */
    }
    t1 = sub_10184a404((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8, a1, a2, a3, a4, a5);  /* 0x100da29ac */
}

uint64_t sub_100da29b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da29b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100da29e4:;
        return (uint64_t)a0 + 0x8;  /* 0x100da29f0 */
    }
    t1 = sub_10184ae74(a0 + 0x8, a1, a2, a3, a4, a5);  /* 0x100da29f4 */
}

uint64_t sub_100da29f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da29f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) {
    L_100da2a34:;
        return (uint64_t)(*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0;  /* 0x100da2a40 */
    }
    t1 = sub_10184b1a0((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xbe0, a1, a2, a3, a4, a5);  /* 0x100da2a44 */
}

uint64_t sub_100da2a48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2a48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_100da2a7c:;
        return (uint64_t)a0 + 0xbe0;  /* 0x100da2a88 */
    }
    t1 = sub_10184bcec(a0 + 0xbe0, a1, a2, a3, a4, a5);  /* 0x100da2a8c */
}

uint64_t sub_100da2a90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2a90 */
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
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1)) {
    L_100da2ad0:;
        t1 = ((*(uint8_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8))) + 0x58)) != 0x0 ? *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)) : 0);  /* 0x100da2ae0 */
        return (uint64_t)t1;  /* 0x100da2aec */
    }
    t2 = sub_10184c0c4(t1, a1, a2, a3, a4, a5);  /* 0x100da2af0 */
    return (uint64_t)t2;  /* 0x100da2b00 */
L_100da2b04:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8);  /* 0x100da2b10 */
L_100da2b14:;
    /* decoy store removed: slot never read */
    t3 = ((*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x102081000)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) ? 1 : 0);  /* 0x100da2b34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101def000) + (t3)));  /* runtime-computed target */  /* 0x100da2b5c */
    return 0;  /* 0x100da2b5c */
L_100da2b60:;
    t4 = (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2b70 */
    t5 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000));  /* 0x100da2b78 */
    *(uint8_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) = t4 | t5;  /* 0x100da2b8c */
    t6 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2b98 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x1) = t6;  /* 0x100da2b9c */
    t7 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2ba8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x2) = t7;  /* 0x100da2bac */
    t8 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bb8 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x3) = t8;  /* 0x100da2bbc */
    t9 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bc8 */
    t10 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) | ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4));  /* 0x100da2bd0 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x4) = t9 & t10;  /* 0x100da2bdc */
    t11 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2be4 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x5) = t11;  /* 0x100da2be8 */
    t12 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2bf4 */
    t13 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6));  /* 0x100da2bfc */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x6) = t13 | t12;  /* 0x100da2c04 */
    t14 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c10 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x7) = t14;  /* 0x100da2c14 */
    t15 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8));  /* 0x100da2c20 */
    t16 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c28 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x8) = t15 | t16;  /* 0x100da2c30 */
    t17 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c3c */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0x9) = t17;  /* 0x100da2c40 */
    t18 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0)) & ~ (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa));  /* 0x100da2c4c */
    t19 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c54 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xa) = t18 | t19;  /* 0x100da2c5c */
    t20 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xb)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c68 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xb) = t20;  /* 0x100da2c6c */
    t21 = (*(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0));  /* 0x100da2c78 */
    *(uint8_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x101dbd000) + 0xc) = t21;  /* 0x100da2c7c */
L_100da2c80:;
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0) + 0x102081000) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a0);  /* 0x100da2c84 */
}

uint64_t sub_100da2c9c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2c9c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
    L_100da2d20:;
        /* ldr w9, [x23 + 0x13a8] (untracked base) */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((a0 + 0x40) + (a1))) == x0)) goto L_100da2dd4;  /* 0x100da2d44 */
        goto L_100da2d94;  /* 0x100da2d44 */
    }
    t1 = sub_100d7dc8c(0xe0, a1, a2, a3, a4, a5);  /* 0x100da2d50 */
    t2 = sub_100c4ba3c(t1, x23 + 0x1168, a2, a3, a4, a5);  /* 0x100da2d60 */
    *(uint64_t *)(((a0 + 0x48) + (a1))) = t2;  /* 0x100da2d68 */
    /* ldr w9, [x23 + 0x13a8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((a0 + 0x40) + (a1))) == x0)) goto L_100da2dd4;  /* 0x100da2d90 */
L_100da2d94:;
    t3 = sub_100c4bf00(t1, x23 + 0x1168, a2, a3, a4, a5);  /* 0x100da2d98 */
    /* ldr x8, [x23 + 0x40] (untracked base) */
    t4 = sub_100c4edd8(t1, *(uint64_t *)(x0 + 0x28), a2, a3, a4, a5);  /* 0x100da2da8 */
    /* 0x100da2db0: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    t5 = sub_100c4eaf4(t1, a0, sp + (*(uint32_t *)(a0 + 0x8)), *(uint32_t *)(a0 + 0x8), a4, a5);  /* 0x100da2dc8 */
    /* ldr w8, [x23 + 0x13a8] (untracked base) */
    *(uint64_t *)(((a0 + 0x40) + (a1))) = x0;  /* 0x100da2dd0 */
L_100da2dd4:;
    return (uint64_t)t1;  /* 0x100da2dec */
}

uint64_t sub_100da2df0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2df0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818d0)) == 0x0)) {
        goto L_100da2f74;  /* 0x100da2e50 */
        *(uint8_t *)(0x101dbd125) = 0x23;  /* 0x100da2e70 */
        *(uint8_t *)(0x101dbd125 + 0x1) = 0x76;  /* 0x100da2e88 */
        *(uint8_t *)(0x101dbd125 + 0x2) = 0x42;  /* 0x100da2e98 */
        *(uint8_t *)(0x101dbd125 + 0x3) = 0x61;  /* 0x100da2ea8 */
        *(uint8_t *)(0x101dbd125 + 0x4) = 0xffffff63;  /* 0x100da2eb4 */
        *(uint8_t *)(0x101dbd125 + 0x5) = 0x6b;  /* 0x100da2ed8 */
        *(uint8_t *)(0x101dbd125 + 0x6) = 0x67;  /* 0x100da2ef4 */
        *(uint8_t *)(0x101dbd125 + 0x7) = 0x72;  /* 0x100da2f10 */
        *(uint8_t *)(0x101dbd125 + 0x8) = 0x6f;  /* 0x100da2f20 */
        *(uint8_t *)(0x101dbd125 + 0x9) = 0x75;  /* 0x100da2f30 */
        *(uint8_t *)(0x101dbd125 + 0xa) = 0xffffff6e;  /* 0x100da2f50 */
        *(uint8_t *)(0x101dbd125 + 0xb) = 0x64;  /* 0x100da2f60 */
        *(uint8_t *)(0x101dbd125 + 0xc) = 0x0;  /* 0x100da2f70 */
        *(uint64_t *)(0x1020818d0) = 0x1;  /* 0x100da2f78 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) < 0x1)) {
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100da2fcc:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100da2fcc */
            }
            { /* branch to 0x100da2c9c outside this function */ }  /* 0x100da2fd0 */
        }
        t1 = sub_10184c484(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa8)), 0x0, 0x101dbd125, a3, a4, a5);  /* 0x100da2fd4 */
    }
    /* control continues at the address above */
L_100da2f74:;  /* target 0x100da2f74 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da2fd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da2fd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = sub_100da30f4(a0, 0x0, a2, a3, a4, a5);  /* 0x100da3010 */
    t2 = sub_100d9d7c8(*(uint32_t *)(a0 + 0x8c), a0, a2, a3, a4, a5);  /* 0x100da301c */
    /* ldrb w8, [x21 + 0x56] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defc48, x0));  /* table 101defc48, 64 entries */  /* 0x100da306c */
    return 0;  /* 0x100da306c */
    *(uint8_t *)((x21 + 0x1) + 0xfb0) = 0;  /* 0x100da3070 */
    /* 0x100da3084: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((x21 + 0x1) + 0x4f0) = *(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28);  /* 0x100da3088 */
    *(uint8_t *)((x21 + 0x1) + 0x4e2) = *(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28);  /* 0x100da3090 */
    t3 = sub_100da3d68(t2, a0, a2, a3, a4, a5);  /* 0x100da3094 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)))) {
        goto L_100da30e0;  /* 0x100da30b4 */
        /* decoy store removed: slot never read */
        t4 = ax_dispatch(0x101defc68, ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x3c0)) + 0x28)) ? 1 : 0));  /* 0x100da30d0 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100da30d8 */
        return 0;  /* 0x100da30d8 */
        return (uint64_t)t3;  /* 0x100da30f0 */
    }
    /* control continues at the address above */
L_100da30e0:;  /* target 0x100da30e0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da30f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da30f4 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818d4)) == 0x0)) goto L_100da3320;  /* 0x100da32e8 */
    *(uint64_t *)(0x1020818d4) = 0x1;  /* 0x100da32f0 */
    /* decoy store removed: slot never read */
    if (((a1 | 0x2) == (a1 ^ 0xfffffffd))) goto L_100da39e4;  /* 0x100da331c */
    goto L_100da3958;  /* 0x100da331c */
    *(uint8_t *)(0x101dbd190) = 0x7f;  /* 0x100da3340 */
    *(uint8_t *)(0x101dbd190 + 0x1) = 0xffffff66;  /* 0x100da334c */
    *(uint8_t *)(0x101dbd190 + 0x2) = 0x6f;  /* 0x100da3370 */
    *(uint8_t *)(0x101dbd190 + 0x3) = 0x77;  /* 0x100da3388 */
    *(uint8_t *)(0x101dbd190 + 0x4) = 0x88888875;  /* 0x100da33a8 */
    *(uint8_t *)(0x101dbd190 + 0x5) = 0x8c;  /* 0x100da33c8 */
    *(uint8_t *)(0x101dbd190 + 0x6) = 0x5d;  /* 0x100da33d8 */
    *(uint8_t *)(0x101dbd190 + 0x7) = 0x20;  /* 0x100da33e8 */
    *(uint8_t *)(0x101dbd190 + 0x8) = 0x46;  /* 0x100da33f8 */
    *(uint8_t *)(0x101dbd190 + 0x9) = 0xffffffffffffffff;  /* 0x100da340c */
    *(uint8_t *)(0x101dbd190 + 0xa) = 0x7b;  /* 0x100da3424 */
    *(uint8_t *)(0x101dbd190 + 0xb) = 0x75;  /* 0x100da3440 */
    *(uint8_t *)(0x101dbd190 + 0xc) = 0x7f;  /* 0x100da3454 */
    *(uint8_t *)(0x101dbd190 + 0xd) = 0xfd;  /* 0x100da3470 */
    *(uint8_t *)(0x101dbd190 + 0xe) = 0x6f;  /* 0x100da3484 */
    *(uint8_t *)(0x101dbd190 + 0xf) = 0x6e;  /* 0x100da34a0 */
    *(uint8_t *)(0x101dbd190 + 0x10) = 0x64;  /* 0x100da34c4 */
    *(uint8_t *)(0x101dbd190 + 0x11) = 0x6f;  /* 0x100da34d4 */
    *(uint8_t *)(0x101dbd190 + 0x12) = 0x88;  /* 0x100da34f4 */
    *(uint8_t *)(0x101dbd190 + 0x13) = 0x28;  /* 0x100da3504 */
    *(uint8_t *)(0x101dbd190 + 0x14) = 0x33;  /* 0x100da351c */
    *(uint8_t *)(0x101dbd190 + 0x15) = 0xfffffffffffffff7;  /* 0x100da3530 */
    *(uint8_t *)(0x101dbd190 + 0x16) = 0x26;  /* 0x100da3548 */
    *(uint8_t *)(0x101dbd190 + 0x17) = 0x22;  /* 0x100da3558 */
    *(uint8_t *)(0x101dbd190 + 0x18) = 0x3d;  /* 0x100da3570 */
    *(uint8_t *)(0x101dbd190 + 0x19) = 0x20;  /* 0x100da3588 */
    *(uint8_t *)(0x101dbd190 + 0x1a) = 0xaa;  /* 0x100da35a8 */
    *(uint8_t *)(0x101dbd190 + 0x1b) = 0x6e;  /* 0x100da35c4 */
    *(uint8_t *)(0x101dbd190 + 0x1c) = 0x93;  /* 0x100da35e4 */
    *(uint8_t *)(0x101dbd190 + 0x1d) = 0x7d;  /* 0x100da35f8 */
    *(uint8_t *)(0x101dbd190 + 0x1e) = 0x7b;  /* 0x100da3610 */
    *(uint8_t *)(0x101dbd190 + 0x1f) = 0x73;  /* 0x100da3620 */
    *(uint8_t *)(0x101dbd190 + 0x20) = 0x77;  /* 0x100da3638 */
    *(uint8_t *)(0x101dbd190 + 0x21) = 0x67;  /* 0x100da364c */
    *(uint8_t *)(0x101dbd190 + 0x22) = 0x6c;  /* 0x100da3668 */
    *(uint8_t *)(0x101dbd190 + 0x23) = 0x6f;  /* 0x100da3678 */
    *(uint8_t *)(0x101dbd190 + 0x24) = 0x77;  /* 0x100da3688 */
    *(uint8_t *)(0x101dbd190 + 0x25) = 0x4d;  /* 0x100da3698 */
    *(uint8_t *)(0x101dbd190 + 0x26) = 0x6f;  /* 0x100da36a4 */
    *(uint8_t *)(0x101dbd190 + 0x27) = 0x9b;  /* 0x100da36bc */
    *(uint8_t *)(0x101dbd190 + 0x28) = 0x61;  /* 0x100da36c8 */
    *(uint8_t *)(0x101dbd190 + 0x29) = 0x7d;  /* 0x100da36dc */
    *(uint8_t *)(0x101dbd190 + 0x2a) = 0xffffffffffffffeb;  /* 0x100da36f0 */
    *(uint8_t *)(0x101dbd190 + 0x2b) = 0xc5;  /* 0x100da3710 */
    *(uint8_t *)(0x101dbd190 + 0x2c) = 0x20;  /* 0x100da3720 */
    *(uint8_t *)(0x101dbd190 + 0x2d) = 0x70;  /* 0x100da372c */
    *(uint8_t *)(0x101dbd190 + 0x2e) = 0x7e;  /* 0x100da3740 */
    *(uint8_t *)(0x101dbd190 + 0x2f) = 0x65;  /* 0x100da374c */
    *(uint8_t *)(0x101dbd190 + 0x30) = 0x76;  /* 0x100da375c */
    *(uint8_t *)(0x101dbd190 + 0x31) = 0x65;  /* 0x100da376c */
    /* 0x100da377c: bfxil w13, w14, #0, #5 */
    *(uint8_t *)(0x101dbd190 + 0x32) = 0x65;  /* 0x100da3788 */
    *(uint8_t *)(0x101dbd190 + 0x33) = 0x74;  /* 0x100da37ac */
    *(uint8_t *)(0x101dbd190 + 0x34) = 0x65;  /* 0x100da37bc */
    *(uint8_t *)(0x101dbd190 + 0x35) = 0x64;  /* 0x100da37d0 */
    *(uint8_t *)(0x101dbd190 + 0x36) = 0x20;  /* 0x100da37e0 */
    *(uint8_t *)(0x101dbd190 + 0x37) = 0x62;  /* 0x100da37f0 */
    *(uint8_t *)(0x101dbd190 + 0x38) = 0x79;  /* 0x100da3800 */
    *(uint8_t *)(0x101dbd190 + 0x39) = 0x20;  /* 0x100da381c */
    *(uint8_t *)(0x101dbd190 + 0x3a) = 0x22;  /* 0x100da382c */
    *(uint8_t *)(0x101dbd190 + 0x3b) = 0x25;  /* 0x100da3838 */
    *(uint8_t *)(0x101dbd190 + 0x3c) = 0x73;  /* 0x100da3844 */
    *(uint8_t *)(0x101dbd190 + 0x3d) = 0x22;  /* 0x100da3850 */
    *(uint8_t *)(0x101dbd190 + 0x3e) = 0x3e;  /* 0x100da3864 */
    *(uint8_t *)(0x101dbd190 + 0x3f) = 0xa;  /* 0x100da3874 */
    *(uint8_t *)(0x101dbd190 + 0x40) = 0x40;  /* 0x100da3888 */
    *(uint8_t *)(0x101dbd139) = 0xffffff3c;  /* 0x100da38a4 */
    *(uint8_t *)(0x101dbd139 + 0x1) = 0x4e;  /* 0x100da38b4 */
    *(uint8_t *)(0x101dbd139 + 0x2) = 0xaa;  /* 0x100da38d4 */
    /* 0x100da38e0: bfxil w13, w11, #0, #2 */
    *(uint8_t *)(0x101dbd139 + 0x3) = 0xb0;  /* 0x100da38e4 */
    *(uint8_t *)(0x101dbd139 + 0x4) = 0x4c;  /* 0x100da38f4 */
    *(uint8_t *)(0x101dbd139 + 0x5) = 0x3e;  /* 0x100da3910 */
    *(uint8_t *)(0x101dbd139 + 0x6) = 0x0;  /* 0x100da3920 */
    *(uint64_t *)(ax_dispatch(0x101defc88, ((a1 | 0x2) == (a1 ^ 0xfffffffd) ? 1 : 0))) = 0x1;  /* 0x100da3928 */
    /* decoy store removed: slot never read */
    if (((a1 | 0x2) == (a1 ^ 0xfffffffd))) goto L_100da39e4;  /* 0x100da3954 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0)) goto L_100da39e4;  /* 0x100da3974 */
    t1 = sub_100df194c(a0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da397c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100da39e4;  /* 0x100da3998 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x80082a0600da5ab9 + 0x17f4)) == 0x4)) goto L_100da3c94;  /* 0x100da39bc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3cb0;  /* 0x100da39d8 */
    goto L_100da3cb8;  /* 0x100da39e0 */
L_100da39e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defd08, (a0 != 0x0 ? 1 : 0) & a1));  /* table 101defd08, 64 entries */  /* 0x100da3a04 */
    return 0;  /* 0x100da3a04 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0)) goto L_100da3adc;  /* 0x100da3a28 */
    t2 = sub_100dd8100(a0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da3a30 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3afc;  /* 0x100da3a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defd58, *(uint8_t *)(0x80082a0600da5ab9 + 0xfb1)));  /* table 101defd58, 64 entries */  /* 0x100da3a64 */
    return 0;  /* 0x100da3a64 */
    *(uint8_t *)(0x80082a0600da5ab9 + 0xfb2) = 0x1;  /* 0x100da3a6c */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfb4) = *(uint32_t *)(a0 + 0x3f0);  /* 0x100da3a74 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfc4) = 0;  /* 0x100da3a78 */
    goto L_100da3b08;  /* 0x100da3a80 */
L_100da3a84:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x3e8)) == 0x0)) goto L_100da3abc;  /* 0x100da3aa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defd28, *(uint8_t *)((*(uint64_t *)(a0 + 0x3e8)) + 0xcd)));  /* table 101defd28, 64 entries */  /* 0x100da3ab8 */
    return 0;  /* 0x100da3ab8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0xfb8)) == a0)) goto L_100da3adc;  /* 0x100da3ad8 */
    goto L_100da3a2c;  /* 0x100da3ad8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3b64;  /* 0x100da3af8 */
    goto L_100da3b44;  /* 0x100da3af8 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfb4) = 0;  /* 0x100da3b00 */
    *(uint64_t *)(0x80082a0600da5ab9 + 0xfc4) = 0;  /* 0x100da3b04 */
L_100da3b08:;
    t3 = sub_100dd7044(0x0, 0xf2, 0xde, 0xb3, a4, a5);  /* 0x100da3b08 */
    *(uint8_t *)(0x80082a0600da5ab9 + 0xfb3) = 0;  /* 0x100da3b0c */
    *(uint64_t *)(0x80082a0600da5ab9 + 0x1000) = -1;  /* 0x100da3b14 */
    t4 = sub_100da4d7c(a0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3b20 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3b64;  /* 0x100da3b40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defd78, 0x1));  /* table 101defd78, 64 entries */  /* 0x100da3b60 */
    return 0;  /* 0x100da3b60 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x80082a0600da5ab9 + 0x4d4)) == 0x0)) goto L_100da3c04;  /* 0x100da3b80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) == 0x0)) goto L_100da3c04;  /* 0x100da3ba0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x80082a0600da5ab9 + 0x4f8)) + 0x3c0)) == 0x0)) goto L_100da3c04;  /* 0x100da3bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defdb8, *(uint8_t *)(0x80082a0600da5ab9 + 0x4e2)));  /* table 101defdb8, 64 entries */  /* 0x100da3bd8 */
    return 0;  /* 0x100da3bd8 */
    t5 = sub_100d9d7c8(0x0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3be4 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3c50;  /* 0x100da3c00 */
    goto L_100da3c20;  /* 0x100da3c00 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100da3c50;  /* 0x100da3c1c */
    t6 = sub_100defa3c(0x0, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3c24 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0 + 0x14)) | (*(uint32_t *)(a0 + 0x14)) == 0x2000)) {
        return (uint64_t)t6;  /* 0x100da3c64 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100da3c8c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3c8c */
        }
        { /* branch to 0x100def84c outside this function */ }  /* 0x100da3c90 */
    L_100da3c94:;
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100da3d34;  /* 0x100da3cac */
        goto L_100da3ce8;  /* 0x100da3cac */
    L_100da3cb8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_100d7ccb8(0x101dbd190, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3cc8 */
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100da3d34;  /* 0x100da3ce4 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x3c0)) == a0)) {
            goto L_100da3d34;  /* 0x100da3d04 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x14)) == 0x2000)) {
                goto L_100da3d34;  /* 0x100da3d24 */
                t8 = sub_100df6670(a0, t1, 0xde, 0xb3, a4, a5);  /* 0x100da3d30 */
                t9 = sub_100da4b2c(t8, t1, 0xde, 0xb3, a4, a5);  /* 0x100da3d34 */
                if (((x30 ^ x30 >> 62) & 1) == 0) {
                L_100da3d5c:;
                    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3d5c */
                }
                { /* branch to 0x100da4d7c outside this function */ }  /* 0x100da3d60 */
            L_100da3d64:;
                t10 = sub_10184c830(t9, 0x0, 0xde, 0xb3, a4, a5);  /* 0x100da3d64 */
            L_100da3320:;  /* target 0x100da3320 was not a block leader */
                /* control continues at the address above */
            L_100da3958:;  /* target 0x100da3958 was not a block leader */
                /* control continues at the address above */
            L_100da3a2c:;  /* target 0x100da3a2c was not a block leader */
                /* control continues at the address above */
            L_100da3abc:;  /* target 0x100da3abc was not a block leader */
                /* control continues at the address above */
            L_100da3adc:;  /* target 0x100da3adc was not a block leader */
                /* control continues at the address above */
            L_100da3afc:;  /* target 0x100da3afc was not a block leader */
                /* control continues at the address above */
            L_100da3b44:;  /* target 0x100da3b44 was not a block leader */
                /* control continues at the address above */
            L_100da3b64:;  /* target 0x100da3b64 was not a block leader */
                /* control continues at the address above */
            L_100da3c04:;  /* target 0x100da3c04 was not a block leader */
                /* control continues at the address above */
            L_100da3c20:;  /* target 0x100da3c20 was not a block leader */
                /* control continues at the address above */
            L_100da3c50:;  /* target 0x100da3c50 was not a block leader */
                /* control continues at the address above */
            }
            /* control continues at the address above */
        L_100da3cb0:;  /* target 0x100da3cb0 was not a block leader */
            /* control continues at the address above */
        L_100da3ce8:;  /* target 0x100da3ce8 was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100da3d34:;  /* target 0x100da3d34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da3d68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da3d68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0)) {
    L_100da3da8:;
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0) = 0xf;  /* 0x100da3dac */
        *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1df4))) = 0x1;  /* 0x100da3db8 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100da3dd0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100da3dd0 */
        }
        { /* branch to 0x100dc7ff8 outside this function */ }  /* 0x100da3dd4 */
    }
    t1 = sub_10184cea8(a0, a1, a2, a3, a4, a5);  /* 0x100da3dd8 */
}

uint64_t sub_100da3ddc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da3ddc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* ldr x8, [x20 + 0x1480] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100da3ed4:;
        /* ldr w9, [x20 + 0x14d4] (untracked base) */
        /* [x20 + 0x14d8] = x0; (untracked base) */  /* 0x100da3ed8 */
        /* ldr w10, [x20 + 0x1508] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == x0)) {
        L_100da3efc:;
            /* decoy store removed: slot never read */
            if ((x19 == 0x0)) goto L_100da3fe4;  /* 0x100da3f18 */
        L_100da3f1c:;
            /* ldrb w8, [x20 + 0xe8] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101defe28, x0));  /* table 101defe28, 64 entries */  /* 0x100da3f30 */
            return 0;  /* 0x100da3f30 */
        L_100da3f34:;
            goto L_100da4008;  /* 0x100da3f34 */
        }
        /* ldr x8, [x20 + 0x14f8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100da4090;  /* 0x100da3f54 */
    L_100da3f58:;
        /* ldr w9, [x20 + 0x14d4] (untracked base) */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(x0 + 0x8c)) == x0)) {
            goto L_100da4090;  /* 0x100da3f78 */
        }
        /* [x20 + 0x14d8] = *(uint32_t *)(x0 + 0x8c); (untracked base) */  /* 0x100da3f7c */
        /* ldr w9, [x20 + 0x1508] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == (*(uint32_t *)(x0 + 0x8c)))) goto L_100da406c;  /* 0x100da3f9c */
    L_100da3fa0:;
        /* ldrb w8, [x20 + 0xe8] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101defe78, x0));  /* table 101defe78, 64 entries */  /* 0x100da3fb4 */
        return 0;  /* 0x100da3fb4 */
        }
    /* [x20 + 0x0] = 0x1; (untracked base) */  /* 0x100da3fc0 */
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) goto L_100da3fe4;  /* 0x100da3fe0 */
    goto L_100da3f1c;  /* 0x100da3fe0 */
L_100da3fe4:;
    t1 = sub_10184d3c0(a0, a1, a2, a3, a4, a5);  /* 0x100da3fe4 */
L_100da3fe8:;
    t2 = sub_100da4160(x20 + 0xe0, a1, a2, a3, a4, a5);  /* 0x100da3fec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101defe38, t2));  /* table 101defe38, 64 entries */  /* 0x100da4000 */
    return 0;  /* 0x100da4000 */
L_100da4004:;
L_100da4008:;
    /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4008 */
L_100da400c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100da4034:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100da4034 */
    }
    { /* branch to 0x100d9d7c8 outside this function */ }  /* 0x100da4038 */
L_100da403c:;
    /* ldr d0, [x20 + 0xe0] (untracked base) */
    /* ldr d1, [x20 + 0x14f0] (untracked base) */
    /* 0x100da4044: fsub v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    t3 = sub_100da41d0(x19, fp - x0, x0, a3, a4, a5);  /* 0x100da4058 */
    /* ldr x0, [x20 + 0x1480] (untracked base) */
    t4 = sub_100da30f4(x0, x0, x0, a3, a4, a5);  /* 0x100da4064 */
    goto L_100da4090;  /* 0x100da4068 */
L_100da406c:;
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100da4074 */
    /* ldrb w8, [x20 + 0xe8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (x0)));  /* runtime-computed target */  /* 0x100da408c */
    return 0;  /* 0x100da408c */
L_100da4090:;
    return (uint64_t)t4;  /* 0x100da40a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == t4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da4104 */
    return 0;  /* 0x100da4104 */
L_100da4108:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101def000) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da4124 */
    return 0;  /* 0x100da4124 */
L_100da4128:;
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (x0))) = x0;  /* 0x100da4130 */
L_100da4134:;
    return (uint64_t)t4;  /* 0x100da4138 */
L_100da413c:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d8) = t4;  /* 0x100da413c */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28c)) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == t4 ? 1 : 0)));  /* 0x100da4154 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100da415c */
    return 0;  /* 0x100da415c */
}

uint64_t sub_100da4160(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da4160 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) {
    L_100da419c:;
        /* 0x100da41b0: fmov s2, w8 */
        /* 0x100da41b4: fcmp s1, s2 */
        /* 0x100da41b8: fccmp s0, s2, #8, ge */
        return (uint64_t)(a0 >= 0x0 ? 1 : 0);  /* 0x100da41c8 */
    }
    t1 = sub_10184db10((a0 >= 0x0 ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100da41cc */
}

uint64_t sub_100da41d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da41d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100da4264:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0xf0)) == a2)) {
        L_100da4284:;
            /* decoy store removed: slot never read */
            if ((a2 != (a2 - 0x1))) {
            }
            *(uint64_t *)(a0 + 0xf0) = ((*(uint32_t *)(a0 + 0xf0)) ^ 0xe) & (*(uint32_t *)(a0 + 0xf0));  /* 0x100da42ac */
            /* 0x100da42b0: mvni v0.2s, #0x80, lsl #16 */
            /* 0x100da42b4: fneg v0.2s, v0.2s */
            *(uint64_t *)(a0 + 0xf4) = d0;  /* 0x100da42b8 */
            /* 0x100da42c4: fcvtzs v1.2s, v1.2s */
            /* 0x100da42c8: scvtf v1.2s, v1.2s */
            *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(a1);  /* 0x100da42cc */
            /* 0x100da42d0: fsub v0.2s, v1.2s, v0.2s */
            /* 0x100da42d4: fcmp s0, #0.0 */
            /* 0x100da42e0: fcmp s1, #0.0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101defee8, (a2 != (a2 - 0x1) ? 0 : (a2 == (a2 - 0x1) ? 1 : 0))));  /* table 101defee8, 64 entries */  /* 0x100da42f8 */
            return 0;  /* 0x100da42f8 */
        L_100da42fc:;
            /* decoy store removed: slot never read */
            t1 = ax_dispatch(0x101defef8, ((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100da4324 */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100da432c */
            return 0;  /* 0x100da432c */
        L_100da4330:;
            /* 0x100da4334: fcmp s1, #0.0 */
            /* decoy store removed: slot never read */
            t2 = ax_dispatch(0x101deff08, ((*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint32_t *)(a1)) > (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100da4344 */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100da434c */
            return 0;  /* 0x100da434c */
        L_100da4350:;
            *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100da4354 */
        L_100da4358:;
            /* 0x100da435c: fadd v1.2s, v0.2s, v1.2s */
            *(uint64_t *)(a0 + 0x118) = *(uint32_t *)(a0 + 0x118);  /* 0x100da4360 */
            /* 0x100da4370: fadd v0.2s, v0.2s, v2.2s */
            *(uint64_t *)(a0 + 0x138) = *(uint32_t *)(a0 + 0x138);  /* 0x100da4374 */
            /* 0x100da4380: fadd v0.4s, v1.4s, v0.4s */
            *(uint64_t *)(a0 + (*(uint32_t *)(a0 + 0x138))) = *(uint32_t *)(a0 + (*(uint32_t *)(a0 + 0x138)));  /* 0x100da4384 */
            }
        return (uint64_t)a0;  /* 0x100da4390 */
            }
    t3 = sub_10184df04(a0, a1, a2, a3, a4, a5);  /* 0x100da4394 */
}

uint64_t sub_100da4398(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da4398 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* ldr w9, [x20 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100da4538:;
        return (uint64_t)a0;  /* 0x100da4548 */
    }
    /* ldr w8, [x20 + 0x14bc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100da456c:;
        /* ldrb w8, [x200] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deff38, x0));  /* table 101deff38, 64 entries */  /* 0x100da4584 */
        return 0;  /* 0x100da4584 */
    }
    /* ldr x8, [x20 + 0x1fb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100da45a8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deff58, *(uint8_t *)(x0 + 0xd3)));  /* table 101deff58, 64 entries */  /* 0x100da45bc */
        return 0;  /* 0x100da45bc */
    }
    /* ldrb w9, [x20 + 0xb10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deff68, x0));  /* table 101deff68, 64 entries */  /* 0x100da45d4 */
    return 0;  /* 0x100da45d4 */
L_100da45d8:;
    /* ldr x0, [x20 + 0x1468] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100da4758;  /* 0x100da45f4 */
L_100da45f8:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100da4758;  /* 0x100da4614 */
L_100da4618:;
    /* ldr w8, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x4000000)) goto L_100da46d4;  /* 0x100da4634 */
L_100da4638:;
    /* ldr w8, [x21 + 0x94] (untracked base) */
    /* ldrsw x9, [x20 + 0x1f70] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) {
        goto L_100da4820;  /* 0x100da4658 */
    }
    /* ldr x11, [x20 + 0x1f78] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0) + (0x0))) == x0)) goto L_100da46d4;  /* 0x100da4688 */
L_100da468c:;
    /* decoy store removed: slot never read */
    if ((0x1 == x0)) goto L_100da4820;  /* 0x100da46a8 */
L_100da46ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x0) + (0x38))) == x0)) goto L_100da46d4;  /* 0x100da46d0 */
    goto L_100da468c;  /* 0x100da46d0 */
L_100da46d4:;
    t1 = sub_100da2fd8(x0, a1, a2, a3, a4, a5);  /* 0x100da46d4 */
    /* ldrb w8, [x20 + 0x5f] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deffd8, x0));  /* table 101deffd8, 64 entries */  /* 0x100da46ec */
    return 0;  /* 0x100da46ec */
L_100da46f0:;
    /* ldr w8, [x21 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0x1) == (x0 ^ 0xfffffffe))) {
    L_100da4718:;
        /* ldrb w8, [x200] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df0018, x0));  /* table 101df0018, 64 entries */  /* 0x100da4730 */
        return 0;  /* 0x100da4730 */
    L_100da4734:;
        /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4734 */
        /* ldr w8, [x20 + 0x14bc] (untracked base) */
        /* [x20 + 0x14e8] = x0; (untracked base) */  /* 0x100da473c */
        /* ldrb w8, [x20 + 0xb11] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0)));  /* runtime-computed target */  /* 0x100da4754 */
        return 0;  /* 0x100da4754 */
    L_100da4758:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0))) == 0x0)) goto L_100da4820;  /* 0x100da4770 */
    L_100da4774:;
        t2 = sub_100da30f4(0x0, 0x2, a2, a3, a4, a5);  /* 0x100da477c */
        /* ldrb w8, [x20 + 0xb11] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0)));  /* runtime-computed target */  /* 0x100da4794 */
        return 0;  /* 0x100da4794 */
    }
    /* ldr s1, [x21 + 0x28] (untracked base) */
    /* ldr s0, [x20 + 0xac0] (untracked base) */
    /* 0x100da47a0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0))) < 0x0)) {
    L_100da47bc:;
        /* ldr s2, [x21 + 0x2c] (untracked base) */
        /* ldr s3, [x21 + 0x68] (untracked base) */
        /* 0x100da47c4: fadd s3, s2, s3 */
        /* ldr s4, [x21 + 0x38] (untracked base) */
        /* 0x100da47cc: fadd s1, s1, s4 */
        /* ldr s4, [x20 + 0xac4] (untracked base) */
        /* 0x100da47d4: fcmp s4, s2 */
        /* 0x100da47dc: fcmp s4, s3 */
        /* 0x100da47e0: fccmp s0, s1, #0, mi */
        t3 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0))) < 0 ? 1 : 0) & ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0))) >= 0x0 ? 1 : 0);  /* 0x100da47e8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df0008, t3));  /* table 101df0008, 64 entries */  /* 0x100da47fc */
        return 0;  /* 0x100da47fc */
    }
    /* [x20 + 0x1480] = 0; (untracked base) */  /* 0x100da4800 */
    /* ldrb w8, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0018, x0));  /* table 101df0018, 64 entries */  /* 0x100da481c */
    return 0;  /* 0x100da481c */
L_100da4820:;
    /* ldrb w8, [x20 + 0xb11] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x234)) + (x0)));  /* runtime-computed target */  /* 0x100da4834 */
    return 0;  /* 0x100da4834 */
L_100da4838:;
    /* ldr w8, [x20 + 0x14bc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da4854 */
    return 0;  /* 0x100da4854 */
L_100da4858:;
    t4 = sub_100da4b2c(t2, 0x2, a2, a3, a4, a5);  /* 0x100da4858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + ((x20 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da487c */
    return 0;  /* 0x100da487c */
L_100da4880:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((t4 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da4898 */
    return 0;  /* 0x100da4898 */
L_100da489c:;
    t5 = sub_100da4c4c(x20, t4, a2, a3, a4, a5);  /* 0x100da48a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (t5)));  /* runtime-computed target */  /* 0x100da48b8 */
    return 0;  /* 0x100da48b8 */
L_100da48bc:;
L_100da48c0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100da48e8;  /* 0x100da48e0 */
L_100da48e4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100da48e4 */
L_100da48e8:;
    { /* branch to 0x100da4d7c outside this function */ }  /* 0x100da48e8 */
}

uint64_t sub_100da48ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da48ec */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x400)) {
    L_100da49b0:;
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) {
            goto L_100da4b24;  /* 0x100da49c8 */
        }
        /* decoy store removed: slot never read */
        if ((a1 == 0x800)) {
        L_100da49ec:;
            goto L_100da4b10;  /* 0x100da49f0 */
        }
        /* decoy store removed: slot never read */
        if (((a1 + (a1 | 0x800)) == 0x1)) {
        L_100da4a20:;
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > 0x0)) {
                goto L_100da4b14;  /* 0x100da4a3c */
            }
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df00d8, /* csinc */ 0));  /* table 101df00d8, 64 entries */  /* 0x100da4a78 */
            return 0;  /* 0x100da4a78 */
        L_100da4a7c:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101df00d8, /* csinc */ 0));  /* table 101df00d8, 64 entries */  /* 0x100da4aac */
            return 0;  /* 0x100da4aac */
        }
        t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f80)) ? 1 : 0);  /* 0x100da4abc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df00e8, t1));  /* table 101df00e8, 64 entries */  /* 0x100da4ad0 */
        return 0;  /* 0x100da4ad0 */
    L_100da4ad4:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df00f8, /* ubfx */ 0));  /* table 101df00f8, 64 entries */  /* 0x100da4ae8 */
        return 0;  /* 0x100da4ae8 */
    L_100da4aec:;
        /* 0x100da4af4: umull x9, w11, w9 */
        t2 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + 0x1f78)) + (0x38))) == a0 ? 1 : 0);  /* 0x100da4b00 */
        goto L_100da4b14;  /* 0x100da4b04 */
        }
L_100da4b10:;
L_100da4b14:;
    return (uint64_t)(0x101df00f8 > (*(uint32_t *)(0x38 + 0x1f80)) ? 1 : 0);  /* 0x100da4b20 */
L_100da4b24:;
    t3 = sub_10184e428((0x101df00f8 > (*(uint32_t *)(0x38 + 0x1f80)) ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100da4b24 */
L_100da4b28:;
    t4 = sub_10184e750(t3, a1, a2, a3, a4, a5);  /* 0x100da4b28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x101df00f8 < (*(uint32_t *)(0x38 + 0x1f80)))) goto L_100da4c44;  /* 0x100da4b98 */
L_100da4b9c:;
    t5 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78));  /* 0x100da4ba4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t5 + -0x30)) == 0x0)) goto L_100da4bf0;  /* 0x100da4bc8 */
L_100da4bcc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(t5 + -0x30)) + 0x14)) == 0x8000000)) goto L_100da4bf0;  /* 0x100da4bec */
    goto L_100da4c44;  /* 0x100da4bec */
L_100da4bf0:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) < 0x2)) goto L_100da4c44;  /* 0x100da4c0c */
L_100da4c10:;
    t6 = ((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) == 0x0 ? 1 : 0);  /* 0x100da4c24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0118, t6));  /* table 101df0118, 64 entries */  /* 0x100da4c40 */
    return 0;  /* 0x100da4c40 */
L_100da4c44:;
    return (uint64_t)*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30);  /* 0x100da4c48 */
L_100da4c4c:;
    /* decoy store removed: slot never read */
    t7 = *(uint32_t *)((*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) + 0x14);  /* 0x100da4c5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) == (/* ubfx */ 0))) {
    L_100da4cc8:;
        goto L_100da4d70;  /* 0x100da4cd0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > 0x0)) goto L_100da4d04;  /* 0x100da4d00 */
    goto L_100da4d70;  /* 0x100da4d00 */
L_100da4d04:;
    t8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - 0x1));  /* 0x100da4d08 */
    t9 = (t8 == (*(uint64_t *)((/* subs */ 0) * 0x38 + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f78)) + -0x30)) ? 1 : 0);  /* 0x100da4d10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0168, t9));  /* table 101df0168, 64 entries */  /* 0x100da4d28 */
    return 0;  /* 0x100da4d28 */
L_100da4d2c:;
    /* decoy store removed: slot never read */
    if ((t8 == a1)) goto L_100da4d70;  /* 0x100da4d48 */
L_100da4d4c:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - 0x1) > 0x0)) goto L_100da4d04;  /* 0x100da4d6c */
L_100da4d70:;
    return (uint64_t)0x0;  /* 0x100da4d78 */
}

uint64_t sub_100da4d7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da4d7c */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020818dc)) == 0x0)) goto L_100da4eec;  /* 0x100da4eb8 */
    *(uint64_t *)(0x1020818dc) = 0x1;  /* 0x100da4ec0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0)) goto L_100da544c;  /* 0x100da4ee8 */
    goto L_100da52a8;  /* 0x100da4ee8 */
    *(uint8_t *)(0x101dbd23c) = 0xc3;  /* 0x100da4f18 */
    *(uint8_t *)(0x101dbd23c + 0x1) = 0xb1;  /* 0x100da4f38 */
    *(uint8_t *)(0x101dbd23c + 0x2) = 0x55;  /* 0x100da4f48 */
    /* 0x100da4f54: bfxil w12, w11, #0, #5 */
    *(uint8_t *)(0x101dbd23c + 0x3) = 0xac;  /* 0x100da4f58 */
    *(uint8_t *)(0x101dbd23c + 0x4) = 0x4c;  /* 0x100da4f68 */
    *(uint8_t *)(0x101dbd23c + 0x5) = 0x3e;  /* 0x100da4f84 */
    *(uint8_t *)(0x101dbd23c + 0x6) = 0x0;  /* 0x100da4f94 */
    *(uint8_t *)(0x101dbd210) = 0x5b;  /* 0x100da4fc0 */
    *(uint8_t *)(0x101dbd210 + 0x1) = 0x7a;  /* 0x100da4fd8 */
    *(uint8_t *)(0x101dbd210 + 0x2) = 0x6f;  /* 0x100da4fe4 */
    *(uint8_t *)(0x101dbd210 + 0x3) = 0x70;  /* 0x100da4ff4 */
    *(uint8_t *)(0x101dbd210 + 0x4) = 0x8a;  /* 0x100da5000 */
    *(uint8_t *)(0x101dbd210 + 0x5) = 0x70;  /* 0x100da500c */
    *(uint8_t *)(0x101dbd210 + 0x6) = 0x5d;  /* 0x100da502c */
    *(uint8_t *)(0x101dbd210 + 0x7) = 0x20;  /* 0x100da503c */
    *(uint8_t *)(0x101dbd210 + 0x8) = 0xffffff43;  /* 0x100da5048 */
    *(uint8_t *)(0x101dbd210 + 0x9) = 0x6c;  /* 0x100da5058 */
    *(uint8_t *)(0x101dbd210 + 0xa) = 0x6f;  /* 0x100da5078 */
    *(uint8_t *)(0x101dbd210 + 0xb) = 0x73;  /* 0x100da509c */
    *(uint8_t *)(0x101dbd210 + 0xc) = 0x65;  /* 0x100da50a8 */
    /* 0x100da50b8: bfxil w1, w16, #0, #1 */
    *(uint8_t *)(0x101dbd210 + 0xd) = 0xae;  /* 0x100da50c0 */
    *(uint8_t *)(0x101dbd210 + 0xe) = 0x18;  /* 0x100da50d8 */
    *(uint8_t *)(0x101dbd210 + 0xf) = 0x79;  /* 0x100da50ec */
    *(uint8_t *)(0x101dbd210 + 0x10) = 0x75;  /* 0x100da5100 */
    *(uint8_t *)(0x101dbd210 + 0x11) = 0x7f;  /* 0x100da5114 */
    *(uint8_t *)(0x101dbd210 + 0x12) = 0x77;  /* 0x100da5128 */
    *(uint8_t *)(0x101dbd210 + 0x13) = 0x4f;  /* 0x100da5140 */
    *(uint8_t *)(0x101dbd210 + 0x14) = 0x76;  /* 0x100da514c */
    *(uint8_t *)(0x101dbd210 + 0x15) = 0x65;  /* 0x100da5160 */
    *(uint8_t *)(0x101dbd210 + 0x16) = 0x77;  /* 0x100da5174 */
    *(uint8_t *)(0x101dbd210 + 0x17) = 0xa8;  /* 0x100da5190 */
    *(uint8_t *)(0x101dbd210 + 0x18) = 0x69;  /* 0x100da51a0 */
    *(uint8_t *)(0x101dbd210 + 0x19) = 0x7f;  /* 0x100da51b8 */
    *(uint8_t *)(0x101dbd210 + 0x1a) = 0x64;  /* 0x100da51c8 */
    *(uint8_t *)(0x101dbd210 + 0x1b) = 0x6f;  /* 0x100da51d8 */
    *(uint8_t *)(0x101dbd210 + 0x1c) = 0x77;  /* 0x100da51e4 */
    *(uint8_t *)(0x101dbd210 + 0x1d) = 0x28;  /* 0x100da51f4 */
    *(uint8_t *)(0x101dbd210 + 0x1e) = 0xffffff22;  /* 0x100da5200 */
    *(uint8_t *)(0x101dbd210 + 0x1f) = 0xda;  /* 0x100da5220 */
    *(uint8_t *)(0x101dbd210 + 0x20) = 0x33333373;  /* 0x100da522c */
    *(uint8_t *)(0x101dbd210 + 0x21) = 0x22;  /* 0x100da523c */
    *(uint8_t *)(0x101dbd210 + 0x22) = 0x29;  /* 0x100da524c */
    *(uint8_t *)(0x101dbd210 + 0x23) = 0x2e;  /* 0x100da5264 */
    *(uint8_t *)(0x101dbd210 + 0x24) = 0x0;  /* 0x100da5274 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0)) = 0x1;  /* 0x100da527c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) == 0x0)) goto L_100da544c;  /* 0x100da52a4 */
    /* 0x100da52ac: ccmp w10, #1, #8, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df01a8, (a0 < 0x0 ? 1 : 0) ^ 0x1));  /* table 101df01a8, 64 entries */  /* 0x100da52c8 */
    return 0;  /* 0x100da52c8 */
    /* decoy store removed: slot never read */
    if ((0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)))) goto L_100da5460;  /* 0x100da52e8 */
    goto L_100da544c;  /* 0x100da52e8 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x60);  /* 0x100da530c */
    ax_indirect_jump(*(uint64_t *)((t1) + (((*(uint64_t *)(0x0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5318 */
    return 0;  /* 0x100da5318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0228, 0x0));  /* table 101df0228, 64 entries */  /* 0x100da5338 */
    return 0;  /* 0x100da5338 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x60);  /* 0x100da5354 */
    ax_indirect_jump(*(uint64_t *)((t2) + (((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5360 */
    return 0;  /* 0x100da5360 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x50);  /* 0x100da5374 */
    ax_indirect_jump(*(uint64_t *)((t3) + (((*(uint32_t *)((*(uint64_t *)(0x38 + 0x8)) + 0x14)) == 0x4000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5384 */
    return 0;  /* 0x100da5384 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x40);  /* 0x100da53a0 */
    ax_indirect_jump(*(uint64_t *)((t4) + (((*(uint64_t *)(0x38 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da53ac */
    return 0;  /* 0x100da53ac */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x30);  /* 0x100da53c0 */
    ax_indirect_jump(*(uint64_t *)((t5) + (((*(uint64_t *)(a0 + 0x3c0)) == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da53d0 */
    return 0;  /* 0x100da53d0 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x20);  /* 0x100da53e0 */
    ax_indirect_jump(*(uint64_t *)((t6) + ((a0 == (*(uint64_t *)(0x38 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da53ec */
    return 0;  /* 0x100da53ec */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0))) + 0x10);  /* 0x100da5400 */
    ax_indirect_jump(*(uint64_t *)((t7) + (((*(uint64_t *)(a0 + 0x3b8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da540c */
    return 0;  /* 0x100da540c */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101df0238, (0 < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f70)) ? 1 : 0)))) + (0x0));  /* 0x100da5424 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100da542c */
    return 0;  /* 0x100da542c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0238, 0x1));  /* table 101df0238, 64 entries */  /* 0x100da5448 */
    return 0;  /* 0x100da5448 */
    return (uint64_t)a0;  /* 0x100da545c */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x27f4)) == 0x8 ? 1 : 0)));  /* 0x100da5474 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100da547c */
    return 0;  /* 0x100da547c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + ((a0 != 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5498 */
    return 0;  /* 0x100da5498 */
L_100da549c:;
    goto L_100da54ac;  /* 0x100da54a4 */
L_100da54a8:;
L_100da54ac:;
    /* decoy store removed: slot never read */
    t10 = sub_100d7ccb8(0x101dbd210, 0x10, 0x9, a3, a4, a5);  /* 0x100da54b8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100da54e0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100da54e0 */
    }
    { /* branch to 0x100df2aac outside this function */ }  /* 0x100da54e4 */
L_100da54e8:;
    t11 = sub_10184eb24(0x1, a1, 0x9, a3, a4, a5);  /* 0x100da54e8 */
L_100da4eec:;  /* target 0x100da4eec was not a block leader */
    /* control continues at the address above */
L_100da52a8:;  /* target 0x100da52a8 was not a block leader */
    /* control continues at the address above */
L_100da544c:;  /* target 0x100da544c was not a block leader */
    /* control continues at the address above */
L_100da5460:;  /* target 0x100da5460 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da54ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da54ec */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
    /* decoy store removed: slot never read */
    /* ldr s0, [x23 + 0xcb4] (untracked base) */
    /* ldr s1, [x23 + 0xcb8] (untracked base) */
    /* 0x100da552c: fcmp s0, s1 */
    /* 0x100da5530: fcsel s0, s0, s1, ge */
    /* ldr s1, [x23 + 0xc64] (untracked base) */
    /* 0x100da5538: fcmp s0, s1 */
    /* 0x100da553c: fcsel s0, s0, s1, ge */
    /* [x23 + 0x1454] = x0; (untracked base) */  /* 0x100da5540 */
    t1 = sub_100da5c40(a0, x0, x23 + x0, x23 + x0, a4, a5);  /* 0x100da555c */
    t2 = sub_100da4b2c(t1, x0, x23 + x0, x23 + x0, a4, a5);  /* 0x100da5568 */
    /* 0x100da5574: ccmp x22, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 != x0)) {
        goto L_100da5784;  /* 0x100da571c */
        /* ldr x8, [x22 + 0x3c0] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (((*(uint64_t *)(x0 + 0x3c0)) == t2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5744 */
        return 0;  /* 0x100da5744 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((x0 != t2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5760 */
        return 0;  /* 0x100da5760 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (((*(uint64_t *)(x0 + 0x3b8)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5780 */
        return 0;  /* 0x100da5780 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((((x23 + 0x8) + x0) + x0) + 0x28))));  /* runtime-computed target */  /* 0x100da57d4 */
        return 0;  /* 0x100da57d4 */
        *(uint8_t *)((((x23 + 0x8) + x0) + x0) + 0x78) = /* csinc */ 0;  /* 0x100da57dc */
        *(uint8_t *)((((x23 + 0x8) + x0) + x0) + 0x7d) = ((x22 | t2) != x0 ? 1 : 0);  /* 0x100da57e0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((((x23 + 0x8) + x0) + x0) - x0))));  /* runtime-computed target */  /* 0x100da5804 */
        return 0;  /* 0x100da5804 */
        /* 0x100da5810: ccmp w9, #0, #0, eq */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((t2 != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5828 */
        return 0;  /* 0x100da5828 */
        t3 = (((*(uint32_t *)(x23 + 0x8)) | x0) == ((*(uint32_t *)(x23 + 0x8)) ^ x0) ? 1 : 0) | ((*(uint8_t *)((x23 + 0x8) + 0xad)) ^ x0);  /* 0x100da5844 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((t3 ^ x0) & x0)));  /* runtime-computed target */  /* 0x100da5864 */
        return 0;  /* 0x100da5864 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((x23 + 0x8) + 0x4b))));  /* runtime-computed target */  /* 0x100da587c */
        return 0;  /* 0x100da587c */
        *(uint8_t *)((x23 + 0x8) + 0xa9) = x0;  /* 0x100da5884 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da58a4 */
        return 0;  /* 0x100da58a4 */
        *(uint8_t *)((x23 + 0x8) + 0xaac) = (x0 != x0 ? 1 : 0);  /* 0x100da58b0 */
        *(uint8_t *)((x23 + 0x8) + 0xa8) = (x0 != x0 ? 1 : 0);  /* 0x100da58b4 */
        *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da58b8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da58d4 */
        return 0;  /* 0x100da58d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da58f4 */
        return 0;  /* 0x100da58f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)(((x23 + 0x8) + x0) + (x0 + x0) + 0x28))));  /* runtime-computed target */  /* 0x100da5918 */
        return 0;  /* 0x100da5918 */
        t4 = (*(uint8_t *)(((x23 + 0x8) + x0) + (x0 + x0) - x0)) | ((*(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == x0 ? 1 : 0)))) & x0);  /* 0x100da592c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)(((x23 + 0x8) + x0) + (x0 + x0) - x0))));  /* runtime-computed target */  /* 0x100da5940 */
        return 0;  /* 0x100da5940 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)(((x23 + 0x8) + x0) + (x0 + x0) + 0x46))));  /* runtime-computed target */  /* 0x100da595c */
        return 0;  /* 0x100da595c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da5978 */
        return 0;  /* 0x100da5978 */
        /* 0x100da5984: fcmp d0, d1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((x0 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100da599c */
        return 0;  /* 0x100da599c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (((x0 + x0) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da59c0 */
        return 0;  /* 0x100da59c0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + ((x0 == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da59e4 */
        return 0;  /* 0x100da59e4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((x23 + 0x8) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))))));  /* runtime-computed target */  /* 0x100da5a10 */
        return 0;  /* 0x100da5a10 */
        t5 = (*(uint8_t *)(((x23 + 0x8) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + (x0))) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)));  /* 0x100da5a18 */
        /* decoy store removed: slot never read */
        t6 = (*(uint8_t *)(((x23 + 0x8) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + (x0))) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)));  /* 0x100da5a24 */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (t6)));  /* runtime-computed target */  /* 0x100da5a30 */
        return 0;  /* 0x100da5a30 */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((x0 + 0x101df0000) + ((x0 + 0x101df0000) | (*(uint32_t *)((x23 + 0x8) + 0x29ec)) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))));  /* 0x100da5a3c */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100da5a44 */
        return 0;  /* 0x100da5a44 */
        /* decoy store removed: slot never read */
        t8 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5a5c */
        ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100da5a64 */
        return 0;  /* 0x100da5a64 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (*(uint8_t *)((x23 + 0x8) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))))));  /* runtime-computed target */  /* 0x100da5a88 */
        return 0;  /* 0x100da5a88 */
        t9 = ((*(uint32_t *)((x23 + 0x8) + 0x21cc)) ^ (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) == (*(uint32_t *)((x23 + 0x8) + 0x21cc)) ? 1 : 0);  /* 0x100da5a98 */
        /* decoy store removed: slot never read */
        t10 = *(uint64_t *)((x0 + 0x101df0000) + ((*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))));  /* 0x100da5aac */
        ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100da5ab4 */
        return 0;  /* 0x100da5ab4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101df0000) + (t9 | (x0 + 0x101df0000))));  /* runtime-computed target */  /* 0x100da5acc */
        return 0;  /* 0x100da5acc */
        /* decoy store removed: slot never read */
        t11 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5ae4 */
        ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100da5aec */
        return 0;  /* 0x100da5aec */
        *(uint64_t *)(x23 + x0) = 0;  /* 0x100da5af4 */
        *(uint64_t *)((x23 + x0) + 0x8) = 0;  /* 0x100da5af4 */
        /* decoy store removed: slot never read */
        t12 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5b0c */
        ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100da5b14 */
        return 0;  /* 0x100da5b14 */
        *(uint8_t *)((x23 + 0x8) + 0xa8) = /* csinc */ 0;  /* 0x100da5b3c */
        t13 = (t2 == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 0 : (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) & (/* csinc */ 0));  /* 0x100da5b44 */
        *(uint8_t *)((x23 + 0x8) + 0xaac) = ((/* cinc */ 0) - t13) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)));  /* 0x100da5b54 */
        *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da5b58 */
        /* decoy store removed: slot never read */
        t14 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5b6c */
        ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100da5b74 */
        return 0;  /* 0x100da5b74 */
        *(uint64_t *)(x23 + x0) = 0;  /* 0x100da5b7c */
        *(uint64_t *)((x23 + x0) + 0x8) = 0;  /* 0x100da5b7c */
        /* decoy store removed: slot never read */
        t15 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29e8)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5b94 */
        ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100da5b9c */
        return 0;  /* 0x100da5b9c */
        *(uint8_t *)((x23 + 0x8) + 0xa8) = /* csinc */ 0;  /* 0x100da5bac */
        t16 = (/* cinc */ 0) - (t2 == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 0 : (x0 + 0x101df0000) & (/* csinc */ 0)) & (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)));  /* 0x100da5bc0 */
        *(uint8_t *)((x23 + 0x8) + 0xaac) = t16;  /* 0x100da5bc4 */
        *(uint8_t *)((x23 + 0x8) + 0xa9) = 0;  /* 0x100da5bc8 */
        /* decoy store removed: slot never read */
        t17 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5bdc */
        ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100da5be4 */
        return 0;  /* 0x100da5be4 */
        /* decoy store removed: slot never read */
        t18 = *(uint64_t *)((x0 + 0x101df0000) + (((*(uint32_t *)((x23 + 0x8) + 0x29ec)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5bfc */
        ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100da5c04 */
        return 0;  /* 0x100da5c04 */
    L_100da5c08:;
        *(uint8_t *)((x23 + 0x8) + 0xa9) = ((*(uint32_t *)((x23 + 0x8) + 0x29ec)) != (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0);  /* 0x100da5c10 */
    L_100da5c14:;
        t19 = ((*(uint32_t *)((x23 + 0x8) + 0x29f0)) - (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) < (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0);  /* 0x100da5c20 */
        *(uint8_t *)((x23 + 0x8) + 0xaa) = t19;  /* 0x100da5c24 */
        return (uint64_t)t2;  /* 0x100da5c3c */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x110)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5c58 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x100)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5c64 */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xe0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5c78 */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xc0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5c8c */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xb0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5c98 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xa0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5ca4 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x90)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cb0 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x80)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cbc */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x70)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cc8 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x60)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cd4 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x50)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5ce0 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x40)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cec */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x30)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5cf8 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x20)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5d04 */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x10)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5d10 */
        *(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))))) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000;  /* 0x100da5d1c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xf0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101dd9000;  /* 0x100da5d8c */
        *(uint64_t *)(((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xd0)) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101dd9000;  /* 0x100da5d90 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (x0)));  /* runtime-computed target */  /* 0x100da5da4 */
        return 0;  /* 0x100da5da4 */
    L_100da5da8:;
        /* decoy store removed: slot never read */
        t20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0x100)) + (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5dc0 */
        ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100da5dc8 */
        return 0;  /* 0x100da5dc8 */
    L_100da5dcc:;
        t21 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480)) + 0x15)) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) : 0);  /* 0x100da5dd8 */
        /* decoy store removed: slot never read */
        t22 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xe0)) + (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5df8 */
        ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100da5e00 */
        return 0;  /* 0x100da5e00 */
    L_100da5e04:;
        /* decoy store removed: slot never read */
        t23 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xe0)) + (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)));  /* 0x100da5e24 */
        ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100da5e2c */
        return 0;  /* 0x100da5e2c */
    L_100da5e30:;
        *(uint64_t *)(((x0 + x0) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))))) = t21;  /* 0x100da5e30 */
        t24 = ((*(uint64_t *)((x0 + 0x101df0000) + (((x0 + x0) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)))) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0);  /* 0x100da5e38 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24)));  /* runtime-computed target */  /* 0x100da5e4c */
        return 0;  /* 0x100da5e4c */
    L_100da5e50:;
        *(uint64_t *)((*(uint64_t *)((x0 + 0x101df0000) + (((x0 + x0) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0))))) = *(uint32_t *)(((x23 + 0x8) + x0) + (x0));  /* 0x100da5e50 */
    L_100da5e54:;
        return (uint64_t)t2;  /* 0x100da5e5c */
    L_100da5e60:;
        /* 0x100da5e64: fmov s0, w10 */
        t25 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))))) >> (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)));  /* 0x100da5e68 */
        /* 0x100da5e6c: fmov s1, w12 */
        /* 0x100da5e74: fcmp s2, s1 */
        /* 0x100da5e78: fcsel s1, s1, s2, ls */
        /* 0x100da5e7c: fcmp s2, s0 */
        /* 0x100da5e80: fcsel s0, s0, s2, ls */
        /* 0x100da5e84: fmov w12, s0 */
        /* 0x100da5e88: fmov w13, s1 */
        t26 = (*(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xe0)) << (*(uint32_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0xc64));  /* 0x100da5e8c */
        t27 = (0x12e135fb28e30000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))) + 0xe0))) | (t26 & ~ 0x12e135fb28e30000);  /* 0x100da5eb0 */
        t28 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1408)) + ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - (*(uint32_t *)(t2))));  /* 0x100da5ec8 */
        /* decoy store removed: slot never read */
        t29 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0xc0)) + (*(uint8_t *)(t28 + 0xcd)));  /* 0x100da5ed8 */
        ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100da5ee8 */
        return 0;  /* 0x100da5ee8 */
    L_100da5eec:;
        /* 0x100da5ef0: fadd s2, s4, s2 */
        /* 0x100da5ef4: fcmp s0, s2 */
        /* decoy store removed: slot never read */
        t30 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x70)) + (((*(uint64_t *)((x0 + 0x101df0000) + (((x0 + x0) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)))) < 0 ? 1 : 0)));  /* 0x100da5f04 */
        ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100da5f10 */
        return 0;  /* 0x100da5f10 */
    L_100da5f14:;
        /* 0x100da5f18: fadd s2, s2, s3 */
        /* 0x100da5f1c: fcmp s1, s2 */
        /* decoy store removed: slot never read */
        t31 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x60)) + (((*(uint64_t *)((x0 + 0x101df0000) + (((x0 + x0) == (*(uint32_t *)(((x23 + 0x8) + x0) + (x0))) ? 1 : 0)))) < 0 ? 1 : 0)));  /* 0x100da5f2c */
        ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100da5f38 */
        return 0;  /* 0x100da5f38 */
    L_100da5f3c:;
        /* decoy store removed: slot never read */
        t32 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x50)) + (((*(uint16_t *)(t28 + 0x280)) == (*(uint32_t *)(t28 + 0x21c)) ? 1 : 0)));  /* 0x100da5f50 */
        ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100da5f58 */
        return 0;  /* 0x100da5f58 */
    L_100da5f5c:;
        /* 0x100da5f60: scvtf s3, w16 */
        /* 0x100da5f68: fadd s3, s4, s3 */
        /* 0x100da5f74: fcmp s0, s3 */
        /* decoy store removed: slot never read */
        t33 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x40)) + (((*(uint16_t *)(t28 + 0x280)) < (*(uint32_t *)(t28 + 0x21c)) ? 1 : 0)));  /* 0x100da5f84 */
        ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100da5f8c */
        return 0;  /* 0x100da5f8c */
    L_100da5f90:;
        /* 0x100da5f90: scvtf s4, w6 */
        /* 0x100da5f94: fadd s2, s2, s4 */
        /* 0x100da5f9c: scvtf s4, w17 */
        /* 0x100da5fa0: fadd s3, s3, s4 */
        /* 0x100da5fa4: fcmp s0, s3 */
        /* 0x100da5fac: fcmp s1, s2 */
        /* 0x100da5fb4: fcmp s0, s3 */
        /* decoy store removed: slot never read */
        t34 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x30)) + ((/* cinc */ 0) + (*(uint32_t *)(t28 + 0x28)) & (*(uint32_t *)(t28 + 0x28))));  /* 0x100da5fd0 */
        ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100da5fd8 */
        return 0;  /* 0x100da5fd8 */
    L_100da5fdc:;
        /* decoy store removed: slot never read */
        t35 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x20)) + (x0));  /* 0x100da5fe4 */
        ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100da5ff4 */
        return 0;  /* 0x100da5ff4 */
    L_100da5ff8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x294)) + (x0)));  /* runtime-computed target */  /* 0x100da6010 */
        return 0;  /* 0x100da6010 */
    L_100da6014:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x284)) + ((t29 == (*(uint32_t *)(t28 + 0x28)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100da6034 */
        return 0;  /* 0x100da6034 */
    L_100da6038:;
        t36 = ((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1480)) == (*(uint32_t *)(t28 + 0x28)) ? 1 : 0);  /* 0x100da6040 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x274)) + (t36)));  /* runtime-computed target */  /* 0x100da6058 */
        return 0;  /* 0x100da6058 */
    L_100da605c:;
        t37 = ((*(uint64_t *)(t28 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1480)) + 0x3c0)) ? 1 : 0);  /* 0x100da606c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x264)) + (t37)));  /* runtime-computed target */  /* 0x100da6088 */
        return 0;  /* 0x100da6088 */
    L_100da608c:;
        /* decoy store removed: slot never read */
        t38 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x254)) + (((t21 == (*(uint32_t *)(t28 + 0x28)) ? t28 : t21) == (*(uint32_t *)(t28 + 0x28)) ? 1 : 0)));  /* 0x100da60a0 */
        ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100da60ac */
        return 0;  /* 0x100da60ac */
    L_100da60b0:;
        /* 0x100da60b0: scvtf s3, w16 */
        /* 0x100da60b4: fadd s2, s2, s3 */
        /* 0x100da60b8: fcmp s1, s2 */
        /* decoy store removed: slot never read */
        t39 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x10)) + (((t21 == (*(uint32_t *)(t28 + 0x28)) ? t28 : t21) < 0 ? 1 : 0)));  /* 0x100da60c8 */
        ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100da60d4 */
        return 0;  /* 0x100da60d4 */
    L_100da60d8:;
        /* decoy store removed: slot never read */
        t40 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24)))) + (x0));  /* 0x100da60e0 */
        ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100da60f0 */
        return 0;  /* 0x100da60f0 */
    L_100da60f4:;
        /* 0x100da60f8: fmov s3, w16 */
        /* 0x100da6100: fsub s4, s4, s3 */
        /* 0x100da6104: fcmp s1, s4 */
        /* decoy store removed: slot never read */
        t41 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x80)) + (((t21 == (*(uint32_t *)(t28 + 0x28)) ? t28 : t21) < (*(uint32_t *)(t28 + 0x28)) ? 1 : 0)));  /* 0x100da6114 */
        ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100da6120 */
        return 0;  /* 0x100da6120 */
    L_100da6124:;
        /* decoy store removed: slot never read */
        t42 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > (*(uint32_t *)(t38 + 0x214)) ? 1 : 0)));  /* 0x100da6134 */
        ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100da6140 */
        return 0;  /* 0x100da6140 */
    L_100da6144:;
        t43 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) - (*(uint32_t *)(t2)) - (*(uint32_t *)(t38 + 0x214));  /* 0x100da6144 */
        t44 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1408)) + (t43))) + 0xcd);  /* 0x100da614c */
        /* decoy store removed: slot never read */
        t45 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0xc0)) + (t44));  /* 0x100da6158 */
        ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100da6168 */
        return 0;  /* 0x100da6168 */
    L_100da616c:;
        t46 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1408)) + (t43))) + 0xd4);  /* 0x100da6170 */
        /* decoy store removed: slot never read */
        t47 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0xb0)) + (t46));  /* 0x100da617c */
        ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100da6184 */
        return 0;  /* 0x100da6184 */
    L_100da6188:;
        t48 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1408)) + (t43))) + 0x14);  /* 0x100da618c */
        /* decoy store removed: slot never read */
        t49 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0xa0)) + ((t48 == (*(uint32_t *)(t38 + 0x214)) ? 1 : 0)));  /* 0x100da61a0 */
        ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100da61ac */
        return 0;  /* 0x100da61ac */
    L_100da61b0:;
        t50 = (t48 == (*(uint32_t *)(t38 + 0x214)) ? t27 ^ (0x12e135fb28e30000 & ~ t25) | (t25 & ~ 0x12e135fb28e30000) : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((x23 + 0x8) + x0) + (x0)))));  /* 0x100da61b8 */
        /* 0x100da61bc: fmov s2, w16 */
        /* 0x100da61c4: fsub s3, s3, s2 */
        /* 0x100da61c8: fcmp s0, s3 */
        /* decoy store removed: slot never read */
        t51 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + (t24))) + 0x90)) + ((t48 < (*(uint32_t *)(t38 + 0x214)) ? 1 : 0)));  /* 0x100da61d8 */
        t52 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x23 + 0x8) + x0) + (x0)) + 0x101df0000) + 0x1408)) + (t43))) + 0x210);  /* 0x100da61e0 */
        ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100da61e4 */
        return 0;  /* 0x100da61e4 */
    }
    /* control continues at the address above */
L_100da5784:;  /* target 0x100da5784 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100da61e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100da61e8 */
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
    uint64_t t1075 = 0;  /* reconstructed temporary */
    uint64_t t1076 = 0;  /* reconstructed temporary */
    uint64_t t1077 = 0;  /* reconstructed temporary */
    uint64_t t1078 = 0;  /* reconstructed temporary */
    uint64_t t1079 = 0;  /* reconstructed temporary */
    uint64_t t1080 = 0;  /* reconstructed temporary */
    uint64_t t1081 = 0;  /* reconstructed temporary */
    uint64_t t1082 = 0;  /* reconstructed temporary */
    uint64_t t1083 = 0;  /* reconstructed temporary */
    uint64_t t1084 = 0;  /* reconstructed temporary */
    uint64_t t1085 = 0;  /* reconstructed temporary */
    uint64_t t1086 = 0;  /* reconstructed temporary */
    uint64_t t1087 = 0;  /* reconstructed temporary */
    uint64_t t1088 = 0;  /* reconstructed temporary */
    uint64_t t1089 = 0;  /* reconstructed temporary */
    uint64_t t1090 = 0;  /* reconstructed temporary */
    uint64_t t1091 = 0;  /* reconstructed temporary */
    uint64_t t1092 = 0;  /* reconstructed temporary */
    uint64_t t1093 = 0;  /* reconstructed temporary */
    uint64_t t1094 = 0;  /* reconstructed temporary */
    uint64_t t1095 = 0;  /* reconstructed temporary */
    uint64_t t1096 = 0;  /* reconstructed temporary */
    uint64_t t1097 = 0;  /* reconstructed temporary */
    uint64_t t1098 = 0;  /* reconstructed temporary */
    uint64_t t1099 = 0;  /* reconstructed temporary */
    uint64_t t1100 = 0;  /* reconstructed temporary */
    uint64_t t1101 = 0;  /* reconstructed temporary */
    uint64_t t1102 = 0;  /* reconstructed temporary */
    uint64_t t1103 = 0;  /* reconstructed temporary */
    uint64_t t1104 = 0;  /* reconstructed temporary */
    uint64_t t1105 = 0;  /* reconstructed temporary */
    uint64_t t1106 = 0;  /* reconstructed temporary */
    uint64_t t1107 = 0;  /* reconstructed temporary */
    uint64_t t1108 = 0;  /* reconstructed temporary */
    uint64_t t1109 = 0;  /* reconstructed temporary */
    uint64_t t1110 = 0;  /* reconstructed temporary */
    uint64_t t1111 = 0;  /* reconstructed temporary */
    uint64_t t1112 = 0;  /* reconstructed temporary */
    uint64_t t1113 = 0;  /* reconstructed temporary */
    uint64_t t1114 = 0;  /* reconstructed temporary */
    uint64_t t1115 = 0;  /* reconstructed temporary */
    uint64_t t1116 = 0;  /* reconstructed temporary */
    uint64_t t1117 = 0;  /* reconstructed temporary */
    uint64_t t1118 = 0;  /* reconstructed temporary */
    uint64_t t1119 = 0;  /* reconstructed temporary */
    uint64_t t1120 = 0;  /* reconstructed temporary */
    uint64_t t1121 = 0;  /* reconstructed temporary */
    uint64_t t1122 = 0;  /* reconstructed temporary */
    uint64_t t1123 = 0;  /* reconstructed temporary */
    uint64_t t1124 = 0;  /* reconstructed temporary */
    uint64_t t1125 = 0;  /* reconstructed temporary */
    uint64_t t1126 = 0;  /* reconstructed temporary */
    uint64_t t1127 = 0;  /* reconstructed temporary */
    uint64_t t1128 = 0;  /* reconstructed temporary */
    uint64_t t1129 = 0;  /* reconstructed temporary */
    uint64_t t1130 = 0;  /* reconstructed temporary */
    uint64_t t1131 = 0;  /* reconstructed temporary */
    uint64_t t1132 = 0;  /* reconstructed temporary */
    uint64_t t1133 = 0;  /* reconstructed temporary */
    uint64_t t1134 = 0;  /* reconstructed temporary */
    uint64_t t1135 = 0;  /* reconstructed temporary */
    uint64_t t1136 = 0;  /* reconstructed temporary */
    uint64_t t1137 = 0;  /* reconstructed temporary */
    uint64_t t1138 = 0;  /* reconstructed temporary */
    uint64_t t1139 = 0;  /* reconstructed temporary */
    uint64_t t1140 = 0;  /* reconstructed temporary */
    uint64_t t1141 = 0;  /* reconstructed temporary */
    uint64_t t1142 = 0;  /* reconstructed temporary */
    uint64_t t1143 = 0;  /* reconstructed temporary */
    uint64_t t1144 = 0;  /* reconstructed temporary */
    uint64_t t1145 = 0;  /* reconstructed temporary */
    uint64_t t1146 = 0;  /* reconstructed temporary */
    uint64_t t1147 = 0;  /* reconstructed temporary */
    uint64_t t1148 = 0;  /* reconstructed temporary */
    uint64_t t1149 = 0;  /* reconstructed temporary */
    uint64_t t1150 = 0;  /* reconstructed temporary */
    uint64_t v0_194 = 0;  /* reconstructed temporary */
    uint64_t v0_700 = 0;  /* reconstructed temporary */
    uint64_t v0_76c = 0;  /* reconstructed temporary */
    uint64_t v0_7ac = 0;  /* reconstructed temporary */
    uint64_t v0_7d4 = 0;  /* reconstructed temporary */
    uint64_t v0_820 = 0;  /* reconstructed temporary */
    uint64_t v0_868 = 0;  /* reconstructed temporary */
    uint64_t v0_8ac = 0;  /* reconstructed temporary */
    uint64_t v0_8c0 = 0;  /* reconstructed temporary */
    uint64_t v0_8e0 = 0;  /* reconstructed temporary */
    uint64_t v0_918 = 0;  /* reconstructed temporary */
    uint64_t v0_92c = 0;  /* reconstructed temporary */
    uint64_t v0_94c = 0;  /* reconstructed temporary */
    uint64_t v0_960 = 0;  /* reconstructed temporary */
    uint64_t v0_974 = 0;  /* reconstructed temporary */
    uint64_t v0_994 = 0;  /* reconstructed temporary */
    uint64_t v0_9ac = 0;  /* reconstructed temporary */
    uint64_t v0_9d0 = 0;  /* reconstructed temporary */
    uint64_t v0_a10 = 0;  /* reconstructed temporary */
    uint64_t v0_b6c = 0;  /* reconstructed temporary */
    uint64_t v0_c7c = 0;  /* reconstructed temporary */
    uint64_t v1_508 = 0;  /* reconstructed temporary */
    uint64_t v1_704 = 0;  /* reconstructed temporary */
    uint64_t v1_770 = 0;  /* reconstructed temporary */
    uint64_t v1_7b0 = 0;  /* reconstructed temporary */
    uint64_t v1_7d8 = 0;  /* reconstructed temporary */
    uint64_t v1_824 = 0;  /* reconstructed temporary */
    uint64_t v1_86c = 0;  /* reconstructed temporary */
    uint64_t v1_8b0 = 0;  /* reconstructed temporary */
    uint64_t v1_8c4 = 0;  /* reconstructed temporary */
    uint64_t v1_8e4 = 0;  /* reconstructed temporary */
    uint64_t v1_91c = 0;  /* reconstructed temporary */
    uint64_t v1_950 = 0;  /* reconstructed temporary */
    uint64_t v1_964 = 0;  /* reconstructed temporary */
    uint64_t v1_9b0 = 0;  /* reconstructed temporary */
    uint64_t v1_9d4 = 0;  /* reconstructed temporary */
    uint64_t v1_a14 = 0;  /* reconstructed temporary */
    uint64_t v2_50c = 0;  /* reconstructed temporary */
    uint64_t v2_870 = 0;  /* reconstructed temporary */
    uint64_t v2_8b4 = 0;  /* reconstructed temporary */
    uint64_t v2_954 = 0;  /* reconstructed temporary */
    uint64_t v2_9b4 = 0;  /* reconstructed temporary */
    uint64_t v2_9d8 = 0;  /* reconstructed temporary */
    uint64_t v2_a18 = 0;  /* reconstructed temporary */
    uint64_t v8_12c = 0;  /* reconstructed temporary */
    uint64_t v8_14 = 0;  /* reconstructed temporary */
    uint64_t v8_15c = 0;  /* reconstructed temporary */
    uint64_t v8_174 = 0;  /* reconstructed temporary */
    uint64_t v8_1a8 = 0;  /* reconstructed temporary */
    uint64_t v8_1e8 = 0;  /* reconstructed temporary */
    uint64_t v8_214 = 0;  /* reconstructed temporary */
    uint64_t v8_234 = 0;  /* reconstructed temporary */
    uint64_t v8_258 = 0;  /* reconstructed temporary */
    uint64_t v8_2b0 = 0;  /* reconstructed temporary */
    uint64_t v8_360 = 0;  /* reconstructed temporary */
    uint64_t v8_4c = 0;  /* reconstructed temporary */
    uint64_t v8_4c0 = 0;  /* reconstructed temporary */
    uint64_t v8_51c = 0;  /* reconstructed temporary */
    uint64_t v8_538 = 0;  /* reconstructed temporary */
    uint64_t v8_67c = 0;  /* reconstructed temporary */
    uint64_t v8_694 = 0;  /* reconstructed temporary */
    uint64_t v8_6ec = 0;  /* reconstructed temporary */
    uint64_t v8_734 = 0;  /* reconstructed temporary */
    uint64_t v8_798 = 0;  /* reconstructed temporary */
    uint64_t v8_7a4 = 0;  /* reconstructed temporary */
    uint64_t v8_7c4 = 0;  /* reconstructed temporary */
    uint64_t v8_834 = 0;  /* reconstructed temporary */
    uint64_t v8_858 = 0;  /* reconstructed temporary */
    uint64_t v8_898 = 0;  /* reconstructed temporary */
    uint64_t v8_8a4 = 0;  /* reconstructed temporary */
    uint64_t v8_8d0 = 0;  /* reconstructed temporary */
    uint64_t v8_90 = 0;  /* reconstructed temporary */
    uint64_t v8_9c0 = 0;  /* reconstructed temporary */
    uint64_t v8_9e0 = 0;  /* reconstructed temporary */
    uint64_t v8_9f0 = 0;  /* reconstructed temporary */
    uint64_t v8_a24 = 0;  /* reconstructed temporary */
    uint64_t v8_a30 = 0;  /* reconstructed temporary */
    uint64_t v8_a80 = 0;  /* reconstructed temporary */
    uint64_t v8_a90 = 0;  /* reconstructed temporary */
    uint64_t v8_aac = 0;  /* reconstructed temporary */
    uint64_t v8_ab8 = 0;  /* reconstructed temporary */
    uint64_t v8_ad4 = 0;  /* reconstructed temporary */
    uint64_t v8_af4 = 0;  /* reconstructed temporary */
    uint64_t v8_b0 = 0;  /* reconstructed temporary */
    uint64_t v8_b04 = 0;  /* reconstructed temporary */
    uint64_t v8_b14 = 0;  /* reconstructed temporary */
    uint64_t v8_b4c = 0;  /* reconstructed temporary */
    uint64_t v8_b58 = 0;  /* reconstructed temporary */
    uint64_t v8_bec = 0;  /* reconstructed temporary */
    uint64_t v8_bfc = 0;  /* reconstructed temporary */
    uint64_t v8_c4c = 0;  /* reconstructed temporary */
    uint64_t v8_c8 = 0;  /* reconstructed temporary */
    uint64_t v8_cdc = 0;  /* reconstructed temporary */
    uint64_t v8_d08 = 0;  /* reconstructed temporary */
    uint64_t v8_d18 = 0;  /* reconstructed temporary */
    uint64_t v8_d2c = 0;  /* reconstructed temporary */
    uint64_t v8_d94 = 0;  /* reconstructed temporary */
    uint64_t v8_db4 = 0;  /* reconstructed temporary */
    uint64_t v8_dd0 = 0;  /* reconstructed temporary */
    uint64_t v8_e28 = 0;  /* reconstructed temporary */
    uint64_t v8_e3c = 0;  /* reconstructed temporary */
    uint64_t v8_e4c = 0;  /* reconstructed temporary */
    uint64_t v8_e5c = 0;  /* reconstructed temporary */
    uint64_t v8_e8 = 0;  /* reconstructed temporary */
    uint64_t v8_f6c = 0;  /* reconstructed temporary */
    uint64_t v8_f74 = 0;  /* reconstructed temporary */
    uint64_t v8_f98 = 0;  /* reconstructed temporary */
    uint64_t v9_100 = 0;  /* reconstructed temporary */
    uint64_t v9_108 = 0;  /* reconstructed temporary */
    uint64_t v9_124 = 0;  /* reconstructed temporary */
    uint64_t v9_1c = 0;  /* reconstructed temporary */
    uint64_t v9_1c8 = 0;  /* reconstructed temporary */
    uint64_t v9_1f0 = 0;  /* reconstructed temporary */
    uint64_t v9_21c = 0;  /* reconstructed temporary */
    uint64_t v9_23c = 0;  /* reconstructed temporary */
    uint64_t v9_290 = 0;  /* reconstructed temporary */
    uint64_t v9_2b8 = 0;  /* reconstructed temporary */
    uint64_t v9_2e4 = 0;  /* reconstructed temporary */
    uint64_t v9_31c = 0;  /* reconstructed temporary */
    uint64_t v9_33c = 0;  /* reconstructed temporary */
    uint64_t v9_34 = 0;  /* reconstructed temporary */
    uint64_t v9_3a0 = 0;  /* reconstructed temporary */
    uint64_t v9_3a8 = 0;  /* reconstructed temporary */
    uint64_t v9_3c4 = 0;  /* reconstructed temporary */
    uint64_t v9_3e4 = 0;  /* reconstructed temporary */
    uint64_t v9_434 = 0;  /* reconstructed temporary */
    uint64_t v9_44c = 0;  /* reconstructed temporary */
    uint64_t v9_454 = 0;  /* reconstructed temporary */
    uint64_t v9_478 = 0;  /* reconstructed temporary */
    uint64_t v9_480 = 0;  /* reconstructed temporary */
    uint64_t v9_4a0 = 0;  /* reconstructed temporary */
    uint64_t v9_4c8 = 0;  /* reconstructed temporary */
    uint64_t v9_53c = 0;  /* reconstructed temporary */
    uint64_t v9_554 = 0;  /* reconstructed temporary */
    uint64_t v9_64 = 0;  /* reconstructed temporary */
    uint64_t v9_660 = 0;  /* reconstructed temporary */
    uint64_t v9_670 = 0;  /* reconstructed temporary */
    uint64_t v9_678 = 0;  /* reconstructed temporary */
    uint64_t v9_68c = 0;  /* reconstructed temporary */
    uint64_t v9_698 = 0;  /* reconstructed temporary */
    uint64_t v9_6b0 = 0;  /* reconstructed temporary */
    uint64_t v9_6e0 = 0;  /* reconstructed temporary */
    uint64_t v9_6e8 = 0;  /* reconstructed temporary */
    uint64_t v9_71c = 0;  /* reconstructed temporary */
    uint64_t v9_738 = 0;  /* reconstructed temporary */
    uint64_t v9_74c = 0;  /* reconstructed temporary */
    uint64_t v9_754 = 0;  /* reconstructed temporary */
    uint64_t v9_78 = 0;  /* reconstructed temporary */
    uint64_t v9_788 = 0;  /* reconstructed temporary */
    uint64_t v9_7a8 = 0;  /* reconstructed temporary */
    uint64_t v9_7f0 = 0;  /* reconstructed temporary */
    uint64_t v9_884 = 0;  /* reconstructed temporary */
    uint64_t v9_8a8 = 0;  /* reconstructed temporary */
    uint64_t v9_8ec = 0;  /* reconstructed temporary */
    uint64_t v9_8fc = 0;  /* reconstructed temporary */
    uint64_t v9_928 = 0;  /* reconstructed temporary */
    uint64_t v9_970 = 0;  /* reconstructed temporary */
    uint64_t v9_990 = 0;  /* reconstructed temporary */
    uint64_t v9_9e4 = 0;  /* reconstructed temporary */
    uint64_t v9_9fc = 0;  /* reconstructed temporary */
    uint64_t v9_a04 = 0;  /* reconstructed temporary */
    uint64_t v9_a20 = 0;  /* reconstructed temporary */
    uint64_t v9_a84 = 0;  /* reconstructed temporary */
    uint64_t v9_a9c = 0;  /* reconstructed temporary */
    uint64_t v9_b08 = 0;  /* reconstructed temporary */
    uint64_t v9_b20 = 0;  /* reconstructed temporary */
    uint64_t v9_b38 = 0;  /* reconstructed temporary */
    uint64_t v9_b60 = 0;  /* reconstructed temporary */
    uint64_t v9_b68 = 0;  /* reconstructed temporary */
    uint64_t v9_ba0 = 0;  /* reconstructed temporary */
    uint64_t v9_bc0 = 0;  /* reconstructed temporary */
    uint64_t v9_bf0 = 0;  /* reconstructed temporary */
    uint64_t v9_c08 = 0;  /* reconstructed temporary */
    uint64_t v9_c28 = 0;  /* reconstructed temporary */
    uint64_t v9_c60 = 0;  /* reconstructed temporary */
    uint64_t v9_c94 = 0;  /* reconstructed temporary */
    uint64_t v9_cf0 = 0;  /* reconstructed temporary */
    uint64_t v9_d14 = 0;  /* reconstructed temporary */
    uint64_t v9_d34 = 0;  /* reconstructed temporary */
    uint64_t v9_d3c = 0;  /* reconstructed temporary */
    uint64_t v9_d50 = 0;  /* reconstructed temporary */
    uint64_t v9_d74 = 0;  /* reconstructed temporary */
    uint64_t v9_d9c = 0;  /* reconstructed temporary */
    uint64_t v9_dbc = 0;  /* reconstructed temporary */
    uint64_t v9_dd8 = 0;  /* reconstructed temporary */
    uint64_t v9_df4 = 0;  /* reconstructed temporary */
    uint64_t v9_e38 = 0;  /* reconstructed temporary */
    uint64_t v9_e64 = 0;  /* reconstructed temporary */
    uint64_t v9_e90 = 0;  /* reconstructed temporary */
    uint64_t v9_ec4 = 0;  /* reconstructed temporary */
    uint64_t v9_edc = 0;  /* reconstructed temporary */
    uint64_t v9_f14 = 0;  /* reconstructed temporary */
    uint64_t v9_f2c = 0;  /* reconstructed temporary */
    uint64_t v9_f7c = 0;  /* reconstructed temporary */
    uint64_t v9_fa0 = 0;  /* reconstructed temporary */
    uint64_t v9_fb8 = 0;  /* reconstructed temporary */
    uint64_t v9_fd8 = 0;  /* reconstructed temporary */
    uint64_t v9_ff8 = 0;  /* reconstructed temporary */
    uint64_t v10_110 = 0;  /* reconstructed temporary */
    uint64_t v10_134 = 0;  /* reconstructed temporary */
    uint64_t v10_1d0 = 0;  /* reconstructed temporary */
    uint64_t v10_264 = 0;  /* reconstructed temporary */
    uint64_t v10_298 = 0;  /* reconstructed temporary */
    uint64_t v10_2ec = 0;  /* reconstructed temporary */
    uint64_t v10_304 = 0;  /* reconstructed temporary */
    uint64_t v10_324 = 0;  /* reconstructed temporary */
    uint64_t v10_344 = 0;  /* reconstructed temporary */
    uint64_t v10_368 = 0;  /* reconstructed temporary */
    uint64_t v10_380 = 0;  /* reconstructed temporary */
    uint64_t v10_3b0 = 0;  /* reconstructed temporary */
    uint64_t v10_3cc = 0;  /* reconstructed temporary */
    uint64_t v10_408 = 0;  /* reconstructed temporary */
    uint64_t v10_43c = 0;  /* reconstructed temporary */
    uint64_t v10_45c = 0;  /* reconstructed temporary */
    uint64_t v10_488 = 0;  /* reconstructed temporary */
    uint64_t v10_4a8 = 0;  /* reconstructed temporary */
    uint64_t v10_528 = 0;  /* reconstructed temporary */
    uint64_t v10_55c = 0;  /* reconstructed temporary */
    uint64_t v10_574 = 0;  /* reconstructed temporary */
    uint64_t v10_598 = 0;  /* reconstructed temporary */
    uint64_t v10_5c0 = 0;  /* reconstructed temporary */
    uint64_t v10_5e0 = 0;  /* reconstructed temporary */
    uint64_t v10_5e4 = 0;  /* reconstructed temporary */
    uint64_t v10_600 = 0;  /* reconstructed temporary */
    uint64_t v10_610 = 0;  /* reconstructed temporary */
    uint64_t v10_628 = 0;  /* reconstructed temporary */
    uint64_t v10_630 = 0;  /* reconstructed temporary */
    uint64_t v10_638 = 0;  /* reconstructed temporary */
    uint64_t v10_65c = 0;  /* reconstructed temporary */
    uint64_t v10_6b8 = 0;  /* reconstructed temporary */
    uint64_t v10_6d0 = 0;  /* reconstructed temporary */
    uint64_t v10_724 = 0;  /* reconstructed temporary */
    uint64_t v10_74 = 0;  /* reconstructed temporary */
    uint64_t v10_75c = 0;  /* reconstructed temporary */
    uint64_t v10_7f8 = 0;  /* reconstructed temporary */
    uint64_t v10_8f0 = 0;  /* reconstructed temporary */
    uint64_t v10_908 = 0;  /* reconstructed temporary */
    uint64_t v10_934 = 0;  /* reconstructed temporary */
    uint64_t v10_97c = 0;  /* reconstructed temporary */
    uint64_t v10_98 = 0;  /* reconstructed temporary */
    uint64_t v10_99c = 0;  /* reconstructed temporary */
    uint64_t v10_a54 = 0;  /* reconstructed temporary */
    uint64_t v10_a60 = 0;  /* reconstructed temporary */
    uint64_t v10_bc8 = 0;  /* reconstructed temporary */
    uint64_t v10_c68 = 0;  /* reconstructed temporary */
    uint64_t v10_cbc = 0;  /* reconstructed temporary */
    uint64_t v10_cf8 = 0;  /* reconstructed temporary */
    uint64_t v10_d58 = 0;  /* reconstructed temporary */
    uint64_t v10_d7c = 0;  /* reconstructed temporary */
    uint64_t v10_dfc = 0;  /* reconstructed temporary */
    uint64_t v10_e8c = 0;  /* reconstructed temporary */
    uint64_t v10_f34 = 0;  /* reconstructed temporary */
    uint64_t v10_fc0 = 0;  /* reconstructed temporary */
    uint64_t v10_fe0 = 0;  /* reconstructed temporary */
    uint64_t v11_388 = 0;  /* reconstructed temporary */
    uint64_t v11_57c = 0;  /* reconstructed temporary */
    uint64_t v11_590 = 0;  /* reconstructed temporary */
    uint64_t v11_5a0 = 0;  /* reconstructed temporary */
    uint64_t v11_5c8 = 0;  /* reconstructed temporary */
    uint64_t v11_5fc = 0;  /* reconstructed temporary */
    uint64_t v11_618 = 0;  /* reconstructed temporary */
    uint64_t v11_640 = 0;  /* reconstructed temporary */
    uint64_t v11_a38 = 0;  /* reconstructed temporary */
    uint64_t v11_a48 = 0;  /* reconstructed temporary */
    uint64_t v11_a74 = 0;  /* reconstructed temporary */
    uint64_t v11_ac0 = 0;  /* reconstructed temporary */
    uint64_t v11_adc = 0;  /* reconstructed temporary */
    uint64_t v11_aec = 0;  /* reconstructed temporary */
    uint64_t v11_b80 = 0;  /* reconstructed temporary */
    uint64_t v11_ba8 = 0;  /* reconstructed temporary */
    uint64_t v11_be4 = 0;  /* reconstructed temporary */
    uint64_t v12_414 = 0;  /* reconstructed temporary */
    uint64_t v12_5a8 = 0;  /* reconstructed temporary */
    uint64_t v12_b88 = 0;  /* reconstructed temporary */
    uint64_t v13_41c = 0;  /* reconstructed temporary */
    uint64_t v17_530 = 0;  /* reconstructed temporary */
    uint64_t v17_564 = 0;  /* reconstructed temporary */
    uint64_t v17_584 = 0;  /* reconstructed temporary */
    uint64_t v17_5b0 = 0;  /* reconstructed temporary */
    uint64_t v17_5d0 = 0;  /* reconstructed temporary */
    uint64_t v17_5ec = 0;  /* reconstructed temporary */
    uint64_t v17_604 = 0;  /* reconstructed temporary */
    uint64_t v17_620 = 0;  /* reconstructed temporary */
    uint64_t v17_648 = 0;  /* reconstructed temporary */
    uint64_t v17_664 = 0;  /* reconstructed temporary */
    uint64_t v17_684 = 0;  /* reconstructed temporary */
    uint64_t v17_6c0 = 0;  /* reconstructed temporary */
    uint64_t v17_6d8 = 0;  /* reconstructed temporary */
    uint64_t v17_6f4 = 0;  /* reconstructed temporary */
    uint64_t v17_72c = 0;  /* reconstructed temporary */
    uint64_t v17_764 = 0;  /* reconstructed temporary */
    uint64_t v17_790 = 0;  /* reconstructed temporary */
    uint64_t v17_7cc = 0;  /* reconstructed temporary */
    uint64_t v17_804 = 0;  /* reconstructed temporary */
    uint64_t v17_83c = 0;  /* reconstructed temporary */
    uint64_t v17_860 = 0;  /* reconstructed temporary */
    uint64_t v17_890 = 0;  /* reconstructed temporary */
    uint64_t v17_8d8 = 0;  /* reconstructed temporary */
    uint64_t v17_910 = 0;  /* reconstructed temporary */
    uint64_t v17_93c = 0;  /* reconstructed temporary */
    uint64_t v17_984 = 0;  /* reconstructed temporary */
    uint64_t v17_9a4 = 0;  /* reconstructed temporary */
    uint64_t v17_9c8 = 0;  /* reconstructed temporary */
    uint64_t v17_a08 = 0;  /* reconstructed temporary */
    uint64_t v17_a40 = 0;  /* reconstructed temporary */
    uint64_t v17_a6c = 0;  /* reconstructed temporary */
    uint64_t v17_aa4 = 0;  /* reconstructed temporary */
    uint64_t v17_ac8 = 0;  /* reconstructed temporary */
    uint64_t v17_ae4 = 0;  /* reconstructed temporary */
    uint64_t v17_afc = 0;  /* reconstructed temporary */
    uint64_t v17_b28 = 0;  /* reconstructed temporary */
    uint64_t v17_b44 = 0;  /* reconstructed temporary */
    uint64_t v17_b70 = 0;  /* reconstructed temporary */
    uint64_t v17_b90 = 0;  /* reconstructed temporary */
    uint64_t v17_bb0 = 0;  /* reconstructed temporary */
    uint64_t v17_bd4 = 0;  /* reconstructed temporary */
    uint64_t v17_c10 = 0;  /* reconstructed temporary */
    uint64_t v17_c34 = 0;  /* reconstructed temporary */
    uint64_t v17_c70 = 0;  /* reconstructed temporary */
    uint64_t v17_ca0 = 0;  /* reconstructed temporary */
    uint64_t v17_cc8 = 0;  /* reconstructed temporary */
    uint64_t v17_d00 = 0;  /* reconstructed temporary */
    uint64_t v17_d1c = 0;  /* reconstructed temporary */
    uint64_t v17_d40 = 0;  /* reconstructed temporary */
    uint64_t v17_d60 = 0;  /* reconstructed temporary */
    uint64_t v17_d84 = 0;  /* reconstructed temporary */
    uint64_t v17_da4 = 0;  /* reconstructed temporary */
    uint64_t v20_77c = 0;  /* reconstructed temporary */
    uint64_t v20_80c = 0;  /* reconstructed temporary */
    uint64_t v23_7b8 = 0;  /* reconstructed temporary */
    uint64_t v23_818 = 0;  /* reconstructed temporary */
    uint64_t v23_844 = 0;  /* reconstructed temporary */
    uint64_t v23_84c = 0;  /* reconstructed temporary */
    uint64_t v23_a68 = 0;  /* reconstructed temporary */
    uint64_t v24_7bc = 0;  /* reconstructed temporary */
    uint64_t v24_850 = 0;  /* reconstructed temporary */
    uint64_t v24_88c = 0;  /* reconstructed temporary */
    uint64_t v24_e18 = 0;  /* reconstructed temporary */
    uint64_t v24_f5c = 0;  /* reconstructed temporary */
    uint64_t v25_81c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818e0)) == 0x0)) goto L_100da86b8;  /* 0x100da86b4 */
    goto L_100dab33c;  /* 0x100da86b4 */
    *(uint8_t *)(0x101dbd770) = 0x23;  /* 0x100da86d4 */
    *(uint8_t *)(0x101dbd770 + 0x1) = 0x23;  /* 0x100da86e4 */
    *(uint8_t *)(0x101dbd770 + 0x2) = 0x4e;  /* 0x100da86f8 */
    *(uint8_t *)(0x101dbd770 + 0x3) = 0x61;  /* 0x100da870c */
    *(uint8_t *)(0x101dbd770 + 0x4) = 0x89;  /* 0x100da8730 */
    *(uint8_t *)(0x101dbd770 + 0x5) = 0x55;  /* 0x100da8740 */
    *(uint8_t *)(0x101dbd770 + 0x6) = 0x70;  /* 0x100da8754 */
    *(uint8_t *)(0x101dbd770 + 0x7) = 0x64;  /* 0x100da8760 */
    *(uint8_t *)(0x101dbd770 + 0x8) = 0x61;  /* 0x100da876c */
    *(uint8_t *)(0x101dbd770 + 0x9) = 0x74;  /* 0x100da877c */
    *(uint8_t *)(0x101dbd770 + 0xa) = 0x65;  /* 0x100da8790 */
    *(uint8_t *)(0x101dbd770 + 0xb) = 0x44444457;  /* 0x100da879c */
    *(uint8_t *)(0x101dbd770 + 0xc) = 0x7b;  /* 0x100da87b8 */
    *(uint8_t *)(0x101dbd770 + 0xd) = 0x6e;  /* 0x100da87c8 */
    *(uint8_t *)(0x101dbd770 + 0xe) = 0x64;  /* 0x100da87d8 */
    *(uint8_t *)(0x101dbd770 + 0xf) = 0x6f;  /* 0x100da87e8 */
    *(uint8_t *)(0x101dbd770 + 0x10) = 0x77;  /* 0x100da87f8 */
    *(uint8_t *)(0x101dbd770 + 0x11) = 0xffffff69;  /* 0x100da8804 */
    *(uint8_t *)(0x101dbd770 + 0x12) = 0x9999996e;  /* 0x100da8810 */
    *(uint8_t *)(0x101dbd770 + 0x13) = 0x67;  /* 0x100da8820 */
    *(uint8_t *)(0x101dbd770 + 0x14) = 0x0;  /* 0x100da8834 */
    *(uint64_t *)(0x101dbd6f0) = 0x27b;  /* 0x100da8864 */
    *(uint64_t *)(0x101dbd6f0 + 0x8) = 0x49d19670;  /* 0x100da8864 */
    *(uint64_t *)(0x101dbd6f0 + 0x8) = 0x27c;  /* 0x100da8894 */
    *(uint64_t *)(0x101dbd6f0 + 0x10) = 0x12031c32;  /* 0x100da8894 */
    *(uint64_t *)(0x101dbd6f0 + 0x10) = 0x27f;  /* 0x100da88b4 */
    *(uint64_t *)(0x101dbd6f0 + 0x18) = 0xef198309;  /* 0x100da88b4 */
    *(uint64_t *)(0x101dbd6f0 + 0x18) = 0x280;  /* 0x100da88e8 */
    *(uint64_t *)(0x101dbd6f0 + 0x20) = 0x133d9e2b9;  /* 0x100da88e8 */
    *(uint8_t *)(0x101dbd5bc) = 0x52;  /* 0x100da8904 */
    *(uint8_t *)(0x101dbd5bc + 0x1) = 0x69;  /* 0x100da8910 */
    *(uint8_t *)(0x101dbd5bc + 0x2) = 0xfffffffffffffff7;  /* 0x100da8924 */
    *(uint8_t *)(0x101dbd5bc + 0x3) = 0x6b;  /* 0x100da8940 */
    *(uint8_t *)(0x101dbd5bc + 0x4) = 0x74;  /* 0x100da8960 */
    *(uint8_t *)(0x101dbd5bc + 0x5) = 0x0;  /* 0x100da8970 */
    *(uint8_t *)(0x101dbd610) = 0x52;  /* 0x100da899c */
    *(uint8_t *)(0x101dbd610 + 0x1) = 0x65;  /* 0x100da89ac */
    *(uint8_t *)(0x101dbd610 + 0x2) = 0x6d;  /* 0x100da89b8 */
    *(uint8_t *)(0x101dbd610 + 0x3) = 0x61;  /* 0x100da89d4 */
    *(uint8_t *)(0x101dbd610 + 0x4) = 0x70;  /* 0x100da89ec */
    *(uint8_t *)(0x101dbd610 + 0x5) = 0x23;  /* 0x100da8a08 */
    *(uint8_t *)(0x101dbd610 + 0x6) = 0x77;  /* 0x100da8a10 */
    *(uint8_t *)(0x101dbd610 + 0x7) = 0x7f;  /* 0x100da8a24 */
    *(uint8_t *)(0x101dbd610 + 0x8) = 0x20;  /* 0x100da8a30 */
    *(uint8_t *)(0x101dbd610 + 0x9) = 0x43;  /* 0x100da8a44 */
    *(uint8_t *)(0x101dbd610 + 0xa) = 0x74;  /* 0x100da8a54 */
    *(uint8_t *)(0x101dbd610 + 0xb) = 0x5;  /* 0x100da8a6c */
    *(uint8_t *)(0x101dbd610 + 0xc) = 0xac;  /* 0x100da8a88 */
    /* 0x100da8a94: bfxil w8, w9, #0, #1 */
    *(uint8_t *)(0x101dbd610 + 0xd) = 0x2a;  /* 0x100da8a98 */
    *(uint8_t *)(0x101dbd610 + 0xe) = 0x53;  /* 0x100da8abc */
    *(uint8_t *)(0x101dbd610 + 0xf) = 0x68;  /* 0x100da8ad0 */
    *(uint8_t *)(0x101dbd610 + 0x10) = 0x69;  /* 0x100da8ae0 */
    *(uint8_t *)(0x101dbd610 + 0x11) = 0x6e;  /* 0x100da8af8 */
    *(uint8_t *)(0x101dbd610 + 0x12) = 0xffffff74;  /* 0x100da8b04 */
    *(uint8_t *)(0x101dbd610 + 0x13) = 0x3a;  /* 0x100da8b14 */
    *(uint8_t *)(0x101dbd610 + 0x14) = 0x20;  /* 0x100da8b30 */
    *(uint8_t *)(0x101dbd610 + 0x15) = 0x9c;  /* 0x100da8b54 */
    *(uint8_t *)(0x101dbd610 + 0x16) = 0x7e;  /* 0x100da8b6c */
    *(uint8_t *)(0x101dbd610 + 0x17) = 0x69;  /* 0x100da8b80 */
    *(uint8_t *)(0x101dbd610 + 0x18) = 0xffffffffffffffff;  /* 0x100da8b94 */
    *(uint8_t *)(0x101dbd610 + 0x19) = 0x6b;  /* 0x100da8ba8 */
    *(uint8_t *)(0x101dbd610 + 0x1a) = 0x39;  /* 0x100da8bbc */
    *(uint8_t *)(0x101dbd610 + 0x1b) = 0x77;  /* 0x100da8bd8 */
    *(uint8_t *)(0x101dbd610 + 0x1c) = 0x6e;  /* 0x100da8bf0 */
    *(uint8_t *)(0x101dbd610 + 0x1d) = 0x79;  /* 0x100da8c00 */
    *(uint8_t *)(0x101dbd610 + 0x1e) = 0xffffff77;  /* 0x100da8c20 */
    *(uint8_t *)(0x101dbd610 + 0x1f) = 0x69;  /* 0x100da8c38 */
    *(uint8_t *)(0x101dbd610 + 0x20) = 0x65;  /* 0x100da8c44 */
    *(uint8_t *)(0x101dbd610 + 0x21) = 0x72;  /* 0x100da8c50 */
    *(uint8_t *)(0x101dbd610 + 0x22) = 0x7f;  /* 0x100da8c64 */
    *(uint8_t *)(0x101dbd610 + 0x23) = 0x34;  /* 0x100da8c80 */
    *(uint8_t *)(0x101dbd610 + 0x24) = 0x74;  /* 0x100da8c9c */
    *(uint8_t *)(0x101dbd610 + 0x25) = 0x90;  /* 0x100da8cc4 */
    *(uint8_t *)(0x101dbd610 + 0x26) = 0x20;  /* 0x100da8ce0 */
    *(uint8_t *)(0x101dbd610 + 0x27) = 0x73;  /* 0x100da8cf0 */
    *(uint8_t *)(0x101dbd610 + 0x28) = 0x67;  /* 0x100da8d04 */
    *(uint8_t *)(0x101dbd610 + 0x29) = 0x6c;  /* 0x100da8d1c */
    *(uint8_t *)(0x101dbd610 + 0x2a) = 0x65;  /* 0x100da8d38 */
    *(uint8_t *)(0x101dbd610 + 0x2b) = 0x63;  /* 0x100da8d4c */
    *(uint8_t *)(0x101dbd610 + 0x2c) = 0x74;  /* 0x100da8d58 */
    *(uint8_t *)(0x101dbd610 + 0x2d) = 0xdddddd20;  /* 0x100da8d70 */
    *(uint8_t *)(0x101dbd610 + 0x2e) = 0x6e;  /* 0x100da8d94 */
    *(uint8_t *)(0x101dbd610 + 0x2f) = 0x65;  /* 0x100da8da8 */
    *(uint8_t *)(0x101dbd610 + 0x30) = 0xffffff77;  /* 0x100da8db4 */
    *(uint8_t *)(0x101dbd610 + 0x31) = 0x76;  /* 0x100da8dd0 */
    *(uint8_t *)(0x101dbd610 + 0x32) = 0x6d;  /* 0x100da8de0 */
    *(uint8_t *)(0x101dbd610 + 0x33) = 0x6f;  /* 0x100da8dec */
    *(uint8_t *)(0x101dbd610 + 0x34) = 0x75;  /* 0x100da8df8 */
    *(uint8_t *)(0x101dbd610 + 0x35) = 0x7b;  /* 0x100da8e14 */
    *(uint8_t *)(0x101dbd610 + 0x36) = 0x65;  /* 0x100da8e24 */
    *(uint8_t *)(0x101dbd610 + 0x37) = 0x37;  /* 0x100da8e38 */
    *(uint8_t *)(0x101dbd610 + 0x38) = 0x67;  /* 0x100da8e50 */
    *(uint8_t *)(0x101dbd610 + 0x39) = 0x75;  /* 0x100da8e68 */
    *(uint8_t *)(0x101dbd610 + 0x3a) = 0x74;  /* 0x100da8e78 */
    *(uint8_t *)(0x101dbd610 + 0x3b) = 0xffffff74;  /* 0x100da8e84 */
    *(uint8_t *)(0x101dbd610 + 0x3c) = 0x90;  /* 0x100da8e9c */
    *(uint8_t *)(0x101dbd610 + 0x3d) = 0xffffff6e;  /* 0x100da8ea8 */
    *(uint8_t *)(0x101dbd610 + 0x3e) = 0xffffff2e;  /* 0x100da8eb4 */
    *(uint8_t *)(0x101dbd610 + 0x3f) = 0x0;  /* 0x100da8ec8 */
    *(uint8_t *)(0x101dbd5b1) = 0x4c;  /* 0x100da8ef8 */
    *(uint8_t *)(0x101dbd5b1 + 0x1) = 0x77;  /* 0x100da8f0c */
    *(uint8_t *)(0x101dbd5b1 + 0x2) = 0x66;  /* 0x100da8f1c */
    *(uint8_t *)(0x101dbd5b1 + 0x3) = 0x8b;  /* 0x100da8f34 */
    *(uint8_t *)(0x101dbd5b1 + 0x4) = 0xb;  /* 0x100da8f50 */
    *(uint8_t *)(0x101dbd2a0) = 0xb1;  /* 0x100da8f7c */
    *(uint8_t *)(0x101dbd2a0 + 0x1) = 0x65;  /* 0x100da8f88 */
    *(uint8_t *)(0x101dbd2a0 + 0x2) = 0x77;  /* 0x100da8f98 */
    *(uint8_t *)(0x101dbd2a0 + 0x3) = 0x4f;  /* 0x100da8fb0 */
    *(uint8_t *)(0x101dbd2a0 + 0x4) = 0x72;  /* 0x100da8fbc */
    *(uint8_t *)(0x101dbd2a0 + 0x5) = 0x77;  /* 0x100da8fd0 */
    *(uint8_t *)(0x101dbd2a0 + 0x6) = 0x2d;  /* 0x100da8fe8 */
    *(uint8_t *)(0x101dbd2a0 + 0x7) = 0x15;  /* 0x100da9004 */
    *(uint8_t *)(0x101dbd2a0 + 0x8) = 0x28;  /* 0x100da9020 */
    *(uint8_t *)(0x101dbd2a0 + 0x9) = 0x29;  /* 0x100da9030 */
    *(uint8_t *)(0x101dbd2a0 + 0xa) = 0x3a;  /* 0x100da903c */
    *(uint8_t *)(0x101dbd2a0 + 0xb) = 0x20;  /* 0x100da9048 */
    *(uint8_t *)(0x101dbd2a0 + 0xc) = 0x43;  /* 0x100da9054 */
    *(uint8_t *)(0x101dbd2a0 + 0xd) = 0x6c;  /* 0x100da9060 */
    *(uint8_t *)(0x101dbd2a0 + 0xe) = 0x75;  /* 0x100da9078 */
    *(uint8_t *)(0x101dbd2a0 + 0xf) = 0x61;  /* 0x100da9084 */
    *(uint8_t *)(0x101dbd2a0 + 0x10) = 0x72;  /* 0x100da9094 */
    *(uint8_t *)(0x101dbd2a0 + 0x11) = 0x3d;  /* 0x100da90ac */
    *(uint8_t *)(0x101dbd2a0 + 0x12) = 0x63;  /* 0x100da90c8 */
    *(uint8_t *)(0x101dbd2a0 + 0x13) = 0x74;  /* 0x100da90d8 */
    *(uint8_t *)(0x101dbd2a0 + 0x14) = 0x69;  /* 0x100da90e8 */
    *(uint8_t *)(0x101dbd2a0 + 0x15) = 0xffffff76;  /* 0x100da90f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x16) = 0x65;  /* 0x100da9108 */
    *(uint8_t *)(0x101dbd2a0 + 0x17) = 0x49;  /* 0x100da9114 */
    *(uint8_t *)(0x101dbd2a0 + 0x18) = 0x44;  /* 0x100da912c */
    *(uint8_t *)(0x101dbd2a0 + 0x19) = 0xa;  /* 0x100da9144 */
    *(uint8_t *)(0x101dbd2a0 + 0x1a) = 0x29;  /* 0x100da9154 */
    *(uint8_t *)(0x101dbd2a0 + 0x1b) = 0x20;  /* 0x100da9164 */
    *(uint8_t *)(0x101dbd2a0 + 0x1c) = 0x62;  /* 0x100da9174 */
    *(uint8_t *)(0x101dbd2a0 + 0x1d) = 0xffffff65;  /* 0x100da9180 */
    *(uint8_t *)(0x101dbd2a0 + 0x1e) = 0x67;  /* 0x100da9194 */
    *(uint8_t *)(0x101dbd2a0 + 0x1f) = 0x61;  /* 0x100da91b8 */
    *(uint8_t *)(0x101dbd2a0 + 0x20) = 0x75;  /* 0x100da91c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x21) = 0x7f;  /* 0x100da91d8 */
    *(uint8_t *)(0x101dbd2a0 + 0x22) = 0x65;  /* 0x100da91e8 */
    *(uint8_t *)(0x101dbd2a0 + 0x23) = 0xffffff20;  /* 0x100da91f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x24) = 0x69;  /* 0x100da9200 */
    *(uint8_t *)(0x101dbd2a0 + 0x25) = 0x74;  /* 0x100da9220 */
    *(uint8_t *)(0x101dbd2a0 + 0x26) = 0x20;  /* 0x100da9234 */
    *(uint8_t *)(0x101dbd2a0 + 0x27) = 0x69;  /* 0x100da9244 */
    *(uint8_t *)(0x101dbd2a0 + 0x28) = 0x73;  /* 0x100da9254 */
    *(uint8_t *)(0x101dbd2a0 + 0x29) = 0x6e;  /* 0x100da9264 */
    *(uint8_t *)(0x101dbd2a0 + 0x2a) = 0x33333327;  /* 0x100da927c */
    *(uint8_t *)(0x101dbd2a0 + 0x2b) = 0x74;  /* 0x100da928c */
    *(uint8_t *)(0x101dbd2a0 + 0x2c) = 0x20;  /* 0x100da929c */
    *(uint8_t *)(0x101dbd2a0 + 0x2d) = 0x6d;  /* 0x100da92b8 */
    *(uint8_t *)(0x101dbd2a0 + 0x2e) = 0x61;  /* 0x100da92c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x2f) = 0x72;  /* 0x100da92d0 */
    *(uint8_t *)(0x101dbd2a0 + 0x30) = 0x6b;  /* 0x100da92f0 */
    *(uint8_t *)(0x101dbd2a0 + 0x31) = 0x6f;  /* 0x100da9304 */
    *(uint8_t *)(0x101dbd2a0 + 0x32) = 0x64;  /* 0x100da931c */
    *(uint8_t *)(0x101dbd2a0 + 0x33) = 0x20;  /* 0x100da9334 */
    *(uint8_t *)(0x101dbd2a0 + 0x34) = 0x61;  /* 0x100da9340 */
    *(uint8_t *)(0x101dbd2a0 + 0x35) = 0x95;  /* 0x100da935c */
    *(uint8_t *)(0x101dbd2a0 + 0x36) = 0x79;  /* 0x100da9370 */
    *(uint8_t *)(0x101dbd2a0 + 0x37) = 0x76;  /* 0x100da937c */
    *(uint8_t *)(0x101dbd2a0 + 0x38) = 0x65;  /* 0x100da9388 */
    *(uint8_t *)(0x101dbd2a0 + 0x39) = 0x20;  /* 0x100da9394 */
    *(uint8_t *)(0x101dbd2a0 + 0x3a) = 0x65;  /* 0x100da93a8 */
    *(uint8_t *)(0x101dbd2a0 + 0x3b) = 0x6e;  /* 0x100da93c4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3c) = 0x79;  /* 0x100da93d4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3d) = 0x92;  /* 0x100da93f4 */
    *(uint8_t *)(0x101dbd2a0 + 0x3e) = 0x6f;  /* 0x100da940c */
    *(uint8_t *)(0x101dbd2a0 + 0x3f) = 0x72;  /* 0x100da9428 */
    *(uint8_t *)(0x101dbd2a0 + 0x40) = 0x65;  /* 0x100da9434 */
    *(uint8_t *)(0x101dbd2a0 + 0x41) = 0xde;  /* 0x100da9454 */
    *(uint8_t *)(0x101dbd2a0 + 0x42) = 0xa;  /* 0x100da9460 */
    *(uint8_t *)(0x101dbd2a0 + 0x43) = 0x0;  /* 0x100da9470 */
    *(uint8_t *)(0x101dbd3d0) = 0x5b;  /* 0x100da948c */
    *(uint8_t *)(0x101dbd3d0 + 0x1) = 0x6666666e;  /* 0x100da9498 */
    *(uint8_t *)(0x101dbd3d0 + 0x2) = 0x61;  /* 0x100da94a4 */
    *(uint8_t *)(0x101dbd3d0 + 0x3) = 0x23;  /* 0x100da94c0 */
    *(uint8_t *)(0x101dbd3d0 + 0x4) = 0x5d;  /* 0x100da94d4 */
    *(uint8_t *)(0x101dbd3d0 + 0x5) = 0x20;  /* 0x100da94e4 */
    *(uint8_t *)(0x101dbd3d0 + 0x6) = 0x2e;  /* 0x100da9500 */
    *(uint8_t *)(0x101dbd3d0 + 0x7) = 0x61;  /* 0x100da951c */
    *(uint8_t *)(0x101dbd3d0 + 0x8) = 0x76;  /* 0x100da9528 */
    *(uint8_t *)(0x101dbd3d0 + 0x9) = 0x55;  /* 0x100da9538 */
    *(uint8_t *)(0x101dbd3d0 + 0xa) = 0x72;  /* 0x100da9554 */
    *(uint8_t *)(0x101dbd3d0 + 0xb) = 0x6e;  /* 0x100da9570 */
    *(uint8_t *)(0x101dbd3d0 + 0xc) = 0x19;  /* 0x100da958c */
    *(uint8_t *)(0x101dbd3d0 + 0xd) = 0x74;  /* 0x100da95b4 */
    *(uint8_t *)(0x101dbd3d0 + 0xe) = 0x9a;  /* 0x100da95d0 */
    *(uint8_t *)(0x101dbd3d0 + 0xf) = 0x43;  /* 0x100da95dc */
    *(uint8_t *)(0x101dbd3d0 + 0x10) = 0x61;  /* 0x100da95e8 */
    *(uint8_t *)(0x101dbd3d0 + 0x11) = 0x6e;  /* 0x100da95f4 */
    *(uint8_t *)(0x101dbd3d0 + 0x12) = 0x63;  /* 0x100da9618 */
    *(uint8_t *)(0x101dbd3d0 + 0x13) = 0x65;  /* 0x100da9634 */
    *(uint8_t *)(0x101dbd3d0 + 0x14) = 0x83;  /* 0x100da964c */
    *(uint8_t *)(0x101dbd3d0 + 0x15) = 0x77;  /* 0x100da9664 */
    *(uint8_t *)(0x101dbd3d0 + 0x16) = 0x65;  /* 0x100da9674 */
    *(uint8_t *)(0x101dbd3d0 + 0x17) = 0x71;  /* 0x100da9680 */
    *(uint8_t *)(0x101dbd3d0 + 0x18) = 0x75;  /* 0x100da968c */
    *(uint8_t *)(0x101dbd3d0 + 0x19) = 0x65;  /* 0x100da9698 */
    *(uint8_t *)(0x101dbd3d0 + 0x1a) = 0x73;  /* 0x100da96ac */
    *(uint8_t *)(0x101dbd3d0 + 0x1b) = 0x74;  /* 0x100da96c8 */
    *(uint8_t *)(0x101dbd3d0 + 0x1c) = 0x7e;  /* 0x100da96e0 */
    *(uint8_t *)(0x101dbd3d0 + 0x1d) = 0xaa;  /* 0x100da96f8 */
    *(uint8_t *)(0x101dbd3d0 + 0x1e) = 0xa;  /* 0x100da9718 */
    *(uint8_t *)(0x101dbd3d0 + 0x1f) = 0x0;  /* 0x100da9730 */
    *(uint8_t *)(0x101dbd4f0) = 0x5b;  /* 0x100da9744 */
    *(uint8_t *)(0x101dbd4f0 + 0x1) = 0x7f;  /* 0x100da9754 */
    *(uint8_t *)(0x101dbd4f0 + 0x2) = 0x75;  /* 0x100da9768 */
    *(uint8_t *)(0x101dbd4f0 + 0x3) = 0x76;  /* 0x100da9788 */
    *(uint8_t *)(0x101dbd4f0 + 0x4) = 0x5d;  /* 0x100da9798 */
    *(uint8_t *)(0x101dbd4f0 + 0x5) = 0x3a;  /* 0x100da97b0 */
    *(uint8_t *)(0x101dbd4f0 + 0x6) = 0x6e;  /* 0x100da97c4 */
    *(uint8_t *)(0x101dbd4f0 + 0x7) = 0x61;  /* 0x100da97d4 */
    *(uint8_t *)(0x101dbd4f0 + 0x8) = 0xa;  /* 0x100da97ec */
    *(uint8_t *)(0x101dbd4f0 + 0x9) = 0x49;  /* 0x100da97fc */
    *(uint8_t *)(0x101dbd4f0 + 0xa) = 0x6e;  /* 0x100da980c */
    *(uint8_t *)(0x101dbd4f0 + 0xb) = 0xfffffffffffffff9;  /* 0x100da9820 */
    *(uint8_t *)(0x101dbd4f0 + 0xc) = 0x74;  /* 0x100da9840 */
    *(uint8_t *)(0x101dbd4f0 + 0xd) = 0x52;  /* 0x100da9858 */
    *(uint8_t *)(0x101dbd4f0 + 0xe) = 0x65;  /* 0x100da986c */
    *(uint8_t *)(0x101dbd4f0 + 0xf) = 0x8e;  /* 0x100da9888 */
    *(uint8_t *)(0x101dbd4f0 + 0x10) = 0x75;  /* 0x100da9898 */
    *(uint8_t *)(0x101dbd4f0 + 0x11) = 0x65;  /* 0x100da98a8 */
    *(uint8_t *)(0x101dbd4f0 + 0x12) = 0x7f;  /* 0x100da98bc */
    *(uint8_t *)(0x101dbd4f0 + 0x13) = 0x89;  /* 0x100da98d4 */
    *(uint8_t *)(0x101dbd4f0 + 0x14) = 0x3a;  /* 0x100da98f0 */
    *(uint8_t *)(0x101dbd4f0 + 0x15) = 0x20;  /* 0x100da98fc */
    *(uint8_t *)(0x101dbd4f0 + 0x16) = 0x66;  /* 0x100da990c */
    *(uint8_t *)(0x101dbd4f0 + 0x17) = 0x72;  /* 0x100da9918 */
    *(uint8_t *)(0x101dbd4f0 + 0x18) = 0x6f;  /* 0x100da9934 */
    *(uint8_t *)(0x101dbd4f0 + 0x19) = 0x6d;  /* 0x100da9940 */
    *(uint8_t *)(0x101dbd4f0 + 0x1a) = 0x20;  /* 0x100da994c */
    *(uint8_t *)(0x101dbd4f0 + 0x1b) = 0x7f;  /* 0x100da9960 */
    *(uint8_t *)(0x101dbd4f0 + 0x1c) = 0x6f;  /* 0x100da9974 */
    *(uint8_t *)(0x101dbd4f0 + 0x1d) = 0x77;  /* 0x100da9988 */
    *(uint8_t *)(0x101dbd4f0 + 0x1e) = 0x65;  /* 0x100da99a0 */
    *(uint8_t *)(0x101dbd4f0 + 0x1f) = 0x2c;  /* 0x100da99bc */
    *(uint8_t *)(0x101dbd4f0 + 0x20) = 0x20;  /* 0x100da99cc */
    *(uint8_t *)(0x101dbd4f0 + 0x21) = 0x7f;  /* 0x100da99e0 */
    *(uint8_t *)(0x101dbd4f0 + 0x22) = 0xffffff69;  /* 0x100da99ec */
    *(uint8_t *)(0x101dbd4f0 + 0x23) = 0x6e;  /* 0x100da99fc */
    *(uint8_t *)(0x101dbd4f0 + 0x24) = 0x64;  /* 0x100da9a08 */
    *(uint8_t *)(0x101dbd4f0 + 0x25) = 0x6f;  /* 0x100da9a14 */
    *(uint8_t *)(0x101dbd4f0 + 0x26) = 0x77;  /* 0x100da9a30 */
    *(uint8_t *)(0x101dbd4f0 + 0x27) = 0x20;  /* 0x100da9a4c */
    *(uint8_t *)(0x101dbd4f0 + 0x28) = 0x22;  /* 0x100da9a5c */
    *(uint8_t *)(0x101dbd4f0 + 0x29) = 0xffffff25;  /* 0x100da9a68 */
    *(uint8_t *)(0x101dbd4f0 + 0x2a) = 0x73;  /* 0x100da9a80 */
    *(uint8_t *)(0x101dbd4f0 + 0x2b) = 0x23;  /* 0x100da9a94 */
    *(uint8_t *)(0x101dbd4f0 + 0x2c) = 0x2c;  /* 0x100da9aa4 */
    *(uint8_t *)(0x101dbd4f0 + 0x2d) = 0x20;  /* 0x100da9abc */
    *(uint8_t *)(0x101dbd4f0 + 0x2e) = 0x6c;  /* 0x100da9adc */
    *(uint8_t *)(0x101dbd4f0 + 0x2f) = 0xffffffffffffffe1;  /* 0x100da9af0 */
    *(uint8_t *)(0x101dbd4f0 + 0x30) = 0x79;  /* 0x100da9b00 */
    *(uint8_t *)(0x101dbd4f0 + 0x31) = 0x65;  /* 0x100da9b10 */
    *(uint8_t *)(0x101dbd4f0 + 0x32) = 0x72;  /* 0x100da9b24 */
    *(uint8_t *)(0x101dbd4f0 + 0x33) = 0x3d;  /* 0x100da9b34 */
    *(uint8_t *)(0x101dbd4f0 + 0x34) = 0x3f;  /* 0x100da9b48 */
    *(uint8_t *)(0x101dbd4f0 + 0x35) = 0x64;  /* 0x100da9b5c */
    *(uint8_t *)(0x101dbd4f0 + 0x36) = 0xcccccc0a;  /* 0x100da9b7c */
    *(uint8_t *)(0x101dbd4f0 + 0x37) = 0xd;  /* 0x100da9b94 */
    *(uint8_t *)(0x101dbd5c9) = 0xb2;  /* 0x100da9bb0 */
    *(uint8_t *)(0x101dbd5c9 + 0x1) = 0x69;  /* 0x100da9bc4 */
    *(uint8_t *)(0x101dbd5c9 + 0x2) = 0x64;  /* 0x100da9bd0 */
    *(uint8_t *)(0x101dbd5c9 + 0x3) = 0x64;  /* 0x100da9bfc */
    *(uint8_t *)(0x101dbd5c9 + 0x4) = 0x93;  /* 0x100da9c1c */
    *(uint8_t *)(0x101dbd5c9 + 0x5) = 0x65;  /* 0x100da9c28 */
    *(uint8_t *)(0x101dbd5c9 + 0x6) = 0x0;  /* 0x100da9c34 */
    *(uint8_t *)(0x101dbd470) = 0x5b;  /* 0x100da9c50 */
    *(uint8_t *)(0x101dbd470 + 0x1) = 0x6e;  /* 0x100da9c68 */
    *(uint8_t *)(0x101dbd470 + 0x2) = 0x69;  /* 0x100da9c80 */
    *(uint8_t *)(0x101dbd470 + 0x3) = 0x76;  /* 0x100da9c9c */
    *(uint8_t *)(0x101dbd470 + 0x4) = 0x5d;  /* 0x100da9cb8 */
    *(uint8_t *)(0x101dbd470 + 0x5) = 0x20;  /* 0x100da9cc8 */
    *(uint8_t *)(0x101dbd470 + 0x6) = 0x4e;  /* 0x100da9cd8 */
    *(uint8_t *)(0x101dbd470 + 0x7) = 0x61;  /* 0x100da9ce4 */
    *(uint8_t *)(0x101dbd470 + 0x8) = 0x76;  /* 0x100da9cf0 */
    *(uint8_t *)(0x101dbd470 + 0x9) = 0x5d;  /* 0x100da9d04 */
    *(uint8_t *)(0x101dbd470 + 0xa) = 0xffffff6f;  /* 0x100da9d10 */
    *(uint8_t *)(0x101dbd470 + 0xb) = 0x76;  /* 0x100da9d1c */
    *(uint8_t *)(0x101dbd470 + 0xc) = 0x75;  /* 0x100da9d3c */
    *(uint8_t *)(0x101dbd470 + 0xd) = 0x52;  /* 0x100da9d4c */
    *(uint8_t *)(0x101dbd470 + 0xe) = 0x65;  /* 0x100da9d5c */
    /* 0x100da9d64: bfxil w10, w12, #0, #6 */
    *(uint8_t *)(0x101dbd470 + 0xf) = 0x80;  /* 0x100da9d6c */
    *(uint8_t *)(0x101dbd470 + 0x10) = 0x75;  /* 0x100da9d7c */
    *(uint8_t *)(0x101dbd470 + 0x11) = 0x65;  /* 0x100da9d98 */
    *(uint8_t *)(0x101dbd470 + 0x12) = 0x73;  /* 0x100da9dc0 */
    *(uint8_t *)(0x101dbd470 + 0x13) = 0x74;  /* 0x100da9dd8 */
    *(uint8_t *)(0x101dbd470 + 0x14) = 0x3a;  /* 0x100da9de8 */
    *(uint8_t *)(0x101dbd470 + 0x15) = 0x20;  /* 0x100da9df4 */
    *(uint8_t *)(0x101dbd470 + 0x16) = 0x63;  /* 0x100da9e10 */
    *(uint8_t *)(0x101dbd470 + 0x17) = 0x93;  /* 0x100da9e30 */
    *(uint8_t *)(0x101dbd470 + 0x18) = 0x6b;  /* 0x100da9e44 */
    *(uint8_t *)(0x101dbd470 + 0x19) = 0x90;  /* 0x100da9e58 */
    *(uint8_t *)(0x101dbd470 + 0x1a) = 0x70;  /* 0x100da9e64 */
    *(uint8_t *)(0x101dbd470 + 0x1b) = 0x20;  /* 0x100da9e7c */
    *(uint8_t *)(0x101dbd470 + 0x1c) = 0x4e;  /* 0x100da9e8c */
    *(uint8_t *)(0x101dbd470 + 0x1d) = 0x61;  /* 0x100da9e98 */
    *(uint8_t *)(0x101dbd470 + 0x1e) = 0x76;  /* 0x100da9ea8 */
    *(uint8_t *)(0x101dbd470 + 0x1f) = 0x7f;  /* 0x100da9ebc */
    *(uint8_t *)(0x101dbd470 + 0x20) = 0x65;  /* 0x100da9ecc */
    *(uint8_t *)(0x101dbd470 + 0x21) = 0x63;  /* 0x100da9edc */
    *(uint8_t *)(0x101dbd470 + 0x22) = 0x75;  /* 0x100da9ef4 */
    *(uint8_t *)(0x101dbd470 + 0x23) = 0x52;  /* 0x100da9f08 */
    *(uint8_t *)(0x101dbd470 + 0x24) = 0x65;  /* 0x100da9f24 */
    *(uint8_t *)(0x101dbd470 + 0x25) = 0x6c;  /* 0x100da9f34 */
    *(uint8_t *)(0x101dbd470 + 0x26) = 0x20;  /* 0x100da9f44 */
    *(uint8_t *)(0x101dbd470 + 0x27) = 0x66;  /* 0x100da9f50 */
    *(uint8_t *)(0x101dbd470 + 0x28) = 0x6f;  /* 0x100da9f5c */
    *(uint8_t *)(0x101dbd470 + 0x29) = 0x52;  /* 0x100da9f78 */
    *(uint8_t *)(0x101dbd470 + 0x2a) = 0x6e;  /* 0x100da9f90 */
    *(uint8_t *)(0x101dbd470 + 0x2b) = 0x67;  /* 0x100da9fa8 */
    /* 0x100da9fb8: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101dbd470 + 0x2c) = 0x80;  /* 0x100da9fc0 */
    *(uint8_t *)(0x101dbd470 + 0x2d) = 0x6d;  /* 0x100da9fcc */
    *(uint8_t *)(0x101dbd470 + 0x2e) = 0xfffffffffffffff7;  /* 0x100da9fe0 */
    *(uint8_t *)(0x101dbd470 + 0x2f) = 0x70;  /* 0x100da9ff8 */
    *(uint8_t *)(0x101dbd470 + 0x30) = 0x61;  /* 0x100daa004 */
    *(uint8_t *)(0x101dbd470 + 0x31) = 0x64;  /* 0x100daa024 */
    *(uint8_t *)(0x101dbd470 + 0x32) = 0xff;  /* 0x100daa03c */
    *(uint8_t *)(0x101dbd470 + 0x33) = 0xffffff6d;  /* 0x100daa048 */
    *(uint8_t *)(0x101dbd470 + 0x34) = 0x6f;  /* 0x100daa060 */
    *(uint8_t *)(0x101dbd470 + 0x35) = 0x76;  /* 0x100daa070 */
    *(uint8_t *)(0x101dbd470 + 0x36) = 0xffffffffffffffef;  /* 0x100daa084 */
    *(uint8_t *)(0x101dbd470 + 0x37) = 0x7f;  /* 0x100daa098 */
    *(uint8_t *)(0x101dbd470 + 0x38) = 0x0;  /* 0x100daa0a4 */
    *(uint8_t *)(0x101dbd590) = 0x11111150;  /* 0x100daa0c0 */
    *(uint8_t *)(0x101dbd590 + 0x1) = 0x72;  /* 0x100daa0dc */
    *(uint8_t *)(0x101dbd590 + 0x2) = 0x65;  /* 0x100daa0f0 */
    *(uint8_t *)(0x101dbd590 + 0x3) = 0x73;  /* 0x100daa104 */
    *(uint8_t *)(0x101dbd590 + 0x4) = 0x73;  /* 0x100daa12c */
    *(uint8_t *)(0x101dbd590 + 0x5) = 0xdf;  /* 0x100daa140 */
    *(uint8_t *)(0x101dbd590 + 0x6) = 0x45;  /* 0x100daa154 */
    *(uint8_t *)(0x101dbd590 + 0x7) = 0x53;  /* 0x100daa164 */
    *(uint8_t *)(0x101dbd590 + 0x8) = 0x43;  /* 0x100daa180 */
    *(uint8_t *)(0x101dbd590 + 0x9) = 0x66;  /* 0x100daa194 */
    *(uint8_t *)(0x101dbd590 + 0xa) = 0x89;  /* 0x100daa1ac */
    /* 0x100daa1b8: bfxil w14, w11, #0, #5 */
    *(uint8_t *)(0x101dbd590 + 0xb) = 0x70;  /* 0x100daa1c0 */
    *(uint8_t *)(0x101dbd590 + 0xc) = 0x20;  /* 0x100daa1d0 */
    *(uint8_t *)(0x101dbd590 + 0xd) = 0x61;  /* 0x100daa1dc */
    *(uint8_t *)(0x101dbd590 + 0xe) = 0x62;  /* 0x100daa1ec */
    *(uint8_t *)(0x101dbd590 + 0xf) = 0x8e;  /* 0x100daa204 */
    *(uint8_t *)(0x101dbd590 + 0x10) = 0x72;  /* 0x100daa21c */
    *(uint8_t *)(0x101dbd590 + 0x11) = 0x74;  /* 0x100daa22c */
    *(uint8_t *)(0x101dbd590 + 0x12) = 0x20;  /* 0x100daa238 */
    *(uint8_t *)(0x101dbd590 + 0x13) = 0x33333370;  /* 0x100daa244 */
    *(uint8_t *)(0x101dbd590 + 0x14) = 0x69;  /* 0x100daa254 */
    *(uint8_t *)(0x101dbd590 + 0x15) = 0x63;  /* 0x100daa268 */
    *(uint8_t *)(0x101dbd590 + 0x16) = 0x6b;  /* 0x100daa27c */
    *(uint8_t *)(0x101dbd590 + 0x17) = 0x79;  /* 0x100daa290 */
    *(uint8_t *)(0x101dbd590 + 0x18) = 0x7e;  /* 0x100daa2a8 */
    *(uint8_t *)(0x101dbd590 + 0x19) = 0x67;  /* 0x100daa2b8 */
    *(uint8_t *)(0x101dbd590 + 0x1a) = 0x2e;  /* 0x100daa2f8 */
    *(uint8_t *)(0x101dbd590 + 0x1b) = 0xff;  /* 0x100daa30c */
    *(uint8_t *)(0x101dbd690) = 0xbc;  /* 0x100daa320 */
    *(uint8_t *)(0x101dbd690 + 0x1) = 0x6c;  /* 0x100daa32c */
    *(uint8_t *)(0x101dbd690 + 0x2) = 0x79;  /* 0x100daa340 */
    *(uint8_t *)(0x101dbd690 + 0x3) = 0x63;  /* 0x100daa350 */
    *(uint8_t *)(0x101dbd690 + 0x4) = 0x6b;  /* 0x100daa36c */
    *(uint8_t *)(0x101dbd690 + 0x5) = 0xdf;  /* 0x100daa38c */
    *(uint8_t *)(0x101dbd690 + 0x6) = 0x25;  /* 0x100daa3a0 */
    *(uint8_t *)(0x101dbd690 + 0x7) = 0x73;  /* 0x100daa3bc */
    *(uint8_t *)(0x101dbd690 + 0x8) = 0x20;  /* 0x100daa3c8 */
    *(uint8_t *)(0x101dbd690 + 0x9) = 0xbd;  /* 0x100daa3d4 */
    *(uint8_t *)(0x101dbd690 + 0xa) = 0x75;  /* 0x100daa3e4 */
    *(uint8_t *)(0x101dbd690 + 0xb) = 0x74;  /* 0x100daa3fc */
    *(uint8_t *)(0x101dbd690 + 0xc) = 0x74;  /* 0x100daa418 */
    *(uint8_t *)(0x101dbd690 + 0xd) = 0x6f;  /* 0x100daa434 */
    *(uint8_t *)(0x101dbd690 + 0xe) = 0x6e;  /* 0x100daa440 */
    *(uint8_t *)(0x101dbd690 + 0xf) = 0x20;  /* 0x100daa450 */
    *(uint8_t *)(0x101dbd690 + 0x10) = 0x74;  /* 0x100daa45c */
    *(uint8_t *)(0x101dbd690 + 0x11) = 0x6f;  /* 0x100daa46c */
    *(uint8_t *)(0x101dbd690 + 0x12) = 0x20;  /* 0x100daa480 */
    *(uint8_t *)(0x101dbd690 + 0x13) = 0x62;  /* 0x100daa48c */
    *(uint8_t *)(0x101dbd690 + 0x14) = 0x72;  /* 0x100daa49c */
    *(uint8_t *)(0x101dbd690 + 0x15) = 0x65;  /* 0x100daa4a8 */
    *(uint8_t *)(0x101dbd690 + 0x16) = 0x8e;  /* 0x100daa4c0 */
    *(uint8_t *)(0x101dbd690 + 0x17) = 0x6666666b;  /* 0x100daa4cc */
    *(uint8_t *)(0x101dbd690 + 0x18) = 0x75;  /* 0x100daa4e0 */
    *(uint8_t *)(0x101dbd690 + 0x19) = 0x6b;  /* 0x100daa4f8 */
    *(uint8_t *)(0x101dbd690 + 0x1a) = 0x6e;  /* 0x100daa51c */
    *(uint8_t *)(0x101dbd690 + 0x1b) = 0x20;  /* 0x100daa540 */
    *(uint8_t *)(0x101dbd690 + 0x1c) = 0xffffff64;  /* 0x100daa54c */
    *(uint8_t *)(0x101dbd690 + 0x1d) = 0xdddddd65;  /* 0x100daa558 */
    *(uint8_t *)(0x101dbd690 + 0x1e) = 0xffffff62;  /* 0x100daa564 */
    *(uint8_t *)(0x101dbd690 + 0x1f) = 0x75;  /* 0x100daa574 */
    *(uint8_t *)(0x101dbd690 + 0x20) = 0x6f;  /* 0x100daa590 */
    *(uint8_t *)(0x101dbd690 + 0x21) = 0x67;  /* 0x100daa5a4 */
    *(uint8_t *)(0x101dbd690 + 0x22) = 0x65;  /* 0x100daa5c0 */
    *(uint8_t *)(0x101dbd690 + 0x23) = 0x7e;  /* 0x100daa5d4 */
    *(uint8_t *)(0x101dbd690 + 0x24) = 0x21;  /* 0x100daa600 */
    *(uint8_t *)(0x101dbd690 + 0x25) = 0x76;  /* 0x100daa618 */
    *(uint8_t *)(0x101dbd690 + 0x26) = 0x28;  /* 0x100daa628 */
    *(uint8_t *)(0x101dbd690 + 0x27) = 0x72;  /* 0x100daa640 */
    *(uint8_t *)(0x101dbd690 + 0x28) = 0x9a;  /* 0x100daa65c */
    *(uint8_t *)(0x101dbd690 + 0x29) = 0x6d;  /* 0x100daa680 */
    *(uint8_t *)(0x101dbd690 + 0x2a) = 0x61;  /* 0x100daa68c */
    /* 0x100daa6a0: bfxil w10, w12, #0, #6 */
    *(uint8_t *)(0x101dbd690 + 0x2b) = 0x4f;  /* 0x100daa6a4 */
    *(uint8_t *)(0x101dbd690 + 0x2c) = 0x20;  /* 0x100daa6b0 */
    *(uint8_t *)(0x101dbd690 + 0x2d) = 0x77;  /* 0x100daa6cc */
    *(uint8_t *)(0x101dbd690 + 0x2e) = 0x2f;  /* 0x100daa6d8 */
    *(uint8_t *)(0x101dbd690 + 0x2f) = 0x20;  /* 0x100daa6e4 */
    *(uint8_t *)(0x101dbd690 + 0x30) = 0x43;  /* 0x100daa700 */
    *(uint8_t *)(0x101dbd690 + 0x31) = 0x74;  /* 0x100daa710 */
    *(uint8_t *)(0x101dbd690 + 0x32) = 0x7a;  /* 0x100daa728 */
    *(uint8_t *)(0x101dbd690 + 0x33) = 0x6d;  /* 0x100daa73c */
    *(uint8_t *)(0x101dbd690 + 0x34) = 0x2b;  /* 0x100daa748 */
    *(uint8_t *)(0x101dbd690 + 0x35) = 0xfffffffffffffffb;  /* 0x100daa75c */
    *(uint8_t *)(0x101dbd690 + 0x36) = 0x68;  /* 0x100daa768 */
    *(uint8_t *)(0x101dbd690 + 0x37) = 0x69;  /* 0x100daa77c */
    *(uint8_t *)(0x101dbd690 + 0x38) = 0x66;  /* 0x100daa79c */
    *(uint8_t *)(0x101dbd690 + 0x39) = 0x74;  /* 0x100daa7bc */
    *(uint8_t *)(0x101dbd690 + 0x3a) = 0x29;  /* 0x100daa7d8 */
    *(uint8_t *)(0x101dbd690 + 0x3b) = 0x0;  /* 0x100daa7ec */
    *(uint8_t *)(0x101dbd550) = 0x48;  /* 0x100daa80c */
    *(uint8_t *)(0x101dbd550 + 0x1) = 0xaaaaaa6f;  /* 0x100daa818 */
    *(uint8_t *)(0x101dbd550 + 0x2) = 0x76;  /* 0x100daa830 */
    *(uint8_t *)(0x101dbd550 + 0x3) = 0x7f;  /* 0x100daa848 */
    *(uint8_t *)(0x101dbd550 + 0x4) = 0x72;  /* 0x100daa858 */
    *(uint8_t *)(0x101dbd550 + 0x5) = 0x67;  /* 0x100daa86c */
    *(uint8_t *)(0x101dbd550 + 0x6) = 0x9b;  /* 0x100daa888 */
    *(uint8_t *)(0x101dbd550 + 0x7) = 0x49;  /* 0x100daa894 */
    *(uint8_t *)(0x101dbd550 + 0x8) = 0x64;  /* 0x100daa8b4 */
    *(uint8_t *)(0x101dbd550 + 0x9) = 0xffffffffffffffff;  /* 0x100daa8c8 */
    *(uint8_t *)(0x101dbd550 + 0xa) = 0x20;  /* 0x100daa8d4 */
    *(uint8_t *)(0x101dbd550 + 0xb) = 0x30;  /* 0x100daa8e0 */
    *(uint8_t *)(0x101dbd550 + 0xc) = 0x78;  /* 0x100daa8f0 */
    *(uint8_t *)(0x101dbd550 + 0xd) = 0x25;  /* 0x100daa8fc */
    *(uint8_t *)(0x101dbd550 + 0xe) = 0x30;  /* 0x100daa90c */
    *(uint8_t *)(0x101dbd550 + 0xf) = 0x38;  /* 0x100daa918 */
    *(uint8_t *)(0x101dbd550 + 0x10) = 0xa7;  /* 0x100daa930 */
    *(uint8_t *)(0x101dbd550 + 0x11) = 0x0;  /* 0x100daa940 */
    *(uint8_t *)(0x101dbd392) = 0x44;  /* 0x100daa95c */
    *(uint8_t *)(0x101dbd392 + 0x1) = 0x65;  /* 0x100daa968 */
    *(uint8_t *)(0x101dbd392 + 0x2) = 0xfffffffffffffffb;  /* 0x100daa97c */
    *(uint8_t *)(0x101dbd392 + 0x3) = 0x75;  /* 0x100daa98c */
    *(uint8_t *)(0x101dbd392 + 0x4) = 0x67;  /* 0x100daa99c */
    *(uint8_t *)(0x101dbd392 + 0x5) = 0xffffff23;  /* 0x100daa9a8 */
    *(uint8_t *)(0x101dbd392 + 0x6) = 0x23;  /* 0x100daa9b4 */
    *(uint8_t *)(0x101dbd392 + 0x7) = 0x44;  /* 0x100daa9c0 */
    *(uint8_t *)(0x101dbd392 + 0x8) = 0xffffff65;  /* 0x100daa9cc */
    *(uint8_t *)(0x101dbd392 + 0x9) = 0x6e;  /* 0x100daa9e4 */
    *(uint8_t *)(0x101dbd392 + 0xa) = 0x61;  /* 0x100daa9f4 */
    *(uint8_t *)(0x101dbd392 + 0xb) = 0xfd;  /* 0x100daaa14 */
    *(uint8_t *)(0x101dbd392 + 0xc) = 0x6c;  /* 0x100daaa34 */
    *(uint8_t *)(0x101dbd392 + 0xd) = 0x74;  /* 0x100daaa40 */
    *(uint8_t *)(0x101dbd392 + 0xe) = 0x0;  /* 0x100daaa50 */
    *(uint8_t *)(0x101dbd410) = 0x5b;  /* 0x100daaa70 */
    *(uint8_t *)(0x101dbd410 + 0x1) = 0x6f;  /* 0x100daaa88 */
    *(uint8_t *)(0x101dbd410 + 0x2) = 0x61;  /* 0x100daaa94 */
    *(uint8_t *)(0x101dbd410 + 0x3) = 0x76;  /* 0x100daaaa0 */
    *(uint8_t *)(0x101dbd410 + 0x4) = 0x5d;  /* 0x100daaab4 */
    *(uint8_t *)(0x101dbd410 + 0x5) = 0x46;  /* 0x100daaac4 */
    *(uint8_t *)(0x101dbd410 + 0x6) = 0x4e;  /* 0x100daaad4 */
    *(uint8_t *)(0x101dbd410 + 0x7) = 0x61;  /* 0x100daaaf8 */
    *(uint8_t *)(0x101dbd410 + 0x8) = 0xffffff76;  /* 0x100daab04 */
    *(uint8_t *)(0x101dbd410 + 0x9) = 0x4d;  /* 0x100daab10 */
    *(uint8_t *)(0x101dbd410 + 0xa) = 0x6f;  /* 0x100daab20 */
    *(uint8_t *)(0x101dbd410 + 0xb) = 0x76;  /* 0x100daab2c */
    *(uint8_t *)(0x101dbd410 + 0xc) = 0xffffff65;  /* 0x100daab38 */
    *(uint8_t *)(0x101dbd410 + 0xd) = 0x52;  /* 0x100daab58 */
    *(uint8_t *)(0x101dbd410 + 0xe) = 0x69;  /* 0x100daab68 */
    *(uint8_t *)(0x101dbd410 + 0xf) = 0xac;  /* 0x100daab7c */
    *(uint8_t *)(0x101dbd410 + 0x10) = 0x8a;  /* 0x100daaba0 */
    *(uint8_t *)(0x101dbd410 + 0x11) = 0x45;  /* 0x100daabc0 */
    *(uint8_t *)(0x101dbd410 + 0x12) = 0x73;  /* 0x100daabe4 */
    *(uint8_t *)(0x101dbd410 + 0x13) = 0x22222274;  /* 0x100daac04 */
    *(uint8_t *)(0x101dbd410 + 0x14) = 0x46;  /* 0x100daac14 */
    *(uint8_t *)(0x101dbd410 + 0x15) = 0x6f;  /* 0x100daac24 */
    *(uint8_t *)(0x101dbd410 + 0x16) = 0x72;  /* 0x100daac30 */
    /* 0x100daac3c: bfxil w15, w14, #0, #2 */
    *(uint8_t *)(0x101dbd410 + 0x17) = 0x8b;  /* 0x100daac40 */
    *(uint8_t *)(0x101dbd410 + 0x18) = 0x61;  /* 0x100daac50 */
    *(uint8_t *)(0x101dbd410 + 0x19) = 0x72;  /* 0x100daac5c */
    *(uint8_t *)(0x101dbd410 + 0x1a) = 0x64;  /* 0x100daac78 */
    *(uint8_t *)(0x101dbd410 + 0x1b) = 0x34;  /* 0x100daac8c */
    *(uint8_t *)(0x101dbd410 + 0x1c) = 0x25;  /* 0x100daaca8 */
    *(uint8_t *)(0x101dbd410 + 0x1d) = 0x64;  /* 0x100daacb4 */
    *(uint8_t *)(0x101dbd410 + 0x1e) = 0xa;  /* 0x100daacc4 */
    *(uint8_t *)(0x101dbd410 + 0x1f) = 0x6b;  /* 0x100daacdc */
    *(uint8_t *)(0x101dbd3a8) = 0x3c;  /* 0x100daacfc */
    *(uint8_t *)(0x101dbd3a8 + 0x1) = 0x4e;  /* 0x100daad24 */
    *(uint8_t *)(0x101dbd3a8 + 0x2) = 0x55;  /* 0x100daad3c */
    *(uint8_t *)(0x101dbd3a8 + 0x3) = 0x4c;  /* 0x100daad4c */
    *(uint8_t *)(0x101dbd3a8 + 0x4) = 0x7d;  /* 0x100daad64 */
    *(uint8_t *)(0x101dbd3a8 + 0x5) = 0x3e;  /* 0x100daad74 */
    *(uint8_t *)(0x101dbd3a8 + 0x6) = 0x0;  /* 0x100daada4 */
    *(uint64_t *)(0x101dbd730) = 0x20c;  /* 0x100daadcc */
    *(uint64_t *)(0x101dbd730 + 0x8) = 0x1dc24fa1;  /* 0x100daadcc */
    *(uint64_t *)(0x101dbd730 + 0x8) = 0x20e;  /* 0x100daadf0 */
    *(uint64_t *)(0x101dbd730 + 0x10) = 0xffffffffb3ab7cfc;  /* 0x100daadf0 */
    *(uint64_t *)(0x101dbd730 + 0x10) = 0x201;  /* 0x100daae18 */
    *(uint64_t *)(0x101dbd730 + 0x18) = 0xffffffff934fab0e;  /* 0x100daae18 */
    *(uint64_t *)(0x101dbd730 + 0x18) = 0x204;  /* 0x100daae2c */
    *(uint8_t *)(0x101dbd340) = 0x28;  /* 0x100daae4c */
    *(uint8_t *)(0x101dbd340 + 0x1) = 0xee;  /* 0x100daae64 */
    *(uint8_t *)(0x101dbd340 + 0x2) = 0x65;  /* 0x100daae74 */
    *(uint8_t *)(0x101dbd340 + 0x3) = 0x62;  /* 0x100daae84 */
    *(uint8_t *)(0x101dbd340 + 0x4) = 0x7f;  /* 0x100daae98 */
    /* 0x100daaea4: bfxil w14, w15, #0, #5 */
    *(uint8_t *)(0x101dbd340 + 0x5) = 0x78;  /* 0x100daaea8 */
    *(uint8_t *)(0x101dbd340 + 0x6) = 0x20;  /* 0x100daaeb8 */
    *(uint8_t *)(0x101dbd340 + 0x7) = 0x4c;  /* 0x100daaec8 */
    *(uint8_t *)(0x101dbd340 + 0x8) = 0x7f;  /* 0x100daaee0 */
    *(uint8_t *)(0x101dbd340 + 0x9) = 0x77;  /* 0x100daaef4 */
    *(uint8_t *)(0x101dbd340 + 0xa) = 0xffffff3a;  /* 0x100daaf00 */
    *(uint8_t *)(0x101dbd340 + 0xb) = 0xa8;  /* 0x100daaf18 */
    *(uint8_t *)(0x101dbd340 + 0xc) = 0x41;  /* 0x100daaf2c */
    *(uint8_t *)(0x101dbd340 + 0xd) = 0x75;  /* 0x100daaf38 */
    /* 0x100daaf40: bfxil w14, w16, #0, #4 */
    *(uint8_t *)(0x101dbd340 + 0xe) = 0x78;  /* 0x100daaf48 */
    *(uint8_t *)(0x101dbd340 + 0xf) = 0x6f;  /* 0x100daaf54 */
    *(uint8_t *)(0x101dbd340 + 0x10) = 0x3f;  /* 0x100daaf6c */
    *(uint8_t *)(0x101dbd340 + 0x11) = 0x9b;  /* 0x100daaf8c */
    *(uint8_t *)(0x101dbd340 + 0x12) = 0x69;  /* 0x100daafa4 */
    *(uint8_t *)(0x101dbd340 + 0x13) = 0x73;  /* 0x100daafb8 */
    *(uint8_t *)(0x101dbd340 + 0x14) = 0x9e;  /* 0x100daafcc */
    *(uint8_t *)(0x101dbd340 + 0x15) = 0xffffffffffffffee;  /* 0x100daafe0 */
    *(uint8_t *)(0x101dbd340 + 0x16) = 0x6c;  /* 0x100daafec */
    *(uint8_t *)(0x101dbd340 + 0x17) = 0x65;  /* 0x100dab004 */
    *(uint8_t *)(0x101dbd340 + 0x18) = 0x64;  /* 0x100dab010 */
    *(uint8_t *)(0x101dbd340 + 0x19) = 0xffffffffffffffe7;  /* 0x100dab024 */
    *(uint8_t *)(0x101dbd340 + 0x1a) = 0x73;  /* 0x100dab03c */
    *(uint8_t *)(0x101dbd340 + 0x1b) = 0xffffffffffffffff;  /* 0x100dab050 */
    *(uint8_t *)(0x101dbd340 + 0x1c) = 0x6d;  /* 0x100dab060 */
    *(uint8_t *)(0x101dbd340 + 0x1d) = 0x9a;  /* 0x100dab07c */
    *(uint8_t *)(0x101dbd340 + 0x1e) = 0x20;  /* 0x100dab094 */
    *(uint8_t *)(0x101dbd340 + 0x1f) = 0xb0;  /* 0x100dab0ac */
    *(uint8_t *)(0x101dbd340 + 0x20) = 0x7d;  /* 0x100dab0c0 */
    *(uint8_t *)(0x101dbd340 + 0x21) = 0x47;  /* 0x100dab0cc */
    *(uint8_t *)(0x101dbd340 + 0x22) = 0x75;  /* 0x100dab0dc */
    *(uint8_t *)(0x101dbd340 + 0x23) = 0x69;  /* 0x100dab0e8 */
    *(uint8_t *)(0x101dbd340 + 0x24) = 0xbb;  /* 0x100dab0f4 */
    *(uint8_t *)(0x101dbd340 + 0x25) = 0x65;  /* 0x100dab104 */
    *(uint8_t *)(0x101dbd340 + 0x26) = 0x62;  /* 0x100dab110 */
    *(uint8_t *)(0x101dbd340 + 0x27) = 0x75;  /* 0x100dab12c */
    *(uint8_t *)(0x101dbd340 + 0x28) = 0x7f;  /* 0x100dab140 */
    *(uint8_t *)(0x101dbd340 + 0x29) = 0x5d;  /* 0x100dab154 */
    *(uint8_t *)(0x101dbd340 + 0x2a) = 0xffffff6f;  /* 0x100dab160 */
    *(uint8_t *)(0x101dbd340 + 0x2b) = 0x67;  /* 0x100dab16c */
    *(uint8_t *)(0x101dbd340 + 0x2c) = 0x46;  /* 0x100dab17c */
    *(uint8_t *)(0x101dbd340 + 0x2d) = 0x6c;  /* 0x100dab188 */
    *(uint8_t *)(0x101dbd340 + 0x2e) = 0xffffffffffffffe3;  /* 0x100dab19c */
    *(uint8_t *)(0x101dbd340 + 0x2f) = 0x67;  /* 0x100dab1c4 */
    *(uint8_t *)(0x101dbd340 + 0x30) = 0x73;  /* 0x100dab1d0 */
    *(uint8_t *)(0x101dbd340 + 0x31) = 0x7d;  /* 0x100dab1e4 */
    *(uint8_t *)(0x101dbd340 + 0x32) = 0x61;  /* 0x100dab1f4 */
    *(uint8_t *)(0x101dbd340 + 0x33) = 0x67;  /* 0x100dab208 */
    *(uint8_t *)(0x101dbd340 + 0x34) = 0x76;  /* 0x100dab220 */
    *(uint8_t *)(0x101dbd340 + 0x35) = 0x65;  /* 0x100dab230 */
    *(uint8_t *)(0x101dbd340 + 0x36) = 0x72;  /* 0x100dab23c */
    *(uint8_t *)(0x101dbd340 + 0x37) = 0x20;  /* 0x100dab254 */
    *(uint8_t *)(0x101dbd340 + 0x38) = 0x32;  /* 0x100dab270 */
    *(uint8_t *)(0x101dbd340 + 0x39) = 0xdf;  /* 0x100dab290 */
    *(uint8_t *)(0x101dbd340 + 0x3a) = 0x66;  /* 0x100dab2a0 */
    *(uint8_t *)(0x101dbd340 + 0x3b) = 0x7a;  /* 0x100dab2b4 */
    *(uint8_t *)(0x101dbd340 + 0x3c) = 0x9a;  /* 0x100dab2cc */
    *(uint8_t *)(0x101dbd340 + 0x3d) = 0x6d;  /* 0x100dab2d8 */
    *(uint8_t *)(0x101dbd340 + 0x3e) = 0x9a;  /* 0x100dab2f8 */
    *(uint8_t *)(0x101dbd340 + 0x3f) = 0x73;  /* 0x100dab314 */
    *(uint8_t *)(0x101dbd340 + 0x40) = 0x29;  /* 0x100dab320 */
    *(uint8_t *)(0x101dbd340 + 0x41) = 0xa;  /* 0x100dab32c */
    *(uint8_t *)(0x101dbd340 + 0x42) = 0x0;  /* 0x100dab338 */
    *(uint64_t *)(0x1020818e0) = 0x1;  /* 0x100dab340 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0568, 0x0));  /* table 101df0568, 64 entries */  /* 0x100dab3b8 */
    return 0;  /* 0x100dab3b8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x7a + 0x26f8)) > 0x0)) goto L_100dab4e0;  /* 0x100dab3d8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x7a + 0x26f8)) == 0x0)) goto L_100dab480;  /* 0x100dab40c */
    t1 = ((*(uint32_t *)((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4)) == 0x0 ? 1 : 0);  /* 0x100dab418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0598, t1));  /* table 101df0598, 64 entries */  /* 0x100dab42c */
    return 0;  /* 0x100dab42c */
    t2 = (((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20) == (((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab438 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df05a8, t2));  /* table 101df05a8, 64 entries */  /* 0x100dab44c */
    return 0;  /* 0x100dab44c */
    /* indirect call through *(uint64_t *)(((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20) + 0x10) */  /* 0x100dab45c */
    t3 = ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20) + 0x20) == (((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df05a8, t3));  /* table 101df05a8, 64 entries */  /* 0x100dab47c */
    return 0;  /* 0x100dab47c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df05b8, *(uint8_t *)(0x8d)));  /* table 101df05b8, 64 entries */  /* 0x100dab498 */
    return 0;  /* 0x100dab498 */
    /* 0x100dab4a0: fcmp s0, #0.0 */
    t4 = ((((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20) + 0x20) > (((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(int32_t *)(0x7a + 0x26f8)) ? 1 : 0);  /* 0x100dab4a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df05c8, t4));  /* table 101df05c8, 64 entries */  /* 0x100dab4bc */
    return 0;  /* 0x100dab4bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)))) goto L_100dab604;  /* 0x100dab4d8 */
    t5 = sub_10184fbd8(0x7a, (((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x20, 0x67, 0xd2, 0x2c, 0xb);  /* 0x100dab4dc */
    t6 = (ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) - (*(uint32_t *)(0x8d + 0x20));  /* 0x100dab4e0 */
    t7 = ((ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) > (ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) ? 1 : 0);  /* 0x100dab4e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0858, t7));  /* table 101df0858, 64 entries */  /* 0x100dab500 */
    return 0;  /* 0x100dab500 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101df0868, ((*(uint32_t *)(((*(uint64_t *)(0x7a + 0x2700)) + t6) + 0x4)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab520 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100dab528 */
    return 0;  /* 0x100dab528 */
    t9 = ((ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) > (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0888, t9));  /* table 101df0888, 64 entries */  /* 0x100dab544 */
    return 0;  /* 0x100dab544 */
    t10 = (t6 < (ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) ? 1 : 0);  /* 0x100dab54c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0878, t10));  /* table 101df0878, 64 entries */  /* 0x100dab560 */
    return 0;  /* 0x100dab560 */
    t11 = (ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) - (ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0)));  /* 0x100dab568 */
    _memmove((*(uint64_t *)(0x7a + 0x2700)) + t6, ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)));  /* 0x100dab574 */
    *(uint64_t *)(0x7a + 0x26f8) = (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20));  /* 0x100dab580 */
    t12 = ((ax_dispatch(0x101df05d8, ((*(uint32_t *)(0x8d + 0x13a8)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0))) > (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0888, t12));  /* table 101df0888, 64 entries */  /* 0x100dab59c */
    return 0;  /* 0x100dab59c */
    /* decoy store removed: slot never read */
    if ((t6 > (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)))) goto L_100dab5c4;  /* 0x100dab5c0 */
    goto L_100dab504;  /* 0x100dab5c0 */
    t13 = sub_101861108(0, ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dab5c4 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101df05e8, ((*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) == (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab5d8 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100dab5e0 */
    return 0;  /* 0x100dab5e0 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101df05f8, ((*(uint32_t *)(t6 + 0x13ac)) == (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab5f8 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100dab600 */
    return 0;  /* 0x100dab600 */
    /* 0x100dab608: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101df0608, ((*(uint32_t *)(t6 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab618 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100dab620 */
    return 0;  /* 0x100dab620 */
    /* 0x100dab628: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101df0618, ((*(uint32_t *)(t6 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab638 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100dab640 */
    return 0;  /* 0x100dab640 */
    /* 0x100dab648: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101df0628, ((*(uint32_t *)(t6 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab658 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100dab660 */
    return 0;  /* 0x100dab660 */
    /* 0x100dab668: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101df0638, ((*(uint32_t *)(t6 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab678 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100dab680 */
    return 0;  /* 0x100dab680 */
    /* 0x100dab688: fcmp s1, #0.0 */
    /* 0x100dab694: fmov s0, #1.00000000 */
    /* 0x100dab698: fcmp s1, s0 */
    t20 = ((*(uint32_t *)(t6 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0) ^ ((*(uint32_t *)(t6 + 0x13ac)) > (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0);  /* 0x100dab6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0648, t20 | (/* csinc */ 0) ^ (*(uint32_t *)(t6 + 0xc4c))));  /* table 101df0648, 64 entries */  /* 0x100dab6c0 */
    return 0;  /* 0x100dab6c0 */
    /* 0x100dab6c8: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101df0658, ((*(uint32_t *)(t6 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab6d8 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100dab6e0 */
    return 0;  /* 0x100dab6e0 */
    /* 0x100dab6e8: fmov s1, #1.00000000 */
    /* 0x100dab6ec: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101df0668, ((*(uint32_t *)(t6 + 0x13ac)) < (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab6fc */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100dab704 */
    return 0;  /* 0x100dab704 */
    /* 0x100dab70c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101df0678, ((*(uint32_t *)(t6 + 0x13ac)) <= (*(uint32_t *)(0x7a + 0x26f8)) - (*(uint32_t *)(0x8d + 0x20)) ? 1 : 0));  /* 0x100dab71c */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100dab724 */
    return 0;  /* 0x100dab724 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101df0688, ((*(uint32_t *)(t6 + 0xc78)) + (*(uint32_t *)(t6 + 0xc64)) < (*(uint32_t *)(t6 + 0xc64)) ? 1 : 0));  /* 0x100dab740 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100dab748 */
    return 0;  /* 0x100dab748 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xd18)) > (*(uint32_t *)(t6 + 0xc64)))) goto L_100dad0ec;  /* 0x100dab768 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xd0c)) < (*(uint32_t *)(t6 + 0xc64)))) goto L_100dab7c4;  /* 0x100dab788 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xd0c)) < (*(uint32_t *)(t6 + 0xc64)))) goto L_100dab9b4;  /* 0x100dab7a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xd0c)) == (*(uint32_t *)(t6 + 0xc64)))) goto L_100dab7e0;  /* 0x100dab7c0 */
    goto L_100dab9d0;  /* 0x100dab7c0 */
    t25 = ((ax_dispatch(0x101df06c8, ((*(uint32_t *)(t6 + 0xd0c)) == (*(uint32_t *)(t6 + 0xc64)) ? 1 : 0))) == (*(uint32_t *)(t6 + 0xc64)) ? 1 : 0);  /* 0x100dab7c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df06e8, t25));  /* table 101df06e8, 64 entries */  /* 0x100dab7dc */
    return 0;  /* 0x100dab7dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df06f8, *(uint8_t *)(t6 + 0x7c)));  /* table 101df06f8, 64 entries */  /* 0x100dab7f4 */
    return 0;  /* 0x100dab7f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0708, *(uint8_t *)(t6 + 0x7d)));  /* table 101df0708, 64 entries */  /* 0x100dab80c */
    return 0;  /* 0x100dab80c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0718, *(uint8_t *)(t6 + 0x7e)));  /* table 101df0718, 64 entries */  /* 0x100dab824 */
    return 0;  /* 0x100dab824 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0728, *(uint8_t *)(t6 + 0x7f)));  /* table 101df0728, 64 entries */  /* 0x100dab83c */
    return 0;  /* 0x100dab83c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x27b0)) == (*(uint32_t *)(t6 + 0xc64)))) goto L_100dad100;  /* 0x100dab85c */
    /* 0x100dab868: fmov s0, #1.00000000 */
    /* 0x100dab86c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x27b0)) > (*(uint32_t *)(t6 + 0xc64)))) goto L_100dab888;  /* 0x100dab884 */
    goto L_100dab8a8;  /* 0x100dab884 */
    /* 0x100dab88c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x27b0)) != (*(uint32_t *)(t6 + 0xc64)))) goto L_100dad0f4;  /* 0x100dab8a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x8)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dab928;  /* 0x100dab8cc */
    *(uint8_t *)(t6 + 0x52) = *(uint32_t *)(t6 + 0xc44);  /* 0x100dab8d4 */
    *(uint64_t *)(t6 + 0x8) = (*(uint32_t *)(t6 + 0x8)) & (*(uint32_t *)(t6 + 0xc44));  /* 0x100dab8dc */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101df0778, ((*(uint32_t *)(t6 + 0x8)) & (*(uint32_t *)(t6 + 0xc44)) == (*(uint32_t *)(t6 + 0xc44)) ? 1 : 0));  /* 0x100dab8f0 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100dab8f8 */
    return 0;  /* 0x100dab8f8 */
    *(uint8_t *)(t6 + 0x53) = 0;  /* 0x100dab8fc */
    *(uint64_t *)(t6 + 0x8) = (*(uint32_t *)(t6 + 0x8)) & (*(uint32_t *)(t6 + 0xc44)) & (*(uint32_t *)(t6 + 0xc44));  /* 0x100dab904 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbc8)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dab994;  /* 0x100dab924 */
    goto L_100dab964;  /* 0x100dab924 */
    t27 = ((ax_dispatch(0x101df0788, ((*(uint64_t *)(t6 + 0xbc8)) == (*(uint32_t *)(t6 + 0xc44)) ? 1 : 0))) == (*(uint32_t *)(t6 + 0xc44)) ? 1 : 0);  /* 0x100dab92c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0778, t27));  /* table 101df0778, 64 entries */  /* 0x100dab940 */
    return 0;  /* 0x100dab940 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbc8)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dab994;  /* 0x100dab960 */
    /* 0x100dab978: ccmp x8, x16, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbe0)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dab9d4;  /* 0x100dab990 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbd0)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100daba34;  /* 0x100dab9b0 */
    goto L_100daba04;  /* 0x100dab9b0 */
    t28 = ((ax_dispatch(0x101df07a8, ((*(uint64_t *)(t6 + 0xbd0)) == (*(uint32_t *)(t6 + 0xc44)) ? 1 : 0))) == (*(uint32_t *)(t6 + 0xc44)) ? 1 : 0);  /* 0x100dab9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df06d8, t28));  /* table 101df06d8, 64 entries */  /* 0x100dab9cc */
    return 0;  /* 0x100dab9cc */
    t29 = sub_10185a95c(t13, ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dab9d0 */
    *(uint64_t *)(t6 + 0xbe0) = *(uint32_t *)(t6 + 0xc44) + 0x100e42000;  /* 0x100dab9e0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbd0)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100daba34;  /* 0x100daba00 */
    /* 0x100daba18: ccmp x8, x16, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0xbe8)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabac0;  /* 0x100daba30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df07c8, *(uint8_t *)(t6 + (*(uint32_t *)(t6 + 0xc44)))));  /* table 101df07c8, 64 entries */  /* 0x100daba50 */
    return 0;  /* 0x100daba50 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x26d8)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100daba74;  /* 0x100daba70 */
    goto L_100dad0f8;  /* 0x100daba70 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) == (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabb10;  /* 0x100daba90 */
    t30 = sub_100dfd758(*(uint64_t *)(t6 + 0x28), ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100daba94 */
    *(uint8_t *)(t6 + (*(uint32_t *)(t6 + 0xc44))) = *(uint32_t *)(t6 + 0xc44);  /* 0x100daba9c */
    /* 0x100dabaa4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) > (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabb38;  /* 0x100dababc */
    goto L_100dabbcc;  /* 0x100dababc */
    *(uint64_t *)(t6 + 0xbe8) = *(uint32_t *)(t6 + 0x26b4) + 0x100e42000;  /* 0x100dabacc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df07c8, *(uint8_t *)(t6 + (*(uint32_t *)(t6 + 0x26b4)))));  /* table 101df07c8, 64 entries */  /* 0x100dabaec */
    return 0;  /* 0x100dabaec */
    /* 0x100dabaf4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) > (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabb38;  /* 0x100dabb0c */
    goto L_100dabbcc;  /* 0x100dabb0c */
    *(uint8_t *)(t6 + (*(uint32_t *)(t6 + 0x26b4))) = *(uint32_t *)(t6 + 0x26b4);  /* 0x100dabb14 */
    /* 0x100dabb1c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) > (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabb38;  /* 0x100dabb34 */
    goto L_100dabbcc;  /* 0x100dabb34 */
    /* 0x100dabb3c: fsub s0, s0, s1 */
    *(uint64_t *)(t6 + 0x26b4) = *(uint32_t *)(t6 + 0x20);  /* 0x100dabb40 */
    /* 0x100dabb44: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) > (*(uint32_t *)(t6 + 0xc44)))) goto L_100dabbcc;  /* 0x100dabb5c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x28)) == (*(uint32_t *)(t6 + 0x20)))) {
        t31 = sub_100d9b310(*(uint64_t *)(t6 + 0x28), ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dabb80 */
        *(uint64_t *)(t6 + 0x26b4) = 0;  /* 0x100dabb84 */
        /* 0x100dabb8c: fcvt d1, s0 */
        /* 0x100dabb94: fadd d1, d2, d1 */
        *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabb98 */
        *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabba4 */
        *(uint16_t *)(*(uint32_t *)(t6 + 0xc44) + 0x7a) = 0;  /* 0x100dabba8 */
        *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabbac */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df0828, (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))));  /* table 101df0828, 64 entries */  /* 0x100dabbc8 */
        return 0;  /* 0x100dabbc8 */
        /* 0x100dabbd0: fcvt d1, s0 */
        /* 0x100dabbd8: fadd d1, d2, d1 */
        *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabbdc */
        *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabbe8 */
        *(uint16_t *)(*(uint32_t *)(t6 + 0xc44) + 0x7a) = 0;  /* 0x100dabbec */
        *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabbf0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101df0828, (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))));  /* table 101df0828, 64 entries */  /* 0x100dabc0c */
        return 0;  /* 0x100dabc0c */
        goto L_100dabcb4;  /* 0x100dabc10 */
    }
    *(uint8_t *)(t6 + 0xb4) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabc18 */
    *(uint64_t *)(t6 + 0x26b4) = 0;  /* 0x100dabc1c */
    /* 0x100dabc24: fcvt d1, s0 */
    /* 0x100dabc2c: fadd d1, d2, d1 */
    *(uint64_t *)(0x7a + 0x13a0) = *(uint32_t *)(0x7a + 0x13a0);  /* 0x100dabc30 */
    *(uint64_t *)(0x7a + 0x13a8) = (*(uint32_t *)(0x7a + 0x13a8)) + (*(uint32_t *)(0x7a + 0x13a0));  /* 0x100dabc3c */
    *(uint16_t *)(*(uint32_t *)(t6 + 0xc44) + 0x7a) = 0;  /* 0x100dabc40 */
    *(uint64_t *)(0x7a + 0x1450) = 0;  /* 0x100dabc44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0828, (*(uint32_t *)(0x7a + 0x2604)) >> (*(uint32_t *)(0x7a + 0x13a0))));  /* table 101df0828, 64 entries */  /* 0x100dabc60 */
    return 0;  /* 0x100dabc60 */
    t32 = sub_100d7dc8c(*(uint32_t *)(0x7a + 0x13a0), ((*(uint64_t *)(0x7a + 0x2700)) + t6) + (*(uint32_t *)(0x8d + 0x20)), t11 << (*(uint32_t *)(0x8d + 0x20)), 0xd2, 0x2c, 0xb);  /* 0x100dabc68 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7a + 0x2608)) == (*(uint32_t *)(0x7a + 0x13a0)))) goto L_100dabca8;  /* 0x100dabc8c */
    t33 = (uint64_t)_memcpy(t32, *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)));  /* 0x100dabc9c */
    t34 = sub_100d7dea4(*(uint64_t *)(0x7a + 0x2608), *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)), 0xd2, 0x2c, 0xb);  /* 0x100dabca4 */
    *(uint64_t *)(0x7a + 0x2604) = 0;  /* 0x100dabcac */
L_100dabcb4:;
    *(uint64_t *)(0x7a + 0x2600) = 0;  /* 0x100dabcb4 */
    /* 0x100dabcc4: fsub s1, s0, s1 */
    /* 0x100dabccc: fadd s1, s2, s1 */
    *(uint64_t *)(0x7a + 0x29ec) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabcd0 */
    *(uint64_t *)((*(int32_t *)(0x7a + 0x29e4) + 0x7a) + 0x28f4) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabcd4 */
    /* 0x100dabcec: smull x9, w8, w9 */
    t35 = (0x88880000 >> (*(uint32_t *)(0x7a + 0x29ec))) + (*(int32_t *)(0x7a + 0x29e4)) + (*(uint32_t *)(0x7a + 0x29ec)) >> (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabcf8 */
    t36 = t35 + (0x88880000 >> (*(uint32_t *)(0x7a + 0x29ec))) + (*(int32_t *)(0x7a + 0x29e4)) + (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabcfc */
    *(uint64_t *)(0x7a + 0x29e4) = t36 * (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x29e4)) + (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd08 */
    t37 = ((*(uint32_t *)(0x7a + 0x29e8)) < (*(uint32_t *)(0x7a + 0x29ec)) ? *(uint32_t *)(0x7a + 0x29e8) : *(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd18 */
    *(uint64_t *)(0x7a + 0x29e8) = t37 + (*(uint32_t *)(0x7a + 0x29ec));  /* 0x100dabd20 */
    /* 0x100dabd28: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x29e8)) > (*(uint32_t *)(0x7a + 0x29ec)))) goto L_100dabd6c;  /* 0x100dabd40 */
    /* 0x100dabd48: fmov s0, w8 */
    *(uint64_t *)(0x7a + 0xb8) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabd4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0898, (*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec))));  /* table 101df0898, 64 entries */  /* 0x100dabd68 */
    return 0;  /* 0x100dabd68 */
    /* 0x100dabd6c: scvtf s1, w8 */
    /* 0x100dabd70: fdiv s0, s0, s1 */
    /* 0x100dabd74: fmov s1, #1.00000000 */
    /* 0x100dabd78: fdiv s0, s1, s0 */
    *(uint64_t *)(0x7a + 0xb8) = *(uint32_t *)(0x7a + 0x29ec);  /* 0x100dabd7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0898, (*(uint32_t *)(0x7a + 0x13ec)) >> (*(uint32_t *)(0x7a + 0x29ec))));  /* table 101df0898, 64 entries */  /* 0x100dabd98 */
    return 0;  /* 0x100dabd98 */
    t38 = sub_100d7dc8c(*(uint32_t *)(0x7a + 0x29ec), *(uint64_t *)(0x7a + 0x2608), (*(int32_t *)(0x7a + 0x2600)) << (*(uint32_t *)(0x7a + 0x13a0)), 0xd2, 0x2c, 0xb);  /* 0x100dabda0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7a + 0x13f0)) == (*(uint32_t *)(0x7a + 0x29ec)))) goto L_100dabde4;  /* 0x100dabdc4 */
    t39 = (uint64_t)_memcpy(t38, *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)));  /* 0x100dabdd8 */
    t40 = sub_100d7dea4(*(uint64_t *)(0x7a + 0x13f0), *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabde0 */
    *(uint64_t *)(0x7a + 0x13ec) = 0;  /* 0x100dabde8 */
    *(uint64_t *)(0x7a + 0x13e8) = 0;  /* 0x100dabdec */
    t41 = sub_100db33a8(*(uint8_t *)(0x7a + 0x5a), *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabdf4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x1fa0)) == (*(uint32_t *)(0x7a + 0x29ec)))) goto L_100dabe1c;  /* 0x100dabe18 */
    goto L_100dad0f0;  /* 0x100dabe18 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t6 + 0x1fa8))) + 0x4) = 0x5;  /* 0x100dabe30 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t6 + 0x1fa8))) + 0xc) = 0;  /* 0x100dabe34 */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t6 + 0x1fa8))) + 0x10) = *(uint64_t *)(t6 + 0x10);  /* 0x100dabe3c */
    *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t6 + 0x1fa8))) + 0x18) = *(uint64_t *)(t6 + 0x18);  /* 0x100dabe44 */
    /* 0x100dabe48: fmov s0, w8 */
    /* 0x100dabe4c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x1fa0)) > (*(uint32_t *)(0x7a + 0x29ec)))) goto L_100dabe68;  /* 0x100dabe64 */
    goto L_100dad0cc;  /* 0x100dabe64 */
    /* 0x100dabe6c: fmov s0, w8 */
    /* 0x100dabe70: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0x1fa0)) <= (*(uint32_t *)(0x7a + 0x29ec)))) goto L_100dad0cc;  /* 0x100dabe88 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t6 + 0x1fa0)) == 0x5)) goto L_100dac068;  /* 0x100dabeb0 */
    *(uint64_t *)(t41 + 0xc0) = *(uint32_t *)(t41 + 0xd0);  /* 0x100dabebc */
    *(uint64_t *)(t41 + 0xd0) = 0;  /* 0x100dabec0 */
    *(uint64_t *)(t41 + 0xd8) = 0;  /* 0x100dabec0 */
    t42 = sub_100e43460(t41, *(uint64_t *)(0x7a + 0x13f0), (*(int32_t *)(0x7a + 0x13e8)) << (*(uint32_t *)(0x7a + 0x29ec)) - (*(int32_t *)(0x7a + 0x13e8)), 0xd2, 0x2c, 0xb);  /* 0x100dabec4 */
    t43 = ((t6 + (*(uint32_t *)(t6 + 0x26b4))) == (t6 + (*(uint32_t *)(t6 + 0x26b4))) + (*(int32_t *)(t6 + 0x1fa0)) ? 1 : 0);  /* 0x100dabecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df08f8, t43));  /* table 101df08f8, 64 entries */  /* 0x100dabee0 */
    return 0;  /* 0x100dabee0 */
    t44 = (*(uint32_t *)(t6 + 0xc)) + (*(uint32_t *)(t6 + 0xc)) | (*(uint32_t *)(t41 + 0xd0)) + (*(uint32_t *)(t41 + 0xd0));  /* 0x100dabef8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t6 + 0x1130)) == (*(uint32_t *)(t41 + 0xd0)))) goto L_100dac0a0;  /* 0x100dabf1c */
    t45 = *(uint64_t *)((*(uint64_t *)((t6 + (*(uint32_t *)(t6 + 0x26b4))) + (*(int32_t *)(t6 + 0x1fa0)))) + 0x2d8);  /* 0x100dabf34 */
    /* decoy store removed: slot never read */
    if ((t45 == t6)) goto L_100dabf54;  /* 0x100dabf50 */
    goto L_100dabfac;  /* 0x100dabf50 */
    t46 = sub_100c5d034(*(uint64_t *)((t6 + (*(uint32_t *)(t6 + 0x26b4))) + (*(int32_t *)(t6 + 0x1fa0))), *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dabf60 */
    t47 = ((*(int32_t *)(t6 + 0x1130)) << (*(uint32_t *)(t41 + 0xd0)) - (*(uint32_t *)(t41 + 0xd0)) == (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0);  /* 0x100dabf6c */
    /* decoy store removed: slot never read */
    t48 = (*(int32_t *)(t6 + 0x1130)) << (*(uint32_t *)(t41 + 0xd0)) - (*(uint32_t *)(t41 + 0xd0)) - (*(uint32_t *)(t41 + 0xd0));  /* 0x100dabf7c */
    ax_indirect_jump(ax_dispatch(0x101df0958, t47));  /* table 101df0958, 64 entries */  /* 0x100dabf84 */
    return 0;  /* 0x100dabf84 */
    t49 = *(uint64_t *)((t6 + (*(uint32_t *)(t6 + 0x26b4))) + (*(int32_t *)(t6 + 0x1fa0)) + (*(uint32_t *)(t41 + 0xd0)));  /* 0x100dabf88 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t49 + 0x2d8)) == t6)) goto L_100dabf54;  /* 0x100dabfa8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t49 + 0x2b0)) == (*(uint32_t *)(t41 + 0xd0)))) goto L_100dad0b8;  /* 0x100dabfc8 */
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101df0938, ((*(uint32_t *)((*(uint64_t *)(t49 + 0x2b0)) + 0xa4)) == (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0));  /* 0x100dabfe0 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100dabfe8 */
    return 0;  /* 0x100dabfe8 */
    /* decoy store removed: slot never read */
    if (((t44 >> (*(uint32_t *)(t41 + 0xd0))) == (*(uint8_t *)(t49 + 0x51)))) goto L_100dac00c;  /* 0x100dac008 */
    goto L_100dad0c0;  /* 0x100dac008 */
    t51 = (t6 + (*(uint32_t *)(t6 + 0x26b4))) + (*(int32_t *)(t6 + 0x1fa0)) + (*(uint32_t *)(t41 + 0xd0)) + (*(uint32_t *)(t41 + 0xd0));  /* 0x100dac00c */
    /* decoy store removed: slot never read */
    if ((t48 == (*(uint32_t *)(t41 + 0xd0)))) goto L_100dac030;  /* 0x100dac02c */
    goto L_100dabf88;  /* 0x100dac02c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t6 + 0x1fa0)) == (*(uint32_t *)(t41 + 0xd0)))) goto L_100dac118;  /* 0x100dac064 */
    goto L_100dac0d0;  /* 0x100dac064 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t6 + 0x1130)) == 0x7f7fffff)) goto L_100dac0a0;  /* 0x100dac09c */
    goto L_100dabf20;  /* 0x100dac09c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t6 + 0x1fa0)) == 0x7f7fffff)) goto L_100dac118;  /* 0x100dac0cc */
    /* 0x100dac0d8: fadd v2.2s, v1.2s, v2.2s */
    /* 0x100dac0e0: fcmgt v2.4s, v0.4s, v1.4s */
    /* 0x100dac0e4: xtn v2.4h, v2.4s */
    /* 0x100dac0e8: fcmgt v3.4s, v1.4s, v0.4s */
    /* 0x100dac0ec: xtn v3.4h, v3.4s */
    /* 0x100dac0f4: sshll v2.4s, v2.4h, #0 */
    /* 0x100dac0f8: bit v0.16b, v1.16b, v2.16b */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101df0988, ((*(uint64_t *)(t6 + 0x1fa8)) == (*(uint64_t *)(t6 + 0x1fa8)) + (*(int32_t *)(t6 + 0x1fa0)) ? 1 : 0));  /* 0x100dac10c */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100dac114 */
    return 0;  /* 0x100dac114 */
    *(uint64_t *)(t6 + 0x11a0) = *(uint32_t *)((ax_dispatch(0x101df0968, ((*(int32_t *)(t6 + 0x1fa0)) == 0x7f7fffff ? 1 : 0))) + 0x8);  /* 0x100dac11c */
    *(uint64_t *)(t6 + 0x1190) = *(uint32_t *)(t6 + 0xd58);  /* 0x100dac124 */
    t53 = sub_100c4b1f4(t6 + (*(uint32_t *)((ax_dispatch(0x101df0968, ((*(int32_t *)(t6 + 0x1fa0)) == 0x7f7fffff ? 1 : 0))) + 0x8)), *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac130 */
    *(uint64_t *)(t6 + 0x119c) = *(uint8_t *)(t6 + 0xd54);  /* 0x100dac138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0978, *(uint8_t *)(t6 + 0xd55)));  /* table 101df0978, 64 entries */  /* 0x100dac150 */
    return 0;  /* 0x100dac150 */
    t54 = ((*(uint32_t *)(*(uint64_t *)(t6 + 0x40))) | (*(uint32_t *)(t6 + 0xd5c)) == (*(uint32_t *)(*(uint64_t *)(t6 + 0x40))) ^ (*(uint32_t *)(t6 + 0xd5c)) ? 1 : 0);  /* 0x100dac168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0998, t54));  /* table 101df0998, 64 entries */  /* 0x100dac17c */
    return 0;  /* 0x100dac17c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df09a8, *(uint8_t *)(t6 + 0xd56)));  /* table 101df09a8, 64 entries */  /* 0x100dac194 */
    return 0;  /* 0x100dac194 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xc)) == (*(uint32_t *)(t6 + 0xd5c)))) goto L_100dac1b8;  /* 0x100dac1b4 */
    goto L_100dac234;  /* 0x100dac1b4 */
    *(uint64_t *)(t6 + 0x1198) = *(uint32_t *)(t6 + 0xd5c);  /* 0x100dac1bc */
    t55 = (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0xc)) | (*(uint32_t *)(t6 + 0xd5c));  /* 0x100dac1cc */
    /* decoy store removed: slot never read */
    if ((t55 == (*(uint32_t *)(t6 + 0xd5c)))) goto L_100dac270;  /* 0x100dac1e8 */
    goto L_100dac2c0;  /* 0x100dac1e8 */
    *(uint64_t *)(t6 + 0x119c) = (ax_dispatch(0x101df09c8, (t55 == (*(uint32_t *)(t6 + 0xd5c)) ? 1 : 0))) | (*(uint32_t *)(t6 + 0xd5c));  /* 0x100dac1f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df09a8, *(uint8_t *)(t6 + 0xd56)));  /* table 101df09a8, 64 entries */  /* 0x100dac208 */
    return 0;  /* 0x100dac208 */
    t56 = (ax_dispatch(0x101df09c8, (t55 == (*(uint32_t *)(t6 + 0xd5c)) ? 1 : 0))) | (*(uint32_t *)(t6 + 0xd5c)) | (*(uint32_t *)(t6 + 0xd5c));  /* 0x100dac20c */
    *(uint64_t *)(t6 + 0x119c) = t56;  /* 0x100dac210 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t6 + 0xc)) == (*(uint32_t *)(t6 + 0xd5c)))) goto L_100dac1b8;  /* 0x100dac230 */
    *(uint64_t *)(t6 + 0x119c) = t56 | (*(uint32_t *)(t6 + 0xd5c));  /* 0x100dac238 */
    *(uint64_t *)(t6 + 0x1198) = *(uint32_t *)(t6 + 0xd5c);  /* 0x100dac240 */
    t57 = (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0xc)) | (*(uint32_t *)(t6 + 0xd5c));  /* 0x100dac250 */
    /* decoy store removed: slot never read */
    if ((t57 == (*(uint32_t *)(t6 + 0xd5c)))) goto L_100dac270;  /* 0x100dac26c */
    goto L_100dac2c0;  /* 0x100dac26c */
    t58 = ((*(int32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1130)) == (*(uint32_t *)(t6 + 0xd5c)) ? 1 : 0);  /* 0x100dac27c */
    t59 = (*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1138)) + (*(int32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1130));  /* 0x100dac280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df09d8, t58));  /* table 101df09d8, 64 entries */  /* 0x100dac294 */
    return 0;  /* 0x100dac294 */
    *(uint8_t *)((ax_dispatch(0x101df09d8, t58)) + 0x50) = *(uint32_t *)(t6 + 0xd5c);  /* 0x100dac2a0 */
    t60 = ((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1138)) == t59 ? 1 : 0);  /* 0x100dac2a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df09e8, t60));  /* table 101df09e8, 64 entries */  /* 0x100dac2bc */
    return 0;  /* 0x100dac2bc */
    /* 0x100dac2c4: fcmp s0, #0.0 */
    t61 = ((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1138)) != t59 ? 1 : 0);  /* 0x100dac2c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df09f8, t61));  /* table 101df09f8, 64 entries */  /* 0x100dac2dc */
    return 0;  /* 0x100dac2dc */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0xc40)) = *(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1128);  /* 0x100dac2e0 */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1128)) = 0;  /* 0x100dac2e4 */
    t62 = sub_100dd9fc0(t53, *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac2e8 */
    /* 0x100dac2f4: fcmp s8, #0.0 */
    t63 = ((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1138)) > t59 ? 1 : 0);  /* 0x100dac2f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0a08, t63));  /* table 101df0a08, 64 entries */  /* 0x100dac30c */
    return 0;  /* 0x100dac30c */
    /* 0x100dac314: fcmp s0, #0.0 */
    /* 0x100dac318: fmov s1, #20.00000000 */
    /* 0x100dac31c: fcsel s8, s0, s1, gt */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0xc40)) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac320 */
L_100dac328:;
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1154)) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac32c */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1150)) = 0;  /* 0x100dac330 */
    /* 0x100dac334: movi d1, #0000000000000000 */
    /* 0x100dac33c: fmov s0, s8 */
    t64 = sub_100dda41c(t62, *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac340 */
    t65 = ((*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) == (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f34)) ? 1 : 0);  /* 0x100dac350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0a18, t65));  /* table 101df0a18, 64 entries */  /* 0x100dac364 */
    return 0;  /* 0x100dac364 */
    t66 = (*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38)) + (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30));  /* 0x100dac36c */
    *(uint64_t *)(t66 + 0x8) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac374 */
    *(uint64_t *)(t66 + 0x10) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac374 */
    t67 = (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) + (*(uint32_t *)(t62 + 0x1c));  /* 0x100dac37c */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) = t67;  /* 0x100dac380 */
    t68 = *(uint64_t *)((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1140)) + 0x8);  /* 0x100dac388 */
    /* decoy store removed: slot never read */
    if ((t68 == (*(uint32_t *)(t62 + 0x1c)))) goto L_100dac3a8;  /* 0x100dac3a4 */
    goto L_100dac474;  /* 0x100dac3a4 */
    t69 = sub_101858f60(t64, *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac3a8 */
    t70 = ((ax_dispatch(0x101df0a48, (t68 == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0))) == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0);  /* 0x100dac3b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0a28, t70));  /* table 101df0a28, 64 entries */  /* 0x100dac3c8 */
    return 0;  /* 0x100dac3c8 */
    goto L_100dac3e0;  /* 0x100dac3d8 */
L_100dac3dc:;
L_100dac3e0:;
    t71 = ((*(uint32_t *)(t62 + 0x1c)) > (ax_dispatch(0x101df0a48, (t68 == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0))) + (*(uint32_t *)(t62 + 0x1c)) ? *(uint32_t *)(t62 + 0x1c) : (ax_dispatch(0x101df0a48, (t68 == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0))) + (*(uint32_t *)(t62 + 0x1c)));  /* 0x100dac3e4 */
    t72 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint32_t *)(t6 + 0x13a8), (t44 != (*(uint32_t *)(t41 + 0xd0)) ? 1 : 0), 0xd2, 0x2c, 0xb);  /* 0x100dac3ec */
    t73 = ((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38)) == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0);  /* 0x100dac3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0a38, t73));  /* table 101df0a38, 64 entries */  /* 0x100dac410 */
    return 0;  /* 0x100dac410 */
    t74 = (*(int32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) << (*(uint32_t *)(t62 + 0x1c));  /* 0x100dac418 */
    t75 = (uint64_t)_memcpy(t72, *(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38), t74);  /* 0x100dac420 */
    t76 = sub_100d7dea4(*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38), *(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38), t74, 0xd2, 0x2c, 0xb);  /* 0x100dac428 */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f34)) = t71;  /* 0x100dac430 */
    t77 = t72 + (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30));  /* 0x100dac438 */
    *(uint64_t *)(t77 + 0x8) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac440 */
    *(uint64_t *)(t77 + 0x10) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac440 */
    t78 = (*(uint32_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) + (*(uint32_t *)(t62 + 0x1c));  /* 0x100dac448 */
    *(uint64_t *)((((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f30)) = t78;  /* 0x100dac44c */
    t79 = *(uint64_t *)((*(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1140)) + 0x8);  /* 0x100dac454 */
    /* decoy store removed: slot never read */
    if ((t79 == (*(uint32_t *)(t62 + 0x1c)))) goto L_100dac3a8;  /* 0x100dac470 */
    *(uint8_t *)(*(uint32_t *)(t62 + 0x1c) + 0x7a) = *(uint32_t *)(t62 + 0x1c);  /* 0x100dac480 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x7a + 0x1fa0)) == (*(uint32_t *)(t62 + 0x1c)))) goto L_100dac4d0;  /* 0x100dac4a8 */
    *(uint8_t *)((ax_dispatch(0x101df0a58, ((*(int32_t *)(0x7a + 0x1fa0)) == (*(uint32_t *)(t62 + 0x1c)) ? 1 : 0))) + 0x58) = 0;  /* 0x100dac4b0 */
    /* decoy store removed: slot never read */
    t80 = ax_dispatch(0x101df0a78, ((*(uint64_t *)(0x7a + 0x1fa8)) == (*(uint64_t *)(0x7a + 0x1fa8)) + (*(int32_t *)(0x7a + 0x1fa0)) ? 1 : 0));  /* 0x100dac4c4 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100dac4cc */
    return 0;  /* 0x100dac4cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0a68, *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0xe18)));  /* table 101df0a68, 64 entries */  /* 0x100dac4e4 */
    return 0;  /* 0x100dac4e4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x21ec)) == (*(uint32_t *)(0x7a + 0x14d4)))) goto L_100dac5b8;  /* 0x100dac508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0ab8, *(uint8_t *)(0x7a + 0x81)));  /* table 101df0ab8, 64 entries */  /* 0x100dac520 */
    return 0;  /* 0x100dac520 */
    *(uint64_t *)(0x7a + 0x14b4) = 0;  /* 0x100dac524 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(t62 + 0x1c)))) goto L_100dac7d0;  /* 0x100dac544 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(t62 + 0x1c)))) goto L_100dac5fc;  /* 0x100dac564 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)))) goto L_100dac628;  /* 0x100dac584 */
    /* 0x100dac590: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac594 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)))) goto L_100dac65c;  /* 0x100dac5b4 */
    goto L_100dac828;  /* 0x100dac5b4 */
    /* decoy store removed: slot never read */
    t81 = ax_dispatch(0x101df0a98, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0));  /* 0x100dac5d0 */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100dac5d8 */
    return 0;  /* 0x100dac5d8 */
    /* decoy store removed: slot never read */
    t82 = ax_dispatch(0x101df0aa8, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1508)) == (*(uint32_t *)(0x7a + 0x14bc)) ? 1 : 0));  /* 0x100dac5f0 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100dac5f8 */
    return 0;  /* 0x100dac5f8 */
    *(uint64_t *)(0x7a + 0x14c0) = 0;  /* 0x100dac600 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac604 */
    *(uint16_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac608 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)))) goto L_100dac860;  /* 0x100dac624 */
    goto L_100dac68c;  /* 0x100dac624 */
    *(uint64_t *)(0x7a + 0x14cc) = 0;  /* 0x100dac628 */
    /* 0x100dac634: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac638 */
    t83 = ((*(uint32_t *)(0x7a + 0x14d4)) == (ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) ? 1 : 0);  /* 0x100dac644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b28, t83));  /* table 101df0b28, 64 entries */  /* 0x100dac658 */
    return 0;  /* 0x100dac658 */
    *(uint64_t *)(0x7a + 0x14c0) = ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0));  /* 0x100dac65c */
    *(uint64_t *)(0x7a + 0x14c4) = 0;  /* 0x100dac660 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac664 */
    *(uint16_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac668 */
    t84 = ((ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0);  /* 0x100dac670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b38, t84));  /* table 101df0b38, 64 entries */  /* 0x100dac688 */
    return 0;  /* 0x100dac688 */
    t85 = ((*(uint32_t *)(0x7a + 0x14d8)) == (ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) ? 1 : 0);  /* 0x100dac694 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b48, t85));  /* table 101df0b48, 64 entries */  /* 0x100dac6a8 */
    return 0;  /* 0x100dac6a8 */
    t86 = ((*(uint32_t *)(0x7a + 0x1504)) == (ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) ? 1 : 0);  /* 0x100dac6b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b58, t86));  /* table 101df0b58, 64 entries */  /* 0x100dac6c8 */
    return 0;  /* 0x100dac6c8 */
L_100dac6d0:;
    /* 0x100dac6d8: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14dc) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac6dc */
    goto L_100dac86c;  /* 0x100dac6e0 */
L_100dac6e4:;
    *(uint64_t *)((ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) + 0x14d8) = *(uint32_t *)(0x7a + 0x20);  /* 0x100dac6e4 */
    t87 = *(uint32_t *)((ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) + 0x1508);  /* 0x100dac6e8 */
    /* decoy store removed: slot never read */
    if ((t87 == (*(uint32_t *)(0x7a + 0x20)))) goto L_100dac708;  /* 0x100dac704 */
    goto L_100dac50c;  /* 0x100dac704 */
    *(uint8_t *)(((ax_dispatch(0x101df0b38, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14c8)) ? 1 : 0))) + (*(uint32_t *)(0x7a + 0x14dc)))) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0ab8, *(uint8_t *)(0x7a + 0x81)));  /* table 101df0ab8, 64 entries */  /* 0x100dac728 */
    return 0;  /* 0x100dac728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0ac8, *(uint8_t *)(0x7a + 0xfc)));  /* table 101df0ac8, 64 entries */  /* 0x100dac740 */
    return 0;  /* 0x100dac740 */
    *(uint64_t *)(0x7a + 0x14b4) = 0;  /* 0x100dac744 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)))) goto L_100dac768;  /* 0x100dac764 */
    goto L_100dac7b0;  /* 0x100dac764 */
    *(uint64_t *)(0x7a + 0x14b4) = *(uint32_t *)(0x7a + 0x14c0);  /* 0x100dac76c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)))) goto L_100dac7d0;  /* 0x100dac78c */
    goto L_100dac548;  /* 0x100dac78c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14c4)) > (*(uint32_t *)(0x7a + 0x14dc)))) goto L_100dac768;  /* 0x100dac7ac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14c0)) == (*(uint32_t *)(0x7a + 0x14dc)))) goto L_100dac7d0;  /* 0x100dac7cc */
    goto L_100dac548;  /* 0x100dac7cc */
    /* 0x100dac7d4: movi d0, #0000000000000000 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14dc);  /* 0x100dac7d8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14bc)) == (*(uint32_t *)(0x7a + 0x14dc)))) goto L_100daca30;  /* 0x100dac7f4 */
    /* 0x100dac800: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x14c8) = *(uint32_t *)(0x7a + 0x14c8);  /* 0x100dac804 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14bc)))) goto L_100dac65c;  /* 0x100dac824 */
    /* 0x100dac82c: fadd s0, s0, s1 */
    *(uint64_t *)(0x7a + 0x14cc) = *(uint32_t *)(0x7a + 0x14cc);  /* 0x100dac830 */
    *(uint64_t *)(0x7a + 0x14c0) = *(uint32_t *)(0x7a + 0x14bc);  /* 0x100dac834 */
    *(uint64_t *)(0x7a + 0x14c4) = 0;  /* 0x100dac838 */
    *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100dac83c */
    *(uint16_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100dac840 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x14cc)))) goto L_100dac860;  /* 0x100dac85c */
    goto L_100dac68c;  /* 0x100dac85c */
L_100dac868:;
L_100dac86c:;
    /* 0x100dac870: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x1520) = *(uint32_t *)(0x7a + 0x1520);  /* 0x100dac874 */
    *(uint64_t *)(0x7a + 0x1504) = *(uint32_t *)(0x7a + 0x14cc);  /* 0x100dac878 */
    *(uint64_t *)(0x7a + 0x14d8) = 0;  /* 0x100dac87c */
    *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x12d) = 0;  /* 0x100dac880 */
    *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x128) = 0;  /* 0x100dac884 */
    t88 = ((*(uint32_t *)(0x7a + 0x2544)) == (*(uint32_t *)(0x7a + 0x1520)) ? 1 : 0) ^ ((*(uint32_t *)(0x7a + 0x14cc)) == (*(uint32_t *)(0x7a + 0x2544)) ? 1 : 0);  /* 0x100dac8a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b88, t88 | (/* csinc */ 0) ^ (*(uint32_t *)(0x7a + 0x1520))));  /* table 101df0b88, 64 entries */  /* 0x100dac8c0 */
    return 0;  /* 0x100dac8c0 */
    *(uint64_t *)(0x7a + 0x2544) = 0;  /* 0x100dac8c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b98, *(uint32_t *)(0x7a + 0x20)));  /* table 101df0b98, 64 entries */  /* 0x100dac8d8 */
    return 0;  /* 0x100dac8d8 */
    *(uint64_t *)(0x7a + 0x1df0) = 0;  /* 0x100dac8dc */
    *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0xa3c) = 0;  /* 0x100dac8e0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)))) goto L_100dac908;  /* 0x100dac904 */
    goto L_100dac96c;  /* 0x100dac904 */
    *(uint64_t *)(0x7a + 0x1508) = 0;  /* 0x100dac90c */
    *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x159) = 0;  /* 0x100dac910 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)))) goto L_100dac9bc;  /* 0x100dac930 */
    goto L_100dac994;  /* 0x100dac930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b98, *(uint32_t *)(0x7a + 0x1520)));  /* table 101df0b98, 64 entries */  /* 0x100dac944 */
    return 0;  /* 0x100dac944 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x150c)) < (*(uint32_t *)(0x7a + 0x13a8)))) goto L_100dac908;  /* 0x100dac968 */
    *(uint8_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x159) = 0;  /* 0x100dac970 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1520)))) goto L_100dac9bc;  /* 0x100dac990 */
    /* 0x100dac99c: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x2400)) < (*(uint32_t *)(0x7a + 0x1520)))) goto L_100daca5c;  /* 0x100dac9b8 */
    *(uint64_t *)(0x7a + 0x2410) = *(uint32_t *)(0x7a + 0x2400);  /* 0x100dac9bc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x1110)))) goto L_100daca7c;  /* 0x100dac9dc */
    /* 0x100dac9e8: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7a + 0x1468)) < (*(uint32_t *)(0x7a + 0x1110)))) {
        *(uint64_t *)(0x7a + 0x2414) = *(uint32_t *)((*(uint64_t *)(0x7a + 0x1468)) + 0x10);  /* 0x100daca08 */
        *(uint64_t *)(0x7a + 0x2404) = *(uint32_t *)(0x7a + 0x2400);  /* 0x100daca14 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x7a + 0x2400)) == (*(uint32_t *)(0x7a + 0x1110)))) goto L_100dacadc;  /* 0x100daca2c */
        goto L_100dacaa4;  /* 0x100daca2c */
        *(uint64_t *)(0x7a + 0x14c0) = 0;  /* 0x100daca34 */
        *(uint64_t *)(0x7a + 0x14bc) = 0;  /* 0x100daca38 */
        *(uint16_t *)((*(uint32_t *)(t62 + 0x1c) + 0x7a) + 0x118) = 0;  /* 0x100daca3c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)))) goto L_100dac860;  /* 0x100daca58 */
        goto L_100dac68c;  /* 0x100daca58 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x7a + 0x1468)) == (*(uint32_t *)(0x7a + 0x2408)))) goto L_100daca7c;  /* 0x100daca78 */
        goto L_100dac9e0;  /* 0x100daca78 */
        *(uint64_t *)(0x7a + 0x2414) = 0;  /* 0x100daca7c */
        *(uint64_t *)(0x7a + 0x2404) = *(uint32_t *)(0x7a + 0x14d4);  /* 0x100daca88 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)))) goto L_100dacadc;  /* 0x100dacaa0 */
        /* 0x100dacaa4: fadd s0, s0, s1 */
        *(uint64_t *)(0x7a + 0x2408) = *(uint32_t *)(0x7a + 0x2408);  /* 0x100dacaa8 */
        *(uint64_t *)(0x7a + 0x240c) = 0;  /* 0x100dacaac */
        *(uint64_t *)(0x7a + 0x2400) = 0;  /* 0x100dacab0 */
        goto L_100dacb38;  /* 0x100dacab4 */
    }
    t89 = ((ax_dispatch(0x101df0bf8, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0))) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacabc */
    *(uint64_t *)(0x7a + 0x2404) = ax_dispatch(0x101df0bf8, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0));  /* 0x100dacac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0bf8, t89));  /* table 101df0bf8, 64 entries */  /* 0x100dacad8 */
    return 0;  /* 0x100dacad8 */
    /* 0x100dacadc: fcmp s1, #0.0 */
    t90 = ((ax_dispatch(0x101df0bf8, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0))) > (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0c08, t90));  /* table 101df0c08, 64 entries */  /* 0x100dacaf4 */
    return 0;  /* 0x100dacaf4 */
    /* 0x100dacafc: fadd s1, s0, s1 */
    *(uint64_t *)(0x7a + 0x240c) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb00 */
    /* 0x100dacb04: fadd s0, s0, s0 */
    /* 0x100dacb08: fmov s2, #0.25000000 */
    /* 0x100dacb0c: fcmp s0, s2 */
    /* 0x100dacb10: fcsel s0, s2, s0, ls */
    /* 0x100dacb14: fcmp s1, s0 */
    t91 = ((ax_dispatch(0x101df0bf8, ((*(uint32_t *)(0x7a + 0x14d4)) == (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0))) < (*(uint32_t *)(0x7a + 0x2408)) ? 1 : 0);  /* 0x100dacb18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0c18, t91));  /* table 101df0c18, 64 entries */  /* 0x100dacb2c */
    return 0;  /* 0x100dacb2c */
    /* 0x100dacb30: movi d0, #0000000000000000 */
    *(uint64_t *)(0x7a + 0x2408) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb34 */
L_100dacb38:;
    *(uint64_t *)(0x7a + 0x2254) = *(uint32_t *)(0x7a + 0x2250);  /* 0x100dacb3c */
    *(uint64_t *)(((0x7a) + (*(uint32_t *)(0x7a + 0x240c)))) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacb48 */
    *(uint16_t *)(((*(uint32_t *)(t62 + 0x1c) + 0x7a) + (*(uint32_t *)(0x7a + 0x240c)))) = 0;  /* 0x100dacb54 */
    *(uint64_t *)(0x7a + 0x225c) = 0;  /* 0x100dacb58 */
    *(uint64_t *)(0x7a + 0x25e8) = 0;  /* 0x100dacb5c */
    /* decoy store removed: slot never read */
    t92 = ax_dispatch(0x101df0c28, ((*(uint32_t *)(t62 + 0x8)) | (*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0));  /* 0x100dacb80 */
    ax_indirect_jump(t92);  /* runtime-computed target */  /* 0x100dacb88 */
    return 0;  /* 0x100dacb88 */
    t93 = sub_100d7b0b4(t62, *(uint64_t *)(((*(uint32_t *)(t6 + 0xc)) + ((*(uint32_t *)(t6 + 0xc)) | 0x7f7fffff) + 0x7f7fffff) + 0x1f38), t74, 0xd2, 0x2c, 0xb);  /* 0x100dacb90 */
    /* 0x100dacb9c: movi d8, #0000000000000000 */
    /* 0x100dacba0: fmov s9, #1.00000000 */
L_100dacba8:;
    /* 0x100dacbb0: fcsel s10, s9, s8, ne */
    t94 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), t74, 0xd2, 0x2c, 0xb);  /* 0x100dacbbc */
    *(uint8_t *)(t94) = *(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)));  /* 0x100dacbc0 */
    *(uint64_t *)(t94 + 0xc) = *(uint32_t *)(0x7a + 0x240c);  /* 0x100dacbc4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7a + 0x240c)) == (*(uint32_t *)(0x7a + 0x240c)))) goto L_100dacbec;  /* 0x100dacbe0 */
    goto L_100dacba8;  /* 0x100dacbe8 */
L_100dacbec:;
    /* 0x100dacbf0: fcmp s0, #0.0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa54) = ((*(uint32_t *)(0x7a + 0x240c)) != (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacbfc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa60) = *(uint32_t *)(t62 + 0xe8);  /* 0x100dacc00 */
    /* 0x100dacc04: fcmp s1, #0.0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa64) = ((*(uint32_t *)(0x7a + 0x240c)) != (*(uint32_t *)(0x7a + 0x240c)) ? 1 : 0);  /* 0x100dacc0c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xa70) = *(uint32_t *)(t62 + 0xe8);  /* 0x100dacc10 */
    t95 = sub_100dedb60(t94, (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), t74, 0xd2, 0x2c, 0xb);  /* 0x100dacc18 */
    *(uint64_t *)(t62 + 0xf8) = t95;  /* 0x100dacc1c */
    *(uint8_t *)(t62 + 0xf4) = /* ubfx */ 0;  /* 0x100dacc24 */
    *(uint8_t *)(t62 + 0xf5) = /* ubfx */ 0;  /* 0x100dacc2c */
    *(uint8_t *)(t62 + 0xf6) = /* ubfx */ 0;  /* 0x100dacc34 */
    *(uint8_t *)(t62 + 0xf7) = t95 >> (*(uint32_t *)(t62 + 0xe8));  /* 0x100dacc3c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0xf8)) == t95)) goto L_100daccb4;  /* 0x100dacc58 */
    *(uint64_t *)(t62 + 0x1520) = *(uint32_t *)(t62 + 0x1398);  /* 0x100dacc60 */
    /* 0x100dacc68: ccmp w0, #0, #4, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0xf8)) != (*(uint32_t *)(t62 + 0x1398)))) goto L_100dacc84;  /* 0x100dacc80 */
    goto L_100daccd4;  /* 0x100dacc80 */
    *(uint64_t *)(t62 + 0x1528) = *(uint32_t *)(t62 + 0x1398);  /* 0x100dacc88 */
    /* decoy store removed: slot never read */
    t96 = ax_dispatch(0x101df0c68, ((*(uint32_t *)(t62 + 0x4)) | (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100dacca8 */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x100daccb0 */
    return 0;  /* 0x100daccb0 */
    /* 0x100daccb8: ccmp w0, #0, #4, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0xf8)) != (*(uint32_t *)(t62 + 0x1398)))) goto L_100dacc84;  /* 0x100daccd0 */
    /* decoy store removed: slot never read */
    t97 = ax_dispatch(0x101df0c68, ((*(uint32_t *)(t62 + 0x4)) | (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100daccf0 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x100daccf8 */
    return 0;  /* 0x100daccf8 */
    *(uint8_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)))) = 0;  /* 0x100dacd0c */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0xc)) = 0;  /* 0x100dacd10 */
    /* decoy store removed: slot never read */
    t98 = ax_dispatch(0x101df0c78, ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100dacd28 */
    ax_indirect_jump(t98);  /* runtime-computed target */  /* 0x100dacd30 */
    return 0;  /* 0x100dacd30 */
    t99 = (t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398));  /* 0x100dacd38 */
    *(uint8_t *)(t99) = 0;  /* 0x100dacd3c */
    *(uint64_t *)(t99 + 0xc) = 0;  /* 0x100dacd40 */
    t100 = ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dacd4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0c78, t100));  /* table 101df0c78, 64 entries */  /* 0x100dacd60 */
    return 0;  /* 0x100dacd60 */
    *(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398))) = *(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x4);  /* 0x100dacd7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0c88, *(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x8)));  /* table 101df0c88, 64 entries */  /* 0x100dacd98 */
    return 0;  /* 0x100dacd98 */
    /* 0x100dacd9c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t101 = ax_dispatch(0x101df0c98, ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) < 0 ? 1 : 0));  /* 0x100dacdac */
    ax_indirect_jump(t101);  /* runtime-computed target */  /* 0x100dacdb4 */
    return 0;  /* 0x100dacdb4 */
    /* 0x100dacdbc: fadd s0, s0, s1 */
    *(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398))) = *(uint32_t *)(t62 + 0x18);  /* 0x100dacdc0 */
    /* 0x100dacdc4: fcmp s0, #0.0 */
    t102 = ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dacdc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0ca8, t102));  /* table 101df0ca8, 64 entries */  /* 0x100dacddc */
    return 0;  /* 0x100dacddc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0x1398)) < (*(uint32_t *)(t62 + 0x18)))) goto L_100dacdfc;  /* 0x100dacdf8 */
    goto L_100dace48;  /* 0x100dacdf8 */
    *(uint64_t *)(t62 + 0x1530) = *(uint32_t *)(t62 + 0x1398);  /* 0x100dace00 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)))) goto L_100dace8c;  /* 0x100dace24 */
    goto L_100db26ec;  /* 0x100dace24 */
    *(uint64_t *)(ax_dispatch(0x101df0cd8, ((*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0))) = 0;  /* 0x100dace28 */
    /* decoy store removed: slot never read */
    t103 = ax_dispatch(0x101df0cb8, ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) < (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100dace3c */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x100dace44 */
    return 0;  /* 0x100dace44 */
    t104 = ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) < (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dace50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0cc8, t104));  /* table 101df0cc8, 64 entries */  /* 0x100dace64 */
    return 0;  /* 0x100dace64 */
    /* decoy store removed: slot never read */
    t105 = ax_dispatch(0x101df0cd8, ((*(uint32_t *)(t62 + 0x1398)) + (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100dace7c */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100dace88 */
    return 0;  /* 0x100dace88 */
    *(uint64_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x9) = *(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x5);  /* 0x100dacea0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0de8, *(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x5)));  /* table 101df0de8, 64 entries */  /* 0x100daceb8 */
    return 0;  /* 0x100daceb8 */
    t106 = (*(uint8_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) | ~ (*(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x5));  /* 0x100dacec4 */
    *(uint8_t *)(t62 + (*(uint32_t *)(t62 + 0x1398))) = t106;  /* 0x100dacecc */
    *(uint64_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + -0x1) = t106;  /* 0x100daced0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)))) goto L_100dacf68;  /* 0x100dacef8 */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) + -0x9)) = *(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) + -0x5);  /* 0x100dacf04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0de8, 0x101df0df8));  /* table 101df0de8, 64 entries */  /* 0x100dacf1c */
    return 0;  /* 0x100dacf1c */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) + -0x5)) = *(uint32_t *)(t62 + 0x1398);  /* 0x100dacf24 */
    *(uint8_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)))) = (*(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)))) | ~ 0x101df0df8;  /* 0x100dacf38 */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)) + -0x1)) = (*(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)))) | ~ 0x101df0df8;  /* 0x100dacf3c */
    /* decoy store removed: slot never read */
    t107 = ax_dispatch(0x101df0df8, ((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0));  /* 0x100dacf54 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100dacf64 */
    return 0;  /* 0x100dacf64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0ce8, (*(uint32_t *)(t62 + 0x1ddc)) >> (*(uint32_t *)(t62 + 0x1398))));  /* table 101df0ce8, 64 entries */  /* 0x100dacf90 */
    return 0;  /* 0x100dacf90 */
    t108 = sub_100d7dc8c(*(uint32_t *)(t62 + 0x1398), (*(uint32_t *)(0x7a + 0x240c)) | (*(uint32_t *)(0x7a + 0x240c)), t74, 0xd2, 0x2c, 0xb);  /* 0x100dacf98 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t62 + 0x1de0)) == (*(uint32_t *)(t62 + 0x1398)))) goto L_100dacfd8;  /* 0x100dacfbc */
    t109 = (uint64_t)_memcpy(t108, *(uint64_t *)(t62 + 0x1de0), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dacfcc */
    t110 = sub_100d7dea4(*(uint64_t *)(t62 + 0x1de0), *(uint64_t *)(t62 + 0x1de0), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dacfd4 */
    *(uint64_t *)(t62 + 0x1ddc) = 0;  /* 0x100dacfdc */
    *(uint64_t *)(t62 + 0x1dd8) = 0;  /* 0x100dacfe4 */
    /* decoy store removed: slot never read */
    t111 = *(uint16_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + ((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398))));  /* 0x100dad000 */
    /* decoy store removed: slot never read */
    if ((t111 == (*(uint32_t *)(t62 + 0x1398)))) goto L_100dae854;  /* 0x100dad020 */
    goto L_100dae8a8;  /* 0x100dad020 */
    *(uint64_t *)(t62 + 0x1530) = *(uint32_t *)(t62 + 0x1398);  /* 0x100dad028 */
    t112 = ((ax_dispatch(0x101df0d08, (t111 == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0))) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dad034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0cd8, t112));  /* table 101df0cd8, 64 entries */  /* 0x100dad04c */
    return 0;  /* 0x100dad04c */
    t113 = ((*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x27f4)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dad058 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b68, t113));  /* table 101df0b68, 64 entries */  /* 0x100dad06c */
    return 0;  /* 0x100dad06c */
    t114 = sub_100d7ccb8(*(uint32_t *)(t62 + 0x1398) + 0x101dbd000, *(uint64_t *)(t62 + 0x1de0), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad078 */
    t115 = sub_100d9d7c8(*(uint32_t *)(t62 + 0x1398), *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad084 */
    t116 = ((*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x14d4)) == (*(uint32_t *)(t62 + 0x1398)) ? 1 : 0);  /* 0x100dad090 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0b78, t116));  /* table 101df0b78, 64 entries */  /* 0x100dad0a8 */
    return 0;  /* 0x100dad0a8 */
    goto L_100dac6d0;  /* 0x100dad0ac */
L_100dad0b0:;
    goto L_100dac868;  /* 0x100dad0b4 */
L_100dad0b8:;
    t117 = sub_101853360(t115, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0b8 */
    t118 = sub_10184f278(t117, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0bc */
    t119 = sub_101852c5c(t118, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c0 */
    t120 = sub_101860644(t119, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c4 */
    t121 = sub_10185df08(t120, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0c8 */
    t122 = sub_1018593d4(t121, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0cc */
    t123 = sub_1018614dc(t122, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d0 */
    t124 = sub_10184f6d8(t123, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d4 */
    t125 = sub_10185fd38(t124, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0d8 */
    t126 = sub_10185f3cc(t125, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0dc */
    t127 = sub_10185ea60(t126, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e0 */
    t128 = sub_10185d5c8(t127, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e4 */
    t129 = sub_10185c684(t128, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0e8 */
    t130 = sub_10185bb60(t129, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0ec */
    t131 = sub_101852764(t130, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f0 */
    t132 = sub_101859dcc(t131, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f4 */
    t133 = sub_10185224c(t132, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0f8 */
    t134 = sub_10185057c(t133, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad0fc */
    t135 = sub_10185135c(t134, *(uint32_t *)(t62 + 0x1398), (*(int32_t *)(t62 + 0x1dd8)) << (*(uint32_t *)(t62 + 0x1398)), 0xd2, 0x2c, 0xb);  /* 0x100dad100 */
    t136 = (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x14)) | (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20));  /* 0x100dad10c */
    /* decoy store removed: slot never read */
    t137 = ax_dispatch(0x101df18f8, (t136 == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0));  /* 0x100dad120 */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x100dad128 */
    return 0;  /* 0x100dad128 */
    t138 = (*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20));  /* 0x100dad12c */
    t139 = ((*(uint32_t *)(t138)) | (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) == (*(uint32_t *)(t138)) ^ (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1908, t139));  /* table 101df1908, 64 entries */  /* 0x100dad154 */
    return 0;  /* 0x100dad154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1918, t62));  /* table 101df1918, 64 entries */  /* 0x100dad168 */
    return 0;  /* 0x100dad168 */
    t140 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad178 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1928, t140));  /* table 101df1928, 64 entries */  /* 0x100dad18c */
    return 0;  /* 0x100dad18c */
    t141 = ((t62 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad194 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1938, t141));  /* table 101df1938, 64 entries */  /* 0x100dad1a8 */
    return 0;  /* 0x100dad1a8 */
    t142 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad1b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1948, t142));  /* table 101df1948, 64 entries */  /* 0x100dad1cc */
    return 0;  /* 0x100dad1cc */
    t143 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad1e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1958, t143));  /* table 101df1958, 64 entries */  /* 0x100dad1f4 */
    return 0;  /* 0x100dad1f4 */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xa8) = 0;  /* 0x100dad1f8 */
    t144 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad20c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1958, t144));  /* table 101df1958, 64 entries */  /* 0x100dad220 */
    return 0;  /* 0x100dad220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1968, t62));  /* table 101df1968, 64 entries */  /* 0x100dad234 */
    return 0;  /* 0x100dad234 */
    t145 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1978, t145));  /* table 101df1978, 64 entries */  /* 0x100dad258 */
    return 0;  /* 0x100dad258 */
    t146 = ((t62 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad260 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1988, t146));  /* table 101df1988, 64 entries */  /* 0x100dad274 */
    return 0;  /* 0x100dad274 */
    t147 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1998, t147));  /* table 101df1998, 64 entries */  /* 0x100dad298 */
    return 0;  /* 0x100dad298 */
    t148 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) | (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20));  /* 0x100dad2ac */
    t149 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) + t148) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad2b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19a8, t149));  /* table 101df19a8, 64 entries */  /* 0x100dad2cc */
    return 0;  /* 0x100dad2cc */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20);  /* 0x100dad2d4 */
    t150 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) | (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20));  /* 0x100dad2e8 */
    t151 = (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) + t150) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad2f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19a8, t151));  /* table 101df19a8, 64 entries */  /* 0x100dad308 */
    return 0;  /* 0x100dad308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19b8, t62));  /* table 101df19b8, 64 entries */  /* 0x100dad31c */
    return 0;  /* 0x100dad31c */
    t152 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad32c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19c8, t152));  /* table 101df19c8, 64 entries */  /* 0x100dad340 */
    return 0;  /* 0x100dad340 */
    t153 = ((t62 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19d8, t153));  /* table 101df19d8, 64 entries */  /* 0x100dad35c */
    return 0;  /* 0x100dad35c */
    t154 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad36c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19e8, t154));  /* table 101df19e8, 64 entries */  /* 0x100dad380 */
    return 0;  /* 0x100dad380 */
    t155 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad394 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19f8, t155));  /* table 101df19f8, 64 entries */  /* 0x100dad3a8 */
    return 0;  /* 0x100dad3a8 */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20);  /* 0x100dad3b0 */
    t156 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1df0)) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad3c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df19f8, t156));  /* table 101df19f8, 64 entries */  /* 0x100dad3d8 */
    return 0;  /* 0x100dad3d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1a08, t62));  /* table 101df1a08, 64 entries */  /* 0x100dad3ec */
    return 0;  /* 0x100dad3ec */
    t157 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1a18, t157));  /* table 101df1a18, 64 entries */  /* 0x100dad410 */
    return 0;  /* 0x100dad410 */
    t158 = ((t62 + (*(uint32_t *)(0x7a + 0x240c))) == (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20)) ? 1 : 0);  /* 0x100dad418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1a28, t158));  /* table 101df1a28, 64 entries */  /* 0x100dad42c */
    return 0;  /* 0x100dad42c */
    t159 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20), 0xd2, 0x2c, 0xb);  /* 0x100dad43c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1a38, t159));  /* table 101df1a38, 64 entries */  /* 0x100dad450 */
    return 0;  /* 0x100dad450 */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xa8) = *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20);  /* 0x100dad458 */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xb0) = *(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398)) + 0x20);  /* 0x100dad460 */
    *(uint64_t *)((*(uint32_t *)(t62 + 0x1398)) + 0xc4) = 0x7f7fffff;  /* 0x100dad46c */
    /* 0x100dad474: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    /* 0x100dad488: movi d8, #0000000000000000 */
    if (((t62 + (*(uint32_t *)(0x7a + 0x240c))) != 0x7f7fffff)) goto L_100db11a0;  /* 0x100dad490 */
    goto L_100db10c4;  /* 0x100dad490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1d68, *(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0xfc)));  /* table 101df1d68, 64 entries */  /* 0x100dad4a8 */
    return 0;  /* 0x100dad4a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1d78, *(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0xfe)));  /* table 101df1d78, 64 entries */  /* 0x100dad4c0 */
    return 0;  /* 0x100dad4c0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0x8)) == 0x7f7fffff)) goto L_100dad530;  /* 0x100dad4e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1d98, *(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0xfd)));  /* table 101df1d98, 64 entries */  /* 0x100dad500 */
    return 0;  /* 0x100dad500 */
    /* decoy store removed: slot never read */
    t160 = ax_dispatch(0x101df1da8, ((*(uint8_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + (0x7f7fffff))) == 0x7f7fffff ? 1 : 0));  /* 0x100dad51c */
    ax_indirect_jump(t160);  /* runtime-computed target */  /* 0x100dad52c */
    return 0;  /* 0x100dad52c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1db8, 0x7f7fffff));  /* table 101df1db8, 64 entries */  /* 0x100dad548 */
    return 0;  /* 0x100dad548 */
    *(uint64_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0x2088) = ((*(uint32_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0x14d4)) != 0x7f7fffff ? 1 : 0);  /* 0x100dad55c */
    t161 = sub_100dd86b0(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad580 */
    *(uint64_t *)((t62 + (*(uint32_t *)(t62 + 0x1398))) + 0x208c) = 0x7f7fffff;  /* 0x100dad584 */
    t162 = (*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0x7f7fffff;  /* 0x100dad58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1dc8, *(uint8_t *)(t162 + 0x49)));  /* table 101df1dc8, 64 entries */  /* 0x100dad5a4 */
    return 0;  /* 0x100dad5a4 */
    *(uint8_t *)(t162 + 0x9) = 0x7f7fffff;  /* 0x100dad5ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t162 + -0x48)) == 0x7f7fffff)) goto L_100db2530;  /* 0x100dad5cc */
    goto L_100db189c;  /* 0x100dad5cc */
    t163 = (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x2180)) | (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x217c));  /* 0x100dad5d8 */
    t164 = sub_100dee008(t163 & 0x7f7fffff, t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad5e8 */
    t165 = ((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x2188)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad5f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df10b8, t165));  /* table 101df10b8, 64 entries */  /* 0x100dad60c */
    return 0;  /* 0x100dad60c */
    /* decoy store removed: slot never read */
    t166 = ax_dispatch(0x101df10c8, *(uint8_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (0x7f7fffff)));  /* 0x100dad628 */
    ax_indirect_jump(t166);  /* runtime-computed target */  /* 0x100dad630 */
    return 0;  /* 0x100dad630 */
    t167 = ((*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x21a8)) == 0x7f7fffff ? 1 : 0);  /* 0x100dad644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df10d8, t167));  /* table 101df10d8, 64 entries */  /* 0x100dad658 */
    return 0;  /* 0x100dad658 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2378, (*(uint32_t *)(0x7f7fffff + 0x1434)) >> 0x7f7fffff));  /* table 101df2378, 64 entries */  /* 0x100dad674 */
    return 0;  /* 0x100dad674 */
    *(uint64_t *)(0x7f7fffff + 0x1430) = 0;  /* 0x100dad678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2398, (*(uint32_t *)(0x7f7fffff + 0x1f84)) >> 0x7f7fffff));  /* table 101df2398, 64 entries */  /* 0x100dad694 */
    return 0;  /* 0x100dad694 */
    *(uint64_t *)(0x7f7fffff + 0x1f80) = 0;  /* 0x100dad698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df23b8, (*(uint32_t *)(0x7f7fffff + 0x1f54)) >> 0x7f7fffff));  /* table 101df23b8, 64 entries */  /* 0x100dad6b4 */
    return 0;  /* 0x100dad6b4 */
    *(uint64_t *)(0x7f7fffff + 0x1f50) = 0;  /* 0x100dad6b8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x1f54)) == 0x7f7fffff)) goto L_100db2b4c;  /* 0x100dad6d4 */
    *(uint64_t *)(((*(uint64_t *)(0x7f7fffff + 0x1f58)) + (wzr))) = 0x7f7fffff;  /* 0x100dad6e0 */
    *(uint64_t *)(0x7f7fffff + 0x1f50) = (*(uint32_t *)(0x7f7fffff + 0x1f50)) + 0x7f7fffff;  /* 0x100dad6ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df23f8, (*(uint32_t *)(0x7f7fffff + 0x1f50)) >> 0x7f7fffff));  /* table 101df23f8, 64 entries */  /* 0x100dad704 */
    return 0;  /* 0x100dad704 */
    t168 = (*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)((*(uint32_t *)(t62 + 0x1398)) + 0x14));  /* 0x100dad70c */
    /* 0x100dad718: fcmp s0, s1 */
    /* 0x100dad728: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1c68, /* csinc */ 0));  /* table 101df1c68, 64 entries */  /* 0x100dad740 */
    return 0;  /* 0x100dad740 */
    /* 0x100dad74c: fadd s0, s0, s4 */
    /* 0x100dad750: fadd s6, s2, s5 */
    /* 0x100dad754: fadd s2, s1, s4 */
    /* 0x100dad758: fadd s3, s3, s5 */
    /* 0x100dad75c: fadd s1, s8, s6 */
    /* 0x100dad760: fadd s3, s8, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1c78, *(uint8_t *)((*(uint32_t *)(t62 + 0x1398)) + 0x98)));  /* table 101df1c78, 64 entries */  /* 0x100dad778 */
    return 0;  /* 0x100dad778 */
    t169 = *(uint8_t *)((*(uint32_t *)(0x7a + 0x240c)) + (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c)));  /* 0x100dad780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1ed8, t169));  /* table 101df1ed8, 64 entries */  /* 0x100dad794 */
    return 0;  /* 0x100dad794 */
    t170 = *(uint32_t *)((*(uint32_t *)(0x7a + 0x240c)) + (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c)));  /* 0x100dad79c */
    t171 = t170 ^ (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c));  /* 0x100dad7a0 */
    /* decoy store removed: slot never read */
    if ((t171 == t170)) goto L_100db1dfc;  /* 0x100dad7bc */
    t172 = sub_100df2714(t164, t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad7c0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xab8)) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad7c8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xabc)) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad7cc */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xe0)) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad7d0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xe8)) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad7d0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xcc)) = 0;  /* 0x100dad7d4 */
    *(uint64_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xd4)) = 0;  /* 0x100dad7d4 */
    *(uint8_t *)(((*(uint64_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x6a0)) + 0xb3)) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad7dc */
    *(uint64_t *)((*(uint32_t *)(0x7a + 0x240c)) + 0xd4) = 0;  /* 0x100dad7e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1ef8, *(uint8_t *)(0x7f7fffff + 0xfd)));  /* table 101df1ef8, 64 entries */  /* 0x100dad7fc */
    return 0;  /* 0x100dad7fc */
    t173 = sub_100e42c74(*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dad804 */
    t174 = ((*(uint16_t *)(0x7f7fffff + 0x174)) == (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c)) ? 1 : 0);  /* 0x100dad810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1a98, t174));  /* table 101df1a98, 64 entries */  /* 0x100dad824 */
    return 0;  /* 0x100dad824 */
    *(uint64_t *)(0x7f7fffff + 0x2058) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad830 */
    *(uint64_t *)(0x7f7fffff + 0x2060) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad834 */
    *(uint64_t *)(0x7f7fffff + 0x204c) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c);  /* 0x100dad83c */
    /* 0x100dad840: fcmp s8, #0.0 */
    t175 = ((*(uint16_t *)(0x7f7fffff + 0x174)) != (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c)) ? 1 : 0);  /* 0x100dad844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1b58, t175));  /* table 101df1b58, 64 entries */  /* 0x100dad858 */
    return 0;  /* 0x100dad858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df1f58, *(uint8_t *)((*(uint32_t *)(0x7a + 0x240c)) + (*(uint32_t *)(t62 + 0x1398)))));  /* table 101df1f58, 64 entries */  /* 0x100dad870 */
    return 0;  /* 0x100dad870 */
    *(uint8_t *)((((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)))) = 0;  /* 0x100dad874 */
    *(uint16_t *)(((0x7f7fffff) + (*(uint32_t *)(t62 + 0x1398)))) = 0;  /* 0x100dad878 */
    /* 0x100dad880: fcmp s0, #0.0 */
    t176 = ((*(uint16_t *)(0x7f7fffff + 0x174)) >= (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + 0x12c)) ? 1 : 0);  /* 0x100dad884 */
    *(uint8_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + (*(uint32_t *)(t62 + 0x1398)))) = t176;  /* 0x100dad88c */
    /* decoy store removed: slot never read */
    t177 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad89c */
    ax_indirect_jump(ax_dispatch(0x101df1f68, t176));  /* table 101df1f68, 64 entries */  /* 0x100dad8a0 */
    return 0;  /* 0x100dad8a0 */
    t178 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad8a4 */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398)))) = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad8a8 */
    t179 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad8ac */
    *(uint64_t *)(((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)))) = t179;  /* 0x100dad8b0 */
    t180 = (t178 == (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)))) ? 1 : 0);  /* 0x100dad8b8 */
    *(uint8_t *)(((0x7f7fffff) + (*(uint32_t *)(t62 + 0x1398)))) = t180;  /* 0x100dad8bc */
    /* decoy store removed: slot never read */
    t181 = ax_dispatch(0x101df1fc8, *(uint8_t *)(((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)(t62 + 0x1398))));  /* 0x100dad8cc */
    t182 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad8d0 */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x100dad8d4 */
    return 0;  /* 0x100dad8d4 */
    t183 = (*(uint32_t *)(t62 + 0x1398)) & (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398))));  /* 0x100dad8d8 */
    t184 = (*(uint32_t *)(t62 + 0x1398)) ^ (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398))));  /* 0x100dad8dc */
    t185 = ((t184 + t183) == (*(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)))) ? 1 : 0);  /* 0x100dad8e8 */
    /* decoy store removed: slot never read */
    t186 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad8f8 */
    ax_indirect_jump(ax_dispatch(0x101df1fd8, t185));  /* table 101df1fd8, 64 entries */  /* 0x100dad8fc */
    return 0;  /* 0x100dad8fc */
    t187 = *(uint32_t *)((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (*(uint32_t *)(t62 + 0x1398)));  /* 0x100dad900 */
    *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + (t184 + t183))) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad90c */
    *(uint64_t *)(((t62 + (*(uint32_t *)(t62 + 0x1398))) + (t184 + t183))) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad910 */
    *(uint64_t *)(((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + (*(uint32_t *)(0x7a + 0x240c)))) + (t184 + t183))) = *(uint32_t *)(0x7f7fffff + 0x13a0);  /* 0x100dad918 */
    *(uint8_t *)(((0x7f7fffff) + (t184 + t183))) = (t187 == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dad924 */
    /* decoy store removed: slot never read */
    t188 = ax_dispatch(0x101df1fc8, *(uint8_t *)(((*(uint32_t *)(t62 + 0x1398)) - (*(uint32_t *)(t62 + 0x1398))) + (t184 + t183)));  /* 0x100dad934 */
    ax_indirect_jump(t188);  /* runtime-computed target */  /* 0x100dad93c */
    return 0;  /* 0x100dad93c */
    *(uint8_t *)(((0x7f7fffff) + (*(uint32_t *)(0x7f7fffff + 0x13a0)))) = 0;  /* 0x100dad944 */
    /* decoy store removed: slot never read */
    t189 = ax_dispatch(0x101df1fd8, ((t184 + t183) + (*(uint32_t *)(0x7f7fffff + 0x13a0)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0));  /* 0x100dad964 */
    ax_indirect_jump(t189);  /* runtime-computed target */  /* 0x100dad96c */
    return 0;  /* 0x100dad96c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x1410)) > (*(int32_t *)(0x7f7fffff + 0x1400)))) goto L_100dae5d8;  /* 0x100dad994 */
    t190 = *(uint8_t *)((ax_dispatch(0x101df1fe8, ((*(uint32_t *)(0x7f7fffff + 0x1410)) > (*(int32_t *)(0x7f7fffff + 0x1400)) ? 1 : 0))) + 0x2);  /* 0x100dad99c */
    /* decoy store removed: slot never read */
    /* 0x100dad9b0: fmov s10, w10 */
    ax_indirect_jump(ax_dispatch(0x101df1ff8, t190));  /* table 101df1ff8, 64 entries */  /* 0x100dad9bc */
    return 0;  /* 0x100dad9bc */
    /* 0x100dad9c4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* 0x100dad9dc: fmov s10, w10 */
    if (((*(uint32_t *)(0x7f7fffff + 0x1410)) < 0)) goto L_100dada18;  /* 0x100dad9e4 */
    /* 0x100dad9ec: fcvt s1, d1 */
    /* 0x100dad9f0: fsub s10, s1, s0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)))) goto L_100dadaec;  /* 0x100dada14 */
    goto L_100dada3c;  /* 0x100dada14 */
    t191 = (t62 + (*(uint32_t *)(t62 + 0x1398))) + (ax_dispatch(0x101df2018, ((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0)));  /* 0x100dada1c */
    t192 = ((ax_dispatch(0x101df2018, ((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0))) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0);  /* 0x100dada24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2018, t192));  /* table 101df2018, 64 entries */  /* 0x100dada38 */
    return 0;  /* 0x100dada38 */
    *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xcd) = *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xcc);  /* 0x100dada44 */
    *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xcc) = 0;  /* 0x100dada48 */
    *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xce) = 0;  /* 0x100dada4c */
    *(uint16_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xdc) = *(uint16_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xda);  /* 0x100dada54 */
    *(uint16_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xda) = 0;  /* 0x100dada58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2038, *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0xcc)));  /* table 101df2038, 64 entries */  /* 0x100dada6c */
    return 0;  /* 0x100dada6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2048, *(uint8_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0x434)));  /* table 101df2048, 64 entries */  /* 0x100dada84 */
    return 0;  /* 0x100dada84 */
    /* 0x100dada8c: fcmp s0, s10 */
    t193 = ((ax_dispatch(0x101df2018, ((*(int32_t *)(0x7f7fffff + 0x1400)) == (*(uint32_t *)(0x7f7fffff + 0x13a0)) ? 1 : 0))) < 0 ? 1 : 0);  /* 0x100dada90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2058, t193));  /* table 101df2058, 64 entries */  /* 0x100dadaa4 */
    return 0;  /* 0x100dadaa4 */
    t194 = (t62 + (*(uint32_t *)(t62 + 0x1398))) + (*(uint32_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0x28c));  /* 0x100dadaa8 */
    /* decoy store removed: slot never read */
    if ((t194 == t191)) goto L_100dadaec;  /* 0x100dadac4 */
    goto L_100dada3c;  /* 0x100dadac4 */
    t195 = sub_100d9d404(*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398))), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadac8 */
    /* decoy store removed: slot never read */
    t196 = ax_dispatch(0x101df2068, ((t194 + (*(uint32_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0x28c))) == t191 ? 1 : 0));  /* 0x100dadae0 */
    ax_indirect_jump(t196);  /* runtime-computed target */  /* 0x100dadae8 */
    return 0;  /* 0x100dadae8 */
    t197 = sub_100da54ec(*(uint32_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0x28c) + 0x7f7fffff, t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf0 */
    t198 = sub_100da3ddc(t197, t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf4 */
    t199 = sub_100da4b2c(t198, t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadaf8 */
    /* decoy store removed: slot never read */
    t200 = ax_dispatch(0x101df2028, (t199 == (*(uint32_t *)((*(uint64_t *)(t62 + (*(uint32_t *)(t62 + 0x1398)))) + 0x28c)) ? 1 : 0));  /* 0x100dadb0c */
    ax_indirect_jump(t200);  /* runtime-computed target */  /* 0x100dadb14 */
    return 0;  /* 0x100dadb14 */
    /* 0x100dadb20: fmov s2, #6.00000000 */
    /* 0x100dadb24: fmadd s0, s1, s2, s0 */
    /* 0x100dadb28: fmov s1, #1.00000000 */
    /* 0x100dadb2c: fminnm s0, s0, s1 */
    goto L_100dadb90;  /* 0x100dadb30 */
L_100dadb34:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7f7fffff + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x20)))) goto L_100dadb74;  /* 0x100dadb50 */
    /* 0x100dadb58: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x7f7fffff + 0x2190)) > (*(uint32_t *)(0x7f7fffff + 0x20)))) goto L_100dadb18;  /* 0x100dadb70 */
    /* 0x100dadb7c: fmov s2, #-10.00000000 */
    /* 0x100dadb80: fmadd s0, s1, s2, s0 */
    /* 0x100dadb84: fcmp s0, #0.0 */
    /* 0x100dadb88: movi d1, #0000000000000000 */
    /* 0x100dadb8c: fcsel s0, s0, s1, ge */
L_100dadb90:;
    *(uint64_t *)(0x7f7fffff + 0x21cc) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadb90 */
    *(uint64_t *)(0x7f7fffff + 0x2418) = 0;  /* 0x100dadb94 */
    *(uint64_t *)(0x7f7fffff + 0x29f8) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadb9c */
    /* 0x100dadba0: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(0x7f7fffff + 0x29f0) = *(uint32_t *)(0x7f7fffff + 0x20);  /* 0x100dadba4 */
    *(uint64_t *)(((0x7f7fffff) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)))) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96);  /* 0x100dadbb0 */
    *(uint64_t *)(0x7f7fffff + 0x269c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa6);  /* 0x100dadbb8 */
    *(uint16_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96) = 0;  /* 0x100dadbbc */
    t201 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadbd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2098, t201));  /* table 101df2098, 64 entries */  /* 0x100dadbe4 */
    return 0;  /* 0x100dadbe4 */
    t202 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96));  /* 0x100dadbe8 */
    /* 0x100dadbf4: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0);  /* 0x100dadbf8 */
    t203 = sub_100da4160(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadc00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df20a8, t203));  /* table 101df20a8, 64 entries */  /* 0x100dadc14 */
    return 0;  /* 0x100dadc14 */
    t204 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0));  /* 0x100dadc18 */
    /* 0x100dadc24: fsub s0, s0, s1 */
    t205 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x490));  /* 0x100dadc28 */
    /* 0x100dadc34: fsub s1, s1, s2 */
    /* 0x100dadc38: fmul s1, s1, s1 */
    /* 0x100dadc3c: fmadd s0, s0, s0, s1 */
    t206 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x494));  /* 0x100dadc40 */
    /* 0x100dadc48: fmul s1, s1, s1 */
    /* 0x100dadc4c: fcmp s0, s1 */
    t207 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadc50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df20b8, t207));  /* table 101df20b8, 64 entries */  /* 0x100dadc64 */
    return 0;  /* 0x100dadc64 */
    /* 0x100dadc6c: fcmp s0, #0.0 */
    t208 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1488)) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) ? 1 : 0);  /* 0x100dadc70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df20c8, t208));  /* table 101df20c8, 64 entries */  /* 0x100dadc84 */
    return 0;  /* 0x100dadc84 */
    t209 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c50)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0)) ? 1 : 0);  /* 0x100dadc94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df20d8, t209));  /* table 101df20d8, 64 entries */  /* 0x100dadca8 */
    return 0;  /* 0x100dadca8 */
    /* 0x100dadcac: movi d1, #0000000000000000 */
    t210 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0)) ? 1 : 0);  /* 0x100dadcb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df20e8, t210));  /* table 101df20e8, 64 entries */  /* 0x100dadccc */
    return 0;  /* 0x100dadccc */
    t211 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0));  /* 0x100dadcd0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == (*(uint32_t *)(t211)))) goto L_100dadd80;  /* 0x100dadcf8 */
    goto L_100dadda0;  /* 0x100dadcf8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a0)) = 0;  /* 0x100dadcfc */
    /* 0x100dadd00: movi d0, #0000000000000000 */
    t212 = sub_100e41b50(*(uint32_t *)(t211), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadd08 */
    /* decoy store removed: slot never read */
    t213 = ax_dispatch(0x101df20d8, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c50)) == (*(uint32_t *)(t211)) ? 1 : 0));  /* 0x100dadd24 */
    ax_indirect_jump(t213);  /* runtime-computed target */  /* 0x100dadd2c */
    return 0;  /* 0x100dadd2c */
    t214 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c5c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 1 : 0);  /* 0x100dadd40 */
    /* decoy store removed: slot never read */
    t215 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100dadd50 */
    ax_indirect_jump(ax_dispatch(0x101df20e8, t214));  /* table 101df20e8, 64 entries */  /* 0x100dadd54 */
    return 0;  /* 0x100dadd54 */
    /* 0x100dadd58: movi d0, #0000000000000000 */
    t216 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 1 : 0);  /* 0x100dadd64 */
    /* decoy store removed: slot never read */
    t217 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100dadd78 */
    ax_indirect_jump(ax_dispatch(0x101df20f8, t216));  /* table 101df20f8, 64 entries */  /* 0x100dadd7c */
    return 0;  /* 0x100dadd7c */
    t218 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 1 : 0);  /* 0x100dadd88 */
    /* decoy store removed: slot never read */
    t219 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100dadd98 */
    ax_indirect_jump(ax_dispatch(0x101df2108, t218));  /* table 101df2108, 64 entries */  /* 0x100dadd9c */
    return 0;  /* 0x100dadd9c */
    /* decoy store removed: slot never read */
    t220 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100daddb0 */
    ax_indirect_jump(ax_dispatch(0x101df2118, *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xcf)));  /* table 101df2118, 64 entries */  /* 0x100daddb4 */
    return 0;  /* 0x100daddb4 */
    /* 0x100daddb8: fcmp s0, #0.0 */
    t221 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 1 : 0);  /* 0x100daddbc */
    t222 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100daddc0 */
    /* decoy store removed: slot never read */
    t223 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100daddd4 */
    ax_indirect_jump(ax_dispatch(0x101df2128, t221));  /* table 101df2128, 64 entries */  /* 0x100daddd8 */
    return 0;  /* 0x100daddd8 */
    t224 = (*(uint8_t *)(t222)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100dadddc */
    /* decoy store removed: slot never read */
    t225 = (*(uint8_t *)(t222)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100dadde8 */
    t226 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100daddf0 */
    ax_indirect_jump(ax_dispatch(0x101df2138, t225));  /* table 101df2138, 64 entries */  /* 0x100daddf4 */
    return 0;  /* 0x100daddf4 */
    t227 = (ax_dispatch(0x101df2138, t225)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100daddf8 */
    /* decoy store removed: slot never read */
    t228 = (ax_dispatch(0x101df2138, t225)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100dade04 */
    t229 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)));  /* 0x100dade0c */
    ax_indirect_jump(ax_dispatch(0x101df2148, t228));  /* table 101df2148, 64 entries */  /* 0x100dade10 */
    return 0;  /* 0x100dade10 */
    t230 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100dade14 */
    /* 0x100dade20: movi d2, #0000000000000000 */
    /* 0x100dade24: fcsel s3, s2, s0, ne */
    /* 0x100dade28: fcsel s1, s0, s1, ne */
    t231 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211))));  /* 0x100dade2c */
    /* 0x100dade30: fabs s4, s1 */
    /* 0x100dade34: fmov s5, #30.00000000 */
    /* 0x100dade38: fdiv s4, s4, s5 */
    /* 0x100dade3c: fabs s0, s0 */
    /* 0x100dade40: fdiv s0, s0, s5 */
    /* 0x100dade44: fcsel s0, s2, s0, ne */
    /* 0x100dade4c: fmov v5.2s, #-30.00000000 */
    /* 0x100dade50: fdiv v5.2s, v2.2s, v5.2s */
    /* 0x100dade58: fadd v0.2s, v2.2s, v5.2s */
    /* 0x100dade5c: fadd v0.2s, v4.2s, v0.2s */
    *(uint64_t *)(t231) = *(uint32_t *)(t231);  /* 0x100dade60 */
    /* 0x100dade6c: fadd s9, s1, s2 */
    /* 0x100dade74: fadd s8, s3, s1 */
    /* 0x100dade78: movi v1.2d, #0000000000000000 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + (*(uint32_t *)(t231)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8);  /* 0x100dade7c */
    /* 0x100dade80: fcmp s9, #0.0 */
    t232 = ((*(uint8_t *)(t230)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 1 : 0);  /* 0x100dade84 */
    /* 0x100dade88: fcmp s8, #0.0 */
    t233 = ((*(uint8_t *)(t230)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t211)))) ? 0 : t232);  /* 0x100dade8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2178, t233));  /* table 101df2178, 64 entries */  /* 0x100dadea0 */
    return 0;  /* 0x100dadea0 */
    t234 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2188, t234));  /* table 101df2188, 64 entries */  /* 0x100dadebc */
    return 0;  /* 0x100dadebc */
    t235 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadecc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2248, t235));  /* table 101df2248, 64 entries */  /* 0x100dadee0 */
    return 0;  /* 0x100dadee0 */
    /* 0x100dadee4: fcmp s9, #0.0 */
    t236 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadee8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2258, t236));  /* table 101df2258, 64 entries */  /* 0x100dadefc */
    return 0;  /* 0x100dadefc */
    /* 0x100dadf08: fcmp s8, #0.0 */
    t237 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x14)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8)) ? 1 : 0);  /* 0x100dadf0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2278, t237));  /* table 101df2278, 64 entries */  /* 0x100dadf20 */
    return 0;  /* 0x100dadf20 */
    *(uint8_t *)(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100dadf24 */
    t238 = 0 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8));  /* 0x100dadf28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22c8, t238));  /* table 101df22c8, 64 entries */  /* 0x100dadf3c */
    return 0;  /* 0x100dadf3c */
    t239 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x4a8));  /* 0x100dadf40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2158, *(uint8_t *)(t239)));  /* table 101df2158, 64 entries */  /* 0x100dadf58 */
    return 0;  /* 0x100dadf58 */
    t240 = sub_100e41b50(*(uint64_t *)(((uint64_t)ax_frame) + 0x38), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dadf60 */
    t241 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x2b8));  /* 0x100dadf68 */
    /* 0x100dadf78: fmadd s1, s1, s2, s0 */
    /* 0x100dadf7c: fmov s2, #2.50000000 */
    /* 0x100dadf80: fcmp s1, s2 */
    /* 0x100dadf84: fcsel s2, s2, s1, gt */
    /* 0x100dadf88: fmov s3, #0.50000000 */
    /* 0x100dadf8c: fcmp s1, s3 */
    /* 0x100dadf90: fcsel s1, s3, s2, mi */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x2b8) = 0x3dcccccd;  /* 0x100dadf94 */
    /* decoy store removed: slot never read */
    t242 = ax_dispatch(0x101df2168, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x3c0)) ? 1 : 0));  /* 0x100dadfac */
    ax_indirect_jump(t242);  /* runtime-computed target */  /* 0x100dadfb4 */
    return 0;  /* 0x100dadfb4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > 0x3dcccccd)) goto L_100dadfd8;  /* 0x100dadfd4 */
    goto L_100db28b8;  /* 0x100dadfd4 */
    /* 0x100dadfe4: fcmp s0, #0.0 */
    /* 0x100dadfec: fcmp s0, s10 */
    /* decoy store removed: slot never read */
    t243 = ax_dispatch(0x101df22f8, ((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0 ? 0 : ((*(uint32_t *)(0x7f7fffff + 0x22e0)) >= 0x3dcccccd ? 1 : 0)));  /* 0x100dadffc */
    ax_indirect_jump(t243);  /* runtime-computed target */  /* 0x100dae004 */
    return 0;  /* 0x100dae004 */
    /* decoy store removed: slot never read */
    if ((0x3dcccccd < (*(int32_t *)(0x7f7fffff + 0x22b8)))) goto L_100dae028;  /* 0x100dae024 */
    goto L_100dae5d4;  /* 0x100dae024 */
    t244 = sub_100d063bc(0x3dcccccd * (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr))) + (*(uint64_t *)(0x7f7fffff + 0x22c0)), t62, 0x7f7fffff, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae034 */
    t245 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr)) + 0x3dcccccd) < (*(uint32_t *)(0x7f7fffff + 0x22e0)) ? 1 : 0);  /* 0x100dae044 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2318, t245));  /* table 101df2318, 64 entries */  /* 0x100dae058 */
    return 0;  /* 0x100dae058 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = 0;  /* 0x100dae064 */
    *(uint64_t *)(t244) = 0;  /* 0x100dae068 */
    /* 0x100dae070: fcmp s9, #0.0 */
    t246 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr)) + 0x3dcccccd) != (*(uint32_t *)(0x7f7fffff + 0x22e0)) ? 1 : 0);  /* 0x100dae074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df21a8, t246));  /* table 101df21a8, 64 entries */  /* 0x100dae08c */
    return 0;  /* 0x100dae08c */
    t247 = (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr)));  /* 0x100dae09c */
    /* decoy store removed: slot never read */
    if ((t247 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr))))) goto L_100dae110;  /* 0x100dae0b8 */
    t248 = (*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr)));  /* 0x100dae0bc */
    /* 0x100dae0c4: fcmp s1, #0.0 */
    t249 = (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x14)) & (*(uint32_t *)(t248 + 0xa0));  /* 0x100dae0cc */
    /* 0x100dae0d0: ccmp w13, #0x10, #4, ne */
    /* decoy store removed: slot never read */
    if ((t247 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr))))) goto L_100dae0ec;  /* 0x100dae0e8 */
    goto L_100dae110;  /* 0x100dae0e8 */
    t250 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0)) + 0x14)) == (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0);  /* 0x100dae0f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df21d8, t250));  /* table 101df21d8, 64 entries */  /* 0x100dae10c */
    return 0;  /* 0x100dae10c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0);  /* 0x100dae110 */
    /* decoy store removed: slot never read */
    t251 = ax_dispatch(0x101df21e8, (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x22e8)) + (xzr))) & (*(uint32_t *)(t248 + 0xa0)));  /* 0x100dae124 */
    ax_indirect_jump(t251);  /* runtime-computed target */  /* 0x100dae12c */
    return 0;  /* 0x100dae12c */
    /* 0x100dae138: fcmp s8, #0.0 */
    t252 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1468)) + 0x3b0)) + 0x14)) != (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0);  /* 0x100dae13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df21a8, t252));  /* table 101df21a8, 64 entries */  /* 0x100dae154 */
    return 0;  /* 0x100dae154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df21e8, (*(uint32_t *)(t248 + 0xa0)) & (*(uint32_t *)(t248 + 0xa0))));  /* table 101df21e8, 64 entries */  /* 0x100dae170 */
    return 0;  /* 0x100dae170 */
    /* decoy store removed: slot never read */
    t253 = ax_dispatch(0x101df2198, ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18))) | (*(uint64_t *)(t244)) == (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0));  /* 0x100dae190 */
    ax_indirect_jump(t253);  /* runtime-computed target */  /* 0x100dae198 */
    return 0;  /* 0x100dae198 */
    /* 0x100dae1a0: ccmp x9, x10, #4, ne */
    t254 = ((*(uint64_t *)(t244)) != (*(uint32_t *)(t248 + 0xa0)) ? 0 : ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18))) == (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0));  /* 0x100dae1b4 */
    t255 = ((*(uint64_t *)(t244)) != (*(uint32_t *)(t248 + 0xa0)) ? ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18))) == (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0) : /* csinc */ 0);  /* 0x100dae1b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df21f8, (t255 - t254) & (*(uint32_t *)(t248 + 0xa0))));  /* table 101df21f8, 64 entries */  /* 0x100dae1d8 */
    return 0;  /* 0x100dae1d8 */
    /* decoy store removed: slot never read */
    t256 = ax_dispatch(0x101df2208, ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) == (*(uint32_t *)(t248 + 0xa0)) ? 1 : 0));  /* 0x100dae1f4 */
    ax_indirect_jump(t256);  /* runtime-computed target */  /* 0x100dae1fc */
    return 0;  /* 0x100dae1fc */
    /* 0x100dae200: fcmp s9, #0.0 */
    /* 0x100dae210: fcmp s9, #0.0 */
    /* 0x100dae21c: fcmp s8, #0.0 */
    t257 = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x1498)) != (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x13a8)) ? 1 : 0);  /* 0x100dae220 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257));  /* table 101df2218, 64 entries */  /* 0x100dae238 */
    return 0;  /* 0x100dae238 */
    /* 0x100dae23c: fdiv s1, s1, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint32_t *)(t248 + 0xa0);  /* 0x100dae240 */
    /* 0x100dae244: fmov s0, #1.00000000 */
    /* 0x100dae248: fsub s0, s0, s1 */
    t258 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) - (*(uint32_t *)(t248 + 0xa0));  /* 0x100dae24c */
    /* 0x100dae254: fmul v0.2s, v1.2s, v0.s[0] */
    /* 0x100dae25c: fsub v3.2s, v3.2s, v2.2s */
    /* 0x100dae260: fmul v0.2s, v0.2s, v3.2s */
    /* 0x100dae264: fdiv v0.2s, v0.2s, v1.2s */
    /* 0x100dae268: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) = *(uint32_t *)(t258);  /* 0x100dae270 */
    t259 = sub_100da41d0(*(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae27c */
    /* 0x100dae288: fmul v0.4s, v0.4s, v1.s[0] */
    /* 0x100dae28c: fcvtzs v0.4s, v0.4s */
    /* 0x100dae290: scvtf v0.4s, v0.4s */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x30) = *(uint32_t *)(t248 + 0xa0);  /* 0x100dae294 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(t248 + 0xa0)))) goto L_100dadfd8;  /* 0x100dae2b4 */
    goto L_100db28b8;  /* 0x100dae2b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(t248 + 0xa0)))) goto L_100dadfd8;  /* 0x100dae2d4 */
    goto L_100db28b8;  /* 0x100dae2d4 */
    /* 0x100dae2dc: fcmp s1, #0.0 */
    /* 0x100dae2f0: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(t248 + 0xa0)))) goto L_100dae3b0;  /* 0x100dae308 */
    /* 0x100dae30c: fcmp s1, #0.0 */
    *(uint8_t *)(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100dae314 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) != (*(uint32_t *)(t248 + 0xa0)))) goto L_100dae4e8;  /* 0x100dae328 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22c8, *(uint8_t *)(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10)));  /* table 101df22c8, 64 entries */  /* 0x100dae340 */
    return 0;  /* 0x100dae340 */
    /* decoy store removed: slot never read */
    t260 = ax_dispatch(0x101df22d8, ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0));  /* 0x100dae358 */
    ax_indirect_jump(t260);  /* runtime-computed target */  /* 0x100dae360 */
    return 0;  /* 0x100dae360 */
    t261 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2238, t261));  /* table 101df2238, 64 entries */  /* 0x100dae384 */
    return 0;  /* 0x100dae384 */
    /* 0x100dae38c: fcmp s0, #0.0 */
    t262 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae390 */
    *(uint8_t *)(0x101df22d8) = t262;  /* 0x100dae394 */
    t263 = t262 & (*(uint32_t *)((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) + 0xa4));  /* 0x100dae398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22c8, t263));  /* table 101df22c8, 64 entries */  /* 0x100dae3ac */
    return 0;  /* 0x100dae3ac */
    /* 0x100dae3b0: fcmp s1, #0.0 */
    t264 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3b4 */
    /* 0x100dae3bc: fcmp s2, #0.0 */
    t265 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3c0 */
    *(uint8_t *)(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) = t265;  /* 0x100dae3c4 */
    t266 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 0 : t264);  /* 0x100dae3c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2298, t266));  /* table 101df2298, 64 entries */  /* 0x100dae3dc */
    return 0;  /* 0x100dae3dc */
    /* 0x100dae3e0: fcmp s1, #0.0 */
    t267 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae3e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22b8, t267));  /* table 101df22b8, 64 entries */  /* 0x100dae3f8 */
    return 0;  /* 0x100dae3f8 */
    *(uint64_t *)((ax_dispatch(0x101df22b8, t267)) + 0x1498) = ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257);  /* 0x100dae3fc */
    /* 0x100dae400: fcmp s9, #0.0 */
    t268 = ((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? 1 : 0);  /* 0x100dae404 */
    /* 0x100dae410: fcmp s9, #0.0 */
    t269 = (/* cinc */ 0) + (*(uint32_t *)((0x101df22d8 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0xa0)) ? t260 : 0x101df22d8) + 0xa4));  /* 0x100dae418 */
    /* 0x100dae41c: fcmp s8, #0.0 */
    t270 = ((ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) != (ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) ? 1 : 0);  /* 0x100dae420 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2218, t269 & t270));  /* table 101df2218, 64 entries */  /* 0x100dae438 */
    return 0;  /* 0x100dae438 */
    /* 0x100dae444: fcmp s1, s2 */
    t271 = ((ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) == (ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) ? 1 : 0);  /* 0x100dae448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df2228, t271));  /* table 101df2228, 64 entries */  /* 0x100dae45c */
    return 0;  /* 0x100dae45c */
    /* 0x100dae460: fcmp s1, s2 */
    t272 = ((ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) > (ax_dispatch(0x101df2218, (/* cinc */ 0) + (*(uint32_t *)(t248 + 0xa0)) & t257)) ? 0x101df22b8 : 0x101df22d8);  /* 0x100dae464 */
    /* decoy store removed: slot never read */
    t273 = ax_dispatch(0x101df2248, ((*(uint32_t *)(t272 + 0x14)) == (*(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0)) ? 1 : 0));  /* 0x100dae480 */
    ax_indirect_jump(t273);  /* runtime-computed target */  /* 0x100dae488 */
    return 0;  /* 0x100dae488 */
    *(uint64_t *)(t273 + 0x14a4) = *(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0);  /* 0x100dae48c */
    *(uint64_t *)(t273 + 0x14a8) = *(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0);  /* 0x100dae490 */
    /* decoy store removed: slot never read */
    t274 = ax_dispatch(0x101df22d8, ((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0)) ? 1 : 0));  /* 0x100dae4a8 */
    ax_indirect_jump(t274);  /* runtime-computed target */  /* 0x100dae4b0 */
    return 0;  /* 0x100dae4b0 */
    /* 0x100dae4b4: dup v1.2s, v0.s[1] */
    /* 0x100dae4b8: fcmgt v0.2s, v0.2s, v1.2s */
    /* 0x100dae4bc: fmov w8, s0 */
    *(uint8_t *)(((0x101df22d8) + ((*(uint32_t *)(0x7f7fffff + 0x22e0)) & (*(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0))))) = 0;  /* 0x100dae4c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22a8, 0xb8 & (*(uint32_t *)((ax_dispatch(0x101df22b8, t267)) + 0x14b0))));  /* table 101df22a8, 64 entries */  /* 0x100dae4e4 */
    return 0;  /* 0x100dae4e4 */
    /* 0x100dae4ec: fmov s0, s9 */
    t275 = sub_100e41b50(t272, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae4f0 */
    /* 0x100dae4fc: fsub s0, s0, s1 */
    /* 0x100dae508: fmul s0, s0, s1 */
    /* 0x100dae510: fadd s1, s1, s1 */
    /* 0x100dae514: fcmp s1, s0 */
    /* 0x100dae518: fcsel s0, s1, s0, mi */
    /* 0x100dae51c: fcvtzs s0, s0 */
    /* 0x100dae520: scvtf s0, s0 */
    /* 0x100dae528: fmsub s0, s9, s0, s1 */
    *(uint64_t *)(t272 + 0xa8) = *(uint32_t *)(t272 + 0x98);  /* 0x100dae52c */
    *(uint64_t *)(t272 + 0xb0) = 0;  /* 0x100dae530 */
    *(uint64_t *)(t272 + 0xb8) = 0;  /* 0x100dae534 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x49c)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x3a8);  /* 0x100dae53c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df22c8, *(uint8_t *)(((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10)));  /* table 101df22c8, 64 entries */  /* 0x100dae554 */
    return 0;  /* 0x100dae554 */
    /* 0x100dae55c: fmov s0, s8 */
    t276 = sub_100e41b50(t272, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae560 */
    /* 0x100dae56c: fsub s0, s0, s1 */
    /* 0x100dae578: fmul s0, s0, s1 */
    /* 0x100dae580: fmov s2, #5.00000000 */
    /* 0x100dae584: fmul s1, s1, s2 */
    /* 0x100dae588: fcmp s1, s0 */
    /* 0x100dae58c: fcsel s0, s1, s0, mi */
    /* 0x100dae590: fcvtzs s0, s0 */
    /* 0x100dae594: scvtf s0, s0 */
    /* 0x100dae59c: fmsub s0, s8, s0, s1 */
    *(uint64_t *)(t272 + 0xac) = *(uint32_t *)(t272 + 0x9c);  /* 0x100dae5a0 */
    *(uint64_t *)(t272 + 0xb4) = 0;  /* 0x100dae5a4 */
    *(uint64_t *)(t272 + 0xbc) = 0;  /* 0x100dae5a8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x49c)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) + 0x96)) + 0x3a8);  /* 0x100dae5b0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x22e0)) > (*(uint32_t *)(t272 + 0x9c)))) goto L_100dadfd8;  /* 0x100dae5d0 */
    goto L_100db28b8;  /* 0x100dae5d0 */
    t277 = sub_1018563f4(t276, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae5d4 */
    t278 = sub_101856f50(t277, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae5d8 */
    *(uint16_t *)(((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x4)) = *(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x6);  /* 0x100dae5e8 */
    *(uint64_t *)(((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x8)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0xc);  /* 0x100dae5f4 */
    *(uint64_t *)(((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x10)) = *(uint32_t *)(t272 + 0x9c);  /* 0x100dae5f4 */
    *(uint16_t *)(((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x6)) = 0;  /* 0x100dae5f8 */
    t279 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0xc)) == (*(uint32_t *)(t272 + 0x9c)) ? 1 : 0);  /* 0x100dae600 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0d48, t279));  /* table 101df0d48, 64 entries */  /* 0x100dae614 */
    return 0;  /* 0x100dae614 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x7f7fffff + 0x1dd8)) == (*(uint32_t *)(0x7f7fffff + 0x1ddc)))) goto L_100dae678;  /* 0x100dae638 */
    *(uint64_t *)(((*(uint64_t *)(0x7f7fffff + 0x1de0)) + (*(uint32_t *)(0x7f7fffff + 0x1dd8)))) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae644 */
    t280 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae64c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = t280;  /* 0x100dae650 */
    t281 = ((*(uint32_t *)(t272 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0d88, t281));  /* table 101df0d88, 64 entries */  /* 0x100dae674 */
    return 0;  /* 0x100dae674 */
    t282 = (ax_dispatch(0x101df0d88, t281)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae678 */
    t283 = ((ax_dispatch(0x101df0d88, t281)) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df0d68, t283));  /* table 101df0d68, 64 entries */  /* 0x100dae694 */
    return 0;  /* 0x100dae694 */
    goto L_100dae6ac;  /* 0x100dae6a4 */
L_100dae6a8:;
L_100dae6ac:;
    t284 = ((*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) > t282 ? *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))) : t282);  /* 0x100dae6b0 */
    t285 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x8), *(uint32_t *)(t258), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae6b8 */
    t286 = ((*(uint64_t *)(0x7f7fffff + 0x1de0)) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae6c8 */
    /* decoy store removed: slot never read */
    t287 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2400);  /* 0x100dae6d4 */
    ax_indirect_jump(*(uint64_t *)((t287) + (t286)));  /* runtime-computed target */  /* 0x100dae6e0 */
    return 0;  /* 0x100dae6e0 */
    t288 = (*(int32_t *)(0x7f7fffff + 0x1dd8)) << (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae6e8 */
    t289 = (uint64_t)_memcpy(t285, *(uint64_t *)(0x7f7fffff + 0x1de0), t288);  /* 0x100dae6f0 */
    t290 = sub_100d7dea4(*(uint64_t *)(0x7f7fffff + 0x1de0), *(uint64_t *)(0x7f7fffff + 0x1de0), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae6f8 */
    *(uint64_t *)(0x7f7fffff + 0x1ddc) = t284;  /* 0x100dae700 */
    *(uint64_t *)(((t285) + (*(uint32_t *)(0x7f7fffff + 0x1dd8)))) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae70c */
    t291 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae714 */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = t291;  /* 0x100dae718 */
    t292 = ((*(uint32_t *)(t272 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae728 */
    /* decoy store removed: slot never read */
    t293 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23d0);  /* 0x100dae730 */
    ax_indirect_jump(*(uint64_t *)((t293) + (t292)));  /* runtime-computed target */  /* 0x100dae740 */
    return 0;  /* 0x100dae740 */
    *(uint64_t *)(0x7f7fffff + 0x1ddc) = sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae748 */
    *(uint64_t *)(((t285) + (*(uint32_t *)(0x7f7fffff + 0x1dd8)))) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)));  /* 0x100dae754 */
    t294 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae75c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = t294;  /* 0x100dae760 */
    t295 = ((*(uint32_t *)(t272 + 0x100)) == (*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x2)) ? 1 : 0);  /* 0x100dae770 */
    /* decoy store removed: slot never read */
    t296 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23d0);  /* 0x100dae778 */
    ax_indirect_jump(*(uint64_t *)((t296) + (t295)));  /* runtime-computed target */  /* 0x100dae788 */
    return 0;  /* 0x100dae788 */
    t297 = ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae794 */
    /* decoy store removed: slot never read */
    t298 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23c0);  /* 0x100dae79c */
    ax_indirect_jump(*(uint64_t *)((t298) + (t297)));  /* runtime-computed target */  /* 0x100dae7a8 */
    return 0;  /* 0x100dae7a8 */
    t299 = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae7b8 */
    /* decoy store removed: slot never read */
    t300 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23a0);  /* 0x100dae7c0 */
    ax_indirect_jump(*(uint64_t *)((t300) + (t299)));  /* runtime-computed target */  /* 0x100dae7cc */
    return 0;  /* 0x100dae7cc */
    /* 0x100dae7dc: ccmp w9, w8, #4, ge */
    t301 = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) <= (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae7e0 */
    /* decoy store removed: slot never read */
    t302 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2460);  /* 0x100dae7e8 */
    ax_indirect_jump(*(uint64_t *)((t302) + (t301)));  /* runtime-computed target */  /* 0x100dae7f4 */
    return 0;  /* 0x100dae7f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = *(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)) + 0x8);  /* 0x100dae7fc */
    t303 = ((*(uint16_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0);  /* 0x100dae80c */
    /* decoy store removed: slot never read */
    t304 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x23a0);  /* 0x100dae814 */
    ax_indirect_jump(*(uint64_t *)((t304) + (t303)));  /* runtime-computed target */  /* 0x100dae820 */
    return 0;  /* 0x100dae820 */
    *(uint16_t *)(((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + (0x7f7fffff))) = /* csinv */ 0;  /* 0x100dae83c */
    /* decoy store removed: slot never read */
    t305 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2490);  /* 0x100dae844 */
    ax_indirect_jump(*(uint64_t *)((t305) + (((*(uint32_t *)(t248 + 0xa0)) < (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dae850 */
    return 0;  /* 0x100dae850 */
    t306 = (0x1020f8000 & (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + (0x1020f8000 | (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))));  /* 0x100dae85c */
    /* decoy store removed: slot never read */
    t307 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2390);  /* 0x100dae86c */
    t308 = *(uint64_t *)((t307) + ((t306 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0)));  /* 0x100dae870 */
    ax_indirect_jump(t308);  /* runtime-computed target */  /* 0x100dae878 */
    return 0;  /* 0x100dae878 */
    t309 = *(uint16_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + (t306 - (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))));  /* 0x100dae884 */
    /* decoy store removed: slot never read */
    t310 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x24b0);  /* 0x100dae898 */
    t311 = *(uint64_t *)((t310) + ((t309 == (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0)));  /* 0x100dae89c */
    ax_indirect_jump(t311);  /* runtime-computed target */  /* 0x100dae8a4 */
    return 0;  /* 0x100dae8a4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint32_t *)(0x7f7fffff + 0x1dd8);  /* 0x100dae8a8 */
    t312 = (t306 - (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) * (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) + (*(uint32_t *)(0x7a + 0x240c)) + (*(uint32_t *)(t62 + 0x1398));  /* 0x100dae8b4 */
    /* 0x100dae8c4: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    t313 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2460);  /* 0x100dae8d0 */
    t314 = *(uint64_t *)((t313) + ((t309 <= (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0)))) ? 1 : 0)));  /* 0x100dae8d4 */
    ax_indirect_jump(t314);  /* runtime-computed target */  /* 0x100dae8dc */
    return 0;  /* 0x100dae8dc */
    t315 = sub_101853ea8(t290, *(uint64_t *)(0x7f7fffff + 0x1de0), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae8e0 */
    t316 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) >> (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae8e4 */
    /* decoy store removed: slot never read */
    t317 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2480);  /* 0x100dae8ec */
    ax_indirect_jump(*(uint64_t *)((t317) + (t316)));  /* runtime-computed target */  /* 0x100dae8f8 */
    return 0;  /* 0x100dae8f8 */
    /* decoy store removed: slot never read */
    t318 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2380);  /* 0x100dae910 */
    ax_indirect_jump(*(uint64_t *)((t318) + (((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dae91c */
    return 0;  /* 0x100dae91c */
    t319 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) & (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae920 */
    t320 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) ^ (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae924 */
    t321 = (*(uint32_t *)(0x7f7fffff + 0x1dd8)) << (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))));  /* 0x100dae93c */
    *(uint16_t *)(((*(uint64_t *)(0x7f7fffff + 0x1de0)) + (t321))) = /* csinv */ 0;  /* 0x100dae940 */
    /* decoy store removed: slot never read */
    t322 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2370);  /* 0x100dae948 */
    ax_indirect_jump(*(uint64_t *)((t322) + ((t309 > (t320 + t319) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dae954 */
    return 0;  /* 0x100dae954 */
    /* decoy store removed: slot never read */
    t323 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2380);  /* 0x100dae968 */
    ax_indirect_jump(*(uint64_t *)((t323) + (((*(uint32_t *)(0x7f7fffff + 0x1dd8)) > (t320 + t319) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dae978 */
    return 0;  /* 0x100dae978 */
    t324 = sub_101853b10(t315, *(uint64_t *)(0x7f7fffff + 0x1de0), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100dae97c */
    *(uint64_t *)(0x7f7fffff + 0x1dd8) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100dae98c */
    *(uint64_t *)(0x7f7fffff + 0x1dc8) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100dae990 */
    *(uint64_t *)(0x7f7fffff + 0x1de0) = *(uint64_t *)(0x7f7fffff + 0x1dd0);  /* 0x100dae99c */
    *(uint64_t *)(0x7f7fffff + 0x1dd0) = *(uint64_t *)(0x7f7fffff + 0x1de0);  /* 0x100dae9a0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xb3) = 0;  /* 0x100dae9b4 */
    /* decoy store removed: slot never read */
    t325 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2330);  /* 0x100dae9c8 */
    t326 = *(uint64_t *)((t325) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)));  /* 0x100dae9cc */
    ax_indirect_jump(t326);  /* runtime-computed target */  /* 0x100dae9d4 */
    return 0;  /* 0x100dae9d4 */
    t327 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100dae9e0 */
    /* decoy store removed: slot never read */
    t328 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2320);  /* 0x100dae9f0 */
    ax_indirect_jump(*(uint64_t *)((t328) + ((t327 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100dae9fc */
    return 0;  /* 0x100dae9fc */
L_100daea10:;
    t329 = sub_100dec45c(*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8) + 0x101dbd000) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))), *(uint32_t *)(0x7f7fffff + 0x1dc8), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daea18 */
    /* decoy store removed: slot never read */
    t330 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2300);  /* 0x100daea20 */
    ax_indirect_jump(*(uint64_t *)((t330) + (t329)));  /* runtime-computed target */  /* 0x100daea2c */
    return 0;  /* 0x100daea2c */
    /* decoy store removed: slot never read */
    t331 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22e0);  /* 0x100daea40 */
    ax_indirect_jump(*(uint64_t *)((t331) + (((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daea4c */
    return 0;  /* 0x100daea4c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x48)) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daea50 */
    /* decoy store removed: slot never read */
    t332 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22e0);  /* 0x100daea64 */
    ax_indirect_jump(*(uint64_t *)((t332) + (((*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daea70 */
    return 0;  /* 0x100daea70 */
    goto L_100daea10;  /* 0x100daea78 */
L_100daea7c:;
    /* decoy store removed: slot never read */
    t333 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22c0);  /* 0x100daea8c */
    ax_indirect_jump(*(uint64_t *)((t333) + (((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daea98 */
    return 0;  /* 0x100daea98 */
    t334 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)));  /* 0x100daeaa0 */
    /* decoy store removed: slot never read */
    t335 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22c0);  /* 0x100daeab8 */
    ax_indirect_jump(*(uint64_t *)((t335) + (((*(uint32_t *)(0x7f7fffff + 0x1dc8)) != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daeac4 */
    return 0;  /* 0x100daeac4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c0)) = 0;  /* 0x100daeac8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c8)) = 0;  /* 0x100daeacc */
    t336 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daead8 */
    /* decoy store removed: slot never read */
    t337 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2270);  /* 0x100daeae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((t337) + (t336)));  /* runtime-computed target */  /* 0x100daeaf0 */
    return 0;  /* 0x100daeaf0 */
    t338 = sub_100df6ffc(t329, *(uint32_t *)(0x7f7fffff + 0x1dc8), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeaf4 */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x5a)) = 0;  /* 0x100daeaf8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68)) = 0;  /* 0x100daeafc */
    /* decoy store removed: slot never read */
    t339 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2250);  /* 0x100daeb08 */
    t340 = *(uint64_t *)((t339) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98)));  /* 0x100daeb0c */
    ax_indirect_jump(t340);  /* runtime-computed target */  /* 0x100daeb14 */
    return 0;  /* 0x100daeb14 */
    t341 = sub_100df78d4(t338, *(uint32_t *)(0x7f7fffff + 0x1dc8), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeb18 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xdc)) = 0;  /* 0x100daeb1c */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98)) = 0;  /* 0x100daeb20 */
    t342 = ((*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeb2c */
    /* decoy store removed: slot never read */
    t343 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2230);  /* 0x100daeb34 */
    ax_indirect_jump(*(uint64_t *)((t343) + (t342)));  /* runtime-computed target */  /* 0x100daeb40 */
    return 0;  /* 0x100daeb40 */
L_100daeb54:;
    t344 = sub_100dec45c(*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8) + 0x101dbd000) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))), *(uint32_t *)(0x7f7fffff + 0x1dc8), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeb5c */
    /* decoy store removed: slot never read */
    t345 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x22a0);  /* 0x100daeb64 */
    ax_indirect_jump(*(uint64_t *)((t345) + (t344)));  /* runtime-computed target */  /* 0x100daeb70 */
    return 0;  /* 0x100daeb70 */
    t346 = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeb7c */
    /* decoy store removed: slot never read */
    t347 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2280);  /* 0x100daeb84 */
    ax_indirect_jump(*(uint64_t *)((t347) + (t346)));  /* runtime-computed target */  /* 0x100daeb90 */
    return 0;  /* 0x100daeb90 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x48)) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daeb94 */
    t348 = ((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeba0 */
    /* decoy store removed: slot never read */
    t349 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2280);  /* 0x100daeba8 */
    ax_indirect_jump(*(uint64_t *)((t349) + (t348)));  /* runtime-computed target */  /* 0x100daebb4 */
    return 0;  /* 0x100daebb4 */
    goto L_100daeb54;  /* 0x100daebb8 */
L_100daebbc:;
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x5a)) = 0;  /* 0x100daebbc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x68)) = 0;  /* 0x100daebc0 */
    /* decoy store removed: slot never read */
    t350 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2250);  /* 0x100daebcc */
    t351 = *(uint64_t *)((t350) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98)));  /* 0x100daebd0 */
    ax_indirect_jump(t351);  /* runtime-computed target */  /* 0x100daebd8 */
    return 0;  /* 0x100daebd8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xdc)) = 0;  /* 0x100daebdc */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x98)) = 0;  /* 0x100daebe0 */
    t352 = ((*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daebec */
    /* decoy store removed: slot never read */
    t353 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2230);  /* 0x100daebf4 */
    ax_indirect_jump(*(uint64_t *)((t353) + (t352)));  /* runtime-computed target */  /* 0x100daec00 */
    return 0;  /* 0x100daec00 */
    t354 = (*(int8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) - (*(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daec04 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) = t354;  /* 0x100daec08 */
    /* decoy store removed: slot never read */
    t355 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2220);  /* 0x100daec18 */
    ax_indirect_jump(*(uint64_t *)((t355) + ((t354 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daec24 */
    return 0;  /* 0x100daec24 */
    /* decoy store removed: slot never read */
    t356 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2200);  /* 0x100daec34 */
    t357 = *(uint64_t *)((t356) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)));  /* 0x100daec38 */
    ax_indirect_jump(t357);  /* runtime-computed target */  /* 0x100daec40 */
    return 0;  /* 0x100daec40 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daec4c */
    /* decoy store removed: slot never read */
    t358 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2200);  /* 0x100daec58 */
    t359 = *(uint64_t *)((t358) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)));  /* 0x100daec5c */
    ax_indirect_jump(t359);  /* runtime-computed target */  /* 0x100daec64 */
    return 0;  /* 0x100daec64 */
    /* decoy store removed: slot never read */
    t360 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21f0);  /* 0x100daec74 */
    t361 = *(uint64_t *)((t360) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3)));  /* 0x100daec78 */
    ax_indirect_jump(t361);  /* runtime-computed target */  /* 0x100daec80 */
    return 0;  /* 0x100daec80 */
    /* decoy store removed: slot never read */
    t362 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21e0);  /* 0x100daec90 */
    ax_indirect_jump(*(uint64_t *)((t362) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))))));  /* runtime-computed target */  /* 0x100daec9c */
    return 0;  /* 0x100daec9c */
    /* decoy store removed: slot never read */
    t363 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21d0);  /* 0x100daecac */
    t364 = *(uint64_t *)((t363) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1)));  /* 0x100daecb0 */
    ax_indirect_jump(t364);  /* runtime-computed target */  /* 0x100daecb8 */
    return 0;  /* 0x100daecb8 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)) = 0;  /* 0x100daecbc */
    t365 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) < (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daecc8 */
    /* decoy store removed: slot never read */
    t366 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21b0);  /* 0x100daecd0 */
    ax_indirect_jump(*(uint64_t *)((t366) + (t365)));  /* runtime-computed target */  /* 0x100daecdc */
    return 0;  /* 0x100daecdc */
    t367 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daece8 */
    /* decoy store removed: slot never read */
    t368 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21a0);  /* 0x100daecf0 */
    ax_indirect_jump(*(uint64_t *)((t368) + (t367)));  /* runtime-computed target */  /* 0x100daed00 */
    return 0;  /* 0x100daed00 */
    t369 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3c0);  /* 0x100daed04 */
    /* decoy store removed: slot never read */
    t370 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2190);  /* 0x100daed14 */
    t371 = *(uint64_t *)((t370) + ((t369 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0)));  /* 0x100daed18 */
    ax_indirect_jump(t371);  /* runtime-computed target */  /* 0x100daed20 */
    return 0;  /* 0x100daed20 */
    t372 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daed30 */
    /* decoy store removed: slot never read */
    t373 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2180);  /* 0x100daed38 */
    ax_indirect_jump(*(uint64_t *)((t373) + (t372)));  /* runtime-computed target */  /* 0x100daed44 */
    return 0;  /* 0x100daed44 */
    t374 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3b0);  /* 0x100daed48 */
    /* decoy store removed: slot never read */
    t375 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2170);  /* 0x100daed58 */
    ax_indirect_jump(*(uint64_t *)((t375) + ((t374 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daed64 */
    return 0;  /* 0x100daed64 */
    /* decoy store removed: slot never read */
    t376 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2160);  /* 0x100daed74 */
    t377 = *(uint64_t *)((t376) + ((t374 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) ? 1 : 0)));  /* 0x100daed78 */
    ax_indirect_jump(t377);  /* runtime-computed target */  /* 0x100daed80 */
    return 0;  /* 0x100daed80 */
    *(uint64_t *)(t374 + 0x3e8) = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8);  /* 0x100daed84 */
    t378 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8);  /* 0x100daed88 */
    t379 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daed90 */
    t380 = (/* csinc */ 0) & (t379 ^ (t378 != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0)) ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8));  /* 0x100daeda8 */
    /* decoy store removed: slot never read */
    t381 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2140);  /* 0x100daedb0 */
    ax_indirect_jump(*(uint64_t *)((t381) + (t380)));  /* runtime-computed target */  /* 0x100daedbc */
    return 0;  /* 0x100daedbc */
    t382 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8);  /* 0x100daedc0 */
    t383 = ((*(uint64_t *)((t381) + (t380))) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0) ^ (t382 != (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daedd4 */
    /* decoy store removed: slot never read */
    t384 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2140);  /* 0x100daede8 */
    ax_indirect_jump(*(uint64_t *)((t384) + ((/* csinc */ 0) & (t383 ^ (*(uint32_t *)(0x7f7fffff + 0x1dc8))))));  /* runtime-computed target */  /* 0x100daedf4 */
    return 0;  /* 0x100daedf4 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x3e8)) = 0;  /* 0x100daedf8 */
    t385 = sub_100da4b2c(t344, *(uint32_t *)(0x7f7fffff + 0x1dc8), t288, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daee04 */
    /* decoy store removed: slot never read */
    t386 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2120);  /* 0x100daee18 */
    ax_indirect_jump(*(uint64_t *)((t386) + ((t385 == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100daee24 */
    return 0;  /* 0x100daee24 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) = 0;  /* 0x100daee28 */
    t387 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee34 */
    /* decoy store removed: slot never read */
    t388 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2100);  /* 0x100daee3c */
    ax_indirect_jump(*(uint64_t *)((t388) + (t387)));  /* runtime-computed target */  /* 0x100daee48 */
    return 0;  /* 0x100daee48 */
    t389 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee54 */
    /* decoy store removed: slot never read */
    t390 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2100);  /* 0x100daee5c */
    ax_indirect_jump(*(uint64_t *)((t390) + (t389)));  /* runtime-computed target */  /* 0x100daee68 */
    return 0;  /* 0x100daee68 */
    t391 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daee74 */
    /* decoy store removed: slot never read */
    t392 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20f0);  /* 0x100daee7c */
    ax_indirect_jump(*(uint64_t *)((t392) + (t391)));  /* runtime-computed target */  /* 0x100daee88 */
    return 0;  /* 0x100daee88 */
    /* 0x100daee94: fmov s2, #-10.00000000 */
    /* 0x100daee98: fmadd s0, s1, s2, s0 */
    /* 0x100daee9c: fcmp s0, #0.0 */
    /* 0x100daeea0: movi d1, #0000000000000000 */
    /* 0x100daeea4: fcsel s0, s0, s1, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18);  /* 0x100daeea8 */
    /* 0x100daeeb0: fcmp s1, #0.0 */
    t393 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) > (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ? 1 : 0);  /* 0x100daeeb4 */
    /* 0x100daeeb8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t394 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20e0);  /* 0x100daeec4 */
    ax_indirect_jump(*(uint64_t *)((t394) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100daeed0 */
    return 0;  /* 0x100daeed0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) = 0;  /* 0x100daeed4 */
    /* decoy store removed: slot never read */
    t395 = sub_100d8078c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daeeec */
    t396 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daeefc */
    /* decoy store removed: slot never read */
    t397 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20c0);  /* 0x100daef04 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint32_t *)(0x7f7fffff + 0x1dc8);  /* 0x100daef0c */
    ax_indirect_jump(*(uint64_t *)((t397) + (t396)));  /* runtime-computed target */  /* 0x100daef14 */
    return 0;  /* 0x100daef14 */
    t398 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef28 */
    t399 = (t398 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef30 */
    t400 = (t385 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef38 */
    t401 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef3c */
    /* decoy store removed: slot never read */
    t402 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20a0);  /* 0x100daef48 */
    ax_indirect_jump(*(uint64_t *)((t402) + (t400)));  /* runtime-computed target */  /* 0x100daef54 */
    return 0;  /* 0x100daef54 */
    t403 = (t385 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef68 */
    t404 = (*(uint64_t *)((t402) + (t400))) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daef6c */
    /* decoy store removed: slot never read */
    t405 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20a0);  /* 0x100daef78 */
    ax_indirect_jump(*(uint64_t *)((t405) + (t403)));  /* runtime-computed target */  /* 0x100daef84 */
    return 0;  /* 0x100daef84 */
    t406 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daef90 */
    /* decoy store removed: slot never read */
    t407 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2090);  /* 0x100daef98 */
    ax_indirect_jump(*(uint64_t *)((t407) + (t406)));  /* runtime-computed target */  /* 0x100daefa4 */
    return 0;  /* 0x100daefa4 */
    t408 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t395, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daefb0 */
    t409 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daefc4 */
    /* decoy store removed: slot never read */
    t410 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2070);  /* 0x100daefcc */
    ax_indirect_jump(*(uint64_t *)((t410) + (t409)));  /* runtime-computed target */  /* 0x100daefd8 */
    return 0;  /* 0x100daefd8 */
    t411 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t395, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daefe8 */
    /* decoy store removed: slot never read */
    t412 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2050);  /* 0x100daeffc */
    t413 = *(uint64_t *)((t412) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)));  /* 0x100daf000 */
    ax_indirect_jump(t413);  /* runtime-computed target */  /* 0x100daf008 */
    return 0;  /* 0x100daf008 */
    t414 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf01c */
    /* decoy store removed: slot never read */
    t415 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2070);  /* 0x100daf024 */
    ax_indirect_jump(*(uint64_t *)((t415) + (t414)));  /* runtime-computed target */  /* 0x100daf030 */
    return 0;  /* 0x100daf030 */
    /* decoy store removed: slot never read */
    t416 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2050);  /* 0x100daf03c */
    t417 = *(uint64_t *)((t416) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)));  /* 0x100daf040 */
    ax_indirect_jump(t417);  /* runtime-computed target */  /* 0x100daf048 */
    return 0;  /* 0x100daf048 */
    t418 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf058 */
    /* decoy store removed: slot never read */
    t419 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2040);  /* 0x100daf060 */
    ax_indirect_jump(*(uint64_t *)((t419) + (t418)));  /* runtime-computed target */  /* 0x100daf06c */
    return 0;  /* 0x100daf06c */
    t420 = (t385 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf074 */
    t421 = (t385 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf078 */
    /* decoy store removed: slot never read */
    t422 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2020);  /* 0x100daf080 */
    ax_indirect_jump(*(uint64_t *)((t422) + (t420)));  /* runtime-computed target */  /* 0x100daf08c */
    return 0;  /* 0x100daf08c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf090 */
    /* decoy store removed: slot never read */
    t423 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2000);  /* 0x100daf09c */
    t424 = *(uint64_t *)((t423) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)));  /* 0x100daf0a0 */
    ax_indirect_jump(t424);  /* runtime-computed target */  /* 0x100daf0a8 */
    return 0;  /* 0x100daf0a8 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0b8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0c0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0c8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf0cc */
    /* decoy store removed: slot never read */
    t425 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fe0);  /* 0x100daf0d8 */
    t426 = *(uint64_t *)((t425) + (t421 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))));  /* 0x100daf0dc */
    ax_indirect_jump(t426);  /* runtime-computed target */  /* 0x100daf0e4 */
    return 0;  /* 0x100daf0e4 */
    t427 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), t395, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf0f8 */
    t428 = (t385 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf104 */
    t429 = (t385 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : t427);  /* 0x100daf108 */
    /* decoy store removed: slot never read */
    t430 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2020);  /* 0x100daf110 */
    ax_indirect_jump(*(uint64_t *)((t430) + (t428)));  /* runtime-computed target */  /* 0x100daf11c */
    return 0;  /* 0x100daf11c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf12c */
    t431 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf130 */
    t432 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | ~ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf134 */
    t433 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 0 : t431 | ~ t432);  /* 0x100daf13c */
    /* decoy store removed: slot never read */
    t434 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2000);  /* 0x100daf144 */
    ax_indirect_jump(*(uint64_t *)((t434) + (t427)));  /* runtime-computed target */  /* 0x100daf150 */
    return 0;  /* 0x100daf150 */
    /* decoy store removed: slot never read */
    t435 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fe0);  /* 0x100daf160 */
    ax_indirect_jump(*(uint64_t *)((t435) + (t429 | t433)));  /* runtime-computed target */  /* 0x100daf16c */
    return 0;  /* 0x100daf16c */
    t436 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf178 */
    /* decoy store removed: slot never read */
    t437 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fd0);  /* 0x100daf180 */
    ax_indirect_jump(*(uint64_t *)((t437) + (t436)));  /* runtime-computed target */  /* 0x100daf18c */
    return 0;  /* 0x100daf18c */
    t438 = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0xcd);  /* 0x100daf190 */
    /* decoy store removed: slot never read */
    t439 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fc0);  /* 0x100daf198 */
    ax_indirect_jump(*(uint64_t *)((t439) + (t438)));  /* runtime-computed target */  /* 0x100daf1a4 */
    return 0;  /* 0x100daf1a4 */
    t440 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x3c0);  /* 0x100daf1a8 */
    t441 = (t440 == (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) ? 1 : 0);  /* 0x100daf1b0 */
    /* decoy store removed: slot never read */
    t442 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fb0);  /* 0x100daf1b8 */
    ax_indirect_jump(*(uint64_t *)((t442) + (t441)));  /* runtime-computed target */  /* 0x100daf1c4 */
    return 0;  /* 0x100daf1c4 */
    t443 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x14);  /* 0x100daf1c8 */
    t444 = (t443 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf1d0 */
    /* decoy store removed: slot never read */
    t445 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1fa0);  /* 0x100daf1d8 */
    ax_indirect_jump(*(uint64_t *)((t445) + (t444)));  /* runtime-computed target */  /* 0x100daf1e4 */
    return 0;  /* 0x100daf1e4 */
    t446 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1408)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf1ec */
    t447 = sub_100e42984(t446, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf1f8 */
    t448 = (t447 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf204 */
    /* decoy store removed: slot never read */
    t449 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f90);  /* 0x100daf20c */
    ax_indirect_jump(*(uint64_t *)((t449) + (t448)));  /* runtime-computed target */  /* 0x100daf218 */
    return 0;  /* 0x100daf218 */
    /* decoy store removed: slot never read */
    t450 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f80);  /* 0x100daf220 */
    ax_indirect_jump(*(uint64_t *)((t450) + (t433)));  /* runtime-computed target */  /* 0x100daf22c */
    return 0;  /* 0x100daf22c */
    t451 = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)));  /* 0x100daf234 */
    /* decoy store removed: slot never read */
    t452 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f70);  /* 0x100daf23c */
    ax_indirect_jump(*(uint64_t *)((t452) + (t451)));  /* runtime-computed target */  /* 0x100daf248 */
    return 0;  /* 0x100daf248 */
    /* 0x100daf24c: movi d0, #0000000000000000 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf250 */
    /* 0x100daf260: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf268 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) = /* cinc */ 0;  /* 0x100daf26c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) = /* cinc */ 0;  /* 0x100daf270 */
    t453 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf278 */
    /* decoy store removed: slot never read */
    t454 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f50);  /* 0x100daf280 */
    ax_indirect_jump(*(uint64_t *)((t454) + (t453)));  /* runtime-computed target */  /* 0x100daf290 */
    return 0;  /* 0x100daf290 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2190)) = *(uint64_t *)(t447 + 0x3c0);  /* 0x100daf298 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) = *(uint64_t *)(t447 + 0x3c0);  /* 0x100daf29c */
    /* 0x100daf2a0: movi d0, #0000000000000000 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf2a4 */
    /* 0x100daf2b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4);  /* 0x100daf2bc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) = /* cinc */ 0;  /* 0x100daf2c0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) = /* cinc */ 0;  /* 0x100daf2c4 */
    t455 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf2cc */
    /* decoy store removed: slot never read */
    t456 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f50);  /* 0x100daf2d4 */
    ax_indirect_jump(*(uint64_t *)((t456) + (t455)));  /* runtime-computed target */  /* 0x100daf2e4 */
    return 0;  /* 0x100daf2e4 */
    t457 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf2f0 */
    /* decoy store removed: slot never read */
    t458 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f30);  /* 0x100daf2f8 */
    ax_indirect_jump(*(uint64_t *)((t458) + (t457)));  /* runtime-computed target */  /* 0x100daf304 */
    return 0;  /* 0x100daf304 */
    t459 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf310 */
    /* decoy store removed: slot never read */
    t460 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1f00);  /* 0x100daf318 */
    ax_indirect_jump(*(uint64_t *)((t460) + (t459)));  /* runtime-computed target */  /* 0x100daf324 */
    return 0;  /* 0x100daf324 */
    t461 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf334 */
    /* decoy store removed: slot never read */
    t462 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e60);  /* 0x100daf33c */
    ax_indirect_jump(*(uint64_t *)((t462) + (t461)));  /* runtime-computed target */  /* 0x100daf348 */
    return 0;  /* 0x100daf348 */
    /* 0x100daf354: fadd s0, s0, s1 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0);  /* 0x100daf358 */
    /* 0x100daf368: fadd s0, s0, s2 */
    /* 0x100daf374: fdiv s0, s0, s2 */
    /* 0x100daf378: fmov s2, #1.00000000 */
    /* 0x100daf37c: fcmp s0, s2 */
    /* 0x100daf380: fcsel s2, s2, s0, gt */
    /* 0x100daf384: fcmp s0, #0.0 */
    /* 0x100daf388: movi d0, #0000000000000000 */
    /* 0x100daf38c: fcsel s0, s0, s2, mi */
    /* 0x100daf390: fcmp s1, s0 */
    /* 0x100daf394: fcsel s0, s1, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) = 0x3d4ccccd;  /* 0x100daf398 */
    t463 = sub_100dec9d8(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3a8 */
    t464 = sub_100dec9d8(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3bc */
    /* decoy store removed: slot never read */
    t465 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ef0);  /* 0x100daf3cc */
    ax_indirect_jump(*(uint64_t *)((t465) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100daf3d8 */
    return 0;  /* 0x100daf3d8 */
    t466 = sub_100e42af4(0 /* unrenderable argument */, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3dc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) = 0x3d4ccccd;  /* 0x100daf3e4 */
    t467 = sub_100dec45c(0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf3f0 */
    /* decoy store removed: slot never read */
    t468 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ed0);  /* 0x100daf3f8 */
    ax_indirect_jump(*(uint64_t *)((t468) + (t467)));  /* runtime-computed target */  /* 0x100daf404 */
    return 0;  /* 0x100daf404 */
    /* 0x100daf40c: fmov s1, #1.00000000 */
    /* 0x100daf410: fcmp s0, s1 */
    t469 = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)));  /* 0x100daf418 */
    /* 0x100daf41c: ccmp w8, #0, #4, mi */
    t470 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) ? 1 : 0);  /* 0x100daf420 */
    /* decoy store removed: slot never read */
    t471 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ec0);  /* 0x100daf42c */
    t472 = *(uint64_t *)((t471) + (t470 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4))));  /* 0x100daf430 */
    ax_indirect_jump(t472);  /* runtime-computed target */  /* 0x100daf438 */
    return 0;  /* 0x100daf438 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) = 0;  /* 0x100daf448 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)))) = 0;  /* 0x100daf44c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))) = 0x21500000000;  /* 0x100daf45c */
    t473 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf468 */
    /* decoy store removed: slot never read */
    t474 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf470 */
    ax_indirect_jump(*(uint64_t *)((t474) + (t473)));  /* runtime-computed target */  /* 0x100daf47c */
    return 0;  /* 0x100daf47c */
    t475 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf490 */
    /* decoy store removed: slot never read */
    t476 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e80);  /* 0x100daf498 */
    ax_indirect_jump(*(uint64_t *)((t476) + (t475)));  /* runtime-computed target */  /* 0x100daf4a4 */
    return 0;  /* 0x100daf4a4 */
    t477 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf4b8 */
    /* decoy store removed: slot never read */
    t478 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e60);  /* 0x100daf4c0 */
    ax_indirect_jump(*(uint64_t *)((t478) + (t477)));  /* runtime-computed target */  /* 0x100daf4cc */
    return 0;  /* 0x100daf4cc */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))) = 0x21500000000;  /* 0x100daf4e0 */
    t479 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf4ec */
    /* decoy store removed: slot never read */
    t480 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf4f4 */
    ax_indirect_jump(*(uint64_t *)((t480) + (t479)));  /* runtime-computed target */  /* 0x100daf500 */
    return 0;  /* 0x100daf500 */
    t481 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) + 0x14);  /* 0x100daf50c */
    t482 = t481 + (t481 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)));  /* 0x100daf518 */
    t483 = (t482 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf520 */
    /* decoy store removed: slot never read */
    t484 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e00);  /* 0x100daf528 */
    ax_indirect_jump(*(uint64_t *)((t484) + (t483)));  /* runtime-computed target */  /* 0x100daf534 */
    return 0;  /* 0x100daf534 */
    t485 = ((t404 & (*(uint64_t *)((t402) + (t400)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf53c */
    /* decoy store removed: slot never read */
    t486 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1df0);  /* 0x100daf544 */
    ax_indirect_jump(*(uint64_t *)((t486) + (t485)));  /* runtime-computed target */  /* 0x100daf550 */
    return 0;  /* 0x100daf550 */
    t487 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)));  /* 0x100daf554 */
    t488 = sub_100dec9d8(t487, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf564 */
    /* decoy store removed: slot never read */
    t489 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1de0);  /* 0x100daf56c */
    ax_indirect_jump(*(uint64_t *)((t489) + (t488)));  /* runtime-computed target */  /* 0x100daf578 */
    return 0;  /* 0x100daf578 */
    t490 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf580 */
    t491 = (t490 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf588 */
    /* decoy store removed: slot never read */
    t492 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1dc0);  /* 0x100daf590 */
    ax_indirect_jump(*(uint64_t *)((t492) + (t491)));  /* runtime-computed target */  /* 0x100daf59c */
    return 0;  /* 0x100daf59c */
    t493 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4));  /* 0x100daf5a4 */
    t494 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2180));  /* 0x100daf5b4 */
    t495 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x217c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4) : t493);  /* 0x100daf5bc */
    t496 = ((t494 | ~ t495) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) ? 1 : 0);  /* 0x100daf5d0 */
    /* decoy store removed: slot never read */
    t497 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e50);  /* 0x100daf5d8 */
    ax_indirect_jump(*(uint64_t *)((t497) + (t496)));  /* runtime-computed target */  /* 0x100daf5e4 */
    return 0;  /* 0x100daf5e4 */
    /* 0x100daf5f0: fadd s0, s0, s1 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a0);  /* 0x100daf5f4 */
    /* 0x100daf604: fadd s0, s0, s2 */
    /* 0x100daf610: fdiv s0, s0, s2 */
    /* 0x100daf614: fmov s2, #1.00000000 */
    /* 0x100daf618: fcmp s0, s2 */
    /* 0x100daf61c: fcsel s2, s2, s0, gt */
    /* 0x100daf620: fcmp s0, #0.0 */
    /* 0x100daf624: movi d0, #0000000000000000 */
    /* 0x100daf628: fcsel s0, s0, s2, mi */
    /* 0x100daf62c: fcmp s1, s0 */
    /* 0x100daf630: fcsel s0, s1, s0, ge */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4)) = 0x3d4ccccd;  /* 0x100daf634 */
    t498 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4));  /* 0x100daf63c */
    /* decoy store removed: slot never read */
    t499 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e40);  /* 0x100daf650 */
    ax_indirect_jump(*(uint64_t *)((t499) + ((t487 | (t498 + 0x3d4ccccd)) & 0x3d4ccccd)));  /* runtime-computed target */  /* 0x100daf660 */
    return 0;  /* 0x100daf660 */
    /* 0x100daf66c: cneg w0, w8, eq */
    t500 = sub_100e42af4(t488, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf670 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))) = 0x2153d4ccccd;  /* 0x100daf68c */
    t501 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf698 */
    /* decoy store removed: slot never read */
    t502 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf6a0 */
    ax_indirect_jump(*(uint64_t *)((t502) + (t501)));  /* runtime-computed target */  /* 0x100daf6ac */
    return 0;  /* 0x100daf6ac */
    t503 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) != 0x3d4ccccd ? 1 : 0);  /* 0x100daf6c0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) = 0;  /* 0x100daf6c4 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)))) = 0;  /* 0x100daf6c8 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))) = 0x2153d4ccccd;  /* 0x100daf6d8 */
    t504 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf6e4 */
    /* decoy store removed: slot never read */
    t505 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf6ec */
    ax_indirect_jump(*(uint64_t *)((t505) + (t504)));  /* runtime-computed target */  /* 0x100daf6f8 */
    return 0;  /* 0x100daf6f8 */
    t506 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf8)) ^ (*(uint64_t *)((t505) + (t504)));  /* 0x100daf708 */
    t507 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf8)) | (*(uint64_t *)((t505) + (t504)));  /* 0x100daf70c */
    t508 = ((t507 & ~ t506) == (*(uint64_t *)((t505) + (t504))) ? 0 : *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0));  /* 0x100daf718 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21c4))) = 0x2153d4ccccd;  /* 0x100daf728 */
    t509 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf734 */
    /* decoy store removed: slot never read */
    t510 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e10);  /* 0x100daf73c */
    ax_indirect_jump(*(uint64_t *)((t510) + (t509)));  /* runtime-computed target */  /* 0x100daf748 */
    return 0;  /* 0x100daf748 */
    /* decoy store removed: slot never read */
    t511 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1db0);  /* 0x100daf75c */
    t512 = *(uint64_t *)((t511) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd)));  /* 0x100daf760 */
    ax_indirect_jump(t512);  /* runtime-computed target */  /* 0x100daf770 */
    return 0;  /* 0x100daf770 */
    t513 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf77c */
    /* decoy store removed: slot never read */
    t514 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1da0);  /* 0x100daf784 */
    ax_indirect_jump(*(uint64_t *)((t514) + (t513)));  /* runtime-computed target */  /* 0x100daf790 */
    return 0;  /* 0x100daf790 */
    t515 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xba8)) > 0x3d4ccccd ? 1 : 0);  /* 0x100daf79c */
    /* decoy store removed: slot never read */
    t516 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d90);  /* 0x100daf7a4 */
    ax_indirect_jump(*(uint64_t *)((t516) + (t515)));  /* runtime-computed target */  /* 0x100daf7b0 */
    return 0;  /* 0x100daf7b0 */
    /* decoy store removed: slot never read */
    t517 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d80);  /* 0x100daf7bc */
    t518 = *(uint64_t *)((t517) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf4)));  /* 0x100daf7c0 */
    ax_indirect_jump(t518);  /* runtime-computed target */  /* 0x100daf7c8 */
    return 0;  /* 0x100daf7c8 */
    /* decoy store removed: slot never read */
    t519 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d70);  /* 0x100daf7d4 */
    t520 = *(uint64_t *)((t519) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5)));  /* 0x100daf7d8 */
    ax_indirect_jump(t520);  /* runtime-computed target */  /* 0x100daf7e0 */
    return 0;  /* 0x100daf7e0 */
    /* decoy store removed: slot never read */
    t521 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d60);  /* 0x100daf7ec */
    t522 = *(uint64_t *)((t521) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf7)));  /* 0x100daf7f0 */
    ax_indirect_jump(t522);  /* runtime-computed target */  /* 0x100daf7f8 */
    return 0;  /* 0x100daf7f8 */
    /* decoy store removed: slot never read */
    t523 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d50);  /* 0x100daf800 */
    ax_indirect_jump(*(uint64_t *)((t523) + (0x3d4ccccd)));  /* runtime-computed target */  /* 0x100daf80c */
    return 0;  /* 0x100daf80c */
    /* 0x100daf818: fcmp d0, d1 */
    t524 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xba8)) == 0x3d4ccccd ? 1 : 0);  /* 0x100daf81c */
    /* decoy store removed: slot never read */
    t525 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d40);  /* 0x100daf824 */
    ax_indirect_jump(*(uint64_t *)((t525) + (t524)));  /* runtime-computed target */  /* 0x100daf830 */
    return 0;  /* 0x100daf830 */
    t526 = sub_100dec4fc(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf83c */
    /* decoy store removed: slot never read */
    t527 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d30);  /* 0x100daf844 */
    ax_indirect_jump(*(uint64_t *)((t527) + (t526)));  /* runtime-computed target */  /* 0x100daf850 */
    return 0;  /* 0x100daf850 */
    t528 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c80)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf860 */
    /* decoy store removed: slot never read */
    t529 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d20);  /* 0x100daf868 */
    ax_indirect_jump(*(uint64_t *)((t529) + (t528)));  /* runtime-computed target */  /* 0x100daf874 */
    return 0;  /* 0x100daf874 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd)) = 0;  /* 0x100daf878 */
    t530 = sub_100dece68(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf884 */
    /* decoy store removed: slot never read */
    t531 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d00);  /* 0x100daf88c */
    ax_indirect_jump(*(uint64_t *)((t531) + (t530)));  /* runtime-computed target */  /* 0x100daf898 */
    return 0;  /* 0x100daf898 */
    /* decoy store removed: slot never read */
    t532 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cf0);  /* 0x100daf8a4 */
    t533 = *(uint64_t *)((t532) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd)));  /* 0x100daf8a8 */
    ax_indirect_jump(t533);  /* runtime-computed target */  /* 0x100daf8b0 */
    return 0;  /* 0x100daf8b0 */
    t534 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14cc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf8bc */
    /* decoy store removed: slot never read */
    t535 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ce0);  /* 0x100daf8c4 */
    ax_indirect_jump(*(uint64_t *)((t535) + (t534)));  /* runtime-computed target */  /* 0x100daf8d0 */
    return 0;  /* 0x100daf8d0 */
    t536 = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)));  /* 0x100daf8d8 */
    /* decoy store removed: slot never read */
    t537 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cd0);  /* 0x100daf8e0 */
    ax_indirect_jump(*(uint64_t *)((t537) + (t536)));  /* runtime-computed target */  /* 0x100daf8ec */
    return 0;  /* 0x100daf8ec */
    t538 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf8f0 */
    t539 = sub_100da4160(t538, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf8f4 */
    t540 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf8fc */
    t541 = sub_100da4160(t540, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf900 */
    t542 = t541 & (t539 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)));  /* 0x100daf908 */
    t543 = t539 & (t541 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)));  /* 0x100daf910 */
    t544 = (t542 | t543) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf918 */
    t545 = sub_100dec45c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a4), ((*(uint8_t *)((t62 + (*(uint32_t *)(0x7a + 0x240c))) + 0xd3)) != 0x7f7fffff ? 0x7f7fffff : 0x7f7fffff), 0x2c, 0xb);  /* 0x100daf928 */
    /* decoy store removed: slot never read */
    t546 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1cb0);  /* 0x100daf930 */
    ax_indirect_jump(*(uint64_t *)((t546) + (t545)));  /* runtime-computed target */  /* 0x100daf93c */
    return 0;  /* 0x100daf93c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3d4ccccd)) = 0;  /* 0x100daf940 */
    t547 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf94c */
    /* decoy store removed: slot never read */
    t548 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c90);  /* 0x100daf954 */
    ax_indirect_jump(*(uint64_t *)((t548) + (t547)));  /* runtime-computed target */  /* 0x100daf960 */
    return 0;  /* 0x100daf960 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf96c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b0)) = t539;  /* 0x100daf970 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf978 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21a8)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398);  /* 0x100daf97c */
    t549 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398));  /* 0x100daf984 */
    /* decoy store removed: slot never read */
    t550 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1db0);  /* 0x100daf990 */
    ax_indirect_jump(*(uint64_t *)((t550) + (*(uint8_t *)(t549))));  /* runtime-computed target */  /* 0x100daf9a4 */
    return 0;  /* 0x100daf9a4 */
    t551 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9b0 */
    /* decoy store removed: slot never read */
    t552 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c90);  /* 0x100daf9b8 */
    ax_indirect_jump(*(uint64_t *)((t552) + (t551)));  /* runtime-computed target */  /* 0x100daf9c4 */
    return 0;  /* 0x100daf9c4 */
    t553 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) + 0x14);  /* 0x100daf9c8 */
    t554 = ((t553 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9d8 */
    /* decoy store removed: slot never read */
    t555 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c80);  /* 0x100daf9e0 */
    ax_indirect_jump(*(uint64_t *)((t555) + (t554)));  /* runtime-computed target */  /* 0x100daf9ec */
    return 0;  /* 0x100daf9ec */
    t556 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100daf9f8 */
    /* decoy store removed: slot never read */
    t557 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c70);  /* 0x100dafa00 */
    ax_indirect_jump(*(uint64_t *)((t557) + (t556)));  /* runtime-computed target */  /* 0x100dafa0c */
    return 0;  /* 0x100dafa0c */
    /* 0x100dafa10: movi d0, #0000000000000000 */
    t558 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa18 */
    /* decoy store removed: slot never read */
    t559 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c40);  /* 0x100dafa20 */
    /* 0x100dafa28: movi d1, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t559) + (t558)));  /* runtime-computed target */  /* 0x100dafa30 */
    return 0;  /* 0x100dafa30 */
    /* decoy store removed: slot never read */
    t560 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c60);  /* 0x100dafa3c */
    t561 = *(uint64_t *)((t560) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xf5)));  /* 0x100dafa40 */
    /* 0x100dafa44: movi d0, #0000000000000000 */
    /* 0x100dafa48: movi d1, #0000000000000000 */
    ax_indirect_jump(t561);  /* runtime-computed target */  /* 0x100dafa50 */
    return 0;  /* 0x100dafa50 */
    t562 = sub_100de9cd0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafa64 */
    t563 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa70 */
    /* decoy store removed: slot never read */
    t564 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c40);  /* 0x100dafa78 */
    ax_indirect_jump(*(uint64_t *)((t564) + (t563)));  /* runtime-computed target */  /* 0x100dafa84 */
    return 0;  /* 0x100dafa84 */
    /* 0x100dafa88: fcmp s0, #0.0 */
    t565 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafa8c */
    /* 0x100dafa90: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t566 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c20);  /* 0x100dafa9c */
    ax_indirect_jump(*(uint64_t *)((t566) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100dafaa8 */
    return 0;  /* 0x100dafaa8 */
    t567 = sub_100de9cd0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafabc */
    /* 0x100dafac0: fcmp s0, #0.0 */
    t568 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1ff0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398)) ? 1 : 0);  /* 0x100dafac4 */
    /* 0x100dafac8: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t569 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c20);  /* 0x100dafad4 */
    ax_indirect_jump(*(uint64_t *)((t569) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100dafae0 */
    return 0;  /* 0x100dafae0 */
    /* 0x100dafaec: fmov s3, w8 */
    /* 0x100dafaf0: fmul s2, s2, s3 */
    /* 0x100dafaf8: fcmp s3, s4 */
    /* 0x100dafafc: fcsel s3, s3, s4, mi */
    /* 0x100dafb00: fmul s2, s2, s3 */
    /* 0x100dafb04: fmul s0, s0, s2 */
    /* 0x100dafb08: fmul s1, s1, s2 */
    /* 0x100dafb10: fadd s0, s2, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4);  /* 0x100dafb14 */
    /* 0x100dafb1c: fadd s1, s2, s1 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafb28 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafb2c */
    /* 0x100dafb30: fcvtzs w8, s0 */
    /* 0x100dafb34: fcvtzs w9, s1 */
    t570 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafb38 */
    t571 = (t570 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb40 */
    /* decoy store removed: slot never read */
    t572 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1c10);  /* 0x100dafb48 */
    ax_indirect_jump(*(uint64_t *)((t572) + (t571)));  /* runtime-computed target */  /* 0x100dafb54 */
    return 0;  /* 0x100dafb54 */
    t573 = (t508 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb5c */
    /* decoy store removed: slot never read */
    t574 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bf0);  /* 0x100dafb64 */
    ax_indirect_jump(*(uint64_t *)((t574) + (t573)));  /* runtime-computed target */  /* 0x100dafb70 */
    return 0;  /* 0x100dafb70 */
    t575 = ((*(uint64_t *)(t549 + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafb80 */
    /* decoy store removed: slot never read */
    t576 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1be0);  /* 0x100dafb88 */
    ax_indirect_jump(*(uint64_t *)((t576) + (t575)));  /* runtime-computed target */  /* 0x100dafb94 */
    return 0;  /* 0x100dafb94 */
    /* decoy store removed: slot never read */
    t577 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bd0);  /* 0x100dafba8 */
    ax_indirect_jump(*(uint64_t *)((t577) + (((*(uint64_t *)((*(uint64_t *)(t549 + 0x1fb8)) + 0x3c0)) == t508 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dafbb4 */
    return 0;  /* 0x100dafbb4 */
    t578 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafbc0 */
    t579 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafbc8 */
    /* decoy store removed: slot never read */
    t580 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bc0);  /* 0x100dafbd4 */
    ax_indirect_jump(*(uint64_t *)((t580) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56))));  /* runtime-computed target */  /* 0x100dafbe0 */
    return 0;  /* 0x100dafbe0 */
    *(uint8_t *)(t579 + 0xfb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafbe8 */
    *(uint16_t *)((t579 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafbf4 */
    t581 = sub_100da4d7c(t508, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc00 */
    t582 = sub_100da30f4(t508, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc0c */
    t583 = (0x1020f8000 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafc18 */
    /* decoy store removed: slot never read */
    t584 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ba0);  /* 0x100dafc20 */
    ax_indirect_jump(*(uint64_t *)((t584) + (t583)));  /* runtime-computed target */  /* 0x100dafc2c */
    return 0;  /* 0x100dafc2c */
    /* decoy store removed: slot never read */
    t585 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b90);  /* 0x100dafc40 */
    t586 = *(uint64_t *)((t585) + ((0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0)));  /* 0x100dafc44 */
    ax_indirect_jump(t586);  /* runtime-computed target */  /* 0x100dafc4c */
    return 0;  /* 0x100dafc4c */
    t587 = ((*(uint16_t *)(0x1020f8000 + 0x176)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafc58 */
    /* decoy store removed: slot never read */
    t588 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b70);  /* 0x100dafc60 */
    ax_indirect_jump(*(uint64_t *)((t588) + (t587)));  /* runtime-computed target */  /* 0x100dafc70 */
    return 0;  /* 0x100dafc70 */
    *(uint64_t *)(t549 + 0x2190) = 0;  /* 0x100dafc74 */
    /* decoy store removed: slot never read */
    t589 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafc7c */
    ax_indirect_jump(*(uint64_t *)((t589) + (t544 | 0x3d4ccccd)));  /* runtime-computed target */  /* 0x100dafc8c */
    return 0;  /* 0x100dafc8c */
    t590 = sub_100dc8c90(0x1020f8000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafc98 */
    t591 = ((*(uint16_t *)(0x1020f8000 + 0x176)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafca4 */
    /* decoy store removed: slot never read */
    t592 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b70);  /* 0x100dafcac */
    ax_indirect_jump(*(uint64_t *)((t592) + (t591)));  /* runtime-computed target */  /* 0x100dafcbc */
    return 0;  /* 0x100dafcbc */
    *(uint64_t *)(t549 + 0x1fc4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafcc4 */
    *(uint64_t *)(t549 + 0x2190) = 0;  /* 0x100dafcc8 */
    /* decoy store removed: slot never read */
    t593 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafcd0 */
    ax_indirect_jump(*(uint64_t *)((t593) + (t544 | 0x3d4ccccd)));  /* runtime-computed target */  /* 0x100dafce0 */
    return 0;  /* 0x100dafce0 */
    t594 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafcec */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2)) = 0;  /* 0x100dafcf0 */
    t595 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafcfc */
    /* decoy store removed: slot never read */
    t596 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x21b0);  /* 0x100dafd04 */
    ax_indirect_jump(*(uint64_t *)((t596) + (t595)));  /* runtime-computed target */  /* 0x100dafd10 */
    return 0;  /* 0x100dafd10 */
    t597 = sub_101854240(t590, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafd14 */
    /* 0x100dafd18: scvtf s8, w9 */
    /* 0x100dafd1c: scvtf s9, w8 */
    t598 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x2188)) + 0x3c0);  /* 0x100dafd24 */
    /* 0x100dafd2c: fadd s0, s0, s9 */
    /* 0x100dafd30: fadd s1, s1, s8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)(t598 + 0x28);  /* 0x100dafd38 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x8) = *(uint32_t *)(t598 + 0x28);  /* 0x100dafd38 */
    t599 = sub_100da41d0(t598, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(t598 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafd40 */
    /* 0x100dafd48: fsub s0, s0, s9 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b4);  /* 0x100dafd4c */
    /* 0x100dafd54: fsub s0, s0, s8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100dafd58 */
    t600 = ((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafd60 */
    /* decoy store removed: slot never read */
    t601 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1bf0);  /* 0x100dafd68 */
    ax_indirect_jump(*(uint64_t *)((t601) + (t600)));  /* runtime-computed target */  /* 0x100dafd74 */
    return 0;  /* 0x100dafd74 */
    /* decoy store removed: slot never read */
    t602 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b40);  /* 0x100dafd7c */
    ax_indirect_jump(*(uint64_t *)((t602) + (t544 | 0x3d4ccccd)));  /* runtime-computed target */  /* 0x100dafd8c */
    return 0;  /* 0x100dafd8c */
    t603 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafd98 */
    /* decoy store removed: slot never read */
    t604 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b30);  /* 0x100dafda0 */
    ax_indirect_jump(*(uint64_t *)((t604) + (t603)));  /* runtime-computed target */  /* 0x100dafdac */
    return 0;  /* 0x100dafdac */
    t605 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(t598 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafdb8 */
    t606 = ((*(uint64_t *)(t594 + 0x3b0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafdc8 */
    /* decoy store removed: slot never read */
    t607 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b10);  /* 0x100dafdd0 */
    ax_indirect_jump(*(uint64_t *)((t607) + (t606)));  /* runtime-computed target */  /* 0x100dafde0 */
    return 0;  /* 0x100dafde0 */
    t608 = (*(uint16_t *)(t594 + 0x174)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafdec */
    t609 = (*(uint16_t *)(t594 + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafdf0 */
    /* decoy store removed: slot never read */
    t610 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b00);  /* 0x100dafe00 */
    ax_indirect_jump(*(uint64_t *)((t610) + ((t609 == t608 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dafe0c */
    return 0;  /* 0x100dafe0c */
    t611 = (*(uint32_t *)(t594 + 0x14)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafe18 */
    t612 = (t611 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafe24 */
    /* decoy store removed: slot never read */
    t613 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1af0);  /* 0x100dafe2c */
    ax_indirect_jump(*(uint64_t *)((t613) + (t612)));  /* runtime-computed target */  /* 0x100dafe38 */
    return 0;  /* 0x100dafe38 */
    t614 = ((*(uint64_t *)((*(uint64_t *)(t594 + 0x3b0)) + 0x3b0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafe48 */
    /* decoy store removed: slot never read */
    t615 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b10);  /* 0x100dafe50 */
    ax_indirect_jump(*(uint64_t *)((t615) + (t614)));  /* runtime-computed target */  /* 0x100dafe5c */
    return 0;  /* 0x100dafe5c */
    /* decoy store removed: slot never read */
    t616 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ae0);  /* 0x100dafe6c */
    ax_indirect_jump(*(uint64_t *)((t616) + (((*(uint64_t *)(t594 + 0x3b0)) == t594 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dafe78 */
    return 0;  /* 0x100dafe78 */
    t617 = sub_100da30f4(*(uint64_t *)(t594 + 0x3b0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(t598 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100dafe84 */
    t618 = (*(uint16_t *)(t594 + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafe98 */
    /* 0x100dafea4: bics wzr, w9, w8 */
    /* decoy store removed: slot never read */
    t619 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ac0);  /* 0x100dafeb4 */
    ax_indirect_jump(*(uint64_t *)((t619) + (((*(uint64_t *)(t594 + 0x3b0)) == t594 ? 1 : 0))));  /* runtime-computed target */  /* 0x100dafec4 */
    return 0;  /* 0x100dafec4 */
    t620 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafec8 */
    t621 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) - t620) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100dafed0 */
    t622 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100dafed8 */
    /* decoy store removed: slot never read */
    t623 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1aa0);  /* 0x100dafee0 */
    ax_indirect_jump(*(uint64_t *)((t623) + (t622)));  /* runtime-computed target */  /* 0x100dafeec */
    return 0;  /* 0x100dafeec */
    *(uint64_t *)(t594 + 0x3f4) = 0;  /* 0x100dafef0 */
    goto L_100daff54;  /* 0x100dafef8 */
L_100dafefc:;
    t624 = (*(uint16_t *)(t594 + 0x174)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daff04 */
    /* 0x100daff10: bics wzr, w9, w8 */
    t625 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daff14 */
    /* decoy store removed: slot never read */
    t626 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ac0);  /* 0x100daff20 */
    ax_indirect_jump(*(uint64_t *)((t626) + (t625)));  /* runtime-computed target */  /* 0x100daff30 */
    return 0;  /* 0x100daff30 */
    t627 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fbc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daff3c */
    /* decoy store removed: slot never read */
    t628 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1ab0);  /* 0x100daff44 */
    ax_indirect_jump(*(uint64_t *)((t628) + (t627)));  /* runtime-computed target */  /* 0x100daff50 */
    return 0;  /* 0x100daff50 */
L_100daff54:;
    t629 = sub_100e42c74(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)(t598 + 0x28), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100daff54 */
    t630 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daff5c */
    /* decoy store removed: slot never read */
    t631 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a80);  /* 0x100daff68 */
    ax_indirect_jump(*(uint64_t *)((t631) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56))));  /* runtime-computed target */  /* 0x100daff74 */
    return 0;  /* 0x100daff74 */
    *(uint16_t *)((t630 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100daff80 */
    /* decoy store removed: slot never read */
    t632 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100daff90 */
    ax_indirect_jump(*(uint64_t *)((t632) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100daff9c */
    return 0;  /* 0x100daff9c */
    /* decoy store removed: slot never read */
    t633 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100daffac */
    ax_indirect_jump(*(uint64_t *)((t633) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100daffb8 */
    return 0;  /* 0x100daffb8 */
    t634 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100daffc4 */
    /* decoy store removed: slot never read */
    t635 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a40);  /* 0x100daffcc */
    ax_indirect_jump(*(uint64_t *)((t635) + (t634)));  /* runtime-computed target */  /* 0x100daffd8 */
    return 0;  /* 0x100daffd8 */
    t636 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daffe0 */
    t637 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100daffe4 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = (t637 == t636 ? 1 : 0);  /* 0x100dafff4 */
    /* decoy store removed: slot never read */
    t638 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a30);  /* 0x100dafffc */
    ax_indirect_jump(*(uint64_t *)((t638) + ((t637 == t636 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db0008 */
    return 0;  /* 0x100db0008 */
    v8_14 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0014 */
    /* decoy store removed: slot never read */
    v9_1c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a20);  /* 0x100db001c */
    ax_indirect_jump(*(uint64_t *)((v9_1c) + (v8_14)));  /* runtime-computed target */  /* 0x100db0028 */
    return 0;  /* 0x100db0028 */
    /* decoy store removed: slot never read */
    v9_34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a10);  /* 0x100db0034 */
    ax_indirect_jump(*(uint64_t *)((v9_34) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))))));  /* runtime-computed target */  /* 0x100db0040 */
    return 0;  /* 0x100db0040 */
    v8_4c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db004c */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = v8_4c;  /* 0x100db0054 */
    v9_64 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0064 */
    /* decoy store removed: slot never read */
    v10_74 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db0074 */
    v9_78 = *(uint64_t *)((v10_74) + ((v9_64 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0)));  /* 0x100db0078 */
    ax_indirect_jump(v9_78);  /* runtime-computed target */  /* 0x100db0080 */
    return 0;  /* 0x100db0080 */
    v8_90 = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0090 */
    /* decoy store removed: slot never read */
    v10_98 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19c0);  /* 0x100db0098 */
    ax_indirect_jump(*(uint64_t *)((v10_98) + (v8_90)));  /* runtime-computed target */  /* 0x100db00a4 */
    return 0;  /* 0x100db00a4 */
    *(uint8_t *)(((*(uint64_t *)((v10_98) + (v8_90))) + 0xfb0)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db00ac */
    v8_b0 = (*(uint64_t *)((v10_98) + (v8_90))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db00b0 */
    *(uint16_t *)(v8_b0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db00b8 */
    /* decoy store removed: slot never read */
    v8_c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a50);  /* 0x100db00c8 */
    ax_indirect_jump(*(uint64_t *)((v8_c8) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db00d4 */
    return 0;  /* 0x100db00d4 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = 0;  /* 0x100db00dc */
    v8_e8 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db00e8 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = v8_e8;  /* 0x100db00f0 */
    v9_100 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0100 */
    v9_108 = (v9_100 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0108 */
    /* decoy store removed: slot never read */
    v10_110 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db0110 */
    ax_indirect_jump(*(uint64_t *)((v10_110) + (v9_108)));  /* runtime-computed target */  /* 0x100db011c */
    return 0;  /* 0x100db011c */
    v9_124 = (*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xc)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0124 */
    v8_12c = ((*(uint32_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db012c */
    /* decoy store removed: slot never read */
    v10_134 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19c0);  /* 0x100db0134 */
    ax_indirect_jump(*(uint64_t *)((v10_134) + (v8_12c)));  /* runtime-computed target */  /* 0x100db0144 */
    return 0;  /* 0x100db0144 */
    uint64_t t_154 = sub_100dec9d8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0154 */
    /* decoy store removed: slot never read */
    v8_15c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19b0);  /* 0x100db015c */
    ax_indirect_jump(*(uint64_t *)((v8_15c) + (t_154)));  /* runtime-computed target */  /* 0x100db016c */
    return 0;  /* 0x100db016c */
    /* decoy store removed: slot never read */
    v8_174 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19a0);  /* 0x100db0174 */
    ax_indirect_jump(*(uint64_t *)((v8_174) + (v9_124)));  /* runtime-computed target */  /* 0x100db0180 */
    return 0;  /* 0x100db0180 */
    v0_194 = ((*(uint8_t *)((*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x51)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) : *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0194 */
    uint64_t t_1a0 = sub_100dec9d8(v0_194, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db01a0 */
    /* decoy store removed: slot never read */
    v8_1a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1990);  /* 0x100db01a8 */
    ax_indirect_jump(*(uint64_t *)((v8_1a8) + (t_1a0)));  /* runtime-computed target */  /* 0x100db01b4 */
    return 0;  /* 0x100db01b4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db01bc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db01bc */
    v9_1c8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db01c8 */
    /* decoy store removed: slot never read */
    v10_1d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db01d0 */
    ax_indirect_jump(*(uint64_t *)((v10_1d0) + (v9_1c8)));  /* runtime-computed target */  /* 0x100db01dc */
    return 0;  /* 0x100db01dc */
    v8_1e8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x27f4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db01e8 */
    /* decoy store removed: slot never read */
    v9_1f0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1980);  /* 0x100db01f0 */
    ax_indirect_jump(*(uint64_t *)((v9_1f0) + (v8_1e8)));  /* runtime-computed target */  /* 0x100db01fc */
    return 0;  /* 0x100db01fc */
    uint64_t t_208 = sub_100d7ccb8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0208 */
    v8_214 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0214 */
    /* decoy store removed: slot never read */
    v9_21c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1960);  /* 0x100db021c */
    ax_indirect_jump(*(uint64_t *)((v9_21c) + (v8_214)));  /* runtime-computed target */  /* 0x100db0228 */
    return 0;  /* 0x100db0228 */
    v8_234 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fc4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0234 */
    /* decoy store removed: slot never read */
    v9_23c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1940);  /* 0x100db023c */
    ax_indirect_jump(*(uint64_t *)((v9_23c) + (v8_234)));  /* runtime-computed target */  /* 0x100db0248 */
    return 0;  /* 0x100db0248 */
    uint64_t t_250 = sub_100e42c74(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db0250 */
    v8_258 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0258 */
    /* decoy store removed: slot never read */
    v10_264 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1930);  /* 0x100db0264 */
    ax_indirect_jump(*(uint64_t *)((v10_264) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56))));  /* runtime-computed target */  /* 0x100db0270 */
    return 0;  /* 0x100db0270 */
    *(uint16_t *)((v8_258 + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)))) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8);  /* 0x100db027c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db0284 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db0284 */
    v9_290 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0290 */
    /* decoy store removed: slot never read */
    v10_298 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db0298 */
    ax_indirect_jump(*(uint64_t *)((v10_298) + (v9_290)));  /* runtime-computed target */  /* 0x100db02a4 */
    return 0;  /* 0x100db02a4 */
    v8_2b0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db02b0 */
    /* decoy store removed: slot never read */
    v9_2b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1960);  /* 0x100db02b8 */
    ax_indirect_jump(*(uint64_t *)((v9_2b8) + (v8_2b0)));  /* runtime-computed target */  /* 0x100db02c4 */
    return 0;  /* 0x100db02c4 */
    uint64_t t_2d0 = sub_100d9d7c8(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db02d0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db02d8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db02d8 */
    v9_2e4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db02e4 */
    /* decoy store removed: slot never read */
    v10_2ec = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db02ec */
    ax_indirect_jump(*(uint64_t *)((v10_2ec) + (v9_2e4)));  /* runtime-computed target */  /* 0x100db02f8 */
    return 0;  /* 0x100db02f8 */
    /* decoy store removed: slot never read */
    v10_304 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1790);  /* 0x100db0304 */
    ax_indirect_jump(*(uint64_t *)((v10_304) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))))));  /* runtime-computed target */  /* 0x100db0310 */
    return 0;  /* 0x100db0310 */
    v9_31c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db031c */
    /* decoy store removed: slot never read */
    v10_324 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1780);  /* 0x100db0324 */
    ax_indirect_jump(*(uint64_t *)((v10_324) + (v9_31c)));  /* runtime-computed target */  /* 0x100db0330 */
    return 0;  /* 0x100db0330 */
    v9_33c = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db033c */
    /* decoy store removed: slot never read */
    v10_344 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0344 */
    ax_indirect_jump(*(uint64_t *)((v10_344) + (v9_33c)));  /* runtime-computed target */  /* 0x100db0350 */
    return 0;  /* 0x100db0350 */
    v8_360 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0360 */
    /* decoy store removed: slot never read */
    v10_368 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1510);  /* 0x100db0368 */
    ax_indirect_jump(*(uint64_t *)((v10_368) + (v8_360)));  /* runtime-computed target */  /* 0x100db0374 */
    return 0;  /* 0x100db0374 */
    v10_380 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0380 */
    /* decoy store removed: slot never read */
    v11_388 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1770);  /* 0x100db0388 */
    ax_indirect_jump(*(uint64_t *)((v11_388) + (v10_380)));  /* runtime-computed target */  /* 0x100db0394 */
    return 0;  /* 0x100db0394 */
    v9_3a0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db03a0 */
    v9_3a8 = (v9_3a0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db03a8 */
    /* decoy store removed: slot never read */
    v10_3b0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1760);  /* 0x100db03b0 */
    ax_indirect_jump(*(uint64_t *)((v10_3b0) + (v9_3a8)));  /* runtime-computed target */  /* 0x100db03bc */
    return 0;  /* 0x100db03bc */
    v9_3c4 = ((/* ands */ 0) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db03c4 */
    /* decoy store removed: slot never read */
    v10_3cc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1750);  /* 0x100db03cc */
    ax_indirect_jump(*(uint64_t *)((v10_3cc) + (v9_3c4)));  /* runtime-computed target */  /* 0x100db03d8 */
    return 0;  /* 0x100db03d8 */
    /* decoy store removed: slot never read */
    v9_3e4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1730);  /* 0x100db03e4 */
    ax_indirect_jump(*(uint64_t *)((v9_3e4) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))));  /* runtime-computed target */  /* 0x100db03f0 */
    return 0;  /* 0x100db03f0 */
    v10_408 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0408 */
    v12_414 = ((*(uint32_t *)(v10_408)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0414 */
    /* decoy store removed: slot never read */
    v13_41c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1720);  /* 0x100db041c */
    ax_indirect_jump(*(uint64_t *)((v13_41c) + (v12_414)));  /* runtime-computed target */  /* 0x100db0428 */
    return 0;  /* 0x100db0428 */
    v9_434 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0434 */
    /* decoy store removed: slot never read */
    v10_43c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1900);  /* 0x100db043c */
    ax_indirect_jump(*(uint64_t *)((v10_43c) + (v9_434)));  /* runtime-computed target */  /* 0x100db0448 */
    return 0;  /* 0x100db0448 */
    v9_44c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) + 0x3c0);  /* 0x100db044c */
    v9_454 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb8)) == v9_44c ? 1 : 0);  /* 0x100db0454 */
    /* decoy store removed: slot never read */
    v10_45c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18f0);  /* 0x100db045c */
    ax_indirect_jump(*(uint64_t *)((v10_45c) + (v9_454)));  /* runtime-computed target */  /* 0x100db0468 */
    return 0;  /* 0x100db0468 */
    v9_478 = (*(uint32_t *)(v9_124 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8));  /* 0x100db0478 */
    v9_480 = (v9_478 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db0480 */
    /* decoy store removed: slot never read */
    v10_488 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18e0);  /* 0x100db0488 */
    ax_indirect_jump(*(uint64_t *)((v10_488) + (v9_480)));  /* runtime-computed target */  /* 0x100db0494 */
    return 0;  /* 0x100db0494 */
    v9_4a0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db04a0 */
    /* decoy store removed: slot never read */
    v10_4a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18d0);  /* 0x100db04a8 */
    ax_indirect_jump(*(uint64_t *)((v10_4a8) + (v9_4a0)));  /* runtime-computed target */  /* 0x100db04b4 */
    return 0;  /* 0x100db04b4 */
    v8_4c0 = ((*(uint32_t *)(v9_124 + 0x90)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) ? 1 : 0);  /* 0x100db04c0 */
    /* decoy store removed: slot never read */
    v9_4c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18c0);  /* 0x100db04c8 */
    ax_indirect_jump(*(uint64_t *)((v9_4c8) + (v8_4c0)));  /* runtime-computed target */  /* 0x100db04d4 */
    return 0;  /* 0x100db04d4 */
    uint64_t t_4e0 = sub_100da30f4(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1398), 0x2c, 0xb);  /* 0x100db04e0 */
    /* 0x100db04ec: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100db04fc: fsub v0.4s, v0.4s, v2.4s */
    *(uint64_t *)(((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0504 */
    v1_508 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0508 */
    v2_50c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db050c */
    uint64_t t_510 = sub_100df6970(*(uint32_t *)(v9_124 + 0x90), v1_508, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0510 */
    v8_51c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db051c */
    /* decoy store removed: slot never read */
    v10_528 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x18b0);  /* 0x100db0528 */
    v17_530 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0530 */
    ax_indirect_jump(*(uint64_t *)((v10_528) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x56))));  /* runtime-computed target */  /* 0x100db0534 */
    return 0;  /* 0x100db0534 */
    v8_538 = v8_51c + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0538 */
    v9_53c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db053c */
    *(uint16_t *)(v8_538) = v9_53c;  /* 0x100db0540 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db0548 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db0548 */
    v9_554 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0554 */
    /* decoy store removed: slot never read */
    v10_55c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db055c */
    v17_564 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0564 */
    ax_indirect_jump(*(uint64_t *)((v10_55c) + (v9_554)));  /* runtime-computed target */  /* 0x100db0568 */
    return 0;  /* 0x100db0568 */
    v10_574 = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1f70)) > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0574 */
    /* decoy store removed: slot never read */
    v11_57c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1880);  /* 0x100db057c */
    v17_584 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0584 */
    ax_indirect_jump(*(uint64_t *)((v11_57c) + (v10_574)));  /* runtime-computed target */  /* 0x100db0588 */
    return 0;  /* 0x100db0588 */
    v11_590 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0590 */
    /* 0x100db0594: smaddl x10, w9, w11, x10 */
    v10_598 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1f78)) + -0x30);  /* 0x100db0598 */
    v11_5a0 = (v10_598 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db05a0 */
    /* decoy store removed: slot never read */
    v12_5a8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1870);  /* 0x100db05a8 */
    v17_5b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05b0 */
    ax_indirect_jump(*(uint64_t *)((v12_5a8) + (v11_5a0)));  /* runtime-computed target */  /* 0x100db05b4 */
    return 0;  /* 0x100db05b4 */
    v10_5c0 = ((*(uint32_t *)(v10_598 + 0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db05c0 */
    /* decoy store removed: slot never read */
    v11_5c8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1860);  /* 0x100db05c8 */
    v17_5d0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05d0 */
    ax_indirect_jump(*(uint64_t *)((v11_5c8) + (v10_5c0)));  /* runtime-computed target */  /* 0x100db05d4 */
    return 0;  /* 0x100db05d4 */
    /* decoy store removed: slot never read */
    v10_5e0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1840);  /* 0x100db05e0 */
    v10_5e4 = *(uint64_t *)((v10_5e0) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54)));  /* 0x100db05e4 */
    v17_5ec = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db05ec */
    ax_indirect_jump(v10_5e4);  /* runtime-computed target */  /* 0x100db05f0 */
    return 0;  /* 0x100db05f0 */
    /* decoy store removed: slot never read */
    v11_5fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1830);  /* 0x100db05fc */
    v10_600 = *(uint64_t *)((v11_5fc) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)));  /* 0x100db0600 */
    v17_604 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0604 */
    ax_indirect_jump(v10_600);  /* runtime-computed target */  /* 0x100db0608 */
    return 0;  /* 0x100db0608 */
    v10_610 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0610 */
    /* decoy store removed: slot never read */
    v11_618 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1820);  /* 0x100db0618 */
    v17_620 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0620 */
    ax_indirect_jump(*(uint64_t *)((v11_618) + (v10_610)));  /* runtime-computed target */  /* 0x100db0624 */
    return 0;  /* 0x100db0624 */
    v10_628 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) + 0x14);  /* 0x100db0628 */
    v10_630 = v10_628 | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0630 */
    v10_638 = (v10_630 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0638 */
    /* decoy store removed: slot never read */
    v11_640 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1810);  /* 0x100db0640 */
    v17_648 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0648 */
    ax_indirect_jump(*(uint64_t *)((v11_640) + (v10_638)));  /* runtime-computed target */  /* 0x100db064c */
    return 0;  /* 0x100db064c */
    *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) + 0x3f0)) = 0;  /* 0x100db0650 */
    /* decoy store removed: slot never read */
    v10_65c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17f0);  /* 0x100db065c */
    v9_660 = *(uint64_t *)((v10_65c) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x54)));  /* 0x100db0660 */
    v17_664 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0664 */
    ax_indirect_jump(v9_660);  /* runtime-computed target */  /* 0x100db0668 */
    return 0;  /* 0x100db0668 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb4)) = 0;  /* 0x100db066c */
    v9_670 = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0670 */
    /* decoy store removed: slot never read */
    v9_678 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17e0);  /* 0x100db0678 */
    v8_67c = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db067c */
    v17_684 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0684 */
    ax_indirect_jump(*(uint64_t *)((v9_678) + (v8_67c)));  /* runtime-computed target */  /* 0x100db0688 */
    return 0;  /* 0x100db0688 */
    v9_68c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db068c */
    *(uint8_t *)(((*(uint64_t *)((v9_678) + (v8_67c))) + 0xfb0)) = v9_68c;  /* 0x100db0690 */
    v8_694 = (*(uint64_t *)((v9_678) + (v8_67c))) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0694 */
    v9_698 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0698 */
    *(uint16_t *)(v8_694) = v9_698;  /* 0x100db069c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db06a4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db06a4 */
    v9_6b0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db06b0 */
    /* decoy store removed: slot never read */
    v10_6b8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db06b8 */
    v17_6c0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06c0 */
    ax_indirect_jump(*(uint64_t *)((v10_6b8) + (v9_6b0)));  /* runtime-computed target */  /* 0x100db06c4 */
    return 0;  /* 0x100db06c4 */
    /* decoy store removed: slot never read */
    v10_6d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17f0);  /* 0x100db06d0 */
    v17_6d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06d8 */
    ax_indirect_jump(*(uint64_t *)((v10_6d0) + (*(uint64_t *)((v10_6b8) + (v9_6b0)))));  /* runtime-computed target */  /* 0x100db06dc */
    return 0;  /* 0x100db06dc */
    v9_6e0 = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db06e0 */
    /* decoy store removed: slot never read */
    v9_6e8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17d0);  /* 0x100db06e8 */
    v8_6ec = (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x55)) & (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db06ec */
    v17_6f4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db06f4 */
    ax_indirect_jump(*(uint64_t *)((v9_6e8) + (v8_6ec)));  /* runtime-computed target */  /* 0x100db06f8 */
    return 0;  /* 0x100db06f8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1fb4)) = 0;  /* 0x100db06fc */
    v0_700 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0700 */
    v1_704 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0704 */
    uint64_t t_708 = sub_100da30f4(v0_700, v1_704, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0708 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db0710 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db0710 */
    v9_71c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db071c */
    /* decoy store removed: slot never read */
    v10_724 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db0724 */
    v17_72c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db072c */
    ax_indirect_jump(*(uint64_t *)((v10_724) + (v9_71c)));  /* runtime-computed target */  /* 0x100db0730 */
    return 0;  /* 0x100db0730 */
    v8_734 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0734 */
    v9_738 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0738 */
    *(uint8_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v9_738))) = v8_734;  /* 0x100db073c */
    v9_74c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db074c */
    v9_754 = (v9_74c == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0754 */
    /* decoy store removed: slot never read */
    v10_75c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x19e0);  /* 0x100db075c */
    v17_764 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0764 */
    ax_indirect_jump(*(uint64_t *)((v10_75c) + (v9_754)));  /* runtime-computed target */  /* 0x100db0768 */
    return 0;  /* 0x100db0768 */
    v0_76c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db076c */
    v1_770 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0770 */
    uint64_t t_774 = sub_100dec45c(v0_76c, v1_770, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0774 */
    v20_77c = (*(uint32_t *)(0x7f7fffff + 0x1dc8)) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db077c */
    /* decoy store removed: slot never read */
    v9_788 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1740);  /* 0x100db0788 */
    v17_790 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0790 */
    ax_indirect_jump(*(uint64_t *)((v9_788) + (t_774 | v20_77c)));  /* runtime-computed target */  /* 0x100db0794 */
    return 0;  /* 0x100db0794 */
    v8_798 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0798 */
    v8_7a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07a4 */
    v9_7a8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07a8 */
    v0_7ac = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v8_798))) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v9_7a8 : v8_7a4);  /* 0x100db07ac */
    v1_7b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07b0 */
    uint64_t t_7b4 = sub_100dec45c(v0_7ac, v1_7b0, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db07b4 */
    v23_7b8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07b8 */
    v24_7bc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07bc */
    /* decoy store removed: slot never read */
    v8_7c4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1700);  /* 0x100db07c4 */
    v17_7cc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07cc */
    ax_indirect_jump(*(uint64_t *)((v8_7c4) + (t_7b4)));  /* runtime-computed target */  /* 0x100db07d0 */
    return 0;  /* 0x100db07d0 */
    v0_7d4 = v9_7a8 - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db07d4 */
    v1_7d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db07d8 */
    uint64_t t_7dc = sub_100df2aac(v0_7d4, v1_7d8, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db07dc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = 0;  /* 0x100db07e4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = 0;  /* 0x100db07e4 */
    v9_7f0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + -0x14)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db07f0 */
    /* decoy store removed: slot never read */
    v10_7f8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db07f8 */
    v17_804 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0804 */
    ax_indirect_jump(*(uint64_t *)((v10_7f8) + (v9_7f0)));  /* runtime-computed target */  /* 0x100db0808 */
    return 0;  /* 0x100db0808 */
    v20_80c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db080c */
    v23_818 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0818 */
    v25_81c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db081c */
    v0_820 = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v20_80c))) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v25_81c : v23_818);  /* 0x100db0820 */
    v1_824 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0824 */
    uint64_t t_828 = sub_100dec45c(v0_820, v1_824, v2_50c, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0828 */
    /* decoy store removed: slot never read */
    v8_834 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1710);  /* 0x100db0834 */
    v17_83c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db083c */
    ax_indirect_jump(*(uint64_t *)((v8_834) + (t_828)));  /* runtime-computed target */  /* 0x100db0840 */
    return 0;  /* 0x100db0840 */
    v23_844 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0844 */
    goto L_100db0960;  /* 0x100db0848 */
L_100db084c:;
    v23_84c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db084c */
    v24_850 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0850 */
    /* decoy store removed: slot never read */
    v8_858 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16f0);  /* 0x100db0858 */
    v17_860 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0860 */
    ax_indirect_jump(*(uint64_t *)((v8_858) + (t_828)));  /* runtime-computed target */  /* 0x100db0864 */
    return 0;  /* 0x100db0864 */
    v0_868 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0868 */
    v1_86c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db086c */
    v2_870 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0870 */
    uint64_t t_874 = sub_100dec9d8(v0_868, v1_86c, v2_870, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0874 */
    /* decoy store removed: slot never read */
    v9_884 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16e0);  /* 0x100db0884 */
    v24_88c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db088c */
    v17_890 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0890 */
    ax_indirect_jump(*(uint64_t *)((v9_884) + (t_874 | v20_80c)));  /* runtime-computed target */  /* 0x100db0894 */
    return 0;  /* 0x100db0894 */
    v8_898 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0898 */
    v8_8a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08a4 */
    v9_8a8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08a8 */
    v0_8ac = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v8_898))) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v9_8a8 : v8_8a4);  /* 0x100db08ac */
    v1_8b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08b0 */
    v2_8b4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08b4 */
    uint64_t t_8b8 = sub_100dec9d8(v0_8ac, v1_8b0, v2_8b4, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db08b8 */
    v0_8c0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08c0 */
    v1_8c4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08c4 */
    uint64_t t_8c8 = sub_100dec45c(v0_8c0, v1_8c4, v2_8b4, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db08c8 */
    /* decoy store removed: slot never read */
    v8_8d0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16b0);  /* 0x100db08d0 */
    v17_8d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08d8 */
    ax_indirect_jump(*(uint64_t *)((v8_8d0) + (t_8c8)));  /* runtime-computed target */  /* 0x100db08dc */
    return 0;  /* 0x100db08dc */
    v0_8e0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08e0 */
    v1_8e4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db08e4 */
    uint64_t t_8e8 = sub_100dec45c(v0_8e0, v1_8e4, v2_8b4, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db08e8 */
    v9_8ec = t_8e8 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08ec */
    v10_8f0 = v20_80c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08f0 */
    v9_8fc = (v9_8ec | v10_8f0) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db08fc */
    /* decoy store removed: slot never read */
    v10_908 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x16a0);  /* 0x100db0908 */
    v17_910 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0910 */
    ax_indirect_jump(*(uint64_t *)((v10_908) + ((t_8e8 ^ v20_80c) | v9_8fc)));  /* runtime-computed target */  /* 0x100db0914 */
    return 0;  /* 0x100db0914 */
    v0_918 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0918 */
    v1_91c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db091c */
    uint64_t t_920 = sub_100dec45c(v0_918, v1_91c, v2_8b4, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0920 */
    v9_928 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0928 */
    v0_92c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db092c */
    /* decoy store removed: slot never read */
    v10_934 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1680);  /* 0x100db0934 */
    v17_93c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db093c */
    ax_indirect_jump(*(uint64_t *)((v10_934) + (t_920)));  /* runtime-computed target */  /* 0x100db0940 */
    return 0;  /* 0x100db0940 */
    v0_94c = ((*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v20_80c))) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? v25_81c : t_8b8);  /* 0x100db094c */
    v1_950 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0950 */
    v2_954 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0954 */
    uint64_t t_958 = sub_100dec9d8(v0_94c, v1_950, v2_954, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0958 */
L_100db0960:;
    v0_960 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0960 */
    v1_964 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0964 */
    uint64_t t_968 = sub_100dec45c(v0_960, v1_964, v2_954, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0968 */
    v9_970 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0970 */
    v0_974 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0974 */
    /* decoy store removed: slot never read */
    v10_97c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1690);  /* 0x100db097c */
    v17_984 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0984 */
    ax_indirect_jump(*(uint64_t *)((v10_97c) + (t_968)));  /* runtime-computed target */  /* 0x100db0988 */
    return 0;  /* 0x100db0988 */
    v9_990 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0990 */
    v0_994 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0994 */
    /* decoy store removed: slot never read */
    v10_99c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1670);  /* 0x100db099c */
    v17_9a4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09a4 */
    ax_indirect_jump(*(uint64_t *)((v10_99c) + (v0_974)));  /* runtime-computed target */  /* 0x100db09a8 */
    return 0;  /* 0x100db09a8 */
    v0_9ac = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09ac */
    v1_9b0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09b0 */
    v2_9b4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09b4 */
    uint64_t t_9b8 = sub_100dec9d8(v0_9ac, v1_9b0, v2_9b4, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db09b8 */
    /* decoy store removed: slot never read */
    v8_9c0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1660);  /* 0x100db09c0 */
    v17_9c8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09c8 */
    ax_indirect_jump(*(uint64_t *)((v8_9c0) + (t_9b8)));  /* runtime-computed target */  /* 0x100db09cc */
    return 0;  /* 0x100db09cc */
    v0_9d0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d0 */
    v1_9d4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d4 */
    v2_9d8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db09d8 */
    uint64_t t_9dc = sub_100dec9d8(v0_9d0, v1_9d4, v2_9d8, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db09dc */
    v8_9e0 = t_9dc ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09e0 */
    v9_9e4 = v20_80c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09e4 */
    v8_9f0 = (v8_9e0 | v9_9e4) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db09f0 */
    /* decoy store removed: slot never read */
    v9_9fc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1650);  /* 0x100db09fc */
    v9_a04 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a04 */
    v17_a08 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a08 */
    ax_indirect_jump(*(uint64_t *)((v9_9fc) + ((t_9dc ^ v20_80c) | v8_9f0)));  /* runtime-computed target */  /* 0x100db0a0c */
    return 0;  /* 0x100db0a0c */
    v0_a10 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a10 */
    v1_a14 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a14 */
    v2_a18 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a18 */
    uint64_t t_a1c = sub_100dec9d8(v0_a10, v1_a14, v2_a18, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db0a1c */
    v9_a20 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a20 */
    v8_a24 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a24 */
    v8_a30 = ((*(uint32_t *)(v8_a24)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 0 : t_958);  /* 0x100db0a30 */
    /* decoy store removed: slot never read */
    v11_a38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1630);  /* 0x100db0a38 */
    v17_a40 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a40 */
    ax_indirect_jump(*(uint64_t *)((v11_a38) + (v8_a30)));  /* runtime-computed target */  /* 0x100db0a44 */
    return 0;  /* 0x100db0a44 */
    v11_a48 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a48 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0a50 */
    v10_a54 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a54 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24)) = v10_a54;  /* 0x100db0a58 */
    /* decoy store removed: slot never read */
    v10_a60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1610);  /* 0x100db0a60 */
    v23_a68 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a68 */
    v17_a6c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a6c */
    ax_indirect_jump(*(uint64_t *)((v10_a60) + (t_a1c)));  /* runtime-computed target */  /* 0x100db0a70 */
    return 0;  /* 0x100db0a70 */
    v11_a74 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0a74 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0a78 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24)) = v11_a74;  /* 0x100db0a7c */
    v8_a80 = v9_a20 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a80 */
    v9_a84 = v24_88c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a84 */
    v8_a90 = (v8_a80 | v9_a84) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0a90 */
    /* decoy store removed: slot never read */
    v9_a9c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0a9c */
    v17_aa4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0aa4 */
    ax_indirect_jump(*(uint64_t *)((v9_a9c) + ((v8_a80 ^ v9_a84) | v8_a90)));  /* runtime-computed target */  /* 0x100db0aa8 */
    return 0;  /* 0x100db0aa8 */
    v8_aac = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0aac */
    v8_ab8 = ((*(uint32_t *)(v8_aac)) != (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 0 : v23_a68);  /* 0x100db0ab8 */
    /* decoy store removed: slot never read */
    v11_ac0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1630);  /* 0x100db0ac0 */
    v17_ac8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ac8 */
    ax_indirect_jump(*(uint64_t *)((v11_ac0) + (v8_ab8)));  /* runtime-computed target */  /* 0x100db0acc */
    return 0;  /* 0x100db0acc */
    v8_ad4 = ((*(uint32_t *)(v8_aac)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0ad4 */
    /* decoy store removed: slot never read */
    v11_adc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1600);  /* 0x100db0adc */
    v17_ae4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ae4 */
    ax_indirect_jump(*(uint64_t *)((v11_adc) + (v8_ad4)));  /* runtime-computed target */  /* 0x100db0ae8 */
    return 0;  /* 0x100db0ae8 */
    v11_aec = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0aec */
    /* decoy store removed: slot never read */
    v8_af4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15e0);  /* 0x100db0af4 */
    v17_afc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0afc */
    ax_indirect_jump(*(uint64_t *)((v8_af4) + (t_a1c)));  /* runtime-computed target */  /* 0x100db0b00 */
    return 0;  /* 0x100db0b00 */
    v8_b04 = v9_a9c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b04 */
    v9_b08 = v24_88c ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b08 */
    v8_b14 = (v8_b04 | v9_b08) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b14 */
    /* decoy store removed: slot never read */
    v9_b20 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0b20 */
    v17_b28 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b28 */
    ax_indirect_jump(*(uint64_t *)((v9_b20) + ((v8_b04 ^ v9_b08) | v8_b14)));  /* runtime-computed target */  /* 0x100db0b2c */
    return 0;  /* 0x100db0b2c */
    /* decoy store removed: slot never read */
    v9_b38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1550);  /* 0x100db0b38 */
    v17_b44 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b44 */
    ax_indirect_jump(*(uint64_t *)((v9_b38) + (v23_a68 | v11_aec)));  /* runtime-computed target */  /* 0x100db0b48 */
    return 0;  /* 0x100db0b48 */
    v8_b4c = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0b4c */
    v8_b58 = ((*(uint32_t *)(v8_b4c)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0b58 */
    /* decoy store removed: slot never read */
    v9_b60 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1620);  /* 0x100db0b60 */
    v9_b68 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b68 */
    v0_b6c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b6c */
    v17_b70 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b70 */
    ax_indirect_jump(*(uint64_t *)((v9_b60) + (v8_b58)));  /* runtime-computed target */  /* 0x100db0b74 */
    return 0;  /* 0x100db0b74 */
    v11_b80 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : v0_b6c);  /* 0x100db0b80 */
    /* decoy store removed: slot never read */
    v12_b88 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15f0);  /* 0x100db0b88 */
    v17_b90 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0b90 */
    ax_indirect_jump(*(uint64_t *)((v12_b88) + (v11_b80)));  /* runtime-computed target */  /* 0x100db0b94 */
    return 0;  /* 0x100db0b94 */
    v9_ba0 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : 0x1020f8000 | v9_b68);  /* 0x100db0ba0 */
    /* decoy store removed: slot never read */
    v11_ba8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15a0);  /* 0x100db0ba8 */
    v17_bb0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0bb0 */
    ax_indirect_jump(*(uint64_t *)((v11_ba8) + (v9_ba0)));  /* runtime-computed target */  /* 0x100db0bb4 */
    return 0;  /* 0x100db0bb4 */
    v9_bc0 = ((*(uint32_t *)(v8_b4c)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4)) ? 0 : v0_b6c | v23_a68);  /* 0x100db0bc0 */
    /* decoy store removed: slot never read */
    v10_bc8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1560);  /* 0x100db0bc8 */
    v17_bd4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0bd4 */
    ax_indirect_jump(*(uint64_t *)((v10_bc8) + (v9_bc0)));  /* runtime-computed target */  /* 0x100db0bd8 */
    return 0;  /* 0x100db0bd8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0be0 */
    v11_be4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0be4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24)) = v11_be4;  /* 0x100db0be8 */
    v8_bec = (*(uint64_t *)((v10_bc8) + (v9_bc0))) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bec */
    v9_bf0 = 0x1020f8000 ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bf0 */
    v8_bfc = (v8_bec | v9_bf0) ^ (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128));  /* 0x100db0bfc */
    /* decoy store removed: slot never read */
    v9_c08 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1590);  /* 0x100db0c08 */
    v17_c10 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c10 */
    ax_indirect_jump(*(uint64_t *)((v9_c08) + ((v8_bec ^ v9_bf0) | v8_bfc)));  /* runtime-computed target */  /* 0x100db0c14 */
    return 0;  /* 0x100db0c14 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c1c */
    /* decoy store removed: slot never read */
    v9_c28 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1550);  /* 0x100db0c28 */
    v17_c34 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c34 */
    ax_indirect_jump(*(uint64_t *)((v9_c28) + (v23_a68 | v11_be4)));  /* runtime-computed target */  /* 0x100db0c38 */
    return 0;  /* 0x100db0c38 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c40 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x4);  /* 0x100db0c48 */
    v8_c4c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c4c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100db0c54 */
    v9_c60 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0c60 */
    /* decoy store removed: slot never read */
    v10_c68 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0c68 */
    v17_c70 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c70 */
    ax_indirect_jump(*(uint64_t *)((v10_c68) + (v9_c60)));  /* runtime-computed target */  /* 0x100db0c74 */
    return 0;  /* 0x100db0c74 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = v10_c68;  /* 0x100db0c78 */
    v0_c7c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0c7c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x24)) = v0_c7c;  /* 0x100db0c80 */
    /* decoy store removed: slot never read */
    v9_c94 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x15a0);  /* 0x100db0c94 */
    v17_ca0 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0ca0 */
    ax_indirect_jump(*(uint64_t *)((v9_c94) + ((v10_c68 != v10_c68 ? 0 : 0x1020f8000 | (*(uint64_t *)((v10_c68) + (v9_c60)))))));  /* runtime-computed target */  /* 0x100db0ca4 */
    return 0;  /* 0x100db0ca4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) = v10_c68;  /* 0x100db0ca8 */
    /* decoy store removed: slot never read */
    v10_cbc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1560);  /* 0x100db0cbc */
    v17_cc8 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0cc8 */
    ax_indirect_jump(*(uint64_t *)((v10_cbc) + ((v10_c68 != v10_c68 ? 0 : v0_c7c | v23_a68))));  /* runtime-computed target */  /* 0x100db0ccc */
    return 0;  /* 0x100db0ccc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = v10_c68;  /* 0x100db0cd0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fe8) = v10_c68;  /* 0x100db0cd8 */
    v8_cdc = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0cdc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fec) = 0x3dcc0000;  /* 0x100db0ce4 */
    v9_cf0 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0cf0 */
    /* decoy store removed: slot never read */
    v10_cf8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1520);  /* 0x100db0cf8 */
    v17_d00 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d00 */
    ax_indirect_jump(*(uint64_t *)((v10_cf8) + (v9_cf0)));  /* runtime-computed target */  /* 0x100db0d04 */
    return 0;  /* 0x100db0d04 */
    v8_d08 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d08 */
    /* decoy store removed: slot never read */
    v9_d14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1500);  /* 0x100db0d14 */
    v8_d18 = *(uint64_t *)((v9_d14) + (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (v8_d08))));  /* 0x100db0d18 */
    v17_d1c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d1c */
    ax_indirect_jump(v8_d18);  /* runtime-computed target */  /* 0x100db0d20 */
    return 0;  /* 0x100db0d20 */
    v8_d2c = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x58)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d2c */
    /* decoy store removed: slot never read */
    v9_d34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14f0);  /* 0x100db0d34 */
    v9_d3c = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d3c */
    v17_d40 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d40 */
    ax_indirect_jump(*(uint64_t *)((v9_d34) + (v8_d2c)));  /* runtime-computed target */  /* 0x100db0d44 */
    return 0;  /* 0x100db0d44 */
    v9_d50 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d50 */
    /* decoy store removed: slot never read */
    v10_d58 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14d0);  /* 0x100db0d58 */
    v17_d60 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d60 */
    ax_indirect_jump(*(uint64_t *)((v10_d58) + (v9_d50)));  /* runtime-computed target */  /* 0x100db0d64 */
    return 0;  /* 0x100db0d64 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) = *(uint64_t *)((v10_d58) + (v9_d50));  /* 0x100db0d68 */
    v9_d74 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128)) ? 1 : 0);  /* 0x100db0d74 */
    /* decoy store removed: slot never read */
    v10_d7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14d0);  /* 0x100db0d7c */
    v17_d84 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0d84 */
    ax_indirect_jump(*(uint64_t *)((v10_d7c) + (v9_d74)));  /* runtime-computed target */  /* 0x100db0d88 */
    return 0;  /* 0x100db0d88 */
    v8_d94 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0d94 */
    /* decoy store removed: slot never read */
    v9_d9c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14c0);  /* 0x100db0d9c */
    v17_da4 = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x21b8)) + 0x128);  /* 0x100db0da4 */
    ax_indirect_jump(*(uint64_t *)((v9_d9c) + (v8_d94)));  /* runtime-computed target */  /* 0x100db0da8 */
    return 0;  /* 0x100db0da8 */
    /* 0x100db0db0: fcmp s0, #0.0 */
    v8_db4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0db4 */
    /* decoy store removed: slot never read */
    v9_dbc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x14b0);  /* 0x100db0dbc */
    ax_indirect_jump(*(uint64_t *)((v9_dbc) + (v8_db4)));  /* runtime-computed target */  /* 0x100db0dc8 */
    return 0;  /* 0x100db0dc8 */
    /* 0x100db0dcc: fcmp s0, #0.0 */
    v8_dd0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1c)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) ? 1 : 0);  /* 0x100db0dd0 */
    /* decoy store removed: slot never read */
    v9_dd8 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1490);  /* 0x100db0dd8 */
    ax_indirect_jump(*(uint64_t *)((v9_dd8) + (v8_dd0)));  /* runtime-computed target */  /* 0x100db0de4 */
    return 0;  /* 0x100db0de4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x38)) = 0;  /* 0x100db0de8 */
    v9_df4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0);  /* 0x100db0df4 */
    /* decoy store removed: slot never read */
    v10_dfc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1470);  /* 0x100db0dfc */
    ax_indirect_jump(*(uint64_t *)((v10_dfc) + (v9_df4)));  /* runtime-computed target */  /* 0x100db0e08 */
    return 0;  /* 0x100db0e08 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) = 0;  /* 0x100db0e0c */
    v24_e18 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c));  /* 0x100db0e18 */
    v8_e28 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c));  /* 0x100db0e28 */
    /* decoy store removed: slot never read */
    v9_e38 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1450);  /* 0x100db0e38 */
    v8_e3c = *(uint64_t *)((v9_e38) + ((v8_e28 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0)));  /* 0x100db0e3c */
    ax_indirect_jump(v8_e3c);  /* runtime-computed target */  /* 0x100db0e44 */
    return 0;  /* 0x100db0e44 */
    v8_e4c = *(uint32_t *)((v24_e18) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)));  /* 0x100db0e4c */
    v8_e5c = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 0 : *(uint8_t *)(v24_e18 + 0x9a));  /* 0x100db0e5c */
    /* decoy store removed: slot never read */
    v9_e64 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1430);  /* 0x100db0e64 */
    ax_indirect_jump(*(uint64_t *)((v9_e64) + (v8_e5c)));  /* runtime-computed target */  /* 0x100db0e70 */
    return 0;  /* 0x100db0e70 */
    *(uint64_t *)(v24_e18 + 0xa8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c);  /* 0x100db0e80 */
    *(uint64_t *)(v24_e18 + 0x9c) = 0;  /* 0x100db0e84 */
    /* decoy store removed: slot never read */
    v10_e8c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13d0);  /* 0x100db0e8c */
    v9_e90 = *(uint64_t *)((v10_e8c) + ((v23_a68 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) ? 1 : 0)));  /* 0x100db0e90 */
    ax_indirect_jump(v9_e90);  /* runtime-computed target */  /* 0x100db0e98 */
    return 0;  /* 0x100db0e98 */
    *(uint64_t *)(v24_e18 + 0xb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c);  /* 0x100db0e9c */
    *(uint64_t *)(v24_e18 + 0xc4) = 0x7f7fffff;  /* 0x100db0ea8 */
    /* 0x100db0eac: movi d8, #0000000000000000 */
    *(uint8_t *)(v24_e18 + 0x9a) = 0;  /* 0x100db0eb0 */
    /* decoy store removed: slot never read */
    v9_ec4 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db0ec4 */
    ax_indirect_jump(*(uint64_t *)((v9_ec4) + (((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db0ed0 */
    return 0;  /* 0x100db0ed0 */
    /* decoy store removed: slot never read */
    v9_edc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1010);  /* 0x100db0edc */
    ax_indirect_jump(*(uint64_t *)((v9_edc) + (*(uint8_t *)(v24_e18 + 0x98))));  /* runtime-computed target */  /* 0x100db0ee8 */
    return 0;  /* 0x100db0ee8 */
    /* 0x100db0ef4: fsub s0, s0, s1 */
    /* 0x100db0ef8: fcmp s0, #0.0 */
    /* 0x100db0efc: movi d1, #0000000000000000 */
    /* 0x100db0f00: fcsel s0, s1, s0, ls */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3c)) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff));  /* 0x100db0f04 */
    /* 0x100db0f08: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    v9_f14 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1490);  /* 0x100db0f14 */
    ax_indirect_jump(*(uint64_t *)((v9_f14) + (((*(uint32_t *)(v24_e18 + 0xa8)) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db0f20 */
    return 0;  /* 0x100db0f20 */
    v9_f2c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db0f2c */
    /* decoy store removed: slot never read */
    v10_f34 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1470);  /* 0x100db0f34 */
    ax_indirect_jump(*(uint64_t *)((v10_f34) + (v9_f2c)));  /* runtime-computed target */  /* 0x100db0f40 */
    return 0;  /* 0x100db0f40 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x18)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f44 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f44 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x20)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40);  /* 0x100db0f4c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x28)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x44);  /* 0x100db0f4c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x40)) = 0;  /* 0x100db0f50 */
    v24_f5c = (*(uint64_t *)(v24_e18 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff)));  /* 0x100db0f5c */
    v8_f6c = (*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff)));  /* 0x100db0f6c */
    v8_f74 = (v8_f6c == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db0f74 */
    /* decoy store removed: slot never read */
    v9_f7c = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1450);  /* 0x100db0f7c */
    ax_indirect_jump(*(uint64_t *)((v9_f7c) + (v8_f74)));  /* runtime-computed target */  /* 0x100db0f88 */
    return 0;  /* 0x100db0f88 */
    v8_f98 = (v23_a68 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 0 : *(uint8_t *)(v24_f5c + 0x9a));  /* 0x100db0f98 */
    /* decoy store removed: slot never read */
    v9_fa0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1430);  /* 0x100db0fa0 */
    ax_indirect_jump(*(uint64_t *)((v9_fa0) + (v8_f98)));  /* runtime-computed target */  /* 0x100db0fac */
    return 0;  /* 0x100db0fac */
    v9_fb8 = ((*(uint32_t *)(v24_f5c + 0xa8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db0fb8 */
    /* decoy store removed: slot never read */
    v10_fc0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1420);  /* 0x100db0fc0 */
    ax_indirect_jump(*(uint64_t *)((v10_fc0) + (v9_fb8)));  /* runtime-computed target */  /* 0x100db0fcc */
    return 0;  /* 0x100db0fcc */
    v9_fd8 = ((*(uint32_t *)(v24_f5c + 0xb0)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db0fd8 */
    /* decoy store removed: slot never read */
    v10_fe0 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1410);  /* 0x100db0fe0 */
    ax_indirect_jump(*(uint64_t *)((v10_fe0) + (v9_fd8)));  /* runtime-computed target */  /* 0x100db0fec */
    return 0;  /* 0x100db0fec */
    v9_ff8 = ((*(uint32_t *)(v24_f5c + 0x9c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db0ff8 */
    /* decoy store removed: slot never read */
    t639 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1400);  /* 0x100db1000 */
    ax_indirect_jump(*(uint64_t *)((t639) + (v9_ff8)));  /* runtime-computed target */  /* 0x100db100c */
    return 0;  /* 0x100db100c */
    t640 = ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db1018 */
    /* decoy store removed: slot never read */
    t641 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13f0);  /* 0x100db1020 */
    /* 0x100db1028: movi d8, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t641) + (t640)));  /* runtime-computed target */  /* 0x100db1030 */
    return 0;  /* 0x100db1030 */
    *(uint64_t *)((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint32_t *)(v24_f5c + 0xa8);  /* 0x100db1034 */
    t642 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff)) + 0x101dbd000;  /* 0x100db103c */
    t643 = sub_100d7ccb8(t642, v1_a14, v2_a18, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1040 */
    /* 0x100db1050: ccmn w8, #1, #0, ne */
    t644 = ((*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db1054 */
    /* decoy store removed: slot never read */
    t645 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1200);  /* 0x100db105c */
    ax_indirect_jump(*(uint64_t *)((t645) + (t644)));  /* runtime-computed target */  /* 0x100db1068 */
    return 0;  /* 0x100db1068 */
    t646 = ((*(uint64_t *)(v24_f5c + 0x1e0)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) ? 1 : 0);  /* 0x100db1074 */
    /* decoy store removed: slot never read */
    t647 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x13c0);  /* 0x100db107c */
    ax_indirect_jump(*(uint64_t *)((t647) + (t646)));  /* runtime-computed target */  /* 0x100db1088 */
    return 0;  /* 0x100db1088 */
    *(uint64_t *)(v24_f5c + 0xb0) = *(uint32_t *)(v24_f5c + 0xa8);  /* 0x100db1090 */
    *(uint64_t *)(v24_f5c + 0xc4) = 0x7f7fffff;  /* 0x100db109c */
    /* 0x100db10a4: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    t648 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1200);  /* 0x100db10b0 */
    /* 0x100db10b8: movi d8, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t648) + (((*(uint32_t *)((*(uint64_t *)(v24_e18 + 0x6a0)) + 0x8)) != 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db10c0 */
    return 0;  /* 0x100db10c0 */
    /* decoy store removed: slot never read */
    t649 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11f0);  /* 0x100db10e8 */
    ax_indirect_jump(*(uint64_t *)((t649) + ((((*(uint32_t *)((t544 | 0x3d4ccccd) + 0x14)) | 0x7f7fffff) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db10f4 */
    return 0;  /* 0x100db10f4 */
    t650 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) + 0x2190);  /* 0x100db10f8 */
    /* decoy store removed: slot never read */
    t651 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11e0);  /* 0x100db1108 */
    ax_indirect_jump(*(uint64_t *)((t651) + ((t650 == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1114 */
    return 0;  /* 0x100db1114 */
    t652 = sub_100dec45c(0x7f7fffff, 0x7f7fffff, v2_a18, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1120 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = /* csinc */ 0;  /* 0x100db1124 */
    t653 = sub_100dec45c(0x7f7fffff, 0x7f7fffff, v2_a18, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1134 */
    t654 = sub_100dec9d8(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1148 */
    t655 = sub_100dec9d8(0x7f7fffff, 0x7f7fffff, 0x7f7fffff, ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db115c */
    /* decoy store removed: slot never read */
    t656 = (t652 ^ t653) + (t652 ^ t653) ^ (t654 ^ t655) - (t652 ^ t653) & ((t654 ^ t655) ^ 0x7f7fffff) & 0x7f7fffff;  /* 0x100db1184 */
    /* decoy store removed: slot never read */
    t657 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11d0);  /* 0x100db118c */
    t658 = (t652 ^ t653) + (t652 ^ t653) ^ (t654 ^ t655) - (t652 ^ t653) & ((t654 ^ t655) ^ 0x7f7fffff) & 0x7f7fffff;  /* 0x100db1190 */
    ax_indirect_jump(*(uint64_t *)((t657) + (t658)));  /* runtime-computed target */  /* 0x100db119c */
    return 0;  /* 0x100db119c */
    *(uint8_t *)(v24_f5c + 0x9a) = 0;  /* 0x100db11a0 */
    /* decoy store removed: slot never read */
    t659 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db11b4 */
    ax_indirect_jump(*(uint64_t *)((t659) + (((*(uint32_t *)(v24_f5c + 0xa8)) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db11c0 */
    return 0;  /* 0x100db11c0 */
    t660 = sub_100dd86b0(*(uint32_t *)(v24_f5c + 0xa8), *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db11cc */
    /* decoy store removed: slot never read */
    t661 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1010);  /* 0x100db11d8 */
    ax_indirect_jump(*(uint64_t *)((t661) + (*(uint8_t *)(v24_f5c + 0x98))));  /* runtime-computed target */  /* 0x100db11e4 */
    return 0;  /* 0x100db11e4 */
    /* decoy store removed: slot never read */
    t662 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1000);  /* 0x100db11f8 */
    ax_indirect_jump(*(uint64_t *)((t662) + (((*(uint32_t *)(v24_f5c + 0x4)) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1204 */
    return 0;  /* 0x100db1204 */
    /* decoy store removed: slot never read */
    t663 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf90);  /* 0x100db1210 */
    ax_indirect_jump(*(uint64_t *)((t663) + (*(uint8_t *)(v24_f5c + 0x98))));  /* runtime-computed target */  /* 0x100db121c */
    return 0;  /* 0x100db121c */
    /* decoy store removed: slot never read */
    t664 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf80);  /* 0x100db1230 */
    ax_indirect_jump(*(uint64_t *)((t664) + (((*(uint32_t *)(v24_f5c + 0x48)) == 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db123c */
    return 0;  /* 0x100db123c */
    /* 0x100db1248: ccmp x23, #0, #4, eq */
    /* decoy store removed: slot never read */
    t665 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf70);  /* 0x100db1254 */
    ax_indirect_jump(*(uint64_t *)((t665) + (((*(uint32_t *)(v24_f5c + 0x14)) != 0x7f7fffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1260 */
    return 0;  /* 0x100db1260 */
    /* 0x100db1268: ld1r {v0.4s}, [x8] */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = 0x7f7fffff;  /* 0x100db126c */
    t666 = sub_100dd0d5c(v23_a68, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1274 */
    /* 0x100db1288: cmeq v16.4s, v2.4s, #0 */
    /* 0x100db128c: xtn v5.4h, v16.4s */
    /* 0x100db1298: dup v6.4h, v5.h[1] */
    /* 0x100db12ac: umov w8, v5.h[0] */
    /* decoy store removed: slot never read */
    t667 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf60);  /* 0x100db12b8 */
    ax_indirect_jump(*(uint64_t *)((t667) + (0x1018ec000 & (*(uint32_t *)(v23_a68 + 0x98)))));  /* runtime-computed target */  /* 0x100db12c8 */
    return 0;  /* 0x100db12c8 */
    /* 0x100db12dc: fcmp s0, s1 */
    /* 0x100db12ec: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    t668 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xec0);  /* 0x100db12f8 */
    ax_indirect_jump(*(uint64_t *)((t668) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1304 */
    return 0;  /* 0x100db1304 */
    /* 0x100db1308: movi d1, #0000000000000000 */
    /* 0x100db1314: fadd s0, s1, s2 */
    /* 0x100db1318: fadd s3, s1, s3 */
    /* 0x100db131c: fadd s2, s1, s2 */
    /* 0x100db1320: fadd s1, s8, s3 */
    /* 0x100db1324: fadd s3, s8, s3 */
    /* decoy store removed: slot never read */
    t669 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xea0);  /* 0x100db1330 */
    ax_indirect_jump(*(uint64_t *)((t669) + (*(uint8_t *)(v24_f5c + 0x98))));  /* runtime-computed target */  /* 0x100db133c */
    return 0;  /* 0x100db133c */
    t670 = (*(uint32_t *)(v24_f5c + 0x9c)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db136c */
    /* decoy store removed: slot never read */
    t671 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe90);  /* 0x100db137c */
    t672 = *(uint64_t *)((t671) + ((t670 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0)));  /* 0x100db1380 */
    ax_indirect_jump(t672);  /* runtime-computed target */  /* 0x100db1388 */
    return 0;  /* 0x100db1388 */
    t673 = (*(uint32_t *)(v24_f5c + 0xa8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db138c */
    t674 = (*(uint32_t *)(v24_f5c + 0xa8)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c));  /* 0x100db1390 */
    t675 = ((t674 & t673) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db139c */
    /* decoy store removed: slot never read */
    t676 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe40);  /* 0x100db13a4 */
    ax_indirect_jump(*(uint64_t *)((t676) + (t675)));  /* runtime-computed target */  /* 0x100db13b0 */
    return 0;  /* 0x100db13b0 */
    t677 = ((*(uint32_t *)(v24_f5c + 0xa8)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db13b8 */
    /* decoy store removed: slot never read */
    t678 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe10);  /* 0x100db13c0 */
    ax_indirect_jump(*(uint64_t *)((t678) + (t677)));  /* runtime-computed target */  /* 0x100db13cc */
    return 0;  /* 0x100db13cc */
    t679 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db13d4 */
    /* 0x100db13d8: fmov s6, w8 */
    /* 0x100db13dc: fcmp s5, s6 */
    t680 = ((*(uint32_t *)(v24_f5c + 0xa8)) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db13e0 */
    /* decoy store removed: slot never read */
    t681 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe00);  /* 0x100db13e8 */
    t682 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db13f0 */
    ax_indirect_jump(*(uint64_t *)((t681) + (t680)));  /* runtime-computed target */  /* 0x100db13f4 */
    return 0;  /* 0x100db13f4 */
    /* 0x100db13f8: fadd s1, s4, s5 */
    /* 0x100db13fc: fcmp s0, s2 */
    t683 = ((*(uint32_t *)(v24_f5c + 0xa8)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x12c)) ? 1 : 0);  /* 0x100db1400 */
    /* 0x100db1404: fcmp s1, s1 */
    /* decoy store removed: slot never read */
    t684 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db1410 */
    /* 0x100db1418: fmov s3, s1 */
    t685 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db141c */
    ax_indirect_jump(*(uint64_t *)((t684) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1420 */
    return 0;  /* 0x100db1420 */
    t686 = ((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db142c */
    /* decoy store removed: slot never read */
    t687 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xff0);  /* 0x100db1434 */
    t688 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db143c */
    ax_indirect_jump(*(uint64_t *)((t687) + (t686)));  /* runtime-computed target */  /* 0x100db1440 */
    return 0;  /* 0x100db1440 */
    t689 = (v23_a68 != (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db1448 */
    /* decoy store removed: slot never read */
    t690 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfe0);  /* 0x100db1450 */
    t691 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4);  /* 0x100db1458 */
    ax_indirect_jump(*(uint64_t *)((t690) + (t689)));  /* runtime-computed target */  /* 0x100db145c */
    return 0;  /* 0x100db145c */
    t692 = *(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4) + 0x101dbd000;  /* 0x100db1464 */
    goto L_100db16d8;  /* 0x100db1468 */
L_100db146c:;
    /* 0x100db1474: fmov s7, w10 */
    /* 0x100db1478: fcmp s6, s7 */
    t693 = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db147c */
    /* decoy store removed: slot never read */
    t694 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe80);  /* 0x100db1484 */
    ax_indirect_jump(*(uint64_t *)((t694) + (t693)));  /* runtime-computed target */  /* 0x100db1490 */
    return 0;  /* 0x100db1490 */
    /* 0x100db149c: fmov s7, w10 */
    /* 0x100db14a0: fcmp s6, s7 */
    t695 = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db14a4 */
    /* decoy store removed: slot never read */
    t696 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe60);  /* 0x100db14ac */
    ax_indirect_jump(*(uint64_t *)((t696) + (t695)));  /* runtime-computed target */  /* 0x100db14b8 */
    return 0;  /* 0x100db14b8 */
    *(uint16_t *)(v24_f5c + 0x5a) = *(uint32_t *)(t692 + 0x4);  /* 0x100db14c0 */
    *(uint64_t *)(v24_f5c + 0x68) = 0;  /* 0x100db14c4 */
    /* decoy store removed: slot never read */
    t697 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfb0);  /* 0x100db14d4 */
    ax_indirect_jump(*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4))))));  /* runtime-computed target */  /* 0x100db14e0 */
    return 0;  /* 0x100db14e0 */
    /* 0x100db14e4: fmov s6, #1.00000000 */
    /* 0x100db14e8: fadd s6, s0, s6 */
    /* 0x100db14ec: fcmp s6, s2 */
    /* 0x100db14f0: fcsel s6, s6, s2, mi */
    /* 0x100db14f4: fsub s6, s6, s5 */
    *(uint64_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4))))))) = *(uint32_t *)(t692 + 0x4);  /* 0x100db14f8 */
    /* 0x100db1504: fmov s7, w10 */
    /* 0x100db1508: fcmp s6, s7 */
    t698 = (v23_a68 == (*(uint32_t *)((*(uint64_t *)(v23_a68 + 0x3d8)) + (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v23_a68 + 0x12c)) + 0x4)) ? 1 : 0);  /* 0x100db150c */
    /* decoy store removed: slot never read */
    t699 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe60);  /* 0x100db1514 */
    ax_indirect_jump(*(uint64_t *)((t699) + (t698)));  /* runtime-computed target */  /* 0x100db1520 */
    return 0;  /* 0x100db1520 */
    /* 0x100db1524: fadd s6, s1, s3 */
    /* 0x100db1528: fmov s7, #0.50000000 */
    /* 0x100db152c: fmul s6, s6, s7 */
    /* 0x100db1530: fsub s6, s6, s4 */
    *(uint64_t *)(((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) = *(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4);  /* 0x100db1534 */
    t700 = (t697 | (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4))) & (t697 ^ (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)));  /* 0x100db1540 */
    t701 = (t700 == (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db1548 */
    /* decoy store removed: slot never read */
    t702 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe40);  /* 0x100db1550 */
    ax_indirect_jump(*(uint64_t *)((t702) + (t701)));  /* runtime-computed target */  /* 0x100db155c */
    return 0;  /* 0x100db155c */
    /* 0x100db1568: fmov s6, w8 */
    /* 0x100db156c: fcmp s4, s6 */
    t703 = (t700 != (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db1570 */
    /* decoy store removed: slot never read */
    t704 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xe30);  /* 0x100db1578 */
    ax_indirect_jump(*(uint64_t *)((t704) + (t703)));  /* runtime-computed target */  /* 0x100db1584 */
    return 0;  /* 0x100db1584 */
    /* 0x100db1588: fcmp s0, s2 */
    t705 = (t700 > (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db158c */
    /* 0x100db1590: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    t706 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db159c */
    ax_indirect_jump(*(uint64_t *)((t706) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db15a8 */
    return 0;  /* 0x100db15a8 */
    t707 = sub_1018579f8(t666, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db15ac */
    /* 0x100db15b0: fadd s0, s5, s4 */
    /* 0x100db15b4: fcmp s0, s0 */
    t708 = (t700 > (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db15b8 */
    /* 0x100db15bc: fcmp s1, s3 */
    /* decoy store removed: slot never read */
    t709 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xde0);  /* 0x100db15c8 */
    /* 0x100db15d0: fmov s2, s0 */
    ax_indirect_jump(*(uint64_t *)((t709) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db15d8 */
    return 0;  /* 0x100db15d8 */
    /* 0x100db15e4: fadd v4.4s, v4.4s, v5.4s */
    /* 0x100db15f0: fsub v1.4s, v4.4s, v2.4s */
    /* 0x100db15f4: fsub v0.2s, v0.2s, v3.2s */
    /* 0x100db15fc: fadd v3.4s, v1.4s, v0.4s */
    /* 0x100db1604: fcmp s0, s3 */
    t710 = (t700 < (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db1608 */
    /* decoy store removed: slot never read */
    t711 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf50);  /* 0x100db1610 */
    ax_indirect_jump(*(uint64_t *)((t711) + (t710)));  /* runtime-computed target */  /* 0x100db161c */
    return 0;  /* 0x100db161c */
    /* 0x100db1628: fcmp s0, s1 */
    t712 = (t700 < (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db162c */
    /* decoy store removed: slot never read */
    t713 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf40);  /* 0x100db1634 */
    ax_indirect_jump(*(uint64_t *)((t713) + (t712)));  /* runtime-computed target */  /* 0x100db1640 */
    return 0;  /* 0x100db1640 */
    /* 0x100db164c: fcmp s0, s1 */
    t714 = (t700 > (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db1650 */
    /* decoy store removed: slot never read */
    t715 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf30);  /* 0x100db1658 */
    ax_indirect_jump(*(uint64_t *)((t715) + (t714)));  /* runtime-computed target */  /* 0x100db1664 */
    return 0;  /* 0x100db1664 */
    /* 0x100db1670: fcmp s0, s1 */
    t716 = (t700 > (*(uint32_t *)((*(uint64_t *)((t697) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(t692 + 0x4)))))) + 0x4)) ? 1 : 0);  /* 0x100db1674 */
    /* decoy store removed: slot never read */
    t717 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf20);  /* 0x100db167c */
    ax_indirect_jump(*(uint64_t *)((t717) + (t716)));  /* runtime-computed target */  /* 0x100db1688 */
    return 0;  /* 0x100db1688 */
    /* decoy store removed: slot never read */
    t718 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf10);  /* 0x100db16a0 */
    ax_indirect_jump(*(uint64_t *)((t718) + (((*(uint32_t *)(v24_f5c + 0x844)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db16ac */
    return 0;  /* 0x100db16ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db16b8 */
    /* decoy store removed: slot never read */
    t719 = sub_100d7ccb8(*(uint32_t *)(v23_a68 + 0x404) + 0x101dbd000, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db16c0 */
    goto L_100db1c10;  /* 0x100db16d0 */
L_100db16d4:;
L_100db16d8:;
    *(uint64_t *)((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint64_t *)(v23_a68 + 0x8);  /* 0x100db16dc */
    *(uint64_t *)((((((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = *(uint32_t *)(v24_f5c + 0x14);  /* 0x100db16dc */
    t720 = sub_100d7ccb8(*(uint32_t *)(v23_a68 + 0x404) + 0x101dbd000, *(uint32_t *)(v24_f5c + 0xb0), *(uint32_t *)(v24_f5c + 0x9c), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db16e8 */
    *(uint16_t *)(v24_f5c + 0x5a) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db16f4 */
    *(uint64_t *)(v24_f5c + 0x68) = 0;  /* 0x100db16f8 */
    /* decoy store removed: slot never read */
    t721 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xfb0);  /* 0x100db1708 */
    ax_indirect_jump(*(uint64_t *)((t721) + (*(uint8_t *)((v24_f5c) + (*(uint32_t *)(v23_a68 + 0x404))))));  /* runtime-computed target */  /* 0x100db1714 */
    return 0;  /* 0x100db1714 */
    *(uint8_t *)(v24_f5c) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db171c */
    /* decoy store removed: slot never read */
    t722 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf90);  /* 0x100db1728 */
    ax_indirect_jump(*(uint64_t *)((t722) + (*(uint8_t *)(v24_f5c + 0x98))));  /* runtime-computed target */  /* 0x100db1734 */
    return 0;  /* 0x100db1734 */
    /* decoy store removed: slot never read */
    t723 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xed0);  /* 0x100db1744 */
    /* 0x100db174c: movi d0, #0000000000000000 */
    /* 0x100db1750: movi d1, #0000000000000000 */
    /* 0x100db1754: movi d2, #0000000000000000 */
    /* 0x100db1758: movi d3, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t723) + ((v23_a68 != (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1760 */
    return 0;  /* 0x100db1760 */
    *(uint64_t *)(v24_f5c + 0xb4) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1764 */
    *(uint64_t *)(v24_f5c + 0xbc) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1764 */
    *(uint64_t *)(v24_f5c + 0xbc) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1768 */
    *(uint64_t *)(v24_f5c + 0xc4) = *(uint32_t *)(v23_a68 + 0x404);  /* 0x100db1768 */
    t724 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xa8)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1774 */
    /* decoy store removed: slot never read */
    t725 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdd0);  /* 0x100db177c */
    ax_indirect_jump(*(uint64_t *)((t725) + (t724)));  /* runtime-computed target */  /* 0x100db178c */
    return 0;  /* 0x100db178c */
    /* decoy store removed: slot never read */
    t726 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdc0);  /* 0x100db17a8 */
    t727 = *(uint64_t *)((t726) + (((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2058)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* 0x100db17ac */
    ax_indirect_jump(t727);  /* runtime-computed target */  /* 0x100db17b4 */
    return 0;  /* 0x100db17b4 */
    /* decoy store removed: slot never read */
    t728 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xdb0);  /* 0x100db17c4 */
    ax_indirect_jump(*(uint64_t *)((t728) + ((t653 == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db17d0 */
    return 0;  /* 0x100db17d0 */
    /* decoy store removed: slot never read */
    t729 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xda0);  /* 0x100db17e4 */
    t730 = *(uint64_t *)((t729) + (((*(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2190)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* 0x100db17e8 */
    ax_indirect_jump(t730);  /* runtime-computed target */  /* 0x100db17f0 */
    return 0;  /* 0x100db17f0 */
    t731 = ((*(uint32_t *)(t653 + 0x14)) | (*(uint32_t *)(v23_a68 + 0x404)) == (*(uint32_t *)(t653 + 0x14)) ^ (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1804 */
    /* decoy store removed: slot never read */
    t732 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd90);  /* 0x100db180c */
    ax_indirect_jump(*(uint64_t *)((t732) + (t731)));  /* runtime-computed target */  /* 0x100db1818 */
    return 0;  /* 0x100db1818 */
    t733 = sub_100dec9d8(*(uint32_t *)(v23_a68 + 0x404), *(uint32_t *)(v23_a68 + 0x404), *(uint32_t *)(v23_a68 + 0x404), ((((((sp - 0x3) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x2c, 0xb);  /* 0x100db1828 */
    /* decoy store removed: slot never read */
    t734 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd80);  /* 0x100db1830 */
    ax_indirect_jump(*(uint64_t *)((t734) + (t733)));  /* runtime-computed target */  /* 0x100db183c */
    return 0;  /* 0x100db183c */
    /* decoy store removed: slot never read */
    t735 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcf0);  /* 0x100db1850 */
    t736 = *(uint64_t *)((t735) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0x49)));  /* 0x100db1854 */
    ax_indirect_jump(t736);  /* runtime-computed target */  /* 0x100db185c */
    return 0;  /* 0x100db185c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0x9)) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0xa);  /* 0x100db1864 */
    /* decoy store removed: slot never read */
    t737 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xce0);  /* 0x100db186c */
    t738 = *(uint64_t *)((t737) + (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + 0xa)));  /* 0x100db1870 */
    ax_indirect_jump(t738);  /* runtime-computed target */  /* 0x100db1878 */
    return 0;  /* 0x100db1878 */
    t739 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v23_a68 + 0x404)) + -0x48)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db1884 */
    /* decoy store removed: slot never read */
    t740 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcc0);  /* 0x100db188c */
    ax_indirect_jump(*(uint64_t *)((t740) + (t739)));  /* runtime-computed target */  /* 0x100db1898 */
    return 0;  /* 0x100db1898 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x3)) = 0;  /* 0x100db189c */
    /* decoy store removed: slot never read */
    t741 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xcb0);  /* 0x100db18b0 */
    ax_indirect_jump(*(uint64_t *)((t741) + (((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db18bc */
    return 0;  /* 0x100db18bc */
    /* decoy store removed: slot never read */
    t742 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xca0);  /* 0x100db18d0 */
    t743 = *(uint64_t *)((t742) + (((*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x14)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0)));  /* 0x100db18d4 */
    ax_indirect_jump(t743);  /* runtime-computed target */  /* 0x100db18dc */
    return 0;  /* 0x100db18dc */
    t744 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0x1e0)) == (*(uint32_t *)(v23_a68 + 0x404)) ? 1 : 0);  /* 0x100db18e8 */
    /* decoy store removed: slot never read */
    t745 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc90);  /* 0x100db18f0 */
    ax_indirect_jump(*(uint64_t *)((t745) + (t744)));  /* runtime-computed target */  /* 0x100db18fc */
    return 0;  /* 0x100db18fc */
    /* 0x100db1908: fmov s1, w8 */
    /* 0x100db190c: fmul s0, s0, s1 */
    /* 0x100db1918: fmov s2, #0.50000000 */
    /* 0x100db191c: fmadd s0, s0, s1, s2 */
    /* 0x100db1920: fcvtzs s0, s0 */
    /* 0x100db1924: scvtf s10, s0 */
    t746 = ((*(uint16_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x174)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 1 : 0);  /* 0x100db1934 */
    /* decoy store removed: slot never read */
    t747 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc80);  /* 0x100db193c */
    t748 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1944 */
    ax_indirect_jump(*(uint64_t *)((t747) + (t746)));  /* runtime-computed target */  /* 0x100db1948 */
    return 0;  /* 0x100db1948 */
    t749 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xa8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 0 : *(uint8_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x17a));  /* 0x100db1954 */
    /* decoy store removed: slot never read */
    t750 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc70);  /* 0x100db195c */
    t751 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1964 */
    ax_indirect_jump(*(uint64_t *)((t750) + (t749)));  /* runtime-computed target */  /* 0x100db1968 */
    return 0;  /* 0x100db1968 */
    /* decoy store removed: slot never read */
    t752 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc20);  /* 0x100db1974 */
    t753 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db197c */
    ax_indirect_jump(*(uint64_t *)((t752) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8))));  /* runtime-computed target */  /* 0x100db1980 */
    return 0;  /* 0x100db1980 */
    t754 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1984 */
    t755 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1988 */
    t756 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db198c */
    t757 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1990 */
    t758 = sub_100de9cd0(t754, t755, t756, t757, 0x2c, 0xb);  /* 0x100db1994 */
    /* 0x100db1998: fmov s9, s0 */
    /* 0x100db199c: fmov s8, s1 */
    t759 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19a0 */
    t760 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19a4 */
    t761 = sub_100dec45c(t759, t760, t756, t757, 0x2c, 0xb);  /* 0x100db19a8 */
    /* decoy store removed: slot never read */
    t762 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc10);  /* 0x100db19b0 */
    t763 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19b8 */
    ax_indirect_jump(*(uint64_t *)((t762) + (t761)));  /* runtime-computed target */  /* 0x100db19bc */
    return 0;  /* 0x100db19bc */
    t764 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19c0 */
    t765 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19c4 */
    t766 = sub_100dec45c(t764, t765, t756, t757, 0x2c, 0xb);  /* 0x100db19c8 */
    /* 0x100db19d0: fmov s0, #1.00000000 */
    /* 0x100db19d4: fmov s1, #10.00000000 */
    /* 0x100db19d8: fcsel s0, s1, s0, ne */
    /* 0x100db19dc: fcmp s9, #0.0 */
    t767 = (t766 != (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 1 : 0);  /* 0x100db19e0 */
    /* decoy store removed: slot never read */
    t768 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbf0);  /* 0x100db19e8 */
    t769 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db19f0 */
    ax_indirect_jump(*(uint64_t *)((t768) + (t767)));  /* runtime-computed target */  /* 0x100db19f4 */
    return 0;  /* 0x100db19f4 */
    t770 = *(uint32_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) + 0x1fc4);  /* 0x100db19f8 */
    t771 = (t770 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 1 : 0);  /* 0x100db1a00 */
    /* decoy store removed: slot never read */
    t772 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11c0);  /* 0x100db1a08 */
    /* decoy store removed: slot never read */
    t773 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1a14 */
    ax_indirect_jump(*(uint64_t *)((t772) + (t771)));  /* runtime-computed target */  /* 0x100db1a18 */
    return 0;  /* 0x100db1a18 */
    t774 = ((*(uint16_t *)((t544 | 0x3d4ccccd) + 0x174)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 1 : 0);  /* 0x100db1a24 */
    /* decoy store removed: slot never read */
    t775 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x11a0);  /* 0x100db1a2c */
    t776 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1a34 */
    ax_indirect_jump(*(uint64_t *)((t775) + (t774)));  /* runtime-computed target */  /* 0x100db1a38 */
    return 0;  /* 0x100db1a38 */
    /* decoy store removed: slot never read */
    t777 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1190);  /* 0x100db1a44 */
    t778 = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)));  /* 0x100db1a4c */
    ax_indirect_jump(*(uint64_t *)((t777) + (*(uint8_t *)((t544 | 0x3d4ccccd) + 0x17a))));  /* runtime-computed target */  /* 0x100db1a50 */
    return 0;  /* 0x100db1a50 */
    t779 = *(uint32_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) + 0x1fc4);  /* 0x100db1a54 */
    /* 0x100db1a64: fsub s0, s0, s1 */
    /* 0x100db1a6c: fsub s0, s0, s1 */
    /* 0x100db1a78: fsub s1, s1, s2 */
    /* 0x100db1a7c: fadd s0, s0, s1 */
    /* 0x100db1a80: fcmp s0, #0.0 */
    /* 0x100db1a84: movi d1, #0000000000000000 */
    /* 0x100db1a88: fcsel s8, s1, s0, ls */
    t780 = sub_100dec9d8(*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1a98 */
    /* decoy store removed: slot never read */
    t781 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1100);  /* 0x100db1aa0 */
    ax_indirect_jump(*(uint64_t *)((t781) + (t780)));  /* runtime-computed target */  /* 0x100db1aac */
    return 0;  /* 0x100db1aac */
    t782 = sub_100dec9d8(*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1abc */
    /* decoy store removed: slot never read */
    t783 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10e0);  /* 0x100db1ac4 */
    ax_indirect_jump(*(uint64_t *)((t783) + (t782)));  /* runtime-computed target */  /* 0x100db1ad0 */
    return 0;  /* 0x100db1ad0 */
    /* decoy store removed: slot never read */
    t784 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10d0);  /* 0x100db1ae0 */
    ax_indirect_jump(*(uint64_t *)((t784) + (/* ands */ 0)));  /* runtime-computed target */  /* 0x100db1aec */
    return 0;  /* 0x100db1aec */
    /* decoy store removed: slot never read */
    t785 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1090);  /* 0x100db1af8 */
    /* 0x100db1b00: movi d8, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t785) + (t766)));  /* runtime-computed target */  /* 0x100db1b08 */
    return 0;  /* 0x100db1b08 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0xc)) = *(uint32_t *)((t544 | 0x3d4ccccd) + 0x44);  /* 0x100db1b10 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x4)) = *(uint32_t *)((t544 | 0x3d4ccccd) + 0x44);  /* 0x100db1b14 */
    /* 0x100db1b20: fcmp s0, s1 */
    t786 = ((*(uint16_t *)((t544 | 0x3d4ccccd) + 0x174)) > (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x2c0)))) ? 1 : 0);  /* 0x100db1b24 */
    /* decoy store removed: slot never read */
    t787 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1080);  /* 0x100db1b2c */
    ax_indirect_jump(*(uint64_t *)((t787) + (t786)));  /* runtime-computed target */  /* 0x100db1b38 */
    return 0;  /* 0x100db1b38 */
    *(uint64_t *)(((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) + 0x2058)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8);  /* 0x100db1b40 */
    *(uint64_t *)(((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8))) + (0x7f7fffff))) + 0x204c)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8);  /* 0x100db1b48 */
    *(uint8_t *)(v24_f5c + 0x9a) = 0;  /* 0x100db1b4c */
    t788 = ((*(uint32_t *)(v24_f5c + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b58 */
    /* decoy store removed: slot never read */
    t789 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db1b60 */
    ax_indirect_jump(*(uint64_t *)((t789) + (t788)));  /* runtime-computed target */  /* 0x100db1b6c */
    return 0;  /* 0x100db1b6c */
    t790 = ((*(uint64_t *)((t789) + (t788))) < (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b74 */
    /* decoy store removed: slot never read */
    t791 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc60);  /* 0x100db1b7c */
    ax_indirect_jump(*(uint64_t *)((t791) + (t790)));  /* runtime-computed target */  /* 0x100db1b88 */
    return 0;  /* 0x100db1b88 */
    t792 = (*(uint64_t *)((t789) + (t788))) | (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8));  /* 0x100db1b90 */
    t793 = (((*(uint64_t *)((t789) + (t788))) + t792) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1b9c */
    /* decoy store removed: slot never read */
    t794 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc40);  /* 0x100db1ba4 */
    ax_indirect_jump(*(uint64_t *)((t794) + (t793)));  /* runtime-computed target */  /* 0x100db1bb0 */
    return 0;  /* 0x100db1bb0 */
    /* 0x100db1bbc: fcmp s9, #0.0 */
    t795 = (((*(uint64_t *)((t789) + (t788))) + t792) != (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1bc0 */
    /* decoy store removed: slot never read */
    t796 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbf0);  /* 0x100db1bc8 */
    ax_indirect_jump(*(uint64_t *)((t796) + (t795)));  /* runtime-computed target */  /* 0x100db1bd4 */
    return 0;  /* 0x100db1bd4 */
    /* decoy store removed: slot never read */
    t797 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbe0);  /* 0x100db1be0 */
    ax_indirect_jump(*(uint64_t *)((t797) + (*(uint8_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xc8))));  /* runtime-computed target */  /* 0x100db1bec */
    return 0;  /* 0x100db1bec */
    /* 0x100db1bf0: fcmp s8, #0.0 */
    t798 = (((*(uint64_t *)((t789) + (t788))) + t792) != (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1bf4 */
    /* decoy store removed: slot never read */
    t799 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbc0);  /* 0x100db1bfc */
    ax_indirect_jump(*(uint64_t *)((t799) + (t798)));  /* runtime-computed target */  /* 0x100db1c08 */
    return 0;  /* 0x100db1c08 */
L_100db1c10:;
    /* 0x100db1c10: ext v0.16b, v3.16b, v3.16b, #8 */
    /* 0x100db1c14: fsub v0.2s, v0.2s, v3.2s */
    /* 0x100db1c1c: fmov s2, #0.50000000 */
    /* 0x100db1c20: fmul s1, s1, s2 */
    /* 0x100db1c28: dup v1.4s, v1.s[0] */
    /* 0x100db1c2c: fcmgt v2.4s, v1.4s, v0.4s */
    /* 0x100db1c30: bif v0.16b, v1.16b, v2.16b */
    /* 0x100db1c34: fadd v1.4s, v3.4s, v0.4s */
    /* 0x100db1c38: fsub v0.4s, v3.4s, v0.4s */
    /* 0x100db1c48: bit v0.16b, v1.16b, v16.16b */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = 0xff7fffff;  /* 0x100db1c50 */
    t800 = sub_100ceeda8((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x3dcccccd, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1c58 */
    *(uint64_t *)(v24_f5c + 0x4) = 0;  /* 0x100db1c5c */
    /* 0x100db1c70: fcmp s0, s1 */
    t801 = (((*(uint64_t *)((t789) + (t788))) + t792) > (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc)) + 0x8)) ? 1 : 0);  /* 0x100db1c74 */
    /* 0x100db1c80: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    t802 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xec0);  /* 0x100db1c8c */
    ax_indirect_jump(*(uint64_t *)((t802) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1c98 */
    return 0;  /* 0x100db1c98 */
    /* 0x100db1ca4: fmov s1, #1.00000000 */
    /* 0x100db1ca8: fmov s2, #-1.00000000 */
    /* 0x100db1cac: fcsel s1, s2, s1, eq */
    /* 0x100db1cb0: fmadd s0, s1, s10, s0 */
    /* 0x100db1cb4: fcvtzs s0, s0 */
    /* 0x100db1cb8: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xa8) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98);  /* 0x100db1cbc */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb0) = 0;  /* 0x100db1cc0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb8) = 0;  /* 0x100db1cc4 */
    t803 = (*(uint32_t *)(v24_f5c + 0x14)) + (*(uint32_t *)(v24_f5c + 0x14)) | (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98));  /* 0x100db1cd0 */
    /* decoy store removed: slot never read */
    t804 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc40);  /* 0x100db1ce0 */
    ax_indirect_jump(*(uint64_t *)((t804) + ((t803 == (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1cec */
    return 0;  /* 0x100db1cec */
    /* 0x100db1cf8: fmov s1, #1.00000000 */
    /* 0x100db1cfc: fmov s2, #-1.00000000 */
    /* 0x100db1d00: fcsel s1, s2, s1, eq */
    /* 0x100db1d04: fmadd s0, s1, s10, s0 */
    /* 0x100db1d08: fcvtzs s0, s0 */
    /* 0x100db1d0c: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xac) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c);  /* 0x100db1d10 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb4) = 0;  /* 0x100db1d14 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xbc) = 0;  /* 0x100db1d18 */
    /* decoy store removed: slot never read */
    t805 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xc20);  /* 0x100db1d24 */
    ax_indirect_jump(*(uint64_t *)((t805) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8))));  /* runtime-computed target */  /* 0x100db1d30 */
    return 0;  /* 0x100db1d30 */
    /* 0x100db1d38: fmul s2, s9, s10 */
    /* 0x100db1d3c: fmadd s1, s2, s0, s1 */
    /* 0x100db1d40: fcvtzs s1, s1 */
    /* 0x100db1d44: scvtf s1, s1 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xa8) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x98);  /* 0x100db1d48 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb0) = 0;  /* 0x100db1d4c */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb8) = 0;  /* 0x100db1d50 */
    /* 0x100db1d54: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    t806 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xbc0);  /* 0x100db1d60 */
    t807 = *(uint64_t *)((t806) + (((*(uint32_t *)(v24_f5c + 0x14)) != (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c)) ? 1 : 0)));  /* 0x100db1d64 */
    ax_indirect_jump(t807);  /* runtime-computed target */  /* 0x100db1d6c */
    return 0;  /* 0x100db1d6c */
    /* decoy store removed: slot never read */
    t808 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xba0);  /* 0x100db1d74 */
    ax_indirect_jump(*(uint64_t *)((t808) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1d80 */
    return 0;  /* 0x100db1d80 */
    *(uint16_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)))) = 0;  /* 0x100db1d84 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xd4)) = 0;  /* 0x100db1d88 */
    /* decoy store removed: slot never read */
    t809 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb40);  /* 0x100db1d98 */
    ax_indirect_jump(*(uint64_t *)((t809) + (*(uint8_t *)(((t544 | 0x3d4ccccd) + t779) + 0xfd))));  /* runtime-computed target */  /* 0x100db1da4 */
    return 0;  /* 0x100db1da4 */
    goto L_100db1e24;  /* 0x100db1dac */
L_100db1db0:;
    /* 0x100db1db4: fmul s2, s8, s10 */
    /* 0x100db1db8: fmadd s0, s2, s0, s1 */
    /* 0x100db1dbc: fcvtzs s0, s0 */
    /* 0x100db1dc0: scvtf s0, s0 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xac) = *(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c);  /* 0x100db1dc4 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xb4) = 0;  /* 0x100db1dc8 */
    *(uint64_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0xbc) = 0;  /* 0x100db1dcc */
    /* decoy store removed: slot never read */
    t810 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xba0);  /* 0x100db1dd4 */
    ax_indirect_jump(*(uint64_t *)((t810) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1de0 */
    return 0;  /* 0x100db1de0 */
    /* decoy store removed: slot never read */
    t811 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb80);  /* 0x100db1dec */
    ax_indirect_jump(*(uint64_t *)((t811) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x90))));  /* runtime-computed target */  /* 0x100db1df8 */
    return 0;  /* 0x100db1df8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0x7f7fffff + 0x1dc8)) + 0xd4)) = 0;  /* 0x100db1dfc */
    /* decoy store removed: slot never read */
    t812 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb40);  /* 0x100db1e0c */
    ax_indirect_jump(*(uint64_t *)((t812) + (*(uint8_t *)(((t544 | 0x3d4ccccd) + t779) + 0xfd))));  /* runtime-computed target */  /* 0x100db1e18 */
    return 0;  /* 0x100db1e18 */
    t813 = (*(uint8_t *)(((t544 | 0x3d4ccccd) + t779) + 0x59)) ^ (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c));  /* 0x100db1e20 */
L_100db1e24:;
    *(uint8_t *)(((t544 | 0x3d4ccccd) + t779) + 0xb6a) = t813 & (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c));  /* 0x100db1e28 */
    t814 = sub_100da4160(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)((v23_a68 + (*(uint32_t *)(v23_a68 + 0x404))) + 0x9c)), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1e30 */
    /* decoy store removed: slot never read */
    t815 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb20);  /* 0x100db1e38 */
    ax_indirect_jump(*(uint64_t *)((t815) + (t814)));  /* runtime-computed target */  /* 0x100db1e44 */
    return 0;  /* 0x100db1e44 */
    /* 0x100db1e4c: fcmge v1.2s, v0.2s, #0.0 */
    /* 0x100db1e50: fcvtzs v2.2s, v0.2s */
    /* 0x100db1e54: scvtf v3.2s, v2.2s */
    /* 0x100db1e58: fcmeq v0.2s, v0.2s, v3.2s */
    /* 0x100db1e70: scvtf v0.2s, v0.2s */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0x2420) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0);  /* 0x100db1e74 */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0);  /* 0x100db1e78 */
    t816 = sub_100da4160(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0)), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1e80 */
    /* decoy store removed: slot never read */
    t817 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xb00);  /* 0x100db1e88 */
    ax_indirect_jump(*(uint64_t *)((t817) + (t816)));  /* runtime-computed target */  /* 0x100db1e94 */
    return 0;  /* 0x100db1e94 */
    t818 = sub_100da4160(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0)), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1e9c */
    /* decoy store removed: slot never read */
    t819 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaf0);  /* 0x100db1ea4 */
    ax_indirect_jump(*(uint64_t *)((t819) + (t818)));  /* runtime-computed target */  /* 0x100db1eb0 */
    return 0;  /* 0x100db1eb0 */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0xcc) = 0;  /* 0x100db1eb4 */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0xd4) = 0;  /* 0x100db1eb4 */
    /* 0x100db1eb8: movi d0, #0000000000000000 */
    /* 0x100db1ec0: fmul s1, s0, s0 */
    /* 0x100db1ec4: fmadd s1, s0, s0, s1 */
    /* 0x100db1ecc: fmov s2, #9.00000000 */
    /* 0x100db1ed0: fmov s3, #4.00000000 */
    /* 0x100db1ed4: fcsel s2, s3, s2, eq */
    /* 0x100db1ed8: fcmp s1, s2 */
    t820 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) > (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0)) ? 1 : 0);  /* 0x100db1edc */
    /* decoy store removed: slot never read */
    t821 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xac0);  /* 0x100db1ee4 */
    /* 0x100db1eec: movi d1, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t821) + (t820)));  /* runtime-computed target */  /* 0x100db1ef4 */
    return 0;  /* 0x100db1ef4 */
    /* 0x100db1f00: fadd s2, s2, s3 */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0x241c) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20);  /* 0x100db1f04 */
    /* 0x100db1f08: fcmp s0, #0.0 */
    t822 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) != (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0)) ? 1 : 0);  /* 0x100db1f0c */
    /* 0x100db1f10: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t823 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaa0);  /* 0x100db1f1c */
    ax_indirect_jump(*(uint64_t *)((t823) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db1f28 */
    return 0;  /* 0x100db1f28 */
    *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = 0;  /* 0x100db1f30 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = ((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20));  /* 0x100db1f50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = ((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20));  /* 0x100db1f68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t824 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa70);  /* 0x100db1f80 */
    t825 = *(uint64_t *)((t824) + (*(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (xzr))));  /* 0x100db1f84 */
    ax_indirect_jump(t825);  /* runtime-computed target */  /* 0x100db1f8c */
    return 0;  /* 0x100db1f8c */
    /* 0x100db1f94: fcmp s0, #0.0 */
    *(uint8_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) < 0 ? 1 : 0);  /* 0x100db1f9c */
    *(uint16_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = 0;  /* 0x100db1fa0 */
    *(uint8_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = 0;  /* 0x100db1fa8 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db1fac */
    /* decoy store removed: slot never read */
    t826 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa40);  /* 0x100db1fb4 */
    t827 = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db1fbc */
    ax_indirect_jump(*(uint64_t *)((t826) + (((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db1fc0 */
    return 0;  /* 0x100db1fc0 */
    /* 0x100db1fc8: fadd s0, s0, s1 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20);  /* 0x100db1fcc */
    t828 = sub_100da4160(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)), *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db1fd4 */
    /* decoy store removed: slot never read */
    t829 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9b0);  /* 0x100db1fdc */
    ax_indirect_jump(*(uint64_t *)((t829) + (t828)));  /* runtime-computed target */  /* 0x100db1fe8 */
    return 0;  /* 0x100db1fe8 */
    /* 0x100db1fec: movi d0, #0000000000000000 */
    /* 0x100db1ff8: fcmp s1, s0 */
    /* 0x100db1ffc: fcsel s0, s1, s0, ge */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2000 */
    t830 = *(uint16_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2004 */
    t831 = (t830 == (*(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) ? 1 : 0);  /* 0x100db200c */
    *(uint8_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = t831;  /* 0x100db2010 */
    t832 = *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2014 */
    /* decoy store removed: slot never read */
    t833 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db201c */
    t834 = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2024 */
    ax_indirect_jump(*(uint64_t *)((t833) + (t832)));  /* runtime-computed target */  /* 0x100db2028 */
    return 0;  /* 0x100db2028 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = 0;  /* 0x100db202c */
    /* 0x100db203c: fsub d0, d0, d1 */
    /* 0x100db2040: fcvt s0, d0 */
    /* 0x100db2048: fcmp s1, s0 */
    t835 = (t830 > (*(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) ? 1 : 0);  /* 0x100db204c */
    /* decoy store removed: slot never read */
    t836 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa20);  /* 0x100db2054 */
    ax_indirect_jump(*(uint64_t *)((t836) + (t835)));  /* runtime-computed target */  /* 0x100db2060 */
    return 0;  /* 0x100db2060 */
    goto L_100db2168;  /* 0x100db206c */
L_100db2070:;
    t837 = ((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20));  /* 0x100db2074 */
    /* 0x100db2080: fsub s0, s0, s2 */
    /* 0x100db2084: fsub s1, s1, s3 */
    /* 0x100db2088: fmul s1, s1, s1 */
    /* 0x100db208c: fmadd s0, s0, s0, s1 */
    /* 0x100db2098: fcmp s1, s0 */
    /* 0x100db209c: fcsel s0, s1, s0, ge */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db20a0 */
    t838 = *(uint16_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db20a4 */
    t839 = (t838 == (*(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) ? 1 : 0);  /* 0x100db20ac */
    *(uint8_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = t839;  /* 0x100db20b0 */
    t840 = *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db20b4 */
    /* decoy store removed: slot never read */
    t841 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db20bc */
    t842 = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db20c4 */
    ax_indirect_jump(*(uint64_t *)((t841) + (t840)));  /* runtime-computed target */  /* 0x100db20c8 */
    return 0;  /* 0x100db20c8 */
    t843 = ((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))));  /* 0x100db20cc */
    t844 = sub_100da4160(t843, *(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x3fc), t757, 0x2c, 0xb);  /* 0x100db20d0 */
    /* decoy store removed: slot never read */
    t845 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa10);  /* 0x100db20d8 */
    t846 = *(uint32_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db20e0 */
    ax_indirect_jump(*(uint64_t *)((t845) + (t844)));  /* runtime-computed target */  /* 0x100db20e4 */
    return 0;  /* 0x100db20e4 */
    /* 0x100db20e8: movi d0, #0000000000000000 */
    /* 0x100db20ec: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100db20f4: fmadd s0, s0, s0, s1 */
    /* 0x100db20fc: fmul s1, s1, s1 */
    /* 0x100db2100: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t847 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9f0);  /* 0x100db210c */
    ax_indirect_jump(*(uint64_t *)((t847) + ((t838 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2118 */
    return 0;  /* 0x100db2118 */
    /* 0x100db2128: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100db212c: fmul v1.2s, v0.2s, v0.2s */
    /* 0x100db2134: fmadd s0, s0, s0, s1 */
    /* 0x100db213c: fmul s1, s1, s1 */
    /* 0x100db2140: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t848 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x9f0);  /* 0x100db214c */
    ax_indirect_jump(*(uint64_t *)((t848) + ((t838 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2158 */
    return 0;  /* 0x100db2158 */
    t849 = *(uint16_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2160 */
L_100db2168:;
    *(uint16_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = t849 + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x6c));  /* 0x100db2168 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x13a0);  /* 0x100db2174 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0xe0);  /* 0x100db2180 */
    t850 = *(uint16_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db2184 */
    *(uint16_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = t850;  /* 0x100db2188 */
    *(uint64_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = 0;  /* 0x100db2190 */
    *(uint8_t *)(((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = (t850 == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x13a0)) ? 1 : 0);  /* 0x100db219c */
    t851 = *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)));  /* 0x100db21a0 */
    /* decoy store removed: slot never read */
    t852 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x980);  /* 0x100db21a8 */
    ax_indirect_jump(*(uint64_t *)((t852) + (t851)));  /* runtime-computed target */  /* 0x100db21b4 */
    return 0;  /* 0x100db21b4 */
    /* 0x100db21c0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0xcc) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8);  /* 0x100db21c4 */
    /* 0x100db21d0: fmul s2, s1, s1 */
    /* 0x100db21d4: fmadd s2, s0, s0, s2 */
    /* 0x100db21dc: fmov s3, #9.00000000 */
    /* 0x100db21e0: fmov s4, #4.00000000 */
    /* 0x100db21e4: fcsel s3, s4, s3, eq */
    /* 0x100db21e8: fcmp s2, s3 */
    t853 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) > (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8)) ? 1 : 0);  /* 0x100db21ec */
    /* decoy store removed: slot never read */
    t854 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xac0);  /* 0x100db21f4 */
    ax_indirect_jump(*(uint64_t *)((t854) + (t853)));  /* runtime-computed target */  /* 0x100db2200 */
    return 0;  /* 0x100db2200 */
    /* 0x100db2204: movi d2, #0000000000000000 */
    *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + 0x241c) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8);  /* 0x100db2208 */
    /* 0x100db220c: fcmp s0, #0.0 */
    t855 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) != (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8)) ? 1 : 0);  /* 0x100db2210 */
    /* 0x100db2214: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t856 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xaa0);  /* 0x100db2220 */
    ax_indirect_jump(*(uint64_t *)((t856) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100db222c */
    return 0;  /* 0x100db222c */
    /* 0x100db2230: fneg s8, s8 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2058)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8);  /* 0x100db223c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2060)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8);  /* 0x100db2240 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x204c)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8);  /* 0x100db2248 */
    /* 0x100db224c: fcmp s8, #0.0 */
    t857 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xf8)) != (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0xab8)) ? 1 : 0);  /* 0x100db2250 */
    /* decoy store removed: slot never read */
    t858 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1050);  /* 0x100db2258 */
    ax_indirect_jump(*(uint64_t *)((t858) + (t857)));  /* runtime-computed target */  /* 0x100db2264 */
    return 0;  /* 0x100db2264 */
    *(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xc4) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x220);  /* 0x100db226c */
    /* 0x100db2274: fadd s0, s8, s0 */
    *(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xc8) = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xc8);  /* 0x100db2278 */
    /* 0x100db2280: fadd s0, s8, s0 */
    *(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0) = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0);  /* 0x100db2284 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db2288 */
    t859 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0)) ? 1 : 0);  /* 0x100db2294 */
    /* decoy store removed: slot never read */
    t860 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db229c */
    ax_indirect_jump(*(uint64_t *)((t860) + (t859)));  /* runtime-computed target */  /* 0x100db22a8 */
    return 0;  /* 0x100db22a8 */
    t861 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db22b8 */
    /* decoy store removed: slot never read */
    t862 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1180);  /* 0x100db22c0 */
    ax_indirect_jump(*(uint64_t *)((t862) + (t861)));  /* runtime-computed target */  /* 0x100db22cc */
    return 0;  /* 0x100db22cc */
    t863 = sub_100dec9d8(*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db22dc */
    /* decoy store removed: slot never read */
    t864 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1160);  /* 0x100db22e4 */
    ax_indirect_jump(*(uint64_t *)((t864) + (t863)));  /* runtime-computed target */  /* 0x100db22f0 */
    return 0;  /* 0x100db22f0 */
    /* decoy store removed: slot never read */
    t865 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1140);  /* 0x100db22fc */
    t866 = *(uint64_t *)((t865) + (((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))));  /* 0x100db2300 */
    ax_indirect_jump(t866);  /* runtime-computed target */  /* 0x100db2308 */
    return 0;  /* 0x100db2308 */
    /* decoy store removed: slot never read */
    t867 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1120);  /* 0x100db2314 */
    t868 = *(uint64_t *)((t867) + (((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20))));  /* 0x100db2318 */
    ax_indirect_jump(t868);  /* runtime-computed target */  /* 0x100db2320 */
    return 0;  /* 0x100db2320 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xac)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa4);  /* 0x100db2328 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xb4)) = 0;  /* 0x100db232c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xbc)) = 0;  /* 0x100db2330 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db2334 */
    t869 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa4)) ? 1 : 0);  /* 0x100db2340 */
    /* decoy store removed: slot never read */
    t870 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db2348 */
    ax_indirect_jump(*(uint64_t *)((t870) + (t869)));  /* runtime-computed target */  /* 0x100db2354 */
    return 0;  /* 0x100db2354 */
    /* 0x100db2364: fsub s1, s1, s2 */
    /* 0x100db2368: fsub s0, s0, s1 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xac)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db236c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xb4)) = 0;  /* 0x100db2370 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xbc)) = 0;  /* 0x100db2374 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db2378 */
    t871 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2384 */
    /* decoy store removed: slot never read */
    t872 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db238c */
    ax_indirect_jump(*(uint64_t *)((t872) + (t871)));  /* runtime-computed target */  /* 0x100db2398 */
    return 0;  /* 0x100db2398 */
    *(uint8_t *)(((*(uint64_t *)((t872) + (t871))) + 0xfb0)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db23a0 */
    t873 = (*(uint64_t *)((t872) + (t871))) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db23a4 */
    *(uint16_t *)(t873) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db23ac */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x18)) = 0;  /* 0x100db23b4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x20)) = 0;  /* 0x100db23b4 */
    t874 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db23c0 */
    /* decoy store removed: slot never read */
    t875 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x17a0);  /* 0x100db23c8 */
    ax_indirect_jump(*(uint64_t *)((t875) + (t874)));  /* runtime-computed target */  /* 0x100db23d4 */
    return 0;  /* 0x100db23d4 */
    *(uint64_t *)(((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0xc)) = 0;  /* 0x100db23d8 */
    *(uint64_t *)(((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x4)) = 0;  /* 0x100db23dc */
    /* 0x100db23e8: fcmp s0, s1 */
    t876 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) > (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db23ec */
    /* decoy store removed: slot never read */
    t877 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10c0);  /* 0x100db23f4 */
    t878 = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x8);  /* 0x100db23fc */
    ax_indirect_jump(*(uint64_t *)((t877) + (t876)));  /* runtime-computed target */  /* 0x100db2400 */
    return 0;  /* 0x100db2400 */
    t879 = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x8);  /* 0x100db2404 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2058)) = t879;  /* 0x100db2408 */
    t880 = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x8);  /* 0x100db240c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x204c)) = t880;  /* 0x100db2410 */
    /* 0x100db2414: movi d8, #0000000000000000 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db2418 */
    t881 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x8)) ? 1 : 0);  /* 0x100db2424 */
    /* decoy store removed: slot never read */
    t882 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db242c */
    t883 = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + -0x14)) + 0x8);  /* 0x100db2434 */
    ax_indirect_jump(*(uint64_t *)((t882) + (t881)));  /* runtime-computed target */  /* 0x100db2438 */
    return 0;  /* 0x100db2438 */
    /* 0x100db2448: fsub s1, s1, s2 */
    /* 0x100db244c: fadd s0, s0, s1 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xac)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db2450 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xb4)) = 0;  /* 0x100db2454 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xbc)) = 0;  /* 0x100db2458 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db245c */
    t884 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2468 */
    /* decoy store removed: slot never read */
    t885 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db2470 */
    ax_indirect_jump(*(uint64_t *)((t885) + (t884)));  /* runtime-computed target */  /* 0x100db247c */
    return 0;  /* 0x100db247c */
    *(uint64_t *)(((*(uint64_t *)((t885) + (t884))) + 0x8)) = 0;  /* 0x100db2480 */
    *(uint64_t *)((*(uint64_t *)((t885) + (t884)))) = 0;  /* 0x100db2484 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2058)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db248c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x204c)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db2494 */
    /* 0x100db2498: movi d8, #0000000000000000 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db249c */
    t886 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db24a8 */
    /* decoy store removed: slot never read */
    t887 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db24b0 */
    ax_indirect_jump(*(uint64_t *)((t887) + (t886)));  /* runtime-computed target */  /* 0x100db24bc */
    return 0;  /* 0x100db24bc */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xac)) = 0;  /* 0x100db24c0 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xb4)) = 0;  /* 0x100db24c4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xbc)) = 0;  /* 0x100db24c8 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db24cc */
    t888 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db24d8 */
    /* decoy store removed: slot never read */
    t889 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db24e0 */
    ax_indirect_jump(*(uint64_t *)((t889) + (t888)));  /* runtime-computed target */  /* 0x100db24ec */
    return 0;  /* 0x100db24ec */
    *(uint64_t *)(((*(uint64_t *)((t889) + (t888))) + 0x8)) = 0;  /* 0x100db24f0 */
    *(uint64_t *)((*(uint64_t *)((t889) + (t888)))) = 0;  /* 0x100db24f4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2058)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db24fc */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x204c)) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db2504 */
    *(uint8_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x9a) = 0;  /* 0x100db2508 */
    t890 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2514 */
    /* decoy store removed: slot never read */
    t891 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1030);  /* 0x100db251c */
    ax_indirect_jump(*(uint64_t *)((t891) + (t890)));  /* runtime-computed target */  /* 0x100db2528 */
    return 0;  /* 0x100db2528 */
    t892 = sub_1018586d0(*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xa8), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db252c */
    t893 = sub_1018574d4(t892, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2530 */
    t894 = sub_101855924(t893, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2534 */
    t895 = sub_101858018(t894, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2538 */
    t896 = sub_101855e04(t895, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db253c */
    t897 = sub_101854e40(t896, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2540 */
    t898 = sub_1018549c0(t897, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2544 */
    t899 = sub_1018553e8(t898, *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0xd0), t757, 0x2c, 0xb);  /* 0x100db2548 */
    t900 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x13a8)) | (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2554 */
    t901 = (/* cinc */ 0) * (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2564 */
    t902 = t901 >> (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2568 */
    t903 = (t902 + t901) * (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) - (/* cinc */ 0);  /* 0x100db2574 */
    *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x24e)) = t903;  /* 0x100db2578 */
    t904 = ((*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x26f8)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2588 */
    t905 = ((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x26f8));  /* 0x100db258c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df25f8, t904));  /* table 101df25f8, 64 entries */  /* 0x100db25a0 */
    return 0;  /* 0x100db25a0 */
    t906 = ((*(int8_t *)(t905 + 0x24e)) == (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db25b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df25d8, t906));  /* table 101df25d8, 64 entries */  /* 0x100db25c4 */
    return 0;  /* 0x100db25c4 */
    t907 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) < (*(uint32_t *)(t905 + 0x13c8)) ? 1 : 0);  /* 0x100db25d0 */
    /* decoy store removed: slot never read */
    t908 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x130);  /* 0x100db25d8 */
    ax_indirect_jump(*(uint64_t *)((t908) + (t907)));  /* runtime-computed target */  /* 0x100db25e4 */
    return 0;  /* 0x100db25e4 */
    t909 = ((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) < (*(uint32_t *)(t905 + 0x13c8)) ? 1 : 0);  /* 0x100db25ec */
    /* decoy store removed: slot never read */
    t910 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd0);  /* 0x100db25f4 */
    ax_indirect_jump(*(uint64_t *)((t910) + (t909)));  /* runtime-computed target */  /* 0x100db2600 */
    return 0;  /* 0x100db2600 */
    /* 0x100db260c: umaddl x10, w8, w11, x10 */
    /* decoy store removed: slot never read */
    t911 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x120);  /* 0x100db2618 */
    ax_indirect_jump(*(uint64_t *)((t911) + (*(uint8_t *)((*(uint64_t *)(t905 + 0x13d0)) + 0x5))));  /* runtime-computed target */  /* 0x100db2624 */
    return 0;  /* 0x100db2624 */
    t912 = ((*(int8_t *)((*(uint64_t *)(t905 + 0x13d0)) + 0x4)) > (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) ? 1 : 0);  /* 0x100db2630 */
    /* decoy store removed: slot never read */
    t913 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x110);  /* 0x100db2638 */
    ax_indirect_jump(*(uint64_t *)((t913) + (t912)));  /* runtime-computed target */  /* 0x100db2644 */
    return 0;  /* 0x100db2644 */
    t914 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224)) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2648 */
    *(uint64_t *)(t905 + 0x13bc) = t914;  /* 0x100db264c */
    /* decoy store removed: slot never read */
    t915 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xd0);  /* 0x100db265c */
    ax_indirect_jump(*(uint64_t *)((t915) + ((t914 < (*(uint64_t *)((t910) + (t909))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2668 */
    return 0;  /* 0x100db2668 */
    /* 0x100db2674: umaddl x8, w8, w10, x9 */
    *(uint64_t *)(t905) = *(uint32_t *)(t914);  /* 0x100db267c */
    t916 = (*(uint8_t *)(t914 + 0x4)) & (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2684 */
    t917 = (*(uint8_t *)(t914 + 0x4)) | (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224));  /* 0x100db2688 */
    *(uint8_t *)(t914 + 0x4) = t916 + t917;  /* 0x100db2690 */
    *(uint8_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)))) = *(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x224);  /* 0x100db2698 */
    /* 0x100db26a4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t918 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db26b0 */
    ax_indirect_jump(*(uint64_t *)((t918) + ((t914 > (*(uint64_t *)((t910) + (t909))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db26bc */
    return 0;  /* 0x100db26bc */
    *(uint64_t *)(t911) = *(uint32_t *)(t905 + 0x2838);  /* 0x100db26c4 */
    /* decoy store removed: slot never read */
    t919 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2510);  /* 0x100db26d8 */
    ax_indirect_jump(*(uint64_t *)((t919) + ((t918 == (*(uint32_t *)(t905 + 0x2838)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db26e8 */
    return 0;  /* 0x100db26e8 */
    *(uint64_t *)(t913) = *(uint32_t *)(t913 + -0x4);  /* 0x100db26f4 */
    /* decoy store removed: slot never read */
    t920 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x25a0);  /* 0x100db2700 */
    ax_indirect_jump(*(uint64_t *)((t920) + (*(uint8_t *)(t913 + -0x8))));  /* runtime-computed target */  /* 0x100db2710 */
    return 0;  /* 0x100db2710 */
    t921 = ((*(int32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + 0x1f0c)) == (*(uint32_t *)(t913 + -0x4)) ? 1 : 0);  /* 0x100db2728 */
    /* decoy store removed: slot never read */
    t922 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x80);  /* 0x100db2730 */
    ax_indirect_jump(*(uint64_t *)((t922) + (t921)));  /* runtime-computed target */  /* 0x100db2740 */
    return 0;  /* 0x100db2740 */
    t923 = (*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + (*(int32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + 0x1f0c));  /* 0x100db2744 */
    t924 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db274c */
    *(uint64_t *)(((t923) + (t924))) = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2750 */
    t925 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2754 */
    *(uint64_t *)(((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)))) = t925;  /* 0x100db2758 */
    t926 = ((*(uint8_t *)(t905 + 0x247)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2764 */
    /* decoy store removed: slot never read */
    t927 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db276c */
    t928 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2774 */
    ax_indirect_jump(*(uint64_t *)((t927) + (t926)));  /* runtime-computed target */  /* 0x100db2778 */
    return 0;  /* 0x100db2778 */
    t929 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db277c */
    *(uint64_t *)(*(uint8_t *)(t905 + 0x247)) = t929;  /* 0x100db2780 */
    t930 = ((*(uint8_t *)(t905 + 0x247)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db278c */
    /* decoy store removed: slot never read */
    t931 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db2794 */
    t932 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db279c */
    ax_indirect_jump(*(uint64_t *)((t931) + (t930)));  /* runtime-computed target */  /* 0x100db27a0 */
    return 0;  /* 0x100db27a0 */
    t933 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27a8 */
    *(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2418) = t933;  /* 0x100db27ac */
    t934 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27b0 */
    t935 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27b4 */
    t936 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27b8 */
    t937 = sub_100dec9d8(t934, t935, t936, t757, 0x2c, 0xb);  /* 0x100db27bc */
    /* decoy store removed: slot never read */
    t938 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2c0);  /* 0x100db27c4 */
    t939 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27cc */
    ax_indirect_jump(*(uint64_t *)((t938) + (t937)));  /* runtime-computed target */  /* 0x100db27d0 */
    return 0;  /* 0x100db27d0 */
    t940 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db27dc */
    /* decoy store removed: slot never read */
    t941 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2a0);  /* 0x100db27e4 */
    t942 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db27ec */
    ax_indirect_jump(*(uint64_t *)((t941) + (t940)));  /* runtime-computed target */  /* 0x100db27f0 */
    return 0;  /* 0x100db27f0 */
    *(uint8_t *)(t905 + 0x831) = 0;  /* 0x100db27f4 */
    t943 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2800 */
    /* decoy store removed: slot never read */
    t944 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2a0);  /* 0x100db2808 */
    t945 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2810 */
    ax_indirect_jump(*(uint64_t *)((t944) + (t943)));  /* runtime-computed target */  /* 0x100db2814 */
    return 0;  /* 0x100db2814 */
    t946 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db281c */
    t947 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2820 */
    t948 = sub_100decfe4(*(uint8_t *)(t905 + 0x832), t946, t947, t757, 0x2c, 0xb);  /* 0x100db2824 */
    t949 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x14c0)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 0 : t948);  /* 0x100db282c */
    /* decoy store removed: slot never read */
    t950 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x290);  /* 0x100db2834 */
    t951 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db283c */
    ax_indirect_jump(*(uint64_t *)((t950) + (t949)));  /* runtime-computed target */  /* 0x100db2840 */
    return 0;  /* 0x100db2840 */
    t952 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2844 */
    t953 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db284c */
    /* decoy store removed: slot never read */
    t954 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db2854 */
    t955 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2860 */
    ax_indirect_jump(*(uint64_t *)((t954) + (t953)));  /* runtime-computed target */  /* 0x100db2864 */
    return 0;  /* 0x100db2864 */
    t956 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db2868 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x14c0);  /* 0x100db286c */
    *(uint8_t *)(t905 + 0x831) = 0;  /* 0x100db2870 */
    t957 = ((*(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x100)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db2878 */
    /* decoy store removed: slot never read */
    t958 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db2880 */
    t959 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db288c */
    ax_indirect_jump(*(uint64_t *)((t958) + (t957)));  /* runtime-computed target */  /* 0x100db2890 */
    return 0;  /* 0x100db2890 */
    *(uint8_t *)(t905 + 0x2) = 0;  /* 0x100db2894 */
    t960 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1fb8)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28a0 */
    /* decoy store removed: slot never read */
    t961 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x460);  /* 0x100db28a8 */
    t962 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db28b0 */
    ax_indirect_jump(*(uint64_t *)((t961) + (t960)));  /* runtime-computed target */  /* 0x100db28b4 */
    return 0;  /* 0x100db28b4 */
    t963 = ((*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x22a8)) == (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28c4 */
    t964 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db28c8 */
    /* 0x100db28cc: smaddl x20, w8, w10, x21 */
    /* decoy store removed: slot never read */
    t965 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x500);  /* 0x100db28d4 */
    t966 = *(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930);  /* 0x100db28dc */
    ax_indirect_jump(*(uint64_t *)((t965) + (t963)));  /* runtime-computed target */  /* 0x100db28e0 */
    return 0;  /* 0x100db28e0 */
    /* 0x100db28e8: fcmp s0, #0.0 */
    t967 = ((*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x22a8)) >= (*(uint32_t *)((*(uint64_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x6a0)) + (*(uint32_t *)(t913 + -0x4)) + 0x930)) ? 1 : 0);  /* 0x100db28ec */
    /* 0x100db28f0: fcmp s0, s10 */
    t968 = ((*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x22a8)) >= 0 ? 0 : t967);  /* 0x100db28f4 */
    /* decoy store removed: slot never read */
    t969 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4a0);  /* 0x100db28fc */
    ax_indirect_jump(*(uint64_t *)((t969) + (t968)));  /* runtime-computed target */  /* 0x100db2908 */
    return 0;  /* 0x100db2908 */
    /* decoy store removed: slot never read */
    t970 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x480);  /* 0x100db291c */
    ax_indirect_jump(*(uint64_t *)((t970) + (((t956 + (*(uint32_t *)(t956 + 0x8))) == t905 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2928 */
    return 0;  /* 0x100db2928 */
    t971 = sub_100d06634(t956 + (*(uint32_t *)(t956 + 0x8)), t946, t947, t757, 0x2c, 0xb);  /* 0x100db2930 */
    /* decoy store removed: slot never read */
    t972 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x480);  /* 0x100db2944 */
    t973 = *(uint64_t *)((t972) + (((t956 + (*(uint32_t *)(t956 + 0x8))) + (*(uint32_t *)(t956 + 0x8)) == t905 ? 1 : 0)));  /* 0x100db2948 */
    ax_indirect_jump(t973);  /* runtime-computed target */  /* 0x100db2950 */
    return 0;  /* 0x100db2950 */
    /* decoy store removed: slot never read */
    t974 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4b0);  /* 0x100db2960 */
    ax_indirect_jump(*(uint64_t *)((t974) + (*(uint8_t *)(t905 + 0x2))));  /* runtime-computed target */  /* 0x100db296c */
    return 0;  /* 0x100db296c */
    t975 = sub_100d9d0cc(t971, t946, t947, t757, 0x2c, 0xb);  /* 0x100db2970 */
    *(uint8_t *)(t905 + 0x2) = 0;  /* 0x100db2974 */
    t976 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1fb8)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2980 */
    /* decoy store removed: slot never read */
    t977 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x460);  /* 0x100db2988 */
    ax_indirect_jump(*(uint64_t *)((t977) + (t976)));  /* runtime-computed target */  /* 0x100db2994 */
    return 0;  /* 0x100db2994 */
    t978 = *(uint8_t *)((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1fb8)) + 0xcd);  /* 0x100db2998 */
    /* decoy store removed: slot never read */
    t979 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x450);  /* 0x100db29a0 */
    ax_indirect_jump(*(uint64_t *)((t979) + (t978)));  /* runtime-computed target */  /* 0x100db29ac */
    return 0;  /* 0x100db29ac */
    t980 = sub_100db60ec(*(uint32_t *)(t956 + 0x8), *(uint32_t *)(t956 + 0x8), t947, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db29bc */
    t981 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1434)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db29c4 */
    /* decoy store removed: slot never read */
    t982 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x430);  /* 0x100db29cc */
    ax_indirect_jump(*(uint64_t *)((t982) + (t981)));  /* runtime-computed target */  /* 0x100db29d8 */
    return 0;  /* 0x100db29d8 */
    t983 = sub_100d7dc8c(*(uint32_t *)(t956 + 0x8), *(uint32_t *)(t956 + 0x8), t947, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db29e0 */
    t984 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1438)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db29f0 */
    /* decoy store removed: slot never read */
    t985 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x420);  /* 0x100db29f8 */
    ax_indirect_jump(*(uint64_t *)((t985) + (t984)));  /* runtime-computed target */  /* 0x100db2a04 */
    return 0;  /* 0x100db2a04 */
    t986 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1430)) << (*(uint32_t *)(t956 + 0x8));  /* 0x100db2a0c */
    t987 = t986 - (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1430));  /* 0x100db2a10 */
    t988 = (uint64_t)_memcpy(t983, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1438), t987);  /* 0x100db2a18 */
    t989 = sub_100d7dea4(*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1438), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1438), t987, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2a20 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1430)) = 0;  /* 0x100db2a28 */
    t990 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f84)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2a30 */
    /* decoy store removed: slot never read */
    t991 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3f0);  /* 0x100db2a38 */
    ax_indirect_jump(*(uint64_t *)((t991) + (t990)));  /* runtime-computed target */  /* 0x100db2a44 */
    return 0;  /* 0x100db2a44 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1430)) = 0;  /* 0x100db2a4c */
    t992 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f84)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2a54 */
    /* decoy store removed: slot never read */
    t993 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3f0);  /* 0x100db2a5c */
    ax_indirect_jump(*(uint64_t *)((t993) + (t992)));  /* runtime-computed target */  /* 0x100db2a68 */
    return 0;  /* 0x100db2a68 */
    t994 = sub_100d7dc8c(*(uint32_t *)(t956 + 0x8), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1438), t987, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2a70 */
    t995 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f88)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2a80 */
    /* decoy store removed: slot never read */
    t996 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3e0);  /* 0x100db2a88 */
    ax_indirect_jump(*(uint64_t *)((t996) + (t995)));  /* runtime-computed target */  /* 0x100db2a94 */
    return 0;  /* 0x100db2a94 */
    t997 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f80)) << (*(uint32_t *)(t956 + 0x8));  /* 0x100db2a9c */
    t998 = t997 - (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f80));  /* 0x100db2aa0 */
    t999 = (uint64_t)_memcpy(t994, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f88), t998);  /* 0x100db2aa8 */
    t1000 = sub_100d7dea4(*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f88), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f88), t998, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2ab0 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f80)) = 0;  /* 0x100db2ab8 */
    t1001 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f54)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2ac0 */
    /* decoy store removed: slot never read */
    t1002 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3b0);  /* 0x100db2ac8 */
    ax_indirect_jump(*(uint64_t *)((t1002) + (t1001)));  /* runtime-computed target */  /* 0x100db2ad4 */
    return 0;  /* 0x100db2ad4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f80)) = 0;  /* 0x100db2adc */
    t1003 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f54)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2ae4 */
    /* decoy store removed: slot never read */
    t1004 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3b0);  /* 0x100db2aec */
    ax_indirect_jump(*(uint64_t *)((t1004) + (t1003)));  /* runtime-computed target */  /* 0x100db2af8 */
    return 0;  /* 0x100db2af8 */
    t1005 = sub_100d7dc8c(*(uint32_t *)(t956 + 0x8), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f88), t998, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2b00 */
    t1006 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2b10 */
    /* decoy store removed: slot never read */
    t1007 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x3a0);  /* 0x100db2b18 */
    ax_indirect_jump(*(uint64_t *)((t1007) + (t1006)));  /* runtime-computed target */  /* 0x100db2b24 */
    return 0;  /* 0x100db2b24 */
    t1008 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) << (*(uint32_t *)(t956 + 0x8));  /* 0x100db2b2c */
    t1009 = (uint64_t)_memcpy(t1005, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1008);  /* 0x100db2b34 */
    t1010 = sub_100d7dea4(*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1008, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2b3c */
    /* 0x100db2b44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2b48 */
    t1011 = sub_100d7dc8c(*(uint32_t *)(t956 + 0x8), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1008, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2b50 */
    t1012 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2b60 */
    /* decoy store removed: slot never read */
    t1013 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x350);  /* 0x100db2b68 */
    ax_indirect_jump(*(uint64_t *)((t1013) + (t1012)));  /* runtime-computed target */  /* 0x100db2b74 */
    return 0;  /* 0x100db2b74 */
    t1014 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) << (*(uint32_t *)(t956 + 0x8));  /* 0x100db2b7c */
    t1015 = (uint64_t)_memcpy(t1011, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1014);  /* 0x100db2b84 */
    t1016 = sub_100d7dea4(*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2b8c */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f54)) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2b98 */
    *(uint64_t *)(((t1011) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)))) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2ba4 */
    t1017 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) + (*(uint32_t *)(t956 + 0x8));  /* 0x100db2bac */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) = t1017;  /* 0x100db2bb0 */
    t1018 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2bb4 */
    /* decoy store removed: slot never read */
    t1019 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x320);  /* 0x100db2bbc */
    ax_indirect_jump(*(uint64_t *)((t1019) + (t1018)));  /* runtime-computed target */  /* 0x100db2bc8 */
    return 0;  /* 0x100db2bc8 */
    t1020 = sub_101856d34(t1016, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2bcc */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f54)) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2bd8 */
    *(uint64_t *)(((t1011) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)))) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2be4 */
    t1021 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) + (*(uint32_t *)(t956 + 0x8));  /* 0x100db2bec */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) = t1021;  /* 0x100db2bf0 */
    t1022 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f50)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2bf4 */
    /* decoy store removed: slot never read */
    t1023 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x320);  /* 0x100db2bfc */
    ax_indirect_jump(*(uint64_t *)((t1023) + (t1022)));  /* runtime-computed target */  /* 0x100db2c08 */
    return 0;  /* 0x100db2c08 */
    t1024 = (*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58)) + t1021;  /* 0x100db2c10 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1e00)) = *(uint32_t *)(t1024 + -0x4);  /* 0x100db2c18 */
    t1025 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f64)) >> (*(uint32_t *)(t956 + 0x8));  /* 0x100db2c20 */
    /* decoy store removed: slot never read */
    t1026 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x310);  /* 0x100db2c28 */
    ax_indirect_jump(*(uint64_t *)((t1026) + (t1025)));  /* runtime-computed target */  /* 0x100db2c34 */
    return 0;  /* 0x100db2c34 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) = 0;  /* 0x100db2c38 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2c44 */
    /* decoy store removed: slot never read */
    t1027 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2c50 */
    ax_indirect_jump(*(uint64_t *)((t1027) + (*(uint8_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x831))));  /* runtime-computed target */  /* 0x100db2c5c */
    return 0;  /* 0x100db2c5c */
    t1028 = sub_100d7dc8c(*(uint32_t *)(t956 + 0x8), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f58), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2c64 */
    t1029 = ((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f68)) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2c74 */
    /* decoy store removed: slot never read */
    t1030 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x300);  /* 0x100db2c7c */
    ax_indirect_jump(*(uint64_t *)((t1030) + (t1029)));  /* runtime-computed target */  /* 0x100db2c88 */
    return 0;  /* 0x100db2c88 */
    t1031 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) & (*(uint32_t *)(t956 + 0x8));  /* 0x100db2c94 */
    t1032 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) & (*(uint32_t *)(t956 + 0x8));  /* 0x100db2c98 */
    /* 0x100db2c9c: smull x9, w9, w10 */
    t1033 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) & (*(uint32_t *)(t956 + 0x8));  /* 0x100db2ca0 */
    t1034 = (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) | (*(uint32_t *)(t956 + 0x8));  /* 0x100db2ca4 */
    /* 0x100db2ca8: smaddl x2, w8, w10, x9 */
    t1035 = (uint64_t)_memcpy(t1028, *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f68), t1014);  /* 0x100db2cb0 */
    t1036 = sub_100d7dea4(*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f68), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f68), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2cb8 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) = 0;  /* 0x100db2cc0 */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2ccc */
    /* decoy store removed: slot never read */
    t1037 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2cd8 */
    ax_indirect_jump(*(uint64_t *)((t1037) + (*(uint8_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x831))));  /* runtime-computed target */  /* 0x100db2ce4 */
    return 0;  /* 0x100db2ce4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f60)) = 0;  /* 0x100db2cec */
    *(uint64_t *)(0x1020f8000 + 0x2834) = 0;  /* 0x100db2cf8 */
    /* decoy store removed: slot never read */
    t1038 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x2d0);  /* 0x100db2d04 */
    ax_indirect_jump(*(uint64_t *)((t1038) + (*(uint8_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x831))));  /* runtime-computed target */  /* 0x100db2d10 */
    return 0;  /* 0x100db2d10 */
    *(uint64_t *)(0x1020f8000 + 0x14b8) = 0;  /* 0x100db2d1c */
    *(uint8_t *)(*(uint32_t *)(t956 + 0x8) + 0x1020f8000) = 0;  /* 0x100db2d28 */
    t1039 = ((*(uint32_t *)(0x1020f8000 + 0x13a8)) == (*(uint32_t *)(0x1020f8000 + 0x2870)) + (*(uint32_t *)(t956 + 0x8)) ? 1 : 0);  /* 0x100db2d3c */
    /* decoy store removed: slot never read */
    t1040 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e0);  /* 0x100db2d44 */
    ax_indirect_jump(*(uint64_t *)((t1040) + (t1039)));  /* runtime-computed target */  /* 0x100db2d54 */
    return 0;  /* 0x100db2d54 */
    /* decoy store removed: slot never read */
    t1041 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xf0);  /* 0x100db2d64 */
    ax_indirect_jump(*(uint64_t *)((t1041) + (((*(uint64_t *)((t1040) + (t1039))) == (*(uint32_t *)(t956 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2d70 */
    return 0;  /* 0x100db2d70 */
    *(uint64_t *)(*(uint32_t *)(t956 + 0x8) + 0x1020f8000) = *(uint32_t *)((*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x100);  /* 0x100db2d74 */
    *(uint8_t *)(*(uint32_t *)(t956 + 0x8) + 0x1020f8000) = *(uint32_t *)(t956 + 0x8);  /* 0x100db2d7c */
    /* 0x100db2d88: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t1042 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db2d94 */
    ax_indirect_jump(*(uint64_t *)((t1042) + (((*(uint64_t *)((t1040) + (t1039))) > (*(uint32_t *)(t956 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100db2da0 */
    return 0;  /* 0x100db2da0 */
    t1043 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x8)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2dac */
    /* decoy store removed: slot never read */
    t1044 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1d0);  /* 0x100db2db4 */
    ax_indirect_jump(*(uint64_t *)((t1044) + (t1043)));  /* runtime-computed target */  /* 0x100db2dc0 */
    return 0;  /* 0x100db2dc0 */
    t1045 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c0)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x8)) ? 1 : 0);  /* 0x100db2dcc */
    /* decoy store removed: slot never read */
    t1046 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b0);  /* 0x100db2dd4 */
    ax_indirect_jump(*(uint64_t *)((t1046) + (t1045)));  /* runtime-computed target */  /* 0x100db2de0 */
    return 0;  /* 0x100db2de0 */
    t1047 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x8)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2de8 */
    /* decoy store removed: slot never read */
    t1048 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x150);  /* 0x100db2df0 */
    ax_indirect_jump(*(uint64_t *)((t1048) + (t1047)));  /* runtime-computed target */  /* 0x100db2dfc */
    return 0;  /* 0x100db2dfc */
    t1049 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c0)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x1c)) ? 1 : 0);  /* 0x100db2e0c */
    /* decoy store removed: slot never read */
    t1050 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1b0);  /* 0x100db2e14 */
    ax_indirect_jump(*(uint64_t *)((t1050) + (t1049)));  /* runtime-computed target */  /* 0x100db2e20 */
    return 0;  /* 0x100db2e20 */
    *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c0) = *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x1c);  /* 0x100db2e24 */
    *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13bc) = *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838);  /* 0x100db2e2c */
    t1051 = (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13cc)) >> (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e34 */
    /* decoy store removed: slot never read */
    t1052 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1a0);  /* 0x100db2e3c */
    ax_indirect_jump(*(uint64_t *)((t1052) + (t1051)));  /* runtime-computed target */  /* 0x100db2e48 */
    return 0;  /* 0x100db2e48 */
    t1053 = sub_100d7dc8c(*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1f68), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2e50 */
    t1054 = ((*(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13d0)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2e60 */
    /* decoy store removed: slot never read */
    t1055 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x190);  /* 0x100db2e68 */
    ax_indirect_jump(*(uint64_t *)((t1055) + (t1054)));  /* runtime-computed target */  /* 0x100db2e74 */
    return 0;  /* 0x100db2e74 */
    t1056 = (*(int32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e80 */
    t1057 = (*(int32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e84 */
    t1058 = (*(int32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c8)) & (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e8c */
    t1059 = (*(int32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c8)) | (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2e90 */
    /* 0x100db2e94: smaddl x2, w8, w10, x9 */
    t1060 = (uint64_t)_memcpy(t1053, *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13d0), t1014);  /* 0x100db2e9c */
    t1061 = sub_100d7dea4(*(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13d0), *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13d0), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2ea4 */
    *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13cc) = 0;  /* 0x100db2eac */
    *(uint64_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13c8) = 0;  /* 0x100db2eb0 */
    t1062 = sub_100e3fd40((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), t1014, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db2ec0 */
    t1063 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2ec8 */
    /* decoy store removed: slot never read */
    t1064 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x150);  /* 0x100db2ed0 */
    ax_indirect_jump(*(uint64_t *)((t1064) + (t1063)));  /* runtime-computed target */  /* 0x100db2edc */
    return 0;  /* 0x100db2edc */
    t1065 = (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13bc)) >> (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2ee8 */
    /* decoy store removed: slot never read */
    t1066 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x140);  /* 0x100db2ef0 */
    ax_indirect_jump(*(uint64_t *)((t1066) + (t1065)));  /* runtime-computed target */  /* 0x100db2efc */
    return 0;  /* 0x100db2efc */
    *(uint8_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x24e) = *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x13bc);  /* 0x100db2f00 */
    t1067 = ((*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x26f8)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db2f10 */
    t1068 = t1053 + (*(int32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x26f8));  /* 0x100db2f14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101df25f8, t1067));  /* table 101df25f8, 64 entries */  /* 0x100db2f28 */
    return 0;  /* 0x100db2f28 */
    /* decoy store removed: slot never read */
    t1069 = ax_dispatch(0x101dd9c30, ((*(uint32_t *)(t1053 + 0x4)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0));  /* 0x100db2f40 */
    ax_indirect_jump(t1069);  /* runtime-computed target */  /* 0x100db2f48 */
    return 0;  /* 0x100db2f48 */
    /* decoy store removed: slot never read */
    t1070 = ax_dispatch(0x101df2618, ((t1053 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) == t1068 ? 1 : 0));  /* 0x100db2f60 */
    ax_indirect_jump(t1070);  /* runtime-computed target */  /* 0x100db2f68 */
    return 0;  /* 0x100db2f68 */
    /* indirect call through *(uint64_t *)((t1053 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) + 0x10) */  /* 0x100db2f78 */
    t1071 = (t1053 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db2f7c */
    /* decoy store removed: slot never read */
    if ((t1071 == t1068)) goto L_100db2f6c;  /* 0x100db2f98 */
    goto L_100db2f4c;  /* 0x100db2f98 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100db2fb4:;
        return (uint64_t)((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20));  /* 0x100db2fd8 */
    }
    ___stack_chk_fail(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)), t1053 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)), t1014);  /* 0x100db2fdc */
    /* decoy store removed: slot never read */
    t1072 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x220);  /* 0x100db2ff0 */
    t1073 = *(uint64_t *)((t1072) + ((t1071 == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0)));  /* 0x100db2ff4 */
    ax_indirect_jump(t1073);  /* runtime-computed target */  /* 0x100db2ffc */
    return 0;  /* 0x100db2ffc */
    t1074 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db3004 */
    /* decoy store removed: slot never read */
    t1075 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x250);  /* 0x100db300c */
    ax_indirect_jump(*(uint64_t *)((t1075) + (t1074)));  /* runtime-computed target */  /* 0x100db301c */
    return 0;  /* 0x100db301c */
    t1076 = sub_100decfe4(t1071 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db302c */
    /* decoy store removed: slot never read */
    t1077 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x240);  /* 0x100db3034 */
    ax_indirect_jump(*(uint64_t *)((t1077) + (t1076)));  /* runtime-computed target */  /* 0x100db3040 */
    return 0;  /* 0x100db3040 */
    *(uint8_t *)(t1068 + 0x832) = t1071 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3044 */
    t1078 = (t1071 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3048 */
    t1079 = ((t1071 + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db3050 */
    /* decoy store removed: slot never read */
    t1080 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x220);  /* 0x100db3058 */
    ax_indirect_jump(*(uint64_t *)((t1080) + (t1079)));  /* runtime-computed target */  /* 0x100db3064 */
    return 0;  /* 0x100db3064 */
    t1081 = ((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x1c)) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db306c */
    t1082 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3078 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = t1082;  /* 0x100db307c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ef8) = 0x3f330000;  /* 0x100db3088 */
    t1083 = sub_100df0e4c(*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db3094 */
    t1084 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db30a4 */
    t1085 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db30b4 */
    /* decoy store removed: slot never read */
    t1086 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x260);  /* 0x100db30bc */
    ax_indirect_jump(*(uint64_t *)((t1086) + (t1081)));  /* runtime-computed target */  /* 0x100db30c8 */
    return 0;  /* 0x100db30c8 */
    t1087 = ((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) == (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) ? 1 : 0);  /* 0x100db30d0 */
    t1088 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101933000) + (*(uint8_t *)(t1068 + 0x832)));  /* 0x100db30e8 */
    *(uint64_t *)((fp - (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838))) + -0x10) = t1088;  /* 0x100db30ec */
    t1089 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + t1087) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db30f8 */
    t1090 = sub_100d10990(t1089, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db30fc */
    goto L_100db3114;  /* 0x100db3104 */
L_100db3108:;
    t1091 = sub_100d108dc(*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db3110 */
L_100db3114:;
    t1092 = sub_100df1588(t1091, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838), *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db3114 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14b8) = 0;  /* 0x100db3124 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)))) = 0;  /* 0x100db3130 */
    t1093 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2870)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db313c */
    /* decoy store removed: slot never read */
    t1094 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x1e0);  /* 0x100db314c */
    ax_indirect_jump(*(uint64_t *)((t1094) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) == t1093 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db3158 */
    return 0;  /* 0x100db3158 */
    /* 0x100db3164: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t1095 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0xa0);  /* 0x100db3170 */
    t1096 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3178 */
    ax_indirect_jump(*(uint64_t *)((t1095) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > t1093 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db317c */
    return 0;  /* 0x100db317c */
    /* 0x100db3180: fmov s1, #6.00000000 */
    /* 0x100db3184: fmul s0, s0, s1 */
    _cosf(t1092, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838) + 0x101dbd000, *(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838));  /* 0x100db3188 */
    /* 0x100db318c: fmov s1, #0.50000000 */
    /* 0x100db3190: fmadd s0, s0, s1, s1 */
    t1097 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db3194 */
    t1098 = *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x1f0c);  /* 0x100db3198 */
    /* 0x100db31a0: fmov s2, #0.50000000 */
    t1099 = (t1097 + t1098) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db31a4 */
    t1100 = (t1097 + t1098) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db31a8 */
    t1101 = sub_100d833a0(t1097 + t1098, t1099, t1100, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db31ac */
    t1102 = *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x1f0c);  /* 0x100db31b0 */
    t1103 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31b8 */
    *(uint64_t *)((t1097 + t1102) + 0xc) = t1103;  /* 0x100db31bc */
    /* 0x100db31c8: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31cc */
    /* 0x100db31d0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t1104 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x90);  /* 0x100db31dc */
    t1105 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db31e4 */
    ax_indirect_jump(*(uint64_t *)((t1104) + (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) > t1093 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db31e8 */
    return 0;  /* 0x100db31e8 */
    t1106 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x247);  /* 0x100db31f0 */
    t1107 = (t1106 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db31f8 */
    /* decoy store removed: slot never read */
    t1108 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x50);  /* 0x100db3200 */
    t1109 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3208 */
    ax_indirect_jump(*(uint64_t *)((t1108) + (t1107)));  /* runtime-computed target */  /* 0x100db320c */
    return 0;  /* 0x100db320c */
    t1110 = t1106 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db3210 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x247)) = t1110;  /* 0x100db3214 */
    t1111 = (t1110 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db321c */
    /* decoy store removed: slot never read */
    t1112 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x40);  /* 0x100db3224 */
    t1113 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db322c */
    ax_indirect_jump(*(uint64_t *)((t1112) + (t1111)));  /* runtime-computed target */  /* 0x100db3230 */
    return 0;  /* 0x100db3230 */
    t1114 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246);  /* 0x100db3234 */
    t1115 = (t1114 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db323c */
    /* decoy store removed: slot never read */
    t1116 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20);  /* 0x100db3244 */
    t1117 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db324c */
    ax_indirect_jump(*(uint64_t *)((t1116) + (t1115)));  /* runtime-computed target */  /* 0x100db3250 */
    return 0;  /* 0x100db3250 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1e04)) = 0;  /* 0x100db3254 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x248)) = 0;  /* 0x100db3258 */
    t1118 = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246);  /* 0x100db325c */
    t1119 = (t1118 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db3264 */
    /* decoy store removed: slot never read */
    t1120 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x20);  /* 0x100db326c */
    t1121 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3274 */
    ax_indirect_jump(*(uint64_t *)((t1120) + (t1119)));  /* runtime-computed target */  /* 0x100db3278 */
    return 0;  /* 0x100db3278 */
    t1122 = t1118 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db327c */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x246)) = t1122;  /* 0x100db3280 */
    t1123 = (t1122 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838)) ? 1 : 0);  /* 0x100db3288 */
    /* decoy store removed: slot never read */
    t1124 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x10);  /* 0x100db3290 */
    t1125 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3298 */
    ax_indirect_jump(*(uint64_t *)((t1124) + (t1123)));  /* runtime-computed target */  /* 0x100db329c */
    return 0;  /* 0x100db329c */
    t1126 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838) + 0x101dbd000;  /* 0x100db32a4 */
    t1127 = sub_100d7ccb8(t1126, t1099, t1100, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db32a8 */
    t1128 = (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x27f4)) & ~ (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2824));  /* 0x100db32b4 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x27f4)) = t1128;  /* 0x100db32b8 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x2824)) = 0;  /* 0x100db32bc */
    t1129 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32c0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x1) = t1129;  /* 0x100db32c8 */
    t1130 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db32d4 */
    t1131 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db32d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) + t1131) - t1130;  /* 0x100db32e4 */
    t1132 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32e8 */
    /* 0x100db32ec: dup v0.2s, w9 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32f0 */
    t1133 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db32f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = t1133;  /* 0x100db32f8 */
    t1134 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838) + 0x101dbd000;  /* 0x100db3300 */
    t1135 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3304 */
    t1136 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3308 */
    t1137 = sub_100db63c4(t1134, t1135, t1136, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db330c */
    t1138 = *(uint8_t *)((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x1460)) + 0xd5);  /* 0x100db3314 */
    /* decoy store removed: slot never read */
    t1139 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3324 */
    ax_indirect_jump(ax_dispatch(0x101dd9c30, t1138));  /* table 101dd9c30, 64 entries */  /* 0x100db3328 */
    return 0;  /* 0x100db3328 */
    *(uint64_t *)((((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x27cc)) = 0;  /* 0x100db332c */
    t1140 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3330 */
    t1141 = sub_100dbeaf4(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + t1140, t1135, t1136, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db3338 */
    /* decoy store removed: slot never read */
    t1142 = ax_dispatch(0x101df25b8, *(uint8_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x84));  /* 0x100db3348 */
    t1143 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db334c */
    t1144 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3350 */
    ax_indirect_jump(t1142);  /* runtime-computed target */  /* 0x100db3354 */
    return 0;  /* 0x100db3354 */
    t1145 = sub_10185679c(t1141, t1135, t1136, *(uint32_t *)(t956 + 0x8), 0x2c, 0xb);  /* 0x100db3358 */
    t1146 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838));  /* 0x100db335c */
    /* decoy store removed: slot never read */
    t1147 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4c0);  /* 0x100db336c */
    t1148 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint32_t *)(t956 + 0x8) + 0x1020f8000) + 0x2838)) + 0x2838);  /* 0x100db3374 */
    ax_indirect_jump(*(uint64_t *)((t1147) + ((t1146 < t1143 ? 1 : 0))));  /* runtime-computed target */  /* 0x100db3378 */
    return 0;  /* 0x100db3378 */
    /* 0x100db3384: fcmp s0, #0.0 */
    /* 0x100db338c: fcmp s0, s10 */
    /* decoy store removed: slot never read */
    t1149 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(0x7f7fffff + 0x1dd0)) + (*(uint32_t *)(0x7f7fffff + 0x22e0))))) + 0x4f0);  /* 0x100db3398 */
    t1150 = *(uint32_t *)((*(uint64_t *)(((t544 | 0x3d4ccccd) + t779) + (*(uint32_t *)(((t544 | 0x3d4ccccd) + t779) + 0x20)) + 0x22e8)) + (t1146));  /* 0x100db33a0 */
    ax_indirect_jump(*(uint64_t *)((t1149) + ((t1146 >= 0 ? 0 : (t1146 >= t1143 ? 1 : 0)))));  /* runtime-computed target */  /* 0x100db33a4 */
    return 0;  /* 0x100db33a4 */
L_100da86b8:;  /* target 0x100da86b8 was not a block leader */
    /* control continues at the address above */
L_100dab33c:;  /* target 0x100dab33c was not a block leader */
    /* control continues at the address above */
L_100dab480:;  /* target 0x100dab480 was not a block leader */
    /* control continues at the address above */
L_100dab4e0:;  /* target 0x100dab4e0 was not a block leader */
    /* control continues at the address above */
L_100dab504:;  /* target 0x100dab504 was not a block leader */
    /* control continues at the address above */
L_100dab5c4:;  /* target 0x100dab5c4 was not a block leader */
    /* control continues at the address above */
L_100dab604:;  /* target 0x100dab604 was not a block leader */
    /* control continues at the address above */
L_100dab7c4:;  /* target 0x100dab7c4 was not a block leader */
    /* control continues at the address above */
L_100dab7e0:;  /* target 0x100dab7e0 was not a block leader */
    /* control continues at the address above */
L_100dab888:;  /* target 0x100dab888 was not a block leader */
    /* control continues at the address above */
L_100dab8a8:;  /* target 0x100dab8a8 was not a block leader */
    /* control continues at the address above */
L_100dab928:;  /* target 0x100dab928 was not a block leader */
    /* control continues at the address above */
L_100dab964:;  /* target 0x100dab964 was not a block leader */
    /* control continues at the address above */
L_100dab994:;  /* target 0x100dab994 was not a block leader */
    /* control continues at the address above */
L_100dab9b4:;  /* target 0x100dab9b4 was not a block leader */
    /* control continues at the address above */
L_100dab9d0:;  /* target 0x100dab9d0 was not a block leader */
    /* control continues at the address above */
L_100dab9d4:;  /* target 0x100dab9d4 was not a block leader */
    /* control continues at the address above */
L_100daba04:;  /* target 0x100daba04 was not a block leader */
    /* control continues at the address above */
L_100daba34:;  /* target 0x100daba34 was not a block leader */
    /* control continues at the address above */
L_100daba74:;  /* target 0x100daba74 was not a block leader */
    /* control continues at the address above */
L_100dabac0:;  /* target 0x100dabac0 was not a block leader */
    /* control continues at the address above */
L_100dabb10:;  /* target 0x100dabb10 was not a block leader */
    /* control continues at the address above */
L_100dabb38:;  /* target 0x100dabb38 was not a block leader */
    /* control continues at the address above */
L_100dabbcc:;  /* target 0x100dabbcc was not a block leader */
    /* control continues at the address above */
L_100dabca8:;  /* target 0x100dabca8 was not a block leader */
    /* control continues at the address above */
L_100dabd6c:;  /* target 0x100dabd6c was not a block leader */
    /* control continues at the address above */
L_100dabde4:;  /* target 0x100dabde4 was not a block leader */
    /* control continues at the address above */
L_100dabe1c:;  /* target 0x100dabe1c was not a block leader */
    /* control continues at the address above */
L_100dabe68:;  /* target 0x100dabe68 was not a block leader */
    /* control continues at the address above */
L_100dabf20:;  /* target 0x100dabf20 was not a block leader */
    /* control continues at the address above */
L_100dabf54:;  /* target 0x100dabf54 was not a block leader */
    /* control continues at the address above */
L_100dabf88:;  /* target 0x100dabf88 was not a block leader */
    /* control continues at the address above */
L_100dabfac:;  /* target 0x100dabfac was not a block leader */
    /* control continues at the address above */
L_100dac00c:;  /* target 0x100dac00c was not a block leader */
    /* control continues at the address above */
L_100dac030:;  /* target 0x100dac030 was not a block leader */
    /* control continues at the address above */
L_100dac068:;  /* target 0x100dac068 was not a block leader */
    /* control continues at the address above */
L_100dac0a0:;  /* target 0x100dac0a0 was not a block leader */
    /* control continues at the address above */
L_100dac0d0:;  /* target 0x100dac0d0 was not a block leader */
    /* control continues at the address above */
L_100dac118:;  /* target 0x100dac118 was not a block leader */
    /* control continues at the address above */
L_100dac1b8:;  /* target 0x100dac1b8 was not a block leader */
    /* control continues at the address above */
L_100dac234:;  /* target 0x100dac234 was not a block leader */
    /* control continues at the address above */
L_100dac270:;  /* target 0x100dac270 was not a block leader */
    /* control continues at the address above */
L_100dac2c0:;  /* target 0x100dac2c0 was not a block leader */
    /* control continues at the address above */
L_100dac3a8:;  /* target 0x100dac3a8 was not a block leader */
    /* control continues at the address above */
L_100dac474:;  /* target 0x100dac474 was not a block leader */
    /* control continues at the address above */
L_100dac4d0:;  /* target 0x100dac4d0 was not a block leader */
    /* control continues at the address above */
L_100dac50c:;  /* target 0x100dac50c was not a block leader */
    /* control continues at the address above */
L_100dac548:;  /* target 0x100dac548 was not a block leader */
    /* control continues at the address above */
L_100dac5b8:;  /* target 0x100dac5b8 was not a block leader */
    /* control continues at the address above */
L_100dac5fc:;  /* target 0x100dac5fc was not a block leader */
    /* control continues at the address above */
L_100dac628:;  /* target 0x100dac628 was not a block leader */
    /* control continues at the address above */
L_100dac65c:;  /* target 0x100dac65c was not a block leader */
    /* control continues at the address above */
L_100dac68c:;  /* target 0x100dac68c was not a block leader */
    /* control continues at the address above */
L_100dac708:;  /* target 0x100dac708 was not a block leader */
    /* control continues at the address above */
L_100dac768:;  /* target 0x100dac768 was not a block leader */
    /* control continues at the address above */
L_100dac7b0:;  /* target 0x100dac7b0 was not a block leader */
    /* control continues at the address above */
L_100dac7d0:;  /* target 0x100dac7d0 was not a block leader */
    /* control continues at the address above */
L_100dac828:;  /* target 0x100dac828 was not a block leader */
    /* control continues at the address above */
L_100dac860:;  /* target 0x100dac860 was not a block leader */
    /* control continues at the address above */
L_100dac908:;  /* target 0x100dac908 was not a block leader */
    /* control continues at the address above */
L_100dac96c:;  /* target 0x100dac96c was not a block leader */
    /* control continues at the address above */
L_100dac994:;  /* target 0x100dac994 was not a block leader */
    /* control continues at the address above */
L_100dac9bc:;  /* target 0x100dac9bc was not a block leader */
    /* control continues at the address above */
L_100dac9e0:;  /* target 0x100dac9e0 was not a block leader */
    /* control continues at the address above */
L_100daca30:;  /* target 0x100daca30 was not a block leader */
    /* control continues at the address above */
L_100daca5c:;  /* target 0x100daca5c was not a block leader */
    /* control continues at the address above */
L_100daca7c:;  /* target 0x100daca7c was not a block leader */
    /* control continues at the address above */
L_100dacaa4:;  /* target 0x100dacaa4 was not a block leader */
    /* control continues at the address above */
L_100dacadc:;  /* target 0x100dacadc was not a block leader */
    /* control continues at the address above */
L_100dacc84:;  /* target 0x100dacc84 was not a block leader */
    /* control continues at the address above */
L_100daccb4:;  /* target 0x100daccb4 was not a block leader */
    /* control continues at the address above */
L_100daccd4:;  /* target 0x100daccd4 was not a block leader */
    /* control continues at the address above */
L_100dacdfc:;  /* target 0x100dacdfc was not a block leader */
    /* control continues at the address above */
L_100dace48:;  /* target 0x100dace48 was not a block leader */
    /* control continues at the address above */
L_100dace8c:;  /* target 0x100dace8c was not a block leader */
    /* control continues at the address above */
L_100dacf68:;  /* target 0x100dacf68 was not a block leader */
    /* control continues at the address above */
L_100dacfd8:;  /* target 0x100dacfd8 was not a block leader */
    /* control continues at the address above */
L_100dad0c0:;  /* target 0x100dad0c0 was not a block leader */
    /* control continues at the address above */
L_100dad0cc:;  /* target 0x100dad0cc was not a block leader */
    /* control continues at the address above */
L_100dad0ec:;  /* target 0x100dad0ec was not a block leader */
    /* control continues at the address above */
L_100dad0f0:;  /* target 0x100dad0f0 was not a block leader */
    /* control continues at the address above */
L_100dad0f4:;  /* target 0x100dad0f4 was not a block leader */
    /* control continues at the address above */
L_100dad0f8:;  /* target 0x100dad0f8 was not a block leader */
    /* control continues at the address above */
L_100dad100:;  /* target 0x100dad100 was not a block leader */
    /* control continues at the address above */
L_100dad530:;  /* target 0x100dad530 was not a block leader */
    /* control continues at the address above */
L_100dada18:;  /* target 0x100dada18 was not a block leader */
    /* control continues at the address above */
L_100dada3c:;  /* target 0x100dada3c was not a block leader */
    /* control continues at the address above */
L_100dadaec:;  /* target 0x100dadaec was not a block leader */
    /* control continues at the address above */
L_100dadb18:;  /* target 0x100dadb18 was not a block leader */
    /* control continues at the address above */
L_100dadb74:;  /* target 0x100dadb74 was not a block leader */
    /* control continues at the address above */
L_100dadd80:;  /* target 0x100dadd80 was not a block leader */
    /* control continues at the address above */
L_100dadda0:;  /* target 0x100dadda0 was not a block leader */
    /* control continues at the address above */
L_100dadfd8:;  /* target 0x100dadfd8 was not a block leader */
    /* control continues at the address above */
L_100dae028:;  /* target 0x100dae028 was not a block leader */
    /* control continues at the address above */
L_100dae0ec:;  /* target 0x100dae0ec was not a block leader */
    /* control continues at the address above */
L_100dae110:;  /* target 0x100dae110 was not a block leader */
    /* control continues at the address above */
L_100dae3b0:;  /* target 0x100dae3b0 was not a block leader */
    /* control continues at the address above */
L_100dae4e8:;  /* target 0x100dae4e8 was not a block leader */
    /* control continues at the address above */
L_100dae5d4:;  /* target 0x100dae5d4 was not a block leader */
    /* control continues at the address above */
L_100dae5d8:;  /* target 0x100dae5d8 was not a block leader */
    /* control continues at the address above */
L_100dae678:;  /* target 0x100dae678 was not a block leader */
    /* control continues at the address above */
L_100dae854:;  /* target 0x100dae854 was not a block leader */
    /* control continues at the address above */
L_100dae8a8:;  /* target 0x100dae8a8 was not a block leader */
    /* control continues at the address above */
L_100db10c4:;  /* target 0x100db10c4 was not a block leader */
    /* control continues at the address above */
L_100db11a0:;  /* target 0x100db11a0 was not a block leader */
    /* control continues at the address above */
L_100db189c:;  /* target 0x100db189c was not a block leader */
    /* control continues at the address above */
L_100db1dfc:;  /* target 0x100db1dfc was not a block leader */
    /* control continues at the address above */
L_100db2530:;  /* target 0x100db2530 was not a block leader */
    /* control continues at the address above */
L_100db26ec:;  /* target 0x100db26ec was not a block leader */
    /* control continues at the address above */
L_100db28b8:;  /* target 0x100db28b8 was not a block leader */
    /* control continues at the address above */
L_100db2b4c:;  /* target 0x100db2b4c was not a block leader */
    /* control continues at the address above */
L_100db2f4c:;  /* target 0x100db2f4c was not a block leader */
    /* control continues at the address above */
L_100db2f6c:;  /* target 0x100db2f6c was not a block leader */
    /* control continues at the address above */
}