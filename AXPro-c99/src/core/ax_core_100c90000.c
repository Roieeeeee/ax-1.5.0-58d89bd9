/* helpers around 0x100c90000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100c9daec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9daec */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    /* 0x100c9db1c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d7dc8c(*(uint32_t *)(a1 + 0x8), a1, a2, a3, a4, a5);  /* 0x100c9db54 */
    t2 = (0xcdd14c19 & ~ ((*(uint8_t *)(a1)) << 0x18) | (*(uint8_t *)(a1 + 0x1))) | (((*(uint8_t *)(a1)) << 0x18) | (*(uint8_t *)(a1 + 0x1)) & ~ 0xcdd14c19);  /* 0x100c9db94 */
    /* 0x100c9dba0: eon w8, w8, w9 */
    t3 = (0xef678f20 & ~ (t2 ^ (0xcdd14c19 & ~ (*(uint8_t *)(a1 + 0x3))) | ((*(uint8_t *)(a1 + 0x3)) & ~ 0xcdd14c19))) | ((t2 ^ (0xcdd14c19 & ~ (*(uint8_t *)(a1 + 0x3))) | ((*(uint8_t *)(a1 + 0x3)) & ~ 0xcdd14c19)) & ~ 0xef678f20);  /* 0x100c9dbbc */
    t4 = (t3 ^ (0xef678f20 & ~ (*(uint8_t *)(a1 + 0x2))) | (((*(uint8_t *)(a1 + 0x2)) << 0x8) & ~ 0xef678f20)) | ~ (t2 | ~ (*(uint8_t *)(a1 + 0x2)));  /* 0x100c9dbcc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t4 == 0x57bc0000)) goto L_100c9dd40;  /* 0x100c9dd3c */
    goto L_100c9e0e4;  /* 0x100c9dd3c */
    t5 = ((*(uint8_t *)(a1 + 0x5)) << 0x10) | (*(uint8_t *)(a1 + 0x4)) & ~ (-1 ^ (*(uint8_t *)(a1 + 0x5))) & ~ (*(uint8_t *)(a1 + 0x4));  /* 0x100c9dd64 */
    /* 0x100c9dd88: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101d78c10, ((0xeb63ee63 & ~ t5) | (t5 & ~ 0xeb63ee63) & ~ (*(uint8_t *)(a1 + 0x6)) == 0x1 ? 1 : 0));  /* 0x100c9dda0 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100c9dda8 */
    return 0;  /* 0x100c9dda8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x10)) > 0x1f)) goto L_100c9de00;  /* 0x100c9ddfc */
    goto L_100c9e2e4;  /* 0x100c9ddfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c30, (*(uint8_t *)(a1 + 0x10)) >> 0x7));  /* table 101d78c30, 64 entries */  /* 0x100c9de14 */
    return 0;  /* 0x100c9de14 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x10)) > 0x3f)) goto L_100c9ded8;  /* 0x100c9de30 */
L_100c9de34:;
    t7 = sub_100cec694((a1 + 0x10) + 0x1, (*(uint8_t *)(a1 + 0x10)) - 0x1f, a2, a3, a4, a5);  /* 0x100c9de3c */
    /* decoy store removed: slot never read */
    if ((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) == (a1 + 0x10))) goto L_100c9e084;  /* 0x100c9de70 */
L_100c9de74:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9de90 */
    goto L_100c9e2c4;  /* 0x100c9de90 */
    t8 = (ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) & 0xffffff81;  /* 0x100c9de9c */
    t9 = (ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) | 0xffffff81;  /* 0x100c9dea0 */
    t10 = sub_100cec588((*(uint8_t *)(((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x1)) + (*(uint64_t *)(0x102080000 + 0xa20)), t8 + t9, a2, a3, a4, a5);  /* 0x100c9deac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9ded0 */
    goto L_100c9e2c4;  /* 0x100c9ded0 */
L_100c9ded4:;
    t11 = sub_101747838(t10, t8 + t9, a2, a3, a4, a5);  /* 0x100c9ded4 */
L_100c9ded8:;
    t12 = (*(uint8_t *)((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x1)) | (ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)));  /* 0x100c9dedc */
    t13 = sub_100cec588((*(uint64_t *)(0x102080000 + 0xa20)) - (t12 + -16383), (*(uint8_t *)((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x2)) + 0x1, a2, a3, a4, a5);  /* 0x100c9def4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9df18 */
    goto L_100c9e2c4;  /* 0x100c9df18 */
L_100c9df1c:;
    t14 = ((ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) > 0xf ? 1 : 0);  /* 0x100c9df20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c60, t14));  /* table 101d78c60, 64 entries */  /* 0x100c9df34 */
    return 0;  /* 0x100c9df34 */
L_100c9df38:;
    t15 = ((ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) > 0x7 ? 1 : 0);  /* 0x100c9df3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c70, t15));  /* table 101d78c70, 64 entries */  /* 0x100c9df50 */
    return 0;  /* 0x100c9df50 */
L_100c9df54:;
    t16 = ((ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) < 0x6 ? 1 : 0);  /* 0x100c9df5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c80, t16));  /* table 101d78c80, 64 entries */  /* 0x100c9df70 */
    return 0;  /* 0x100c9df70 */
L_100c9df74:;
    t17 = ((ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0))) < 0x7 ? 1 : 0);  /* 0x100c9df78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c90, t17));  /* table 101d78c90, 64 entries */  /* 0x100c9df8c */
    return 0;  /* 0x100c9df8c */
L_100c9df90:;
    t18 = (*(uint8_t *)(((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) + 0x2)) & ~ (*(uint8_t *)(((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) + 0x1));  /* 0x100c9df9c */
    t19 = sub_100cec694(((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) + 0x3, t18, a2, a3, a4, a5);  /* 0x100c9dfa8 */
    t20 = (((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) + 0x4) + (*(uint16_t *)(((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) + 0x1));  /* 0x100c9dfbc */
    /* decoy store removed: slot never read */
    if ((t20 == ((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3))) goto L_100c9e084;  /* 0x100c9dfe0 */
    goto L_100c9de74;  /* 0x100c9dfe0 */
L_100c9dfe4:;
    t21 = (((*(uint8_t *)(t20 + 0x2)) | t20) | (*(uint8_t *)(t20 + 0x1)) & 0xfff00001) + (((*(uint8_t *)(t20 + 0x2)) | t20) | (*(uint8_t *)(t20 + 0x1)) | 0xfff00001);  /* 0x100c9dffc */
    t22 = sub_100cec588(((((a1 + 0x10) + -30) + (*(uint8_t *)(a1 + 0x10)) + 0x2) + 0x3) - t21, (*(uint16_t *)(t20 + 0x3)) + 0x1, a2, a3, a4, a5);  /* 0x100c9e010 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9e034 */
    goto L_100c9e2c4;  /* 0x100c9e034 */
L_100c9e038:;
    t23 = (*(uint8_t *)((t20 + 0x5) + 0x1)) | (ax_dispatch(0x101d78cf0, ((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)));  /* 0x100c9e03c */
    t24 = sub_100cec694((t20 + 0x5) + 0x2, t23 - 0x7ff, a2, a3, a4, a5);  /* 0x100c9e048 */
    /* decoy store removed: slot never read */
    if ((((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) == (t20 + 0x5))) goto L_100c9e084;  /* 0x100c9e080 */
    goto L_100c9de74;  /* 0x100c9e080 */
L_100c9e084:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t20 + 0x5)) == 0x5)) {
        goto L_100c9e2b8;  /* 0x100c9e0a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t20 + 0x5) + 0x1)) == 0xfa)) {
        goto L_100c9e2b8;  /* 0x100c9e0c0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) == (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9e0e4;  /* 0x100c9e0e0 */
    goto L_100c9e2c0;  /* 0x100c9e0e0 */
L_100c9e0e4:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100c9e210;  /* 0x100c9e100 */
L_100c9e104:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)))) goto L_100c9e238;  /* 0x100c9e148 */
L_100c9e14c:;
    t25 = sub_1017471b0(t24, t23 - 0x7ff, a2, a3, a4, a5);  /* 0x100c9e14c */
L_100c9e150:;
    /* decoy store removed: slot never read */
    if ((0x101d78d10 == (*(uint32_t *)(a3)))) {
        goto L_100c9e298;  /* 0x100c9e168 */
    }
    t26 = (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + 0x3)) | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + 0x1));  /* 0x100c9e178 */
    t27 = (ax_dispatch(0x101d78d10, ((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)) ? 1 : 0))) + (t26 | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + 0x2)));  /* 0x100c9e188 */
    t28 = t27 + (*(uint32_t *)(a3)) ^ (t26 | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + 0x2)));  /* 0x100c9e194 */
    t29 = sub_100cec588(t28, (*(uint16_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + 0x4)) + (*(uint32_t *)(a3)), a2, a3, a4, a5);  /* 0x100c9e19c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9e1c0 */
    goto L_100c9e2c4;  /* 0x100c9e1c0 */
L_100c9e1c4:;
    t30 = (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + 0x3)) | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + 0x1));  /* 0x100c9e1d0 */
    t31 = (*(uint64_t *)(0x102080000 + 0xa20)) + (t30 | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + 0x2)));  /* 0x100c9e1e0 */
    t32 = (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + 0x4)) + (*(uint32_t *)(a3));  /* 0x100c9e1e4 */
    t33 = sub_100cec588(t31, t32, a2, a3, a4, a5);  /* 0x100c9e1e8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))))) goto L_100c9ded4;  /* 0x100c9e20c */
    goto L_100c9e2c4;  /* 0x100c9e20c */
L_100c9e210:;
    /* 0x100c9e210: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x60) = *(uint32_t *)(a3);  /* 0x100c9e214 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x68) = *(uint32_t *)(a3);  /* 0x100c9e214 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x80) = *(uint32_t *)(a3);  /* 0x100c9e218 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x40) = *(uint32_t *)(a3);  /* 0x100c9e21c */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x48) = *(uint32_t *)(a3);  /* 0x100c9e21c */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x20) = *(uint32_t *)(a3);  /* 0x100c9e220 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x28) = *(uint32_t *)(a3);  /* 0x100c9e220 */
    *(uint64_t *)(*(uint64_t *)(0x102080000 + 0xa20)) = *(uint32_t *)(a3);  /* 0x100c9e224 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x8) = *(uint32_t *)(a3);  /* 0x100c9e224 */
    /* decoy store removed: slot never read */
    /* 0x100c9e230: fmov v0.2s, #1.00000000 */
    *(uint64_t *)((*(uint64_t *)(0x102080000 + 0xa20)) + 0x6c) = *(uint32_t *)(a3);  /* 0x100c9e234 */
L_100c9e238:;
    /* decoy store removed: slot never read */
    /* 0x100c9e250: fmov s0, s8 */
    t34 = sub_100c9eb74(a0, t1, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e258 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100c9e274:;
        return (uint64_t)t34;  /* 0x100c9e294 */
    L_100c9e298:;
        /* decoy store removed: slot never read */
        t35 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2f4)) + (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint32_t *)(a3)) ? 1 : 0)));  /* 0x100c9e2a8 */
        ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100c9e2b4 */
        return 0;  /* 0x100c9e2b4 */
    L_100c9e2b8:;
        t36 = sub_10174696c(t34, t1, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e2b8 */
    }
    ___stack_chk_fail(t36, t1, *(uint32_t *)(a1 + 0x8));  /* 0x100c9e2bc */
L_100c9e2c0:;
    t37 = sub_101746cac(0, t1, *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e2c0 */
L_100c9e2c4:;
    t38 = ((*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)))) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e2cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c20, t38));  /* table 101d78c20, 64 entries */  /* 0x100c9e2e0 */
    return 0;  /* 0x100c9e2e0 */
    t39 = ((*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)))) > (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100c9e2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78c50, t39));  /* table 101d78c50, 64 entries */  /* 0x100c9e2fc */
    return 0;  /* 0x100c9e2fc */
L_100c9e300:;
    t40 = *(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x1);  /* 0x100c9e300 */
    t41 = *(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x2);  /* 0x100c9e304 */
    t42 = t41 | (*(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3))));  /* 0x100c9e308 */
    t43 = ((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) - ((t42 | t40) + 0xffe80000);  /* 0x100c9e31c */
    t44 = *(uint8_t *)(((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + 0x3);  /* 0x100c9e320 */
    t45 = sub_100cec588(t43, t44 + (*(uint32_t *)(a3)), *(uint32_t *)(a1 + 0x8), fp - (*(uint32_t *)(a3)), a4, a5);  /* 0x100c9e328 */
    t46 = ((t20 + 0x5) + -2045) + (*(uint16_t *)(t20 + 0x5)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3)) + (*(uint32_t *)(a3));  /* 0x100c9e32c */
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x2c4)) + (((*(uint64_t *)(0x102080000 + 0xa20)) > (t1 + (*(uint32_t *)(a1 + 0x8))) ? 1 : 0)));  /* 0x100c9e344 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100c9e34c */
    return 0;  /* 0x100c9e34c */
L_100c9dd40:;  /* target 0x100c9dd40 was not a block leader */
    /* control continues at the address above */
L_100c9de00:;  /* target 0x100c9de00 was not a block leader */
    /* control continues at the address above */
L_100c9e2e4:;  /* target 0x100c9e2e4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c9e350(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9e350 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* 0x100c9e384: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a50)) == 0x0)) {
        goto L_100c9e8d0;  /* 0x100c9e4a8 */
        *(uint8_t *)(0x101d5ad2d) = 0x52;  /* 0x100c9e4d0 */
        *(uint8_t *)(0x101d5ad2d + 0x1) = 0x73;  /* 0x100c9e4e0 */
        *(uint8_t *)(0x101d5ad2d + 0x2) = 0x0;  /* 0x100c9e4ec */
        *(uint8_t *)(0x101d5ad10) = 0xbc;  /* 0x100c9e51c */
        *(uint8_t *)(0x101d5ad10 + 0x1) = 0x6f;  /* 0x100c9e52c */
        *(uint8_t *)(0x101d5ad10 + 0x2) = 0x75;  /* 0x100c9e550 */
        *(uint8_t *)(0x101d5ad10 + 0x3) = 0x7c;  /* 0x100c9e564 */
        *(uint8_t *)(0x101d5ad10 + 0x4) = 0x7f;  /* 0x100c9e578 */
        *(uint8_t *)(0x101d5ad10 + 0x5) = 0x20;  /* 0x100c9e588 */
        *(uint8_t *)(0x101d5ad10 + 0x6) = 0x7e;  /* 0x100c9e59c */
        *(uint8_t *)(0x101d5ad10 + 0x7) = 0x6f;  /* 0x100c9e5ac */
        *(uint8_t *)(0x101d5ad10 + 0x8) = 0x74;  /* 0x100c9e5b8 */
        *(uint8_t *)(0x101d5ad10 + 0x9) = 0x7c;  /* 0x100c9e5cc */
        *(uint8_t *)(0x101d5ad10 + 0xa) = 0x6c;  /* 0x100c9e5e8 */
        *(uint8_t *)(0x101d5ad10 + 0xb) = 0x6f;  /* 0x100c9e5f4 */
        *(uint8_t *)(0x101d5ad10 + 0xc) = 0x69;  /* 0x100c9e60c */
        *(uint8_t *)(0x101d5ad10 + 0xd) = 0x64;  /* 0x100c9e618 */
        *(uint8_t *)(0x101d5ad10 + 0xe) = 0x20;  /* 0x100c9e628 */
        *(uint8_t *)(0x101d5ad10 + 0xf) = 0x66;  /* 0x100c9e638 */
        *(uint8_t *)(0x101d5ad10 + 0x10) = 0x6f;  /* 0x100c9e648 */
        *(uint8_t *)(0x101d5ad10 + 0x11) = 0x6e;  /* 0x100c9e658 */
        *(uint8_t *)(0x101d5ad10 + 0x12) = 0x74;  /* 0x100c9e66c */
        *(uint8_t *)(0x101d5ad10 + 0x13) = 0x38;  /* 0x100c9e680 */
        *(uint8_t *)(0x101d5ad10 + 0x14) = 0x66;  /* 0x100c9e68c */
        *(uint8_t *)(0x101d5ad10 + 0x15) = 0x69;  /* 0x100c9e69c */
        *(uint8_t *)(0x101d5ad10 + 0x16) = 0x6c;  /* 0x100c9e6a8 */
        *(uint8_t *)(0x101d5ad10 + 0x17) = 0x5d;  /* 0x100c9e6c0 */
        *(uint8_t *)(0x101d5ad10 + 0x18) = 0xfffffffffffffff9;  /* 0x100c9e6d4 */
        *(uint8_t *)(0x101d5ad10 + 0x19) = 0x22222200;  /* 0x100c9e6e0 */
        *(uint8_t *)(0x101d5acd0) = 0x57;  /* 0x100c9e700 */
        *(uint8_t *)(0x101d5acd0 + 0x1) = 0x69;  /* 0x100c9e714 */
        *(uint8_t *)(0x101d5acd0 + 0x2) = 0x69;  /* 0x100c9e730 */
        *(uint8_t *)(0x101d5acd0 + 0x3) = 0x6c;  /* 0x100c9e748 */
        *(uint8_t *)(0x101d5acd0 + 0x4) = 0x65;  /* 0x100c9e758 */
        *(uint8_t *)(0x101d5acd0 + 0x5) = 0xce;  /* 0x100c9e770 */
        *(uint8_t *)(0x101d5acd0 + 0x6) = 0xcccccc6c;  /* 0x100c9e78c */
        *(uint8_t *)(0x101d5acd0 + 0x7) = 0x6f;  /* 0x100c9e7ac */
        *(uint8_t *)(0x101d5acd0 + 0x8) = 0x61;  /* 0x100c9e7bc */
        *(uint8_t *)(0x101d5acd0 + 0x9) = 0x64;  /* 0x100c9e7c8 */
        *(uint8_t *)(0x101d5acd0 + 0xa) = 0x69;  /* 0x100c9e7d4 */
        *(uint8_t *)(0x101d5acd0 + 0xb) = 0x6e;  /* 0x100c9e7e4 */
        *(uint8_t *)(0x101d5acd0 + 0xc) = 0xffffffffffffffff;  /* 0x100c9e7f8 */
        *(uint8_t *)(0x101d5acd0 + 0xd) = 0xffffffffffffffe3;  /* 0x100c9e80c */
        *(uint8_t *)(0x101d5acd0 + 0xe) = 0xd8;  /* 0x100c9e82c */
        *(uint8_t *)(0x101d5acd0 + 0xf) = 0x25;  /* 0x100c9e83c */
        *(uint8_t *)(0x101d5acd0 + 0x10) = 0x73;  /* 0x100c9e84c */
        *(uint8_t *)(0x101d5acd0 + 0x11) = 0x7f;  /* 0x100c9e864 */
        *(uint8_t *)(0x101d5acd0 + 0x12) = 0xa;  /* 0x100c9e874 */
        *(uint8_t *)(0x101d5acd0 + 0x13) = 0x0;  /* 0x100c9e890 */
        *(uint8_t *)(0x101d5aca2) = 0x72;  /* 0x100c9e8b0 */
        *(uint8_t *)(0x101d5aca2 + 0x1) = 0x62;  /* 0x100c9e8bc */
        *(uint8_t *)(0x101d5aca2 + 0x2) = 0x0;  /* 0x100c9e8cc */
        *(uint64_t *)(0x102080a50) = 0x1;  /* 0x100c9e8d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d78d30, *(uint8_t *)(a0 + 0x50)));  /* table 101d78d30, 64 entries */  /* 0x100c9e8fc */
        return 0;  /* 0x100c9e8fc */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100c9e900 */
        t1 = sub_100d825dc(a1, 0x101d5aca2, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100c9e918 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
            /* decoy store removed: slot never read */
            if ((a2 == 0x0)) goto L_100c9ea20;  /* 0x100c9e954 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x20) = *(uint32_t *)(a2 + 0x20);  /* 0x100c9e95c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x28) = *(uint32_t *)(a2 + 0x20);  /* 0x100c9e95c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x70) = *(uint32_t *)(a2 + 0x70);  /* 0x100c9e964 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x78) = *(uint32_t *)(a2 + 0x70);  /* 0x100c9e964 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x50) = *(uint32_t *)(a2 + 0x50);  /* 0x100c9e96c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x58) = *(uint32_t *)(a2 + 0x50);  /* 0x100c9e96c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x40) = *(uint32_t *)(a2 + 0x40);  /* 0x100c9e974 */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) = *(uint32_t *)(a2);  /* 0x100c9e97c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x8) = *(uint32_t *)(a2);  /* 0x100c9e97c */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90)) == (*(uint32_t *)(a2)))) goto L_100c9ea50;  /* 0x100c9e99c */
            goto L_100c9eb14;  /* 0x100c9e99c */
            /* decoy store removed: slot never read */
            if ((a2 == (*(uint32_t *)(a2)))) goto L_100c9e9e0;  /* 0x100c9e9b8 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a2 + 0x74)) == (*(uint32_t *)(a2)))) goto L_100c9e9e0;  /* 0x100c9e9dc */
            goto L_100c9eb30;  /* 0x100c9e9dc */
            t2 = sub_100d7ccb8(*(uint32_t *)(a2) + 0x101d5a000, 0x101d5aca2, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100c9e9ec */
            t3 = sub_100d8ab40(*(uint32_t *)(a2) + 0x101d5a000, 0x101d5aca2, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100c9e9fc */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d78d70, t3));  /* table 101d78d70, 64 entries */  /* 0x100c9ea18 */
            return 0;  /* 0x100c9ea18 */
            t4 = sub_101747d58(*(uint32_t *)(a2), 0x101d5aca2, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x100c9ea1c */
            /* 0x100c9ea20: movi v0.2d, #0000000000000000 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x60) = *(uint32_t *)(a2);  /* 0x100c9ea24 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x68) = *(uint32_t *)(a2);  /* 0x100c9ea24 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x80) = *(uint32_t *)(a2);  /* 0x100c9ea28 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x40) = *(uint32_t *)(a2);  /* 0x100c9ea2c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x48) = *(uint32_t *)(a2);  /* 0x100c9ea2c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x20) = *(uint32_t *)(a2);  /* 0x100c9ea30 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x28) = *(uint32_t *)(a2);  /* 0x100c9ea30 */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) = *(uint32_t *)(a2);  /* 0x100c9ea34 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x8) = *(uint32_t *)(a2);  /* 0x100c9ea34 */
            *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x34) = *(uint32_t *)(a2);  /* 0x100c9ea3c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x5c) = *(uint32_t *)(a2);  /* 0x100c9ea44 */
            /* 0x100c9ea48: fmov v0.2s, #1.00000000 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + 0x6c) = *(uint32_t *)(a2);  /* 0x100c9ea4c */
            t5 = (uint64_t)_strlen(a1);  /* 0x100c9ea54 */
            /* decoy store removed: slot never read */
            if (((a1 + t5) > a1)) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100c9ea74 */
            { /* branch to 0x100c4a104 outside this function */ }  /* 0x100c9ea74 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((a1 + t5) + -0x1)) < (*(uint32_t *)(a2)))) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100c9ea9c */
            { /* branch to 0x100c4a104 outside this function */ }  /* 0x100c9ea9c */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)((a1 + t5) + -0x1)) == (*(uint32_t *)(a2)))) goto L_100c9eabc;  /* 0x100c9eab8 */
            goto L_100c9eaa0;  /* 0x100c9eab8 */
            t6 = ((ax_dispatch(0x101d78db0, ((*(uint8_t *)((a1 + t5) + -0x1)) == (*(uint32_t *)(a2)) ? 1 : 0))) == (*(uint32_t *)(a2)) ? 1 : 0);  /* 0x100c9eac0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d78dc0, t6));  /* table 101d78dc0, 64 entries */  /* 0x100c9ead4 */
            return 0;  /* 0x100c9ead4 */
            /* decoy store removed: slot never read */
            if (((a1 + t5) > a1)) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100c9eaf4 */
            { /* branch to 0x100c4a104 outside this function */ }  /* 0x100c9eaf4 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90) + -0x10) = a1 + t5;  /* 0x100c9eaf8 */
            t7 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90, *(uint32_t *)(a2), *(uint32_t *)(a2) + 0x101d5a000, 0x0, a4, a5);  /* 0x100c9eb0c */
            /* 0x100c9eb20: fmov s0, s8 */
            t8 = sub_100c9eb74(a0, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90, a3, a5);  /* 0x100c9eb2c */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_100c9eb48:;
                return (uint64_t)t8;  /* 0x100c9eb68 */
                t9 = sub_101748348(t8, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x0), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x90, a3, a5);  /* 0x100c9eb6c */
            }
            ___stack_chk_fail(t9, t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100c9eb70 */
        }
        /* control continues at the address above */
    L_100c9e8d0:;  /* target 0x100c9e8d0 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100c9e9e0:;  /* target 0x100c9e9e0 was not a block leader */
    /* control continues at the address above */
L_100c9ea20:;  /* target 0x100c9ea20 was not a block leader */
    /* control continues at the address above */
L_100c9ea50:;  /* target 0x100c9ea50 was not a block leader */
    /* control continues at the address above */
L_100c9eaa0:;  /* target 0x100c9eaa0 was not a block leader */
    /* control continues at the address above */
L_100c9eabc:;  /* target 0x100c9eabc was not a block leader */
    /* control continues at the address above */
L_100c9eb14:;  /* target 0x100c9eb14 was not a block leader */
    /* control continues at the address above */
L_100c9eb30:;  /* target 0x100c9eb30 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c9eb74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9eb74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78de0, *(uint8_t *)(a0 + 0x50)));  /* table 101d78de0, 64 entries */  /* 0x100c9ec04 */
    return 0;  /* 0x100c9ec04 */
L_100c9ec08:;
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100c9ec90;  /* 0x100c9ec24 */
L_100c9ec28:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3 + 0x20)) == (*(uint32_t *)(a3)))) {
        goto L_100c9ed4c;  /* 0x100c9ec6c */
    }
    /* decoy store removed: slot never read */
    if ((a2 < (*(uint32_t *)(a3)))) goto L_100c9ec8c;  /* 0x100c9ec88 */
    goto L_100c9ecdc;  /* 0x100c9ec88 */
L_100c9ec8c:;
    t1 = sub_101749024(a0, a1, a2, a3, a4, a5);  /* 0x100c9ec8c */
L_100c9ec90:;
    /* 0x100c9ec90: movi v1.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c9ecb8: fmov v1.2s, #1.00000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 < (*(uint32_t *)(a3)))) goto L_100c9ec8c;  /* 0x100c9ecd8 */
L_100c9ecdc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100c9ece8: fcmp s0, #0.0 */
    /* 0x100c9ecec: fcsel s0, s0, s1, gt */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xa8);  /* 0x100c9ecf0 */
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8)))) {
    L_100c9ed10:;
        /* decoy store removed: slot never read */
    }
    t2 = sub_100c613ac(t1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed18 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100c9ed34:;
        return (uint64_t)t2;  /* 0x100c9ed40 */
    L_100c9ed44:;
        t3 = sub_101749898(t2, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed44 */
    }
    ___stack_chk_fail(t3, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8)), a2);  /* 0x100c9ed48 */
L_100c9ed4c:;
    t4 = sub_101748a60(0, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0xa8)), a2, a3, a4, a5);  /* 0x100c9ed4c */
}

uint64_t sub_100c9ed50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9ed50 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* 0x100c9ed7c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_strlen(a1);  /* 0x100c9edb0 */
    /* 0x100c9edc0: smull x8, w8, w9 */
    t2 = sub_100d7dc8c(((t1 + 0x4) >> 0x21) + ((t1 + 0x4) >> 0x3f) << 0x2, a1, a2, a3, a4, a5);  /* 0x100c9edd8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == 0x0)) goto L_100c9eee4;  /* 0x100c9ee0c */
    t3 = ((/* cinc */ 0) - 0x1b8f1795) + ((*(int8_t *)(a1 + 0x4)) + 0x1b8f1795) * 0x55 + ((/* cinc */ 0) - 0x97001b39) + ((*(int8_t *)(a1 + 0x3)) + 0x97001b39);  /* 0x100c9ee74 */
    t4 = (/* cinc */ 0) + (*(int8_t *)(a1 + 0x2)) + (t3 | 0x55) * (t3 & 0x55) + (0x55 & ~ t3) * (t3 & -86);  /* 0x100c9ee94 */
    t5 = (((t4 * 0x55 + ((/* cinc */ 0) + (*(int8_t *)(a1 + 0x1)) - 0x77cc8267)) + 0x77cc8267) | 0x55) * (((t4 * 0x55 + ((/* cinc */ 0) + (*(int8_t *)(a1 + 0x1)) - 0x77cc8267)) + 0x77cc8267) & 0x55) + (/* cinc */ 0) + (*(uint8_t *)(a1));  /* 0x100c9eeb8 */
    t6 = (0x55 & ~ ((t4 * 0x55 + ((/* cinc */ 0) + (*(int8_t *)(a1 + 0x1)) - 0x77cc8267)) + 0x77cc8267)) * (((t4 * 0x55 + ((/* cinc */ 0) + (*(int8_t *)(a1 + 0x1)) - 0x77cc8267)) + 0x77cc8267) & -86) + t5;  /* 0x100c9eebc */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x5)) == 0x0)) goto L_100c9eee4;  /* 0x100c9eee0 */
    goto L_100c9ee10;  /* 0x100c9eee0 */
    /* 0x100c9eeec: fmov s0, s8 */
    t7 = sub_100c9daec(a0, t2, a2, a2, a3, a5);  /* 0x100c9eef8 */
    t8 = sub_100d7dea4(t2, t2, a2, a2, a3, a5);  /* 0x100c9ef04 */
    return (uint64_t)t7;  /* 0x100c9ef28 */
L_100c9ee10:;  /* target 0x100c9ee10 was not a block leader */
    /* control continues at the address above */
L_100c9eee4:;  /* target 0x100c9eee4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100c9ef2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9ef2c */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x360];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78e50, *(uint8_t *)(a0 + 0x50)));  /* table 101d78e50, 64 entries */  /* 0x100c9f0f0 */
    return 0;  /* 0x100c9f0f0 */
L_100c9f0f4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) == 0x0)) {
    L_100c9f11c:;
        t1 = sub_100ca51c0(*(uint64_t *)(a1 + 0x8), a1, 0x0, a3, a4, a5);  /* 0x100c9f124 */
    }
    *(uint64_t *)(a1 + 0x30) = 0;  /* 0x100c9f128 */
    *(uint8_t *)(a1 + 0x34) = 0;  /* 0x100c9f12c */
    *(uint64_t *)(a1) = 0;  /* 0x100c9f130 */
    t2 = sub_100c5cbe8(a0, a1, 0x0, a3, a4, a5);  /* 0x100c9f13c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0)) goto L_100c9f18c;  /* 0x100c9f164 */
L_100c9f168:;
    t3 = sub_100c5cdf0(t2, a1, 0x0, a3, a4, a5);  /* 0x100c9f16c */
    /* decoy store removed: slot never read */
    if ((x21 == (x21 + (*(int32_t *)(a1 + 0x20))))) goto L_100c9f18c;  /* 0x100c9f188 */
    goto L_100c9f168;  /* 0x100c9f188 */
L_100c9f18c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x78)) > 0x0)) {
        goto L_100c9f23c;  /* 0x100c9f1a8 */
    }
    /* 0x100c9f1bc: umaddl x0, wzr, w12, x11 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t3 + 0x78)) == a1)) goto L_100c9f1e0;  /* 0x100c9f1dc */
    goto L_100c9f624;  /* 0x100c9f1dc */
L_100c9f1e0:;
    t4 = ((*(uint32_t *)(a0 + 0x78)) & ~ 0) + ((*(uint32_t *)(a0 + 0x78)) | ~ 0) + ((*(uint32_t *)(a0 + 0x78)) & ~ 0) + ((*(uint32_t *)(a0 + 0x78)) | ~ 0);  /* 0x100c9f1f4 */
    _memmove(t3, t3 + 0x90, t4 << 0x4);  /* 0x100c9f200 */
    *(uint64_t *)(a0 + 0x78) = (*(uint32_t *)(a0 + 0x78)) + (*(uint32_t *)(a0 + 0x78));  /* 0x100c9f210 */
    /* decoy store removed: slot never read */
    if ((0x0 < (*(uint32_t *)(a0 + 0x78)) + (*(uint32_t *)(a0 + 0x78)))) goto L_100c9f5f4;  /* 0x100c9f238 */
L_100c9f23c:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) > 0x0)) {
        goto L_100c9f2a8;  /* 0x100c9f264 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x70))) == a1)) goto L_100c9f2a8;  /* 0x100c9f284 */
L_100c9f288:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d78ec0, (((*(uint64_t *)(a0 + 0x70)) + 0x8) < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0));  /* 0x100c9f29c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100c9f2a4 */
    return 0;  /* 0x100c9f2a4 */
L_100c9f2a8:;
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101d78ed0, (((*(uint64_t *)(a0 + 0x70)) + 0x8) < (*(uint64_t *)(a0 + 0x70)) + (*(int32_t *)(a0 + 0x68)) ? 1 : 0));  /* 0x100c9f2b8 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100c9f2c0 */
    return 0;  /* 0x100c9f2c0 */
L_100c9f2c4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x70)) > ((*(uint64_t *)(a0 + 0x70)) + 0x8))) goto L_100c9f5ec;  /* 0x100c9f2dc */
L_100c9f2e0:;
    t7 = ((-1 ^ ((*(uint64_t *)(a0 + 0x70)) + 0x8) - (*(uint64_t *)(a0 + 0x70))) - 0xdf8d4919e93d6548) + ((*(int32_t *)(a0 + 0x68)) + 0xdf8d4919e93d6548);  /* 0x100c9f304 */
    _memmove((*(uint64_t *)(a0 + 0x70)) + 0x8, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3);  /* 0x100c9f310 */
    *(uint64_t *)(a0 + 0x68) = (*(uint32_t *)(a0 + 0x68)) - 0x1;  /* 0x100c9f31c */
    t8 = sub_100c62454(a0, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f324 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100c9f328 */
    t9 = sub_100ce0e50(a1, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f330 */
    t10 = sub_100d7dea4(t9, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f334 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x68)) == 0x0)) {
    L_100c9f358:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x68)) < 0x1)) goto L_100c9f5f0;  /* 0x100c9f370 */
    L_100c9f374:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100c9f5c8;  /* 0x100c9f3a0 */
        goto L_100c9f3d0;  /* 0x100c9f3a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100c9f5c8;  /* 0x100c9f3cc */
L_100c9f3d0:;
    /* ldr x8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x18)) == a1)) {
    L_100c9f3f4:;
        /* decoy store removed: slot never read */
        if ((a0 == 0x0)) goto L_100c9f5a8;  /* 0x100c9f410 */
        goto L_100c9f438;  /* 0x100c9f410 */
    }
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100c9f5a8;  /* 0x100c9f434 */
L_100c9f438:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == a1)) {
        goto L_100c9f45c;  /* 0x100c9f454 */
    }
L_100c9f45c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1140)) == a1)) goto L_100c9f504;  /* 0x100c9f478 */
L_100c9f47c:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1f30)) == 0x0)) goto L_100c9f5a8;  /* 0x100c9f4a0 */
L_100c9f4a4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x1f38))) == a1)) goto L_100c9f4e4;  /* 0x100c9f4c0 */
L_100c9f4c4:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101d78fb0, (((*(uint64_t *)(a0 + 0x1f38)) + 0x10) == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0));  /* 0x100c9f4d8 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100c9f4e0 */
    return 0;  /* 0x100c9f4e0 */
L_100c9f4e4:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d78fb0, (((*(uint64_t *)(a0 + 0x1f38)) + 0x10) == (*(uint64_t *)(a0 + 0x1f38)) + (*(int32_t *)(a0 + 0x1f30)) ? 1 : 0));  /* 0x100c9f4f8 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100c9f500 */
    return 0;  /* 0x100c9f500 */
L_100c9f504:;
    t13 = sub_100d872e4(t10, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f504 */
    /* decoy store removed: slot never read */
    if ((a0 == t13)) goto L_100c9f570;  /* 0x100c9f520 */
L_100c9f524:;
    t14 = sub_100d94948(a0, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f52c */
    t15 = sub_100dda41c(0x0, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f53c */
    t16 = sub_100d94948(t13, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f544 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)))) goto L_100c9f5a8;  /* 0x100c9f56c */
    goto L_100c9f4a4;  /* 0x100c9f56c */
L_100c9f570:;
    t17 = sub_100dda41c(0x0, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f57c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1f30)) == (*(uint32_t *)(a0 + 0x1150)))) goto L_100c9f5a8;  /* 0x100c9f5a4 */
    goto L_100c9f4a4;  /* 0x100c9f5a4 */
L_100c9f5a8:;
    /* decoy store removed: slot never read */
    if (((x24 + (*(uint32_t *)(a0 + 0x1150))) == (x24 + (*(int32_t *)(a0 + 0x2a0))))) goto L_100c9f5c8;  /* 0x100c9f5c4 */
    goto L_100c9f3d0;  /* 0x100c9f5c4 */
L_100c9f5c8:;
    return (uint64_t)t17;  /* 0x100c9f5e0 */
L_100c9f5e4:;
    t18 = sub_10174aae8(t17, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f5e4 */
L_100c9f5e8:;
    t19 = sub_101749fd0(t18, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f5e8 */
L_100c9f5ec:;
    t20 = sub_10174a6b4(t19, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f5ec */
L_100c9f5f0:;
    t21 = sub_10174a2f0(t20, ((*(uint64_t *)(a0 + 0x70)) + 0x8) + 0x8, t7 << 0x3, a3, a4, a5);  /* 0x100c9f5f0 */
L_100c9f5f4:;
    /* 0x100c9f600: umaddl x0, w9, w12, x11 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t21 + 0x78)) == a1)) goto L_100c9f1e0;  /* 0x100c9f620 */
L_100c9f624:;
    t22 = ((0x101d78fc0 & (*(uint32_t *)(a0 + 0x1150))) + (0x101d78fc0 | (*(uint32_t *)(a0 + 0x1150))) < (ax_dispatch(0x101d78fc0, ((x24 + (*(uint32_t *)(a0 + 0x1150))) == (x24 + (*(int32_t *)(a0 + 0x2a0))) ? 1 : 0))) ? 1 : 0);  /* 0x100c9f634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d78f00, t22));  /* table 101d78f00, 64 entries */  /* 0x100c9f648 */
    return 0;  /* 0x100c9f648 */
}

uint64_t sub_100c9f64c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9f64c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100c9f6a0:;
        t1 = sub_100ca51c0(*(uint64_t *)(a0 + 0x8), a0, 0x0, a3, a4, a5);  /* 0x100c9f6a8 */
    }
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100c9f6ac */
    *(uint8_t *)(a0 + 0x34) = 0;  /* 0x100c9f6b0 */
    *(uint64_t *)(a0) = 0;  /* 0x100c9f6b4 */
    return (uint64_t)t1;  /* 0x100c9f6c4 */
}

uint64_t sub_100c9f6c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9f6c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 - 0x10) < -65535)) goto L_100c9f89c;  /* 0x100c9f770 */
L_100c9f774:;
    /* decoy store removed: slot never read */
    if (((a2 - 0x10) < -65535)) goto L_100c9f8a0;  /* 0x100c9f794 */
L_100c9f798:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) {
        goto L_100c9f7cc;  /* 0x100c9f7c0 */
    }
    t1 = sub_100c62064(a0, a1, a2, a3, a4, a5);  /* 0x100c9f7c8 */
L_100c9f7cc:;
    t2 = sub_100c9f8a4(a0, a1, a2, 0x0, a4, a5);  /* 0x100c9f7dc */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) {
    L_100c9f800:;
        /* decoy store removed: slot never read */
        if ((a3 == 0x0)) {
        L_100c9f81c:;
            t3 = sub_100ca0df4(a0, t2, a3, 0x0, a4, a5);  /* 0x100c9f828 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d79030, *(uint8_t *)(a0 + 0x51)));  /* table 101d79030, 64 entries */  /* 0x100c9f840 */
            return 0;  /* 0x100c9f840 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d79030, *(uint8_t *)(a0 + 0x51)));  /* table 101d79030, 64 entries */  /* 0x100c9f858 */
        return 0;  /* 0x100c9f858 */
    L_100c9f85c:;
        t4 = sub_100ca0f48(a0, t2, a3, 0x0, a4, a5);  /* 0x100c9f864 */
        t5 = sub_100c60c68(a0, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t4), *(uint16_t *)(t4 + 0x2), *(uint16_t *)(t4 + 0x4), *(uint16_t *)(t4 + 0x6));  /* 0x100c9f880 */
    }
    return (uint64_t)t2;  /* 0x100c9f898 */
L_100c9f89c:;
    t6 = sub_10174b688(t2, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t4), *(uint16_t *)(t4 + 0x2), *(uint16_t *)(t4 + 0x4), *(uint16_t *)(t4 + 0x6));  /* 0x100c9f89c */
L_100c9f8a0:;
    t7 = sub_10174b150(t6, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t4), *(uint16_t *)(t4 + 0x2), *(uint16_t *)(t4 + 0x4), *(uint16_t *)(t4 + 0x6));  /* 0x100c9f8a0 */
}

uint64_t sub_100c9f8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100c9f8a4 */
{
    uint64_t v0_c98 = 0;  /* reconstructed temporary */
    uint64_t v8_204 = 0;  /* reconstructed temporary */
    uint64_t v8_294 = 0;  /* reconstructed temporary */
    uint64_t v8_4bc = 0;  /* reconstructed temporary */
    uint64_t v8_4e4 = 0;  /* reconstructed temporary */
    uint64_t v8_56c = 0;  /* reconstructed temporary */
    uint64_t v8_5b0 = 0;  /* reconstructed temporary */
    uint64_t v8_7d4 = 0;  /* reconstructed temporary */
    uint64_t v8_894 = 0;  /* reconstructed temporary */
    uint64_t v8_904 = 0;  /* reconstructed temporary */
    uint64_t v8_a84 = 0;  /* reconstructed temporary */
    uint64_t v8_cc8 = 0;  /* reconstructed temporary */
    uint64_t v9_248 = 0;  /* reconstructed temporary */
    uint64_t v9_5fc = 0;  /* reconstructed temporary */
    uint64_t v9_888 = 0;  /* reconstructed temporary */
    uint64_t v9_a68 = 0;  /* reconstructed temporary */
    uint64_t v9_c1c = 0;  /* reconstructed temporary */
    uint64_t v9_c34 = 0;  /* reconstructed temporary */
    uint64_t v9_c70 = 0;  /* reconstructed temporary */
    uint64_t v10_358 = 0;  /* reconstructed temporary */
    uint64_t v10_3a0 = 0;  /* reconstructed temporary */
    uint64_t v10_540 = 0;  /* reconstructed temporary */
    uint64_t v10_6f8 = 0;  /* reconstructed temporary */
    uint64_t v10_724 = 0;  /* reconstructed temporary */
    uint64_t v10_760 = 0;  /* reconstructed temporary */
    uint64_t v10_c18 = 0;  /* reconstructed temporary */
    uint64_t v10_c50 = 0;  /* reconstructed temporary */
    uint64_t v10_c58 = 0;  /* reconstructed temporary */
    uint64_t v11_35c = 0;  /* reconstructed temporary */
    uint64_t v11_3a4 = 0;  /* reconstructed temporary */
    uint64_t v11_3d8 = 0;  /* reconstructed temporary */
    uint64_t v11_a14 = 0;  /* reconstructed temporary */
    uint64_t v11_a1c = 0;  /* reconstructed temporary */
    uint64_t v12_3dc = 0;  /* reconstructed temporary */
    uint64_t v12_77c = 0;  /* reconstructed temporary */
    uint64_t v12_7ac = 0;  /* reconstructed temporary */
    uint64_t v12_9d8 = 0;  /* reconstructed temporary */
    uint64_t v13_730 = 0;  /* reconstructed temporary */
    uint64_t v13_750 = 0;  /* reconstructed temporary */
    uint64_t v26_d30 = 0;  /* reconstructed temporary */
    uint64_t v28_504 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x530];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a58)) == 0x0)) goto L_100c9fc70;  /* 0x100c9fc6c */
    goto L_100ca0118;  /* 0x100c9fc6c */
    *(uint8_t *)(0x101d5ad70) = 0x5b;  /* 0x100c9fc98 */
    *(uint8_t *)(0x101d5ad70 + 0x1) = 0x99;  /* 0x100c9fcb8 */
    *(uint8_t *)(0x101d5ad70 + 0x2) = 0x6f;  /* 0x100c9fcdc */
    *(uint8_t *)(0x101d5ad70 + 0x3) = 0xffffff6e;  /* 0x100c9fce8 */
    *(uint8_t *)(0x101d5ad70 + 0x4) = 0x74;  /* 0x100c9fcf4 */
    *(uint8_t *)(0x101d5ad70 + 0x5) = 0x5d;  /* 0x100c9fd04 */
    *(uint8_t *)(0x101d5ad70 + 0x6) = 0x64;  /* 0x100c9fd1c */
    *(uint8_t *)(0x101d5ad70 + 0x7) = 0x46;  /* 0x100c9fd2c */
    *(uint8_t *)(0x101d5ad70 + 0x8) = 0x61;  /* 0x100c9fd3c */
    *(uint8_t *)(0x101d5ad70 + 0x9) = 0x69;  /* 0x100c9fd54 */
    *(uint8_t *)(0x101d5ad70 + 0xa) = 0x6c;  /* 0x100c9fd64 */
    *(uint8_t *)(0x101d5ad70 + 0xb) = 0x65;  /* 0x100c9fd70 */
    *(uint8_t *)(0x101d5ad70 + 0xc) = 0x64;  /* 0x100c9fd84 */
    *(uint8_t *)(0x101d5ad70 + 0xd) = 0x2c;  /* 0x100c9fd98 */
    *(uint8_t *)(0x101d5ad70 + 0xe) = 0x8f;  /* 0x100c9fdb8 */
    *(uint8_t *)(0x101d5ad70 + 0xf) = 0x61;  /* 0x100c9fdc8 */
    *(uint8_t *)(0x101d5ad70 + 0x10) = 0x9c;  /* 0x100c9fde8 */
    *(uint8_t *)(0x101d5ad70 + 0x11) = 0x6b;  /* 0x100c9fdf8 */
    *(uint8_t *)(0x101d5ad70 + 0x12) = 0x69;  /* 0x100c9fe10 */
    *(uint8_t *)(0x101d5ad70 + 0x13) = 0x7f;  /* 0x100c9fe28 */
    *(uint8_t *)(0x101d5ad70 + 0x14) = 0x67;  /* 0x100c9fe44 */
    *(uint8_t *)(0x101d5ad70 + 0x15) = 0x20;  /* 0x100c9fe54 */
    *(uint8_t *)(0x101d5ad70 + 0x16) = 0x7d;  /* 0x100c9fe68 */
    *(uint8_t *)(0x101d5ad70 + 0x17) = 0x64;  /* 0x100c9fe8c */
    *(uint8_t *)(0x101d5ad70 + 0x18) = 0x7e;  /* 0x100c9fea0 */
    *(uint8_t *)(0x101d5ad70 + 0x19) = 0x25;  /* 0x100c9feb0 */
    *(uint8_t *)(0x101d5ad70 + 0x1a) = 0x64;  /* 0x100c9fecc */
    *(uint8_t *)(0x101d5ad70 + 0x1b) = 0x20;  /* 0x100c9fedc */
    *(uint8_t *)(0x101d5ad70 + 0x1c) = 0x8d;  /* 0x100c9fef8 */
    *(uint8_t *)(0x101d5ad70 + 0x1d) = 0x65;  /* 0x100c9ff08 */
    *(uint8_t *)(0x101d5ad70 + 0x1e) = 0x7f;  /* 0x100c9ff1c */
    *(uint8_t *)(0x101d5ad70 + 0x1f) = 0x74;  /* 0x100c9ff38 */
    *(uint8_t *)(0x101d5ad70 + 0x20) = 0x77;  /* 0x100c9ff50 */
    *(uint8_t *)(0x101d5ad70 + 0x21) = 0xffffff6e;  /* 0x100c9ff5c */
    *(uint8_t *)(0x101d5ad70 + 0x22) = 0xcccccc67;  /* 0x100c9ff68 */
    *(uint8_t *)(0x101d5ad70 + 0x23) = 0x6c;  /* 0x100c9ff78 */
    *(uint8_t *)(0x101d5ad70 + 0x24) = 0x65;  /* 0x100c9ff84 */
    *(uint8_t *)(0x101d5ad70 + 0x25) = 0x2e;  /* 0x100c9ff90 */
    *(uint8_t *)(0x101d5ad70 + 0x26) = 0x20;  /* 0x100c9ff9c */
    *(uint8_t *)(0x101d5ad70 + 0x27) = 0x52;  /* 0x100c9ffa8 */
    *(uint8_t *)(0x101d5ad70 + 0x28) = 0x65;  /* 0x100c9ffb4 */
    *(uint8_t *)(0x101d5ad70 + 0x29) = 0x74;  /* 0x100c9ffc0 */
    *(uint8_t *)(0x101d5ad70 + 0x2a) = 0x75;  /* 0x100c9ffdc */
    *(uint8_t *)(0x101d5ad70 + 0x2b) = 0x72;  /* 0x100c9ffec */
    *(uint8_t *)(0x101d5ad70 + 0x2c) = 0x7f;  /* 0x100ca0004 */
    *(uint8_t *)(0x101d5ad70 + 0x2d) = 0x69;  /* 0x100ca0014 */
    *(uint8_t *)(0x101d5ad70 + 0x2e) = 0x6e;  /* 0x100ca0030 */
    *(uint8_t *)(0x101d5ad70 + 0x2f) = 0x67;  /* 0x100ca0050 */
    *(uint8_t *)(0x101d5ad70 + 0x30) = 0x20;  /* 0x100ca005c */
    *(uint8_t *)(0x101d5ad70 + 0x31) = 0x99;  /* 0x100ca0074 */
    *(uint8_t *)(0x101d5ad70 + 0x32) = 0x61;  /* 0x100ca0084 */
    *(uint8_t *)(0x101d5ad70 + 0x33) = 0x6c;  /* 0x100ca0094 */
    *(uint8_t *)(0x101d5ad70 + 0x34) = 0xffffff6c;  /* 0x100ca00a0 */
    *(uint8_t *)(0x101d5ad70 + 0x35) = 0x77;  /* 0x100ca00b4 */
    *(uint8_t *)(0x101d5ad70 + 0x36) = 0x61;  /* 0x100ca00c4 */
    *(uint8_t *)(0x101d5ad70 + 0x37) = 0x63;  /* 0x100ca00d0 */
    *(uint8_t *)(0x101d5ad70 + 0x38) = 0xffffffffffffffeb;  /* 0x100ca00e4 */
    *(uint8_t *)(0x101d5ad70 + 0x39) = 0x2e;  /* 0x100ca0104 */
    *(uint8_t *)(0x101d5ad70 + 0x3a) = 0xa;  /* 0x100ca0108 */
    *(uint8_t *)(0x101d5ad70 + 0x3b) = 0xffffffffffffffe1;  /* 0x100ca0114 */
    *(uint64_t *)(0x102080a58) = 0x1;  /* 0x100ca011c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffff0000) + (a1 | 0xffff0000) < -65535)) goto L_100ca0dd8;  /* 0x100ca015c */
    /* decoy store removed: slot never read */
    if (((a2 - 0x10) < -65535)) goto L_100ca0ddc;  /* 0x100ca017c */
    /* ldr d0, [x28 + 0xa8] (untracked base) */
    /* 0x100ca018c: fmov s1, w1 */
    /* 0x100ca0194: smax v0.2s, v0.2s, v1.2s */
    /* [x28 + 0xa8] = x0; (untracked base) */  /* 0x100ca0198 */
    /* decoy store removed: slot never read */
    /* 0x100ca01b4: ccmp w8, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79070, (((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) != x0 ? 1 : 0) ^ x0));  /* table 101d79070, 64 entries */  /* 0x100ca01d4 */
    return 0;  /* 0x100ca01d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr w8, [x28 + 0x8] (untracked base) */
    v8_204 = (((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0) / x0) * x0 - ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca0204 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((v8_204 == x0)) goto L_100ca0234;  /* 0x100ca0230 */
    goto L_100ca08b4;  /* 0x100ca0230 */
    /* ldr w8, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    v9_248 = ax_dispatch(0x101d79090, (((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0) > x0 ? 1 : 0));  /* 0x100ca0248 */
    ax_indirect_jump(v9_248);  /* runtime-computed target */  /* 0x100ca0250 */
    return 0;  /* 0x100ca0250 */
    /* ldr w9, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < ((*(uint32_t *)(a0 + 0x8)) + a2))) goto L_100ca0840;  /* 0x100ca0274 */
    /* decoy store removed: slot never read */
    v8_294 = (((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0) + (*(uint32_t *)(a0)) > x0 ? 1 : 0);  /* 0x100ca0294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d790b0, v8_294));  /* table 101d790b0, 64 entries */  /* 0x100ca02b0 */
    return 0;  /* 0x100ca02b0 */
    uint64_t t_2c0 = sub_100ce5898(a0, *(uint32_t *)(a0), (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ca02c0 */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100ca0388;  /* 0x100ca02e0 */
    /* ldr w10, [x28 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((t_2c0 + ((*(uint32_t *)(a0 + 0x8)) + a2)) > x0)) goto L_100ca034c;  /* 0x100ca0308 */
    /* decoy store removed: slot never read */
    if ((t_2c0 < x0)) goto L_100ca03d0;  /* 0x100ca0328 */
    /* 0x100ca0330: ccmp w9, w24, #0, eq */
    /* decoy store removed: slot never read */
    if ((t_2c0 < x0)) goto L_100ca03d0;  /* 0x100ca0348 */
    v10_358 = (*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) & ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca0358 */
    v11_35c = (*(uint32_t *)(*(uint64_t *)(a0 + 0x8))) ^ ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca035c */
    /* ldr w11, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    if (((v11_35c + v10_358) > x0)) goto L_100ca0418;  /* 0x100ca0384 */
    goto L_100ca02b4;  /* 0x100ca0384 */
    v10_3a0 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) & ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca03a0 */
    v11_3a4 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) ^ ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca03a4 */
    /* ldr w11, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    if (((v11_3a4 + v10_3a0) > x0)) goto L_100ca0418;  /* 0x100ca03cc */
    goto L_100ca02b4;  /* 0x100ca03cc */
    v11_3d8 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) & ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca03d8 */
    v12_3dc = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) ^ ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca03dc */
    /* ldr w12, [x280] (untracked base) */
    /* decoy store removed: slot never read */
    if (((v12_3dc + v11_3d8) > x0)) goto L_100ca0418;  /* 0x100ca0414 */
    goto L_100ca02b4;  /* 0x100ca0414 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == x0)) goto L_100ca0488;  /* 0x100ca0430 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100ca04ac;  /* 0x100ca0458 */
    goto L_100ca065c;  /* 0x100ca0458 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x28 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100ca04ac;  /* 0x100ca0484 */
    goto L_100ca065c;  /* 0x100ca0484 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d79120, (x0 == x0 ? 1 : 0))) == x0)) goto L_100ca04ac;  /* 0x100ca04a8 */
    goto L_100ca065c;  /* 0x100ca04a8 */
    v8_4bc = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) < ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0) ? 1 : 0);  /* 0x100ca04bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79130, v8_4bc));  /* table 101d79130, 64 entries */  /* 0x100ca04d4 */
    return 0;  /* 0x100ca04d4 */
    v8_4e4 = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) < ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0) ? 1 : 0);  /* 0x100ca04e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79140, v8_4e4));  /* table 101d79140, 64 entries */  /* 0x100ca04fc */
    return 0;  /* 0x100ca04fc */
    v28_504 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) - ((((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0);  /* 0x100ca0504 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79150, v28_504 >> x0));  /* table 101d79150, 64 entries */  /* 0x100ca0524 */
    return 0;  /* 0x100ca0524 */
    v10_540 = ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x8))) > v28_504 ? 1 : 0);  /* 0x100ca0540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79160, v10_540));  /* table 101d79160, 64 entries */  /* 0x100ca0554 */
    return 0;  /* 0x100ca0554 */
    /* decoy store removed: slot never read */
    v8_56c = ax_dispatch(0x101d79170, ((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8))) > v28_504 ? 1 : 0));  /* 0x100ca056c */
    ax_indirect_jump(v8_56c);  /* runtime-computed target */  /* 0x100ca0574 */
    return 0;  /* 0x100ca0574 */
    uint64_t t_588 = sub_100ce5898(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8), v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0588 */
    /* 0x100ca05a0: ccmp w0, w21, #0, le */
    /* decoy store removed: slot never read */
    v8_5b0 = ax_dispatch(0x101d79180, ((((*(uint32_t *)(a0 + 0x8)) + a2) + t_588) > (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) + 0x4)) ? 1 : 0));  /* 0x100ca05b0 */
    ax_indirect_jump(v8_5b0);  /* runtime-computed target */  /* 0x100ca05b8 */
    return 0;  /* 0x100ca05b8 */
    /* 0x100ca05c8: ccmp w8, w24, #8, hs */
    /* decoy store removed: slot never read */
    if ((t_588 < x0)) goto L_100ca0628;  /* 0x100ca05e0 */
    /* 0x100ca05ec: ccmp w28, w9, #0, eq */
    /* decoy store removed: slot never read */
    v9_5fc = ax_dispatch(0x101d791a0, ((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < (*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) ? 1 : 0));  /* 0x100ca05fc */
    ax_indirect_jump(v9_5fc);  /* runtime-computed target */  /* 0x100ca0604 */
    return 0;  /* 0x100ca0604 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0)) goto L_100ca065c;  /* 0x100ca0624 */
    goto L_100ca0500;  /* 0x100ca0624 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) == x0)) goto L_100ca065c;  /* 0x100ca0658 */
    goto L_100ca0500;  /* 0x100ca0658 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) == x0)) goto L_100ca0840;  /* 0x100ca0684 */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(a0 + 0x8)) + a2) + t_588) > (*(uint32_t *)(v28_504 + 0x4)))) goto L_100ca0840;  /* 0x100ca06ac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(v28_504 + 0x20)) == x0)) goto L_100ca0840;  /* 0x100ca06cc */
    *(uint64_t *)(*(uint64_t *)(v28_504 + 0x20)) = v28_504;  /* 0x100ca06d4 */
    *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8) = ((*(uint32_t *)(a0 + 0x8)) + a2) + t_588;  /* 0x100ca06d4 */
    *(uint64_t *)(v28_504 + 0x20) = *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8);  /* 0x100ca06dc */
    /* decoy store removed: slot never read */
    v10_6f8 = ax_dispatch(0x101d791f0, ((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)))) < v28_504 ? 1 : 0));  /* 0x100ca06f8 */
    ax_indirect_jump(v10_6f8);  /* runtime-computed target */  /* 0x100ca0700 */
    return 0;  /* 0x100ca0700 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca0704 */
    v10_724 = (v28_504 ^ ((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1)) + (v28_504 & ((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1));  /* 0x100ca0724 */
    /* decoy store removed: slot never read */
    v13_730 = ax_dispatch(0x101d79200, ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) == x0 ? 1 : 0));  /* 0x100ca0730 */
    ax_indirect_jump(v13_730);  /* runtime-computed target */  /* 0x100ca0738 */
    return 0;  /* 0x100ca0738 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca0740 */
    v13_750 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8)) == x0 ? 1 : 0);  /* 0x100ca0750 */
    v10_760 = (v28_504 ^ ((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1)) + (v28_504 & ((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1));  /* 0x100ca0760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79200, v13_750));  /* table 101d79200, 64 entries */  /* 0x100ca0774 */
    return 0;  /* 0x100ca0774 */
    v12_77c = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8));  /* 0x100ca077c */
    /* decoy store removed: slot never read */
    if ((v12_77c > v10_760)) goto L_100ca07d0;  /* 0x100ca0798 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) = *(uint64_t *)(v28_504 + 0x20);  /* 0x100ca07a0 */
    *(uint64_t *)(v28_504 + 0x20) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8);  /* 0x100ca07a4 */
    v12_7ac = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8)) + 0x8);  /* 0x100ca07ac */
    /* decoy store removed: slot never read */
    if ((v12_7ac == x0)) goto L_100ca07d0;  /* 0x100ca07cc */
    goto L_100ca0778;  /* 0x100ca07cc */
    *(uint64_t *)((*(uint64_t *)(v28_504 + 0x20)) + 0x8) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8);  /* 0x100ca07d0 */
    v8_7d4 = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8))) + 0x8)) + 0x8));  /* 0x100ca07d4 */
    /* decoy store removed: slot never read */
    if ((v8_7d4 < v10_760)) goto L_100ca0818;  /* 0x100ca07f0 */
    /* 0x100ca07fc: ccmp w21, w8, #0, eq */
    /* decoy store removed: slot never read */
    if ((v28_504 == x0)) goto L_100ca0840;  /* 0x100ca0814 */
    goto L_100ca0dbc;  /* 0x100ca0814 */
    *(uint64_t *)(0x101d79240) = v10_760;  /* 0x100ca0818 */
    /* 0x100ca0824: ccmp w21, w8, #0, eq */
    /* decoy store removed: slot never read */
    if ((v28_504 == x0)) goto L_100ca0840;  /* 0x100ca083c */
    goto L_100ca0dbc;  /* 0x100ca083c */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100ca0a4c;  /* 0x100ca0858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79260, *(uint8_t *)(v28_504 + 0xb8)));  /* table 101d79260, 64 entries */  /* 0x100ca0870 */
    return 0;  /* 0x100ca0870 */
    uint64_t t_878 = sub_100cb9b0c(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8), v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0878 */
    v9_888 = (((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + (*(uint32_t *)(v28_504 + 0x8)) / (*(uint32_t *)(v28_504 + 0x8));  /* 0x100ca0888 */
    v8_894 = (v9_888 * (*(uint32_t *)(v28_504 + 0x8))) / (*(uint32_t *)(v28_504 + 0x8)) * (*(uint32_t *)(v28_504 + 0x8)) - (v9_888 * (*(uint32_t *)(v28_504 + 0x8)));  /* 0x100ca0894 */
    /* decoy store removed: slot never read */
    if ((v8_894 == x0)) goto L_100ca0234;  /* 0x100ca08b0 */
    uint64_t t_8b4 = sub_10174c87c(t_878, v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca08b4 */
L_100ca08c0:;
    *(uint64_t *)(v28_504 + 0xb0) = ((*(uint32_t *)(v28_504 + 0xb0)) > (x0 + 0x101d79230) ? *(uint32_t *)(v28_504 + 0xb0) : x0 + 0x101d79230);  /* 0x100ca08ec */
    *(uint64_t *)(v28_504 + 0xb8) = (v10_760 > (((*(uint32_t *)(a0 + 0x8)) + a2) + x0) ? v10_760 : ((*(uint32_t *)(a0 + 0x8)) + a2) + x0);  /* 0x100ca08ec */
    v8_904 = (0x101d79230 | ((*(uint32_t *)(a0 + 0x8)) + a2)) * (0x101d79230 & ((*(uint32_t *)(a0 + 0x8)) + a2)) + (0x101d79230 & ~ ((*(uint32_t *)(a0 + 0x8)) + a2)) * (((*(uint32_t *)(a0 + 0x8)) + a2) & ~ 0x101d79230);  /* 0x100ca0904 */
    /* 0x100ca090c: movi v1.2s, #1 */
    *(uint64_t *)(v28_504 + 0x94) = *(uint32_t *)(v28_504 + 0x94);  /* 0x100ca0918 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(v28_504 + 0x60)) == (0x101d79230 & ((*(uint32_t *)(a0 + 0x8)) + a2)))) {
        /* 0x100ca0948: bfi x10, x21, #0x10, #0x10 */
        /* 0x100ca0950: bfxil x10, x11, #0, #0x10 */
        *(uint64_t *)(((*(uint64_t *)(v28_504 + 0x68)) + (*(uint32_t *)(v28_504 + 0x60)))) = (a2 << (*(uint32_t *)(v28_504 + 0x94))) | v28_504;  /* 0x100ca0954 */
        *(uint64_t *)(v28_504 + 0x60) = (*(uint32_t *)(v28_504 + 0x60)) + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0960 */
        /* decoy store removed: slot never read */
        if ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0980;  /* 0x100ca097c */
        goto L_100ca0bf0;  /* 0x100ca097c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d79310, (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))));  /* table 101d79310, 64 entries */  /* 0x100ca09a0 */
        return 0;  /* 0x100ca09a0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(v28_504 + 0x70)) > (*(uint32_t *)(v28_504 + 0x90)))) goto L_100ca09c0;  /* 0x100ca09bc */
        goto L_100ca0dec;  /* 0x100ca09bc */
        v12_9d8 = ((*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + (*(uint32_t *)(v28_504 + 0x90)))) | (*(uint32_t *)(v28_504 + 0x94)) != (*(uint32_t *)(v28_504 + 0x94)) ? 0 : /* ubfx */ 0);  /* 0x100ca09d8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d79370, ((/* cinc */ 0) - v12_9d8) & (*(uint32_t *)(v28_504 + 0x94))));  /* table 101d79370, 64 entries */  /* 0x100ca09fc */
        return 0;  /* 0x100ca09fc */
        *(uint64_t *)(v28_504 + 0x90) = /* sbfx */ 0;  /* 0x100ca0a04 */
        v11_a14 = (*(uint32_t *)(v28_504 + 0x60)) | (*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a14 */
        v11_a1c = v11_a14 | (*(uint32_t *)((*(uint64_t *)(v28_504 + 0x78)) + (*(uint32_t *)(v28_504 + 0x90)))) & (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a1c */
        *(uint64_t *)(((*(uint64_t *)(v28_504 + 0x78)) + (*(uint32_t *)(v28_504 + 0x90)))) = v11_a1c | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a24 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0a48;  /* 0x100ca0a44 */
        goto L_100ca0d00;  /* 0x100ca0a44 */
        uint64_t t_a48 = sub_10174f014(t_8b4, v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0a48 */
        /* decoy store removed: slot never read */
        v9_a68 = ax_dispatch(0x101d79270, ((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) == (*(uint32_t *)(v28_504 + 0x94)) ? 1 : 0));  /* 0x100ca0a68 */
        ax_indirect_jump(v9_a68);  /* runtime-computed target */  /* 0x100ca0a74 */
        return 0;  /* 0x100ca0a74 */
        v8_a84 = (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) + 0x27f4)) + (*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(v28_504 + 0x94) + 0x1020f8000)) + 0x27f4)) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0a84 */
        /* decoy store removed: slot never read */
        if ((v8_a84 == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0d08;  /* 0x100ca0aa0 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x20);  /* 0x100ca0aac */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x100ca0ab4 */
        uint64_t t_ac0 = sub_100d7ccb8(*(uint32_t *)(v28_504 + 0x94) + 0x101d5a000, v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0ac0 */
        goto L_100ca0d08;  /* 0x100ca0acc */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) == (*(uint32_t *)(v28_504 + 0x94)))) {
        goto L_100ca0b58;  /* 0x100ca0b00 */
    L_100ca0b04:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(v28_504 + 0x74)) > (*(uint32_t *)(v28_504 + 0x90)))) {
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(v28_504 + 0x74)) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0d28;  /* 0x100ca0b40 */
            goto L_100ca0d2c;  /* 0x100ca0b50 */
        }
    L_100ca0b58:;
        uint64_t t_b64 = sub_100d7dc8c(0 /* unrenderable argument */, v28_504, (((((*(uint32_t *)(a0 + 0x8)) & a1) + ((*(uint32_t *)(a0 + 0x8)) | a1) - x0) + x0) / x0) * x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0b64 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(v28_504 + 0x68)) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0ba4;  /* 0x100ca0b88 */
        uint64_t t_b98 = (uint64_t)_memcpy(t_b64, *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0b98 */
        uint64_t t_ba0 = sub_100d7dea4(*(uint64_t *)(v28_504 + 0x68), *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0ba0 */
        *(uint64_t *)(v28_504 + 0x64) = ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0);  /* 0x100ca0ba8 */
        /* 0x100ca0bb8: bfi x9, x21, #0x10, #0x10 */
        /* 0x100ca0bbc: bfxil x9, x26, #0, #0x10 */
        *(uint64_t *)(((t_b64) + (*(uint32_t *)(v28_504 + 0x60)))) = (*(uint32_t *)(v28_504 + 0x90)) << (*(uint32_t *)(v28_504 + 0x94)) | v28_504;  /* 0x100ca0bc0 */
        *(uint64_t *)(v28_504 + 0x60) = (*(uint32_t *)(v28_504 + 0x60)) + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0bcc */
        /* decoy store removed: slot never read */
        if ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0980;  /* 0x100ca0bec */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0de0;  /* 0x100ca0c0c */
        v10_c18 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x60)) & (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c18 */
        v9_c1c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c1c */
        v9_c34 = (v9_c1c + v10_c18) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & (*(uint32_t *)(v28_504 + 0x94)) + (v9_c1c + v10_c18) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c34 */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = v9_c34 + (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0c3c */
        v10_c50 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78)) + (*(int32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x70));  /* 0x100ca0c50 */
        /* 0x100ca0c54: ccmp x10, x3, #0, ls */
        v10_c58 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78)) <= ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) ? 1 : 0);  /* 0x100ca0c58 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d792f0, v10_c58));  /* table 101d792f0, 64 entries */  /* 0x100ca0c6c */
        return 0;  /* 0x100ca0c6c */
        v9_c70 = ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8)) + 0x8)) + 0x2b0)) + 0x78));  /* 0x100ca0c70 */
        /* decoy store removed: slot never read */
        if (((v9_c70 >> (*(uint32_t *)(v28_504 + 0x94))) != (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0de8;  /* 0x100ca0c90 */
        v0_c98 = (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) & (*(uint32_t *)(v28_504 + 0x94)) | (v9_c70 >> (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0c98 */
        goto L_100ca0d08;  /* 0x100ca0c9c */
        }
    *(uint64_t *)(v28_504 + 0x70) = ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0);  /* 0x100ca0ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79350, (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))));  /* table 101d79350, 64 entries */  /* 0x100ca0cb8 */
    return 0;  /* 0x100ca0cb8 */
    v8_cc8 = (*(uint32_t *)(v28_504 + 0x60)) | (*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x60)) ^ (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0cc8 */
    *(uint64_t *)(((*(uint64_t *)(v28_504 + 0x78)) + (*(uint32_t *)(v28_504 + 0x90)))) = 0;  /* 0x100ca0cd8 */
    *(uint64_t *)(((*(uint64_t *)(v28_504 + 0x78)) + (*(uint32_t *)(v28_504 + 0x90)))) = (v8_cc8 | (0 & (*(uint32_t *)(v28_504 + 0x94)))) | (*(uint32_t *)(v28_504 + 0x94));  /* 0x100ca0ce0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(v28_504 + 0x90)) != (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0a48;  /* 0x100ca0cfc */
L_100ca0d08:;
    return (uint64_t)(*(uint32_t *)(v28_504 + 0x94)) & (*(uint32_t *)(v28_504 + 0x94)) | (*(uint32_t *)(v28_504 + 0x90));  /* 0x100ca0d24 */
L_100ca0d2c:;
    v26_d30 = ((*(uint32_t *)(v28_504 + 0x94)) > ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0));  /* 0x100ca0d30 */
    uint64_t t_d38 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(v28_504 + 0x68), (*(int32_t *)(v28_504 + 0x60)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0d38 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(v28_504 + 0x78)) == (*(uint32_t *)(v28_504 + 0x94)))) goto L_100ca0d98;  /* 0x100ca0d5c */
    uint64_t t_d6c = (uint64_t)_memcpy(t_d38, *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)));  /* 0x100ca0d6c */
    uint64_t t_d74 = sub_100d7dea4(*(uint64_t *)(v28_504 + 0x78), *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0d74 */
    *(uint64_t *)(v28_504 + 0x70) = ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0);  /* 0x100ca0d7c */
    *(uint64_t *)(v28_504 + 0x78) = v26_d30;  /* 0x100ca0d7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79350, (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))));  /* table 101d79350, 64 entries */  /* 0x100ca0d94 */
    return 0;  /* 0x100ca0d94 */
    *(uint64_t *)(v28_504 + 0x70) = ((*(uint32_t *)(v28_504 + 0x94)) > (/* cinc */ 0) ? *(uint32_t *)(v28_504 + 0x94) : /* cinc */ 0);  /* 0x100ca0d9c */
    *(uint64_t *)(v28_504 + 0x78) = v26_d30;  /* 0x100ca0d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79350, (*(uint32_t *)(v28_504 + 0x90)) >> (*(uint32_t *)(v28_504 + 0x94))));  /* table 101d79350, 64 entries */  /* 0x100ca0db4 */
    return 0;  /* 0x100ca0db4 */
    uint64_t t_db8 = sub_10174fa0c(t_d74, *(uint64_t *)(v28_504 + 0x78), (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0db8 */
    goto L_100ca08c0;  /* 0x100ca0dcc */
L_100ca0dd0:;
    uint64_t t_dd0 = sub_10174c32c(t_db8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd0 */
    uint64_t t_dd4 = sub_10174bbc4(t_dd0, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd4 */
    uint64_t t_dd8 = sub_10175031c(t_dd4, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0dd8 */
    uint64_t t_ddc = sub_10174fda8(t_dd8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0ddc */
    uint64_t t_de0 = sub_10174dd48(t_ddc, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0de0 */
    uint64_t t_de4 = sub_10174d854(t_de0, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0de4 */
    uint64_t t_de8 = sub_10174ce58(t_de4, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0de8 */
    uint64_t t_dec = sub_10174e35c(t_de8, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0dec */
    uint64_t t_df0 = sub_10174e708(t_dec, a1, (*(int32_t *)(v28_504 + 0x70)) << (*(uint32_t *)(v28_504 + 0x94)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a4, a5);  /* 0x100ca0df0 */
L_100c9fc70:;  /* target 0x100c9fc70 was not a block leader */
    /* control continues at the address above */
L_100ca0118:;  /* target 0x100ca0118 was not a block leader */
    /* control continues at the address above */
L_100ca0234:;  /* target 0x100ca0234 was not a block leader */
    /* control continues at the address above */
L_100ca02b4:;  /* target 0x100ca02b4 was not a block leader */
    /* control continues at the address above */
L_100ca034c:;  /* target 0x100ca034c was not a block leader */
    /* control continues at the address above */
L_100ca0388:;  /* target 0x100ca0388 was not a block leader */
    /* control continues at the address above */
L_100ca03d0:;  /* target 0x100ca03d0 was not a block leader */
    /* control continues at the address above */
L_100ca0418:;  /* target 0x100ca0418 was not a block leader */
    /* control continues at the address above */
L_100ca0488:;  /* target 0x100ca0488 was not a block leader */
    /* control continues at the address above */
L_100ca04ac:;  /* target 0x100ca04ac was not a block leader */
    /* control continues at the address above */
L_100ca0500:;  /* target 0x100ca0500 was not a block leader */
    /* control continues at the address above */
L_100ca0628:;  /* target 0x100ca0628 was not a block leader */
    /* control continues at the address above */
L_100ca065c:;  /* target 0x100ca065c was not a block leader */
    /* control continues at the address above */
L_100ca0778:;  /* target 0x100ca0778 was not a block leader */
    /* control continues at the address above */
L_100ca07d0:;  /* target 0x100ca07d0 was not a block leader */
    /* control continues at the address above */
L_100ca0818:;  /* target 0x100ca0818 was not a block leader */
    /* control continues at the address above */
L_100ca0840:;  /* target 0x100ca0840 was not a block leader */
    /* control continues at the address above */
L_100ca08b4:;  /* target 0x100ca08b4 was not a block leader */
    /* control continues at the address above */
L_100ca0980:;  /* target 0x100ca0980 was not a block leader */
    /* control continues at the address above */
L_100ca09c0:;  /* target 0x100ca09c0 was not a block leader */
    /* control continues at the address above */
L_100ca0a48:;  /* target 0x100ca0a48 was not a block leader */
    /* control continues at the address above */
L_100ca0a4c:;  /* target 0x100ca0a4c was not a block leader */
    /* control continues at the address above */
L_100ca0ba4:;  /* target 0x100ca0ba4 was not a block leader */
    /* control continues at the address above */
L_100ca0bf0:;  /* target 0x100ca0bf0 was not a block leader */
    /* control continues at the address above */
L_100ca0d00:;  /* target 0x100ca0d00 was not a block leader */
    /* control continues at the address above */
L_100ca0d28:;  /* target 0x100ca0d28 was not a block leader */
    /* control continues at the address above */
L_100ca0d98:;  /* target 0x100ca0d98 was not a block leader */
    /* control continues at the address above */
L_100ca0dbc:;  /* target 0x100ca0dbc was not a block leader */
    /* control continues at the address above */
L_100ca0dd8:;  /* target 0x100ca0dd8 was not a block leader */
    /* control continues at the address above */
L_100ca0ddc:;  /* target 0x100ca0ddc was not a block leader */
    /* control continues at the address above */
L_100ca0de0:;  /* target 0x100ca0de0 was not a block leader */
    /* control continues at the address above */
L_100ca0de8:;  /* target 0x100ca0de8 was not a block leader */
    /* control continues at the address above */
L_100ca0dec:;  /* target 0x100ca0dec was not a block leader */
    /* control continues at the address above */
}