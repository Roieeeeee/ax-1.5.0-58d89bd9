/* helpers around 0x100ca0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100ca0df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca0df4 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    uint64_t t_e1c = sub_100ca1114(a0, a1, a2, a3, a4, a5);  /* 0x100ca0e1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t_e1c != 0x0)) {
        goto L_100ca0f2c;  /* 0x100ca0e70 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1c)) > 0x0)) {
            goto L_100ca0f44;  /* 0x100ca0e94 */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) < 0x1)) goto L_100ca0f44;  /* 0x100ca0eb4 */
            /* decoy store removed: slot never read */
            if ((a2 == 0x0)) goto L_100ca0f2c;  /* 0x100ca0ed0 */
            *(uint16_t *)(a2) = *(uint16_t *)(t_e1c);  /* 0x100ca0ed8 */
            *(uint16_t *)(a2 + 0x2) = *(uint16_t *)(t_e1c + 0x2);  /* 0x100ca0ee0 */
            *(uint16_t *)(a2 + 0x4) = *(uint16_t *)(t_e1c + 0x4);  /* 0x100ca0ee8 */
            *(uint16_t *)(a2 + 0x6) = *(uint16_t *)(t_e1c + 0x6);  /* 0x100ca0ef0 */
            /* 0x100ca0ef4: ucvtf s0, w8 */
            /* 0x100ca0efc: fmul s0, s1, s0 */
            /* 0x100ca0f00: ucvtf s1, w9 */
            /* 0x100ca0f04: fmul s1, s2, s1 */
            *(uint64_t *)(a2 + 0x8) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca0f08 */
            *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca0f08 */
            /* 0x100ca0f10: ucvtf s0, w8 */
            /* 0x100ca0f1c: fmul s0, s1, s0 */
            /* 0x100ca0f20: ucvtf s1, w8 */
            /* 0x100ca0f24: fmul s1, s2, s1 */
            *(uint64_t *)(a2 + 0x10) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca0f28 */
            *(uint64_t *)(a2 + 0x18) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca0f28 */
            return (uint64_t)(t_e1c != (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100ca0f40 */
            uint64_t t_f44 = sub_1017508e0((t_e1c != (*(uint32_t *)(a0 + 0x54)) ? 1 : 0), a1, a2, a3, a4, a5);  /* 0x100ca0f44 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100ca0f2c:;  /* target 0x100ca0f2c was not a block leader */
    /* control continues at the address above */
L_100ca0f44:;  /* target 0x100ca0f44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca0f48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca0f48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t v10_fd0 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) {
    L_100ca0fac:;
        /* decoy store removed: slot never read */
        v10_fd0 = ax_dispatch(0x101d793e0, ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70)) > (a1 | 0x7ffff) & (a1 ^ 0xfff80000) ? 1 : 0));  /* 0x100ca0fd0 */
        ax_indirect_jump(v10_fd0);  /* runtime-computed target */  /* 0x100ca0fd8 */
        return 0;  /* 0x100ca0fd8 */
    L_100ca0fdc:;
        /* 0x100ca0fe4: eon w10, w9, w1 */
        /* decoy store removed: slot never read */
        if ((((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) | 0xc00fffff) == 0x1)) {
            goto L_100ca1074;  /* 0x100ca1004 */
        }
        t1 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + ((a1 | 0x7ffff) & (a1 ^ 0xfff80000)))) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + ((a1 | 0x7ffff) & (a1 ^ 0xfff80000)))) | 0x40000000);  /* 0x100ca1010 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x1)) {
        L_100ca1030:;
            /* 0x100ca103c: ccmp w10, w9, #4, ge */
            /* decoy store removed: slot never read */
            if (((/* sbfx */ 0) <= 0x0)) {
            L_100ca1058:;
                return (uint64_t)(*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x68)) + (/* sbfx */ 0);  /* 0x100ca1068 */
            }
            t2 = sub_101752484((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x68)) + (/* sbfx */ 0), a1, a2, a3, a4, a5);  /* 0x100ca106c */
        L_100ca1070:;
            t3 = sub_101750f28(t2, a1, a2, a3, a4, a5);  /* 0x100ca1070 */
        L_100ca1074:;
            t4 = sub_1017512e4(t3, a1, a2, a3, a4, a5);  /* 0x100ca1074 */
            }
        t5 = sub_101751f34(t4, a1, a2, a3, a4, a5);  /* 0x100ca1078 */
            }
    t6 = sub_101751b6c(t5, a1, a2, a3, a4, a5);  /* 0x100ca107c */
}

uint64_t sub_100ca1080(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1080 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100ca1114(a0, a1, a2, a3, a4, a5);  /* 0x100ca10a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ca10fc:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ca10fc */
        }
        { /* branch to 0x100ca12b8 outside this function */ }  /* 0x100ca1100 */
    }
    return (uint64_t)a0;  /* 0x100ca1110 */
}

uint64_t sub_100ca1114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100ca12a0;  /* 0x100ca11a4 */
L_100ca11a8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) {
    L_100ca11d0:;
        /* decoy store removed: slot never read */
        if (((a1 & 0x7ffff) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70)))) goto L_100ca1224;  /* 0x100ca11f0 */
        goto L_100ca12a0;  /* 0x100ca11f0 */
    }
    t1 = sub_100c62064(a0, a1, a2, a3, a4, a5);  /* 0x100ca11f8 */
    /* decoy store removed: slot never read */
    if (((a1 & 0x7ffff) < (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70)))) goto L_100ca1224;  /* 0x100ca1220 */
    goto L_100ca12a0;  /* 0x100ca1220 */
L_100ca1224:;
    t2 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) ^ 0xbfffffff) != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) ? 1 : 0);  /* 0x100ca123c */
    t3 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) ^ 0xbfffffff) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) ? 1 : 0);  /* 0x100ca1240 */
    t4 = t3 ^ (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) ^ a1) != 0x3ff00000 ? 1 : 0);  /* 0x100ca124c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79460, t4 | ((/* csinc */ 0) ^ 0x1)));  /* table 101d79460, 64 entries */  /* 0x100ca126c */
    return 0;  /* 0x100ca126c */
L_100ca1270:;
    /* 0x100ca127c: ccmp w10, w9, #4, ge */
    /* decoy store removed: slot never read */
    if (((/* sbfx */ 0) <= 0x0)) {
    L_100ca1298:;
    L_100ca12a0:;
        return (uint64_t)(*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x68)) + (/* sbfx */ 0);  /* 0x100ca12b0 */
    }
    t5 = sub_10175290c((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x68)) + (/* sbfx */ 0), a1, a2, a3, a4, a5);  /* 0x100ca12b4 */
}

uint64_t sub_100ca12b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca12b8 */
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
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) {
    L_100ca1328:;
        t1 = sub_100ca0f48(a0, a1, a2, a3, a4, a5);  /* 0x100ca1330 */
        /* decoy store removed: slot never read */
        if ((t1 == 0x0)) {
        L_100ca1350:;
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x70)) > (a1 & 0x7ffff))) {
                goto L_100ca1448;  /* 0x100ca1374 */
            }
            t2 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & 0x40080000) == 0x40000000 ? 1 : 0);  /* 0x100ca1390 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d794b0, t2));  /* table 101d794b0, 64 entries */  /* 0x100ca13a4 */
            return 0;  /* 0x100ca13a4 */
        L_100ca13a8:;
            *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & -1074266113;  /* 0x100ca13b0 */
            t3 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & 0x100000) + ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) | 0x100000);  /* 0x100ca13c8 */
            t4 = (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & 0x40080000) == 0x40000000 ? 0x100000 : /* ands */ 0);  /* 0x100ca13d4 */
            t5 = (t4 & ~ ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & 0x80000000)) | ~ (t4 | ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) & 0x80000000));  /* 0x100ca13e4 */
            *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x78)) + (a1 & 0x7ffff))) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x90)) & 0xfffff) | ~ t5;  /* 0x100ca13ec */
            *(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x90) = a1 & 0x7ffff;  /* 0x100ca13f4 */
            t6 = (*(uint32_t *)(a0 + 0x8)) + (*(uint16_t *)(t1 + 0x6)) * (*(uint32_t *)(a0 + 0x8)) & (*(uint16_t *)(t1 + 0x4)) + (*(uint32_t *)(a0 + 0x8)) | (*(uint16_t *)(t1 + 0x4));  /* 0x100ca1418 */
            /* 0x100ca1420: movi v1.2s, #1 */
            *(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x9c) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0x9c);  /* 0x100ca142c */
            *(uint64_t *)(t1 + 0x4) = 0;  /* 0x100ca1430 */
        }
        return (uint64_t)t1;  /* 0x100ca1440 */
    }
    t7 = sub_101753940(t1, a1, a2, a3, a4, a5);  /* 0x100ca1444 */
L_100ca1448:;
    t8 = sub_101752c80(t7, a1, a2, a3, a4, a5);  /* 0x100ca1448 */
L_100ca144c:;
    t9 = sub_10175307c(t8, a1, a2, a3, a4, a5);  /* 0x100ca144c */
}

uint64_t sub_100ca1450(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1450 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100ca1734;  /* 0x100ca151c */
L_100ca1520:;
    /* decoy store removed: slot never read */
    if (((a3 - 0x10) < -65535)) goto L_100ca1738;  /* 0x100ca1544 */
L_100ca1548:;
    /* decoy store removed: slot never read */
    if (((a4 - 0x10) < -65535)) goto L_100ca173c;  /* 0x100ca1568 */
L_100ca156c:;
    /* 0x100ca1574: fmov s8, s1 */
    /* 0x100ca1580: fmov s1, #-1.00000000 */
    t1 = sub_100ca1744(a1, a1, a2, a3, a4, a5);  /* 0x100ca1588 */
    t2 = sub_100c9f8a4(a0, a3, a4, 0x0, a4, a5);  /* 0x100ca15a0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100ca170c;  /* 0x100ca15c0 */
L_100ca15c4:;
    t3 = sub_100ca0f48(a0, t2, a4, 0x0, a4, a5);  /* 0x100ca15cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79500, *(uint8_t *)(a0 + 0x51)));  /* table 101d79500, 64 entries */  /* 0x100ca15e8 */
    return 0;  /* 0x100ca15e8 */
L_100ca15ec:;
    /* decoy store removed: slot never read */
    if ((a2 < (*(int32_t *)(t1 + 0x20)))) goto L_100ca1650;  /* 0x100ca160c */
    goto L_100ca1698;  /* 0x100ca160c */
L_100ca1610:;
    t4 = sub_100c60c68(a0, *(uint64_t *)(a0 + 0x38), *(uint16_t *)(t3), *(uint16_t *)(t3 + 0x2), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1628 */
    /* decoy store removed: slot never read */
    if ((a2 < (*(int32_t *)(t1 + 0x20)))) goto L_100ca1650;  /* 0x100ca164c */
    goto L_100ca1698;  /* 0x100ca164c */
L_100ca1650:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((*(uint64_t *)(t1 + 0x28)) + (a2))) < 0xfffe)) {
        goto L_100ca1698;  /* 0x100ca1674 */
    }
    t5 = sub_100ca1a60(t1, a2, *(uint16_t *)(t3), *(uint16_t *)(t3 + 0x2), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1680 */
    t6 = sub_100ca186c(a0, a1, t1, t5, *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1694 */
L_100ca1698:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ca16a8: ucvtf s2, s2 */
    /* 0x100ca16ac: fadd s0, s0, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100ca16b8: ucvtf s0, s0 */
    /* 0x100ca16bc: fadd s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x20)) < (*(uint32_t *)(t3 + 0x6)))) {
    L_100ca16f4:;
        t7 = sub_100ca1bb8(a0, t1, *(uint64_t *)(*(uint64_t *)(a1 + 0x28)), fp - (*(uint32_t *)(t3 + 0x6)), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1708 */
    L_100ca170c:;
        return (uint64_t)t2;  /* 0x100ca1730 */
    L_100ca1734:;
        t8 = sub_101754ecc(t2, t1, *(uint64_t *)(*(uint64_t *)(a1 + 0x28)), fp - (*(uint32_t *)(t3 + 0x6)), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1734 */
    L_100ca1738:;
        t9 = sub_101754864(t8, t1, *(uint64_t *)(*(uint64_t *)(a1 + 0x28)), fp - (*(uint32_t *)(t3 + 0x6)), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1738 */
    L_100ca173c:;
        t10 = sub_1017541e8(t9, t1, *(uint64_t *)(*(uint64_t *)(a1 + 0x28)), fp - (*(uint32_t *)(t3 + 0x6)), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca173c */
    }
    t11 = sub_101753e4c(t10, t1, *(uint64_t *)(*(uint64_t *)(a1 + 0x28)), fp - (*(uint32_t *)(t3 + 0x6)), *(uint16_t *)(t3 + 0x4), *(uint16_t *)(t3 + 0x6));  /* 0x100ca1740 */
}

uint64_t sub_100ca1744(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1744 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100ca176c: fmov s2, #0.50000000 */
    /* 0x100ca1770: fadd s0, s0, s2 */
    /* 0x100ca1774: fcvtzs s0, s0 */
    /* 0x100ca1778: scvtf s0, s0 */
    /* 0x100ca1780: fcmp s1, #0.0 */
    /* 0x100ca1784: fcsel s1, s2, s1, mi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x14)))) {
    L_100ca17d8:;
        /* 0x100ca17dc: fcmp s2, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x14) + 0x101d79000) + (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca17f4 */
        return 0;  /* 0x100ca17f4 */
    L_100ca17f8:;
        /* 0x100ca17fc: fcmp s2, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x14) + 0x101d79000) + (((*(uint64_t *)(a0)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca1814 */
        return 0;  /* 0x100ca1814 */
    }
    t1 = sub_100ce22f0(*(uint64_t *)(a0 + 0x8), a0, a2, a3, a4, a5);  /* 0x100ca1824 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a0 + 0x14) + 0x101d79000) + ((t1 == (*(uint32_t *)((*(uint64_t *)(a0)) + 0x18)) ? 1 : 0)));  /* 0x100ca1840 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca1848 */
    return 0;  /* 0x100ca1848 */
L_100ca184c:;
    /* ldr w9, [x20 + 0xa4] (untracked base) */
    *(uint64_t *)(t1 + 0x50) = x0;  /* 0x100ca1850 */
    *(uint64_t *)(a0) = t1;  /* 0x100ca1854 */
L_100ca185c:;
    return (uint64_t)t1;  /* 0x100ca1868 */
}

uint64_t sub_100ca186c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca186c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3 + 0x28)) == 0x1)) {
    L_100ca1914:;
        t1 = sub_100ca12b8(a0, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1914 */
        *(uint64_t *)(a3 + 0x28) = -1;  /* 0x100ca191c */
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(a1 + 0x32)) == (/* ubfx */ 0))) goto L_100ca1a50;  /* 0x100ca1948 */
        goto L_100ca1978;  /* 0x100ca1948 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x32)) == (/* ubfx */ 0))) goto L_100ca1a50;  /* 0x100ca1974 */
L_100ca1978:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x30)) == (/* ubfx */ 0))) goto L_100ca1a50;  /* 0x100ca1994 */
L_100ca1998:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x38)) > a3)) goto L_100ca1a54;  /* 0x100ca19b4 */
L_100ca19b8:;
    /* 0x100ca19c0: smaddl x9, w10, w11, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x38)) > a3)) {
        goto L_100ca1a54;  /* 0x100ca19dc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2 + 0x20)) > (/* ubfx */ 0))) {
        goto L_100ca1a58;  /* 0x100ca1a00 */
    }
    *(uint16_t *)(((*(uint64_t *)(a2 + 0x28)) + (/* ubfx */ 0))) = 0xffff;  /* 0x100ca1a0c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a2)) > (/* ubfx */ 0))) {
        goto L_100ca1a5c;  /* 0x100ca1a2c */
    }
    *(uint64_t *)(((*(uint64_t *)(a2 + 0x8)) + (/* ubfx */ 0))) = *(uint32_t *)(a2 + 0x10);  /* 0x100ca1a38 */
    return (uint64_t)t1;  /* 0x100ca1a4c */
L_100ca1a50:;
    t2 = sub_101756698(t1, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1a50 */
L_100ca1a54:;
    t3 = sub_101755be4(t2, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1a54 */
L_100ca1a58:;
    t4 = sub_101755444(t3, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1a58 */
L_100ca1a5c:;
    t5 = sub_10175580c(t4, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1a5c */
}

uint64_t sub_100ca1a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1a60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < (*(int32_t *)(a0 + 0x20)))) {
    L_100ca1af8:;
        t1 = sub_100ce17a0(a0, a1, 0x0, a3, a4, a5);  /* 0x100ca1b00 */
        /* 0x100ca1b10: smaddl x8, w9, w10, x8 */
        goto L_100ca1ba8;  /* 0x100ca1b1c */
    }
    /* decoy store removed: slot never read */
    if ((-1 > (*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint64_t *)(a0 + 0x38)))))) goto L_100ca1b68;  /* 0x100ca1b44 */
L_100ca1b48:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint64_t *)(a0 + 0x38)))) == 0xffff)) goto L_100ca1af8;  /* 0x100ca1b64 */
    goto L_100ca1b88;  /* 0x100ca1b64 */
L_100ca1b68:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((*(uint64_t *)(a0 + 0x28)) + (*(uint64_t *)(a0 + 0x38)))) == 0xfffe)) {
    L_100ca1b88:;
        /* 0x100ca1b90: umaddl x0, w8, w10, x9 */
        goto L_100ca1ba8;  /* 0x100ca1b94 */
    }
    /* 0x100ca1ba4: smaddl x0, w9, w10, x8 */
L_100ca1ba8:;
    return (uint64_t)(t1 == 0x0 ? *(uint64_t *)(a0 + 0x38) : t1);  /* 0x100ca1bb4 */
}

uint64_t sub_100ca1bb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca1bb8 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x30)) == w9)) goto L_100ca1d70;  /* 0x100ca1d20 */
L_100ca1d24:;
    /* 0x100ca1d2c: smaddl x8, w24, w9, x8 */
    *(uint64_t *)((*(uint64_t *)(a1 + 0x38)) + 0x1c) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1d38 */
    *(uint64_t *)(*(uint64_t *)(a1 + 0x38)) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1d3c */
    *(uint64_t *)((*(uint64_t *)(a1 + 0x38)) + 0x8) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1d3c */
    *(uint64_t *)(a1 + 0x30) = (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a3 + 0x1c));  /* 0x100ca1d48 */
    /* 0x100ca1d50: ccmp w8, w24, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x30)) < (*(uint32_t *)(a3 + 0x1c)))) goto L_100ca1d6c;  /* 0x100ca1d68 */
    goto L_100ca1e54;  /* 0x100ca1d68 */
L_100ca1d6c:;
    t1 = sub_101758aa0(a0, a1, a2, a3, a4, a5);  /* 0x100ca1d6c */
L_100ca1d70:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x30)) == (*(uint32_t *)(a3 + 0x1c)))) {
    L_100ca1d90:;
        goto L_100ca1db4;  /* 0x100ca1dac */
    }
L_100ca1db4:;
    t2 = ((*(uint32_t *)(a3 + 0x1c)) > (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a3 + 0x1c)) ? *(uint32_t *)(a3 + 0x1c) : (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a3 + 0x1c)));  /* 0x100ca1db8 */
    /* 0x100ca1dc0: smull x0, w26, w27 */
    t3 = sub_100d7dc8c(t1, a1, a2, a3, a4, a5);  /* 0x100ca1dc4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x38)) == (*(uint32_t *)(a3 + 0x1c)))) {
    L_100ca1dec:;
        /* 0x100ca1df4: smull x2, w8, w9 */
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a1 + 0x38), a2);  /* 0x100ca1dfc */
        t5 = sub_100d7dea4(*(uint64_t *)(a1 + 0x38), *(uint64_t *)(a1 + 0x38), a2, a3, a4, a5);  /* 0x100ca1e04 */
    }
    *(uint64_t *)(a1 + 0x34) = t2;  /* 0x100ca1e0c */
    /* 0x100ca1e14: smaddl x8, w8, w27, x23 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0x30)) + 0x1c) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1e20 */
    *(uint64_t *)(*(uint32_t *)(a1 + 0x30)) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1e24 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0x30)) + 0x8) = *(uint32_t *)(a3 + 0x1c);  /* 0x100ca1e24 */
    *(uint64_t *)(a1 + 0x30) = (*(uint32_t *)(a1 + 0x30)) + (*(uint32_t *)(a3 + 0x1c));  /* 0x100ca1e30 */
    /* 0x100ca1e38: ccmp w8, w24, #8, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x30)) < (*(uint32_t *)(a3 + 0x1c)))) goto L_100ca1d6c;  /* 0x100ca1e50 */
L_100ca1e54:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x30)) > (*(uint32_t *)(a3 + 0x1c)))) goto L_100ca21ec;  /* 0x100ca1e74 */
L_100ca1e78:;
    /* 0x100ca1e7c: umaddl x22, w24, w8, x9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3 + 0x28)) == (*(uint32_t *)(a3 + 0x1c)))) goto L_100ca1f90;  /* 0x100ca1e9c */
L_100ca1ea0:;
    t6 = sub_100ca0f48(a0, *(uint32_t *)(a3 + 0x28), a2, a3, a4, a5);  /* 0x100ca1ea4 */
    /* 0x100ca1eac: fcmeq v0.4s, v0.4s, #0.0 */
    /* 0x100ca1eb4: xtn v0.4h, v0.4s */
    /* 0x100ca1eb8: umaxv h0, v0.4h */
    /* 0x100ca1ebc: fmov w8, s0 */
    t7 = (ax_dispatch(0x101d79690, ((*(uint32_t *)(a3 + 0x28)) == (*(uint32_t *)(a3 + 0x1c)) ? 1 : 0))) ^ (*(uint32_t *)(a3 + 0x18));  /* 0x100ca1ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d796a0, t7 & (*(uint32_t *)(a3 + 0x18))));  /* table 101d796a0, 64 entries */  /* 0x100ca1edc */
    return 0;  /* 0x100ca1edc */
L_100ca1ee0:;
    /* 0x100ca1ee4: ucvtf s0, w8 */
    /* 0x100ca1eec: ucvtf s1, w9 */
    /* 0x100ca1ef8: ucvtf s2, w8 */
    t8 = (*(uint16_t *)(t6 + 0x6)) & (*(uint16_t *)(t6 + 0x2)) + (*(uint16_t *)(t6 + 0x6)) | (*(uint16_t *)(t6 + 0x2));  /* 0x100ca1f08 */
    /* 0x100ca1f0c: ucvtf s3, w9 */
    /* 0x100ca1f24: fmul v0.4s, v4.4s, v0.4s */
    *(uint64_t *)(a3 + 0x18) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca1f28 */
    /* 0x100ca1f34: bfxil w9, w8, #0, #0x1a */
    *(uint64_t *)(a1 + 0x4c) = *(uint32_t *)(a1 + 0x4c);  /* 0x100ca1f38 */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(a0 + 0x54)))) goto L_100ca1f58;  /* 0x100ca1f54 */
    goto L_100ca1fac;  /* 0x100ca1f54 */
L_100ca1f58:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3)) == (*(uint32_t *)(a0 + 0x54)))) goto L_100ca2138;  /* 0x100ca1f74 */
L_100ca1f78:;
    *(uint8_t *)((*(uint64_t *)(a0 + 0x38)) + 0x56) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca1f80 */
    *(uint8_t *)(a0 + 0x53) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca1f84 */
    goto L_100ca2138;  /* 0x100ca1f8c */
L_100ca1f90:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3)) == (*(uint32_t *)(a0 + 0x54)))) goto L_100ca1f58;  /* 0x100ca1fa8 */
L_100ca1fac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) < (*(uint32_t *)(a0 + 0x54)))) goto L_100ca21fc;  /* 0x100ca1fcc */
L_100ca1fd0:;
    /* 0x100ca1fdc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) != (*(uint32_t *)(a0 + 0x54)))) goto L_100ca20ac;  /* 0x100ca1ff4 */
L_100ca1ff8:;
    /* 0x100ca1ff8: fmov s0, #1.00000000 */
    /* 0x100ca2004: fmul s2, s0, s2 */
    /* 0x100ca2008: fmul s0, s0, s3 */
    /* 0x100ca200c: fcmp s1, s0 */
    /* 0x100ca2010: fcsel s0, s0, s1, gt */
    /* 0x100ca2014: fcmp s1, s2 */
    /* 0x100ca2018: fcsel s0, s2, s0, mi */
    /* 0x100ca201c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a1 + 0x58)) + 0x20)) != (*(uint32_t *)(a0 + 0x54)))) goto L_100ca203c;  /* 0x100ca2038 */
    goto L_100ca20f4;  /* 0x100ca2038 */
L_100ca203c:;
    /* 0x100ca203c: fsub s1, s0, s1 */
    /* 0x100ca2040: fmov s2, #0.50000000 */
    /* 0x100ca2044: fmul s1, s1, s2 */
    /* 0x100ca2048: fcvtzs s3, s1 */
    /* 0x100ca204c: scvtf s3, s3 */
    /* 0x100ca2054: fcsel s1, s3, s1, ne */
    /* 0x100ca205c: fadd s3, s1, s3 */
    /* 0x100ca2064: fadd s1, s1, s4 */
    *(uint64_t *)(a3 + 0x10) = *(uint32_t *)(a3 + 0x10);  /* 0x100ca2068 */
    /* 0x100ca206c: fadd s1, s0, s2 */
    /* 0x100ca2070: fcvtzs s1, s1 */
    /* 0x100ca2074: scvtf s1, s1 */
    /* 0x100ca207c: fcsel s0, s1, s0, ne */
    /* 0x100ca2084: fadd s0, s1, s0 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)((*(uint32_t *)(a3)) + 0x60);  /* 0x100ca2088 */
    *(uint64_t *)(a3 + 0xc) = *(uint32_t *)((*(uint32_t *)(a3)) + 0x60);  /* 0x100ca2088 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3)) == (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)))) goto L_100ca2138;  /* 0x100ca20a8 */
    goto L_100ca1f78;  /* 0x100ca20a8 */
L_100ca20ac:;
    /* 0x100ca20b0: fdiv s0, s1, s0 */
    /* 0x100ca20bc: fmul s2, s0, s2 */
    /* 0x100ca20c0: fmul s0, s0, s3 */
    /* 0x100ca20c4: fcmp s1, s0 */
    /* 0x100ca20c8: fcsel s0, s0, s1, gt */
    /* 0x100ca20cc: fcmp s1, s2 */
    /* 0x100ca20d0: fcsel s0, s2, s0, mi */
    /* 0x100ca20d4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3)) != (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)))) goto L_100ca203c;  /* 0x100ca20f0 */
L_100ca20f4:;
    /* 0x100ca20f4: fmov s1, #0.50000000 */
    /* 0x100ca20f8: fadd s1, s0, s1 */
    /* 0x100ca20fc: fcvtzs s1, s1 */
    /* 0x100ca2100: scvtf s1, s1 */
    /* 0x100ca2108: fcsel s0, s1, s0, ne */
    /* 0x100ca2110: fadd s0, s1, s0 */
    *(uint64_t *)(a3 + 0x4) = *(uint32_t *)((*(uint32_t *)(a3)) + 0x60);  /* 0x100ca2114 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a3)) == (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)))) goto L_100ca2138;  /* 0x100ca2134 */
    goto L_100ca1f78;  /* 0x100ca2134 */
L_100ca2138:;
    t9 = sub_100ce1024(a1, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca2144 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) > (*(uint32_t *)(a3)))) {
        goto L_100ca21f0;  /* 0x100ca2164 */
    }
    *(uint64_t *)(((*(uint64_t *)(a1 + 0x8)) + ((*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60))))) = *(uint32_t *)(a3 + 0x4);  /* 0x100ca2170 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d79710, ((*(uint32_t *)(a1 + 0x20)) > (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) ? 1 : 0));  /* 0x100ca2188 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ca2190 */
    return 0;  /* 0x100ca2190 */
L_100ca2194:;
    *(uint16_t *)(((*(uint64_t *)(a1 + 0x28)) + ((*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60))))) = *(uint32_t *)(a1 + 0x30);  /* 0x100ca2198 */
    t11 = (*(uint32_t *)(a3 + 0x4)) << (*(uint32_t *)(a3)) >> (*(uint32_t *)(a3 + 0x4)) ^ (*(uint32_t *)(a3 + 0x4)) & (*(uint32_t *)(a3));  /* 0x100ca21ac */
    *(uint8_t *)(((*(uint64_t *)(a1 + 0x58)) + (*(uint32_t *)(a3)) + 0x34)) = (*(uint8_t *)((*(uint64_t *)(a1 + 0x58)) + (*(uint32_t *)(a3)) + 0x34)) | t11;  /* 0x100ca21c4 */
    return (uint64_t)a3;  /* 0x100ca21e8 */
L_100ca21ec:;
    t12 = sub_101758434(a3, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca21ec */
L_100ca21f0:;
    t13 = sub_101757cb0(t12, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca21f0 */
L_100ca21f4:;
    t14 = sub_101758070(t13, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca21f4 */
L_100ca21f8:;
    t15 = sub_101756eac(t14, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca21f8 */
L_100ca21fc:;
    t16 = sub_101757914(t15, (*(uint32_t *)(a3)) >> (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)) + (*(uint32_t *)((*(uint32_t *)(a3)) + 0x60)), a2, a3, a4, a5);  /* 0x100ca21fc */
}

uint64_t sub_100ca2200(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca2200 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0xa)) goto L_100ca233c;  /* 0x100ca2264 */
L_100ca2268:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x2)) {
        goto L_100ca233c;  /* 0x100ca2288 */
    }
    t1 = sub_100ca0f48(a0, *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xec), a2, a3, a4, a5);  /* 0x100ca22ac */
    /* 0x100ca22bc: umaddl x8, w24, w9, x8 */
    /* 0x100ca22c8: fmov s0, w11 */
    /* 0x100ca22d4: ucvtf v0.2s, v0.2s */
    /* 0x100ca22dc: fadd v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(a3) = 0x4198000041400000;  /* 0x100ca22e0 */
    *(uint64_t *)(a2) = x10;  /* 0x100ca22e4 */
    /* 0x100ca22ec: fmul v1.2s, v0.2s, v1.2s */
    *(uint64_t *)(a4) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca22f0 */
    /* 0x100ca22f8: fadd v2.2s, v0.2s, v1.2s */
    /* 0x100ca2300: fmul v3.2s, v2.2s, v3.2s */
    *(uint64_t *)(a4 + 0x8) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca2304 */
    /* 0x100ca230c: fmov s3, w8 */
    /* 0x100ca2310: fadd s3, s0, s3 */
    /* 0x100ca231c: fmul v0.2s, v0.2s, v4.2s */
    *(uint64_t *)(a5) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca2320 */
    /* 0x100ca2324: fadd s0, s3, s1 */
    /* 0x100ca2330: fmul v0.2s, v2.2s, v1.2s */
    *(uint64_t *)(a5 + 0x8) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca2334 */
L_100ca233c:;
    return (uint64_t)*(uint32_t *)(a0 + 0x54);  /* 0x100ca2350 */
}

uint64_t sub_100ca2354(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca2354 */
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
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    t1 = sub_100cb9be8(a0, a1, a2, a3, a4, a5);  /* 0x100ca2384 */
    t2 = sub_100c5ce98(a0, a1, a2, a3, a4, a5);  /* 0x100ca2394 */
    t3 = sub_100ca5cd0(a0, t1, t1 >> 0x20, a3, a4, a5);  /* 0x100ca23a4 */
    t4 = sub_100c62064(a0, t1, t1 >> 0x20, a3, a4, a5);  /* 0x100ca23ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101d79750;  /* 0x100ca23e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x78)) == 0x0)) goto L_100ca24cc;  /* 0x100ca2450 */
L_100ca2454:;
    /* 0x100ca2458: smaddl x21, w8, w9, x20 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t1 + 0x80)) == 0x0)) goto L_100ca247c;  /* 0x100ca2478 */
    goto L_100ca25a4;  /* 0x100ca2478 */
L_100ca247c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x18)) == 0x0)) goto L_100ca25c4;  /* 0x100ca249c */
L_100ca24a0:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x18) */  /* 0x100ca24a8 */
    /* decoy store removed: slot never read */
    if (((t1 + 0x90) == (t1 >> 0x20))) goto L_100ca24cc;  /* 0x100ca24c8 */
    goto L_100ca2584;  /* 0x100ca24c8 */
L_100ca24cc:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100ca256c;  /* 0x100ca24f0 */
L_100ca24f4:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((t1 + 0x90) + 0x20)) == 0x0)) {
    L_100ca2520:;
        t5 = sub_100c62870(a0, t1 + 0x90, t1 >> 0x20, a3, a4, a5);  /* 0x100ca252c */
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101d797b0, ((uint64_t)(((uint64_t)ax_frame) + 0x84) == (uint64_t)(((uint64_t)ax_frame) + 0x84) + (*(int32_t *)((t1 + 0x90) + 0x20)) ? 1 : 0));  /* 0x100ca2540 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ca2548 */
        return 0;  /* 0x100ca2548 */
    }
    /* decoy store removed: slot never read */
    if ((((t1 >> 0x20) + 0x8) == (t1 >> 0x20) + (*(int32_t *)(a0 + 0x68)))) goto L_100ca256c;  /* 0x100ca2568 */
    goto L_100ca24f4;  /* 0x100ca2568 */
L_100ca256c:;
    return (uint64_t)t5;  /* 0x100ca2580 */
L_100ca2584:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((t1 + 0x90) + 0x80)) == 0x0)) goto L_100ca247c;  /* 0x100ca25a0 */
L_100ca25a4:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint64_t *)((*(uint64_t *)((t1 + 0x90) + 0x80)) + 0x18)) == 0x0 ? 1 : 0)));  /* 0x100ca25b8 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ca25c0 */
    return 0;  /* 0x100ca25c0 */
L_100ca25c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((((t1 + 0x90) + 0x90) == ((t1 >> 0x20) + 0x8) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca25e0 */
    return 0;  /* 0x100ca25e0 */
}

uint64_t sub_100ca25e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca25e4 */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a5c)) == 0x0)) goto L_100ca2730;  /* 0x100ca26f4 */
    *(uint64_t *)(0x102080a5c) = 0x1;  /* 0x100ca26fc */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xb9) = 0x1;  /* 0x100ca2704 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100ca298c;  /* 0x100ca272c */
    goto L_100ca2814;  /* 0x100ca272c */
    *(uint16_t *)(0x101d5adb2) = 0xffdf;  /* 0x100ca2754 */
    *(uint16_t *)(0x101d5adb2 + 0x2) = 0xff;  /* 0x100ca2778 */
    *(uint16_t *)(0x101d5adb2 + 0x4) = 0x0;  /* 0x100ca2788 */
    *(uint64_t *)(ax_dispatch(0x101d797d0, ((*(int32_t *)(a0 + 0x68)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x100ca2790 */
    *(uint8_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xb9) = 0x1;  /* 0x100ca2798 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x68)) == 0x0)) goto L_100ca298c;  /* 0x100ca27c0 */
    goto L_100ca2814;  /* 0x100ca27c0 */
    /* ldrh w1, [x20 + 0x30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ca2874;  /* 0x100ca27e0 */
    t1 = sub_100ca1a60(x19, x0, a2, a3, a4, a5);  /* 0x100ca27e8 */
    /* ldrsw x8, [x20 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ca296c;  /* 0x100ca2810 */
    goto L_100ca289c;  /* 0x100ca2810 */
    /* 0x100ca281c: fmov s1, #-1.00000000 */
    t2 = sub_100ca1744(x25 + x0, x0, a2, a3, a4, a5);  /* 0x100ca2824 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((x25 + x0) + 0x32)) == (*(uint32_t *)((x25 + x0) + 0x1c)))) goto L_100ca27c4;  /* 0x100ca2848 */
    t3 = sub_100ca1a60(t2, *(uint16_t *)((x25 + x0) + 0x32), a2, a3, a4, a5);  /* 0x100ca2850 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((x25 + x0) + 0x30)) == (*(uint32_t *)((x25 + x0) + 0x1c)))) goto L_100ca2874;  /* 0x100ca2870 */
    goto L_100ca27e4;  /* 0x100ca2870 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((x25 + x0) + 0x20)) == (*(uint32_t *)((x25 + x0) + 0x1c)))) goto L_100ca296c;  /* 0x100ca2898 */
    /* ldr x8, [x250] (untracked base) */
    t4 = *(uint16_t *)(((*(uint64_t *)(x0 + 0x40)) == (*(uint32_t *)((x25 + x0) + 0x1c)) ? 0x101d5adb2 : *(uint64_t *)(x0 + 0x40)));  /* 0x100ca28ac */
    /* decoy store removed: slot never read */
    if ((t4 == (*(uint32_t *)((x25 + x0) + 0x1c)))) goto L_100ca294c;  /* 0x100ca28c8 */
    t5 = *(uint16_t *)(((*(uint64_t *)(x0 + 0x40)) == (*(uint32_t *)((x25 + x0) + 0x1c)) ? 0x101d5adb2 : *(uint64_t *)(x0 + 0x40)) + 0x2);  /* 0x100ca28cc */
    /* decoy store removed: slot never read */
    if ((t4 > t5)) goto L_100ca292c;  /* 0x100ca28e8 */
L_100ca28ec:;
    t6 = sub_100ca1a60(t2, t4 & (*(uint32_t *)((x25 + x0) + 0x1c)), a2, a3, a4, a5);  /* 0x100ca28f4 */
    t7 = *(uint16_t *)(((*(uint64_t *)(x0 + 0x40)) == (*(uint32_t *)((x25 + x0) + 0x1c)) ? 0x101d5adb2 : *(uint64_t *)(x0 + 0x40)));  /* 0x100ca28f8 */
    /* 0x100ca2904: ccmp w27, w8, #2, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79850, (t4 >= (*(uint32_t *)((x25 + x0) + 0x1c)) ? 1 : 0) ^ (*(uint32_t *)((x25 + x0) + 0x1c))));  /* table 101d79850, 64 entries */  /* 0x100ca2920 */
    return 0;  /* 0x100ca2920 */
    goto L_100ca28ec;  /* 0x100ca2928 */
L_100ca292c:;
    t8 = *(uint16_t *)(((*(uint64_t *)(x0 + 0x40)) == (*(uint32_t *)((x25 + x0) + 0x1c)) ? 0x101d5adb2 : *(uint64_t *)(x0 + 0x40)) + 0x2);  /* 0x100ca292c */
    /* decoy store removed: slot never read */
    if ((t8 == (*(uint32_t *)((x25 + x0) + 0x1c)))) goto L_100ca294c;  /* 0x100ca2948 */
    goto L_100ca28cc;  /* 0x100ca2948 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101d79860, ((x25 + (*(uint32_t *)((x25 + x0) + 0x1c))) == (x25 + (*(int32_t *)((x25 + x0) + 0x20))) ? 1 : 0));  /* 0x100ca2960 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100ca2968 */
    return 0;  /* 0x100ca2968 */
    /* decoy store removed: slot never read */
    if (((x23 + (*(uint32_t *)((x25 + x0) + 0x1c))) == (x23 + (*(int32_t *)(a0 + 0x68))))) goto L_100ca298c;  /* 0x100ca2988 */
    goto L_100ca2814;  /* 0x100ca2988 */
    return (uint64_t)t6;  /* 0x100ca29a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint32_t *)((x25 + x0) + 0x1c) + 0x101d79000) + (((*(int8_t *)(t6 + 0x38)) == (*(uint32_t *)((x25 + x0) + 0x1c)) ? 1 : 0)));  /* 0x100ca29cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ca29fc */
    return 0;  /* 0x100ca29fc */
L_100ca2a00:;
    goto L_100ca2a50;  /* 0x100ca2a00 */
L_100ca2a04:;
    /* 0x100ca2a08: fmul s0, s0, s1 */
    /* 0x100ca2a10: fmul s0, s0, s1 */
    /* 0x100ca2a18: fmov s1, w8 */
    /* 0x100ca2a1c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)((x25 + x0) + 0x1c) + 0x101d79000) + (((*(int8_t *)(t6 + 0x38)) > (*(uint32_t *)((x25 + x0) + 0x1c)) ? 1 : 0)));  /* 0x100ca2a2c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ca2a34 */
    return 0;  /* 0x100ca2a34 */
L_100ca2a38:;
    goto L_100ca2a50;  /* 0x100ca2a48 */
L_100ca2a4c:;
L_100ca2a50:;
    *(uint64_t *)(a2) = *(uint32_t *)(t6 + 0x70);  /* 0x100ca2a50 */
    *(uint64_t *)(a3) = /* csinc */ 0;  /* 0x100ca2a64 */
    return (uint64_t)t6;  /* 0x100ca2a6c */
L_100ca2730:;  /* target 0x100ca2730 was not a block leader */
    /* control continues at the address above */
L_100ca27c4:;  /* target 0x100ca27c4 was not a block leader */
    /* control continues at the address above */
L_100ca27e4:;  /* target 0x100ca27e4 was not a block leader */
    /* control continues at the address above */
L_100ca2814:;  /* target 0x100ca2814 was not a block leader */
    /* control continues at the address above */
L_100ca2874:;  /* target 0x100ca2874 was not a block leader */
    /* control continues at the address above */
L_100ca289c:;  /* target 0x100ca289c was not a block leader */
    /* control continues at the address above */
L_100ca28cc:;  /* target 0x100ca28cc was not a block leader */
    /* control continues at the address above */
L_100ca294c:;  /* target 0x100ca294c was not a block leader */
    /* control continues at the address above */
L_100ca296c:;  /* target 0x100ca296c was not a block leader */
    /* control continues at the address above */
L_100ca298c:;  /* target 0x100ca298c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca2a70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca2a70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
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
    if (((*(int32_t *)(a1 + 0x20)) == 0x0)) goto L_100ca2c68;  /* 0x100ca2b28 */
L_100ca2b2c:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d798b0, ((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a1 + 0x28)) + 0x8) + -0x8)) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100ca2b54 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca2b5c */
    return 0;  /* 0x100ca2b5c */
L_100ca2b60:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x18)) == 0x0)) {
        goto L_100ca2c30;  /* 0x100ca2b80 */
    L_100ca2b84:;
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d798f0, (((*(uint64_t *)(a1 + 0x28)) + 0x8) == (*(uint64_t *)(a1 + 0x28)) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0));  /* 0x100ca2b94 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca2b9c */
        return 0;  /* 0x100ca2b9c */
    L_100ca2ba0:;
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x101d798b0, ((*(uint64_t *)((*(uint64_t *)((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) + -0x8)) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100ca2bc0 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ca2bc8 */
        return 0;  /* 0x100ca2bc8 */
    }
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101d798e0, ((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) == (*(uint64_t *)(a1 + 0x28)) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0));  /* 0x100ca2bdc */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ca2be4 */
    return 0;  /* 0x100ca2be4 */
L_100ca2be8:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d798b0, ((*(uint64_t *)((*(uint64_t *)(((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) + 0x8) + -0x8)) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100ca2c04 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ca2c0c */
    return 0;  /* 0x100ca2c0c */
L_100ca2c10:;
    t6 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) + 0x8) + -0x8)) + 0x80)) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100ca2c18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d798c0, t6));  /* table 101d798c0, 64 entries */  /* 0x100ca2c2c */
    return 0;  /* 0x100ca2c2c */
L_100ca2c30:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) + 0x8) + -0x8)) + 0x80)) + 0x18) */  /* 0x100ca2c34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d798d0, a0));  /* table 101d798d0, 64 entries */  /* 0x100ca2c48 */
    return 0;  /* 0x100ca2c48 */
L_100ca2c4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d798a0, 0x0));  /* table 101d798a0, 64 entries */  /* 0x100ca2c64 */
    return 0;  /* 0x100ca2c64 */
L_100ca2c68:;
    return (uint64_t)0x1;  /* 0x100ca2c7c */
L_100ca2c80:;
    t7 = sub_101758e0c(0x1, *(uint64_t *)(((((*(uint64_t *)(a1 + 0x28)) + 0x8) + 0x8) + 0x8) + -0x8), a2, a3, a4, a5);  /* 0x100ca2c80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a60)) == 0x0)) {
        goto L_100ca2d28;  /* 0x100ca2ccc */
    }
    *(uint16_t *)(0x101d5adbe) = 0x20;  /* 0x100ca2cf8 */
    *(uint16_t *)(0x101d5adbe + 0x2) = 0xff;  /* 0x100ca2d14 */
    *(uint16_t *)(0x101d5adbe + 0x4) = 0x0;  /* 0x100ca2d24 */
L_100ca2d28:;
    *(uint64_t *)(0x102080a60) = 0x1;  /* 0x100ca2d2c */
    return (uint64_t)0x101d5adbe;  /* 0x100ca2d3c */
}

uint64_t sub_100ca2d40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca2d40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d79910, a1 >> 0x1f));  /* table 101d79910, 64 entries */  /* 0x100ca2e5c */
    return 0;  /* 0x100ca2e5c */
L_100ca2e60:;
    /* ldr w9, [x22 + 0x1c] (untracked base) */
    /* decoy store removed: slot never read */
    if (((a3 + a1) > x0)) goto L_100ca2fec;  /* 0x100ca2e84 */
L_100ca2e88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79930, a2 >> 0x1f));  /* table 101d79930, 64 entries */  /* 0x100ca2ea0 */
    return 0;  /* 0x100ca2ea0 */
L_100ca2ea4:;
    /* ldr w9, [x22 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if (((a2 + a4) > x0)) goto L_100ca2ff0;  /* 0x100ca2ecc */
L_100ca2ed0:;
    /* ldr w8, [x22 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) {
    L_100ca2ef4:;
        /* decoy store removed: slot never read */
        if ((x0 == 0x1)) {
            goto L_100ca2fa0;  /* 0x100ca2f0c */
        }
        t1 = sub_100c608c0(x22, a1, a2, a3, a4, a5);  /* 0x100ca2f14 */
        /* decoy store removed: slot never read */
        if ((a4 > 0x0)) {
            goto L_100ca2fa0;  /* 0x100ca2f30 */
        }
        /* decoy store removed: slot never read */
        if ((a3 > 0x0)) goto L_100ca30c4;  /* 0x100ca2f5c */
        goto L_100ca3070;  /* 0x100ca2f5c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79970, 0x1));  /* table 101d79970, 64 entries */  /* 0x100ca2f78 */
    return 0;  /* 0x100ca2f78 */
L_100ca2f7c:;
    t2 = sub_100c608c0(x22, a1, a2, a3, a4, a5);  /* 0x100ca2f80 */
    /* decoy store removed: slot never read */
    if ((a4 > 0x0)) {
    L_100ca2fa0:;
        return (uint64_t)t2;  /* 0x100ca2fb8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + ((a3 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca2fe8 */
    return 0;  /* 0x100ca2fe8 */
L_100ca2fec:;
    t3 = sub_1017599ac(t2, a1, a2, a3, a4, a5);  /* 0x100ca2fec */
L_100ca2ff0:;
    t4 = sub_101759218(t3, a1, a2, a3, a4, a5);  /* 0x100ca2ff0 */
L_100ca2ff4:;
    /* ldrsw x12, [x22 + 0x1c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((0x1 == a4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca3014 */
    return 0;  /* 0x100ca3014 */
L_100ca3018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + ((a3 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca303c */
    return 0;  /* 0x100ca303c */
L_100ca3040:;
    *(uint64_t *)(((t4 + x0) + (0x0))) = ((*(uint8_t *)((a5 + a3) + (0x0))) == (a6 & 0xff) ? 1 : 0);  /* 0x100ca304c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((0x1 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca306c */
    return 0;  /* 0x100ca306c */
L_100ca3070:;
    /* ldrsw x12, [x22 + 0x1c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + ((0x2 == a4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca3098 */
    return 0;  /* 0x100ca3098 */
L_100ca309c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e0)) + ((a3 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca30c0 */
    return 0;  /* 0x100ca30c0 */
L_100ca30c4:;
    *(uint8_t *)((((t4 + x0) + x0) + (0x0))) = ((*(uint8_t *)(((a5 + a3) + a3) + (0x0))) == (a6 & 0xff) ? 1 : 0);  /* 0x100ca30d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c0)) + ((0x1 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca30f0 */
    return 0;  /* 0x100ca30f0 */
}

uint64_t sub_100ca30f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca30f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x28)) < (*(uint64_t *)(a1 + 0x28)) + (*(int32_t *)(a1 + 0x20)))) goto L_100ca320c;  /* 0x100ca3208 */
    goto L_100ca3248;  /* 0x100ca3208 */
    t1 = ((ax_dispatch(0x101d79a00, ((*(uint64_t *)(a1 + 0x28)) < (*(uint64_t *)(a1 + 0x28)) + (*(int32_t *)(a1 + 0x20)) ? 1 : 0))) == a2 ? 1 : 0);  /* 0x100ca3214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79a10, t1));  /* table 101d79a10, 64 entries */  /* 0x100ca3228 */
    return 0;  /* 0x100ca3228 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x28)) < (*(uint64_t *)(a1 + 0x28)) + (*(int32_t *)(a1 + 0x20)))) goto L_100ca320c;  /* 0x100ca3244 */
    t2 = sub_10175a11c(a0, a1, a2, a3, a4, a5);  /* 0x100ca3248 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = *(uint16_t *)(a1 + 0x32);  /* 0x100ca3254 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x32)) == 0x0)) goto L_100ca3288;  /* 0x100ca3284 */
    goto L_100ca32ec;  /* 0x100ca3284 */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((((uint64_t)ax_frame) + 0xf4) + (0x0))) == 0x0)) goto L_100ca32cc;  /* 0x100ca32a8 */
    t3 = sub_100ca3438(a1, *(uint16_t *)((((uint64_t)ax_frame) + 0xf4) + (0x0)), a2, a3, a4, a5);  /* 0x100ca32b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79a40, t3));  /* table 101d79a40, 64 entries */  /* 0x100ca32c8 */
    return 0;  /* 0x100ca32c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79a50, 0x0));  /* table 101d79a50, 64 entries */  /* 0x100ca32e8 */
    return 0;  /* 0x100ca32e8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe2) = *(uint16_t *)(a2 + 0x3a);  /* 0x100ca32f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x30)) == 0x0)) goto L_100ca3324;  /* 0x100ca3320 */
    goto L_100ca3404;  /* 0x100ca3320 */
L_100ca3324:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((((uint64_t)ax_frame) + 0xe2) + (0x0))) == 0x0)) {
        t4 = sub_100ca3438(a1, *(uint16_t *)((((uint64_t)ax_frame) + 0xe2) + (0x0)), a2, a3, a4, a5);  /* 0x100ca3350 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d79a80, t4));  /* table 101d79a80, 64 entries */  /* 0x100ca3364 */
        return 0;  /* 0x100ca3364 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79a90, 0x0));  /* table 101d79a90, 64 entries */  /* 0x100ca338c */
    return 0;  /* 0x100ca338c */
L_100ca3390:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x30)) == 0x0)) {
        goto L_100ca3404;  /* 0x100ca33ac */
    }
    *(uint16_t *)(a1 + 0x30) = 0x85;  /* 0x100ca33b4 */
    *(uint8_t *)(a1 + 0x35) = 0x1;  /* 0x100ca33bc */
    goto L_100ca3404;  /* 0x100ca33c0 */
L_100ca33c4:;
    *(uint16_t *)(a1 + 0x32) = *(uint16_t *)((((uint64_t)ax_frame) + 0xf4) + (0x0));  /* 0x100ca33c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe2) = *(uint16_t *)((*(uint16_t *)((((uint64_t)ax_frame) + 0xe2) + (0x0))) + 0x3a);  /* 0x100ca33d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1 + 0x30)) == 0x0)) goto L_100ca3324;  /* 0x100ca33fc */
    goto L_100ca3404;  /* 0x100ca33fc */
L_100ca3400:;
    *(uint16_t *)(a1 + 0x30) = *(uint16_t *)((((uint64_t)ax_frame) + 0xe2) + (0x0));  /* 0x100ca3400 */
L_100ca3404:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100ca341c:;
        return (uint64_t)t4;  /* 0x100ca3430 */
    }
    ___stack_chk_fail(t4, *(uint16_t *)((((uint64_t)ax_frame) + 0xe2) + (0x0)), a2);  /* 0x100ca3434 */
L_100ca320c:;  /* target 0x100ca320c was not a block leader */
    /* control continues at the address above */
L_100ca3248:;  /* target 0x100ca3248 was not a block leader */
    /* control continues at the address above */
L_100ca3288:;  /* target 0x100ca3288 was not a block leader */
    /* control continues at the address above */
L_100ca32cc:;  /* target 0x100ca32cc was not a block leader */
    /* control continues at the address above */
L_100ca32ec:;  /* target 0x100ca32ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca3438(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca3438 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x38)) == 0x0)) {
    L_100ca34ec:;
        t1 = sub_100d8374c(a0, a1, a1, a3, a4, a5);  /* 0x100ca34f4 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x20)) == 0x0)) goto L_100ca3628;  /* 0x100ca3524 */
        goto L_100ca3554;  /* 0x100ca3524 */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((x22 + (*(int32_t *)(a0 + 0x20))) + 0x20)) == 0x0)) goto L_100ca3628;  /* 0x100ca3550 */
L_100ca3554:;
    /* ldr x1, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x80)) == 0x0)) goto L_100ca3578;  /* 0x100ca3574 */
    goto L_100ca3608;  /* 0x100ca3574 */
L_100ca3578:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x30)) + 0x2b8)) + 0x28)) == 0x0)) goto L_100ca35c0;  /* 0x100ca3598 */
L_100ca359c:;
    /* indirect call through *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + -0x30)) + 0x2b8)) + 0x28) */  /* 0x100ca35a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79af0, *(uint64_t *)(a0 + -0x30)));  /* table 101d79af0, 64 entries */  /* 0x100ca35bc */
    return 0;  /* 0x100ca35bc */
L_100ca35c0:;
    /* decoy store removed: slot never read */
    if (((x22 + 0x8) == (x22 + (*(int32_t *)((x22 + (*(int32_t *)(a0 + 0x20))) + 0x20))))) goto L_100ca3628;  /* 0x100ca35e0 */
L_100ca35e4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x80)) == 0x0)) goto L_100ca3578;  /* 0x100ca3604 */
L_100ca3608:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x80)) + 0x28)) == 0x0)) goto L_100ca35c0;  /* 0x100ca3624 */
    goto L_100ca359c;  /* 0x100ca3624 */
L_100ca3628:;
    return (uint64_t)0x0;  /* 0x100ca3638 */
}

uint64_t sub_100ca363c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca363c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* 0x100ca366c: fmov s8, s1 */
    /* 0x100ca3670: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a68)) == 0x0)) goto L_100ca37f0;  /* 0x100ca37ec */
    goto L_100ca3a54;  /* 0x100ca37ec */
    *(uint8_t *)(0x101d5adf0) = 0x5b;  /* 0x100ca380c */
    *(uint8_t *)(0x101d5adf0 + 0x1) = 0x66;  /* 0x100ca381c */
    *(uint8_t *)(0x101d5adf0 + 0x2) = 0x6f;  /* 0x100ca3838 */
    *(uint8_t *)(0x101d5adf0 + 0x3) = 0xcccccc6e;  /* 0x100ca3844 */
    *(uint8_t *)(0x101d5adf0 + 0x4) = 0x77;  /* 0x100ca385c */
    *(uint8_t *)(0x101d5adf0 + 0x5) = 0x5d;  /* 0x100ca386c */
    *(uint8_t *)(0x101d5adf0 + 0x6) = 0x71;  /* 0x100ca3880 */
    *(uint8_t *)(0x101d5adf0 + 0x7) = 0x43;  /* 0x100ca3890 */
    *(uint8_t *)(0x101d5adf0 + 0x8) = 0x72;  /* 0x100ca38b4 */
    *(uint8_t *)(0x101d5adf0 + 0x9) = 0xfffffffffffffffd;  /* 0x100ca38c8 */
    *(uint8_t *)(0x101d5adf0 + 0xa) = 0x61;  /* 0x100ca38ec */
    *(uint8_t *)(0x101d5adf0 + 0xb) = 0x74;  /* 0x100ca38fc */
    *(uint8_t *)(0x101d5adf0 + 0xc) = 0x6f;  /* 0x100ca3914 */
    *(uint8_t *)(0x101d5adf0 + 0xd) = 0x64;  /* 0x100ca3924 */
    *(uint8_t *)(0x101d5adf0 + 0xe) = 0x20;  /* 0x100ca3940 */
    *(uint8_t *)(0x101d5adf0 + 0xf) = 0xffffff62;  /* 0x100ca394c */
    *(uint8_t *)(0x101d5adf0 + 0x10) = 0xffffffffffffffe3;  /* 0x100ca3960 */
    *(uint8_t *)(0x101d5adf0 + 0x11) = 0x6b;  /* 0x100ca396c */
    *(uint8_t *)(0x101d5adf0 + 0x12) = 0x65;  /* 0x100ca3990 */
    *(uint8_t *)(0x101d5adf0 + 0x13) = 0x64;  /* 0x100ca39a0 */
    *(uint8_t *)(0x101d5adf0 + 0x14) = 0x20;  /* 0x100ca39ac */
    *(uint8_t *)(0x101d5adf0 + 0x15) = 0x24;  /* 0x100ca39c4 */
    *(uint8_t *)(0x101d5adf0 + 0x16) = 0x2e;  /* 0x100ca39e0 */
    *(uint8_t *)(0x101d5adf0 + 0x17) = 0x32;  /* 0x100ca39f0 */
    *(uint8_t *)(0x101d5adf0 + 0x18) = 0x66;  /* 0x100ca3a00 */
    *(uint8_t *)(0x101d5adf0 + 0x19) = 0x70;  /* 0x100ca3a20 */
    *(uint8_t *)(0x101d5adf0 + 0x1a) = 0x78;  /* 0x100ca3a30 */
    *(uint8_t *)(0x101d5adf0 + 0x1b) = 0xa;  /* 0x100ca3a40 */
    *(uint8_t *)(0x101d5adf0 + 0x1c) = 0x0;  /* 0x100ca3a50 */
    *(uint64_t *)(0x102080a68) = 0x1;  /* 0x100ca3a58 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100ca3ad4;  /* 0x100ca3a90 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) | 0xfffffeff) == 0x1)) goto L_100ca3ad4;  /* 0x100ca3ab8 */
    /* 0x100ca3abc: fcvt d0, s9 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + -0x10) = d0;  /* 0x100ca3ac0 */
    t1 = sub_100d7ccb8(0x101d5adf0, a1, a2, a3, a4, a5);  /* 0x100ca3acc */
    /* 0x100ca3ad8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) = q0;  /* 0x100ca3adc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x8) = q0;  /* 0x100ca3adc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x20) = q0;  /* 0x100ca3ae0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x28) = q0;  /* 0x100ca3ae0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x40) = q0;  /* 0x100ca3ae4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x48) = q0;  /* 0x100ca3ae4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x60) = 0;  /* 0x100ca3ae8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x40) = -1;  /* 0x100ca3af0 */
    t2 = sub_100ca3eac((*(uint64_t *)(a0 + 0x2b0)) + 0xc0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70, a2, a3, a4, a5);  /* 0x100ca3afc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x38)) == 0x0)) goto L_100ca3b28;  /* 0x100ca3b20 */
    t3 = sub_100d7dea4(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x38), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70, a2, a3, a4, a5);  /* 0x100ca3b24 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x28)) == 0x0)) goto L_100ca3b4c;  /* 0x100ca3b44 */
    t4 = sub_100d7dea4(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x28), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70, a2, a3, a4, a5);  /* 0x100ca3b48 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x8)) == 0x0)) goto L_100ca3b70;  /* 0x100ca3b68 */
    t5 = sub_100d7dea4(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70, a2, a3, a4, a5);  /* 0x100ca3b6c */
    *(uint64_t *)(t2 + 0x14) = s9;  /* 0x100ca3b70 */
    *(uint64_t *)(t2 + 0x1c) = s8;  /* 0x100ca3b70 */
    *(uint64_t *)(t2 + 0x50) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4);  /* 0x100ca3b80 */
    *(uint64_t *)(t2 + 0x58) = a2;  /* 0x100ca3b80 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0)) goto L_100ca3ca4;  /* 0x100ca3ba4 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101d79b90, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (xzr))) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100ca3bcc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ca3bd8 */
    return 0;  /* 0x100ca3bd8 */
    /* decoy store removed: slot never read */
    if (((((*(int32_t *)(a1 + 0x20)) << 0x3) - 0x8) == 0x0)) goto L_100ca3c54;  /* 0x100ca3c04 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d79b90, ((*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (0x8))) + 0x80)) == 0x0 ? 1 : 0));  /* 0x100ca3c20 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ca3c28 */
    return 0;  /* 0x100ca3c28 */
    t8 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (0x8))) + 0x80)) + 0x48)) + ((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b8)) + 0x48)) + 0x0);  /* 0x100ca3c30 */
    /* decoy store removed: slot never read */
    if (((((*(int32_t *)(a1 + 0x20)) << 0x3) - 0x8) == 0x8)) goto L_100ca3c54;  /* 0x100ca3c50 */
    goto L_100ca3c08;  /* 0x100ca3c50 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x0)) goto L_100ca3d80;  /* 0x100ca3c6c */
    t9 = sub_100d7dc8c(t8, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70, a2, a3, a4, a5);  /* 0x100ca3c70 */
    *(uint64_t *)(t2 + 0x60) = t9;  /* 0x100ca3c88 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x20)) == 0x0)) {
        goto L_100ca3da0;  /* 0x100ca3ca0 */
        *(uint64_t *)(t2 + 0x60) = 0;  /* 0x100ca3ca4 */
    }
    t10 = sub_100ce2034(t2, 0x20, a2, a3, a4, a5);  /* 0x100ca3cb0 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) {
        *(uint64_t *)(t10) = (*(uint32_t *)(t10)) & 0xfffffffd;  /* 0x100ca3cdc */
        t11 = sub_100ce2034(t2, 0x9, a2, a3, a4, a5);  /* 0x100ca3ce8 */
        /* decoy store removed: slot never read */
        if ((t11 == 0x0)) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca3d04 */
        { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca3d04 */
    L_100ca3d08:;
        /* 0x100ca3d08: movi v0.2d, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x240;  /* 0x100ca3d20 */
        /* 0x100ca3d28: fmov s1, #4.00000000 */
        /* 0x100ca3d2c: fmul s0, s0, s1 */
        /* decoy store removed: slot never read */
        t12 = sub_100ca1bb8(a0, t2, *(uint32_t *)(t10 + 0x4), ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ca3d44 */
        goto L_100ca3d58;  /* 0x100ca3d48 */
    }
    t13 = sub_100ce2034(t2, *(uint32_t *)(t10 + 0x4), *(uint32_t *)(t10 + 0x4), ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100ca3d54 */
L_100ca3d58:;
    return (uint64_t)t2;  /* 0x100ca3d7c */
    *(uint64_t *)(t2 + 0x60) = 0;  /* 0x100ca3d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79bb0, wzr));  /* table 101d79bb0, 64 entries */  /* 0x100ca3d9c */
    return 0;  /* 0x100ca3d9c */
    /* decoy store removed: slot never read */
    if ((x27 == (*(uint32_t *)(t10 + 0x4)))) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca3dc0 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca3dc0 */
L_100ca3dc4:;
    /* ldr x8, [x27 + 0x30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t10 + 0x4)))) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca3de4 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca3de4 */
L_100ca3de8:;
    /* indirect call through x0 */  /* 0x100ca3df4 */
    /* ldr x8, [x27 + 0x48] (untracked base) */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101d6cae0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (*(uint32_t *)(t10 + 0x4)) == (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x240) ? 1 : 0));  /* 0x100ca3e14 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ca3e1c */
    return 0;  /* 0x100ca3e1c */
    t15 = sub_1001850e0(a0, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70), t2, *(uint32_t *)(t10 + 0x4), a4, a5);  /* 0x100ca3e20 */
    t16 = sub_1001850e0(t15, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70), t2, *(uint32_t *)(t10 + 0x4), a4, a5);  /* 0x100ca3e24 */
    t17 = sub_1001850e0(t16, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70), t2, *(uint32_t *)(t10 + 0x4), a4, a5);  /* 0x100ca3e28 */
    t18 = sub_100ca4204(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (*(uint32_t *)(t10 + 0x4)), *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70), t2, *(uint32_t *)(t10 + 0x4), a4, a5);  /* 0x100ca3e34 */
    __Unwind_Resume(t17, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70), t2);  /* 0x100ca3e3c */
L_100ca3e40:;
    /* decoy store removed: slot never read */
    if ((x27 == (*(uint32_t *)(t10 + 0x4)))) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca3e60 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca3e60 */
L_100ca3e64:;
    /* ldr x8, [x27 + 0x30] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t10 + 0x4)))) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca3e80 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca3e80 */
L_100ca3e84:;
    /* ldr x8, [x27 + 0x48] (untracked base) */
    t19 = (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + (*(uint32_t *)(t10 + 0x4)) + (*(uint32_t *)(t10 + 0x4)) == (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x70) + 0x240) ? 1 : 0);  /* 0x100ca3e94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d6cae0, t19));  /* table 101d6cae0, 64 entries */  /* 0x100ca3ea8 */
    return 0;  /* 0x100ca3ea8 */
L_100ca37f0:;  /* target 0x100ca37f0 was not a block leader */
    /* control continues at the address above */
L_100ca3a54:;  /* target 0x100ca3a54 was not a block leader */
    /* control continues at the address above */
L_100ca3ad4:;  /* target 0x100ca3ad4 was not a block leader */
    /* control continues at the address above */
L_100ca3b28:;  /* target 0x100ca3b28 was not a block leader */
    /* control continues at the address above */
L_100ca3b4c:;  /* target 0x100ca3b4c was not a block leader */
    /* control continues at the address above */
L_100ca3b70:;  /* target 0x100ca3b70 was not a block leader */
    /* control continues at the address above */
L_100ca3c08:;  /* target 0x100ca3c08 was not a block leader */
    /* control continues at the address above */
L_100ca3c54:;  /* target 0x100ca3c54 was not a block leader */
    /* control continues at the address above */
L_100ca3ca4:;  /* target 0x100ca3ca4 was not a block leader */
    /* control continues at the address above */
L_100ca3d80:;  /* target 0x100ca3d80 was not a block leader */
    /* control continues at the address above */
L_100ca3da0:;  /* target 0x100ca3da0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca3eac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca3eac */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101d79c10, /* ubfx */ 0));  /* table 101d79c10, 64 entries */  /* 0x100ca3fa0 */
    return 0;  /* 0x100ca3fa0 */
L_100ca3fa4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
    L_100ca3fcc:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x8)) > (/* ubfx */ 0))) {
            goto L_100ca40b0;  /* 0x100ca3fec */
        }
        /* 0x100ca4000: umaddl x0, w9, w10, x8 */
        *(uint64_t *)(a0 + 0x60) = *(uint64_t *)(a1 + 0x60);  /* 0x100ca4010 */
        *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a1 + 0x30);  /* 0x100ca4014 */
        *(uint64_t *)(a0 + 0x48) = *(uint32_t *)(a1 + 0x30);  /* 0x100ca4014 */
        *(uint64_t *)(a0 + 0x30) = *(uint32_t *)(a1 + 0x30);  /* 0x100ca4018 */
        *(uint64_t *)(a0 + 0x10) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca4024 */
        *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca4024 */
        *(uint64_t *)(a0) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca4028 */
        *(uint64_t *)(a0) = ((*(uint32_t *)(a0)) - 0x82e10000) + (*(uint32_t *)(a1 + 0x20)) + 0x82e10000;  /* 0x100ca4044 */
        return (uint64_t)a0;  /* 0x100ca4064 */
    }
    t1 = ((*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20)) > (*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100ca4078 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((((*(uint32_t *)(a0)) - 0x82e10000) + (*(uint32_t *)(a1 + 0x20)) + 0x82e10000) + 0x30)) + (t1));  /* 0x100ca4084 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca408c */
    return 0;  /* 0x100ca408c */
L_100ca4090:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* 0x100ca40a4 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ca40ac */
    return 0;  /* 0x100ca40ac */
L_100ca40b0:;
    t4 = sub_10175ac50(a0, a1, a2, a3, a4, a5);  /* 0x100ca40b0 */
L_100ca40b4:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(t3 + 0x20)) + (((*(uint32_t *)(a0 + 0xc)) < (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* 0x100ca40cc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ca40d4 */
    return 0;  /* 0x100ca40d4 */
L_100ca40d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t3 + 0x10)) + (((*(uint32_t *)(a0 + 0xc)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca40f0 */
    return 0;  /* 0x100ca40f0 */
L_100ca40f4:;
    goto L_100ca4108;  /* 0x100ca4100 */
L_100ca4104:;
L_100ca4108:;
    t6 = ((*(uint32_t *)(a1 + 0x20)) > (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20)) ? *(uint32_t *)(a1 + 0x20) : (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20)));  /* 0x100ca410c */
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ca4114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)(a1 + 0x20)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca4138 */
    return 0;  /* 0x100ca4138 */
L_100ca413c:;
    t8 = (uint64_t)_memcpy(t7, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << (*(uint32_t *)(a1 + 0x20)));  /* 0x100ca4148 */
    t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << (*(uint32_t *)(a1 + 0x20)), a3, a4, a5);  /* 0x100ca4150 */
L_100ca4154:;
    *(uint64_t *)(a0 + 0xc) = t6;  /* 0x100ca4158 */
L_100ca415c:;
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20));  /* 0x100ca415c */
L_100ca4164:;
    t10 = sub_100d7dc8c(*(uint32_t *)(a1 + 0x20), *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << (*(uint32_t *)(a1 + 0x20)), a3, a4, a5);  /* 0x100ca4168 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* 0x100ca4180 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ca4188 */
    return 0;  /* 0x100ca4188 */
L_100ca418c:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x10)) + ((*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20))))) = t10;  /* 0x100ca4190 */
    t12 = ((*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20)) + (*(uint32_t *)(a1 + 0x20)) < (*(uint32_t *)(a0)) + (*(uint32_t *)(a1 + 0x20)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0);  /* 0x100ca419c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (t12)));  /* runtime-computed target */  /* 0x100ca41b0 */
    return 0;  /* 0x100ca41b0 */
L_100ca41b4:;
    goto L_100ca4164;  /* 0x100ca41b4 */
L_100ca41b8:;
    *(uint64_t *)(a0 + 0x4) = (*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) & (*(uint32_t *)(a1 + 0x20));  /* 0x100ca41b8 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint32_t *)(a0 + 0x8)) > (*(uint32_t *)(a0)) >> (*(uint32_t *)(a1 + 0x20)) ? 1 : 0)));  /* 0x100ca41d0 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ca41d8 */
    return 0;  /* 0x100ca41d8 */
L_100ca41dc:;
    t14 = sub_10175a838(t10, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << (*(uint32_t *)(a1 + 0x20)), a3, a4, a5);  /* 0x100ca41dc */
L_100ca41e0:;
    t15 = sub_10175aff8(t14, *(uint64_t *)(a0 + 0x10), (*(int32_t *)(a0 + 0x8)) << (*(uint32_t *)(a1 + 0x20)), a3, a4, a5);  /* 0x100ca41e0 */
    *(uint64_t *)(t15 + 0x60) = 0;  /* 0x100ca41e4 */
    /* 0x100ca41e8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t15 + 0x40) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41ec */
    *(uint64_t *)(t15 + 0x48) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41ec */
    *(uint64_t *)(t15 + 0x20) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41f0 */
    *(uint64_t *)(t15 + 0x28) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41f0 */
    *(uint64_t *)(t15) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41f4 */
    *(uint64_t *)(t15 + 0x8) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41f4 */
    *(uint64_t *)(t15 + 0x40) = *(uint32_t *)(a1 + 0x20);  /* 0x100ca41fc */
    return (uint64_t)t15;  /* 0x100ca4200 */
}

uint64_t sub_100ca4204(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca4204 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0)) {
    L_100ca425c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100ca425c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
    L_100ca4280:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100ca4280 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100ca42a4:;
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100ca42a4 */
    }
    return (uint64_t)a0;  /* 0x100ca42b8 */
    t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100ca42bc */
    t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100ca42c0 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100ca42c4 */
}

uint64_t sub_100ca42c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca42c8 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc0)) > 0x0)) goto L_100ca442c;  /* 0x100ca4428 */
    goto L_100ca46d4;  /* 0x100ca4428 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc8)) > 0)) goto L_100ca445c;  /* 0x100ca4458 */
    goto L_100ca46c0;  /* 0x100ca4458 */
    /* 0x100ca446c: umaddl x15, w16, w17, x15 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d79d10, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x58)) == a1 ? 1 : 0));  /* 0x100ca4484 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca448c */
    return 0;  /* 0x100ca448c */
    t2 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x4c)) == 0x4000000 ? 1 : 0);  /* 0x100ca4498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79d20, t2));  /* table 101d79d20, 64 entries */  /* 0x100ca44ac */
    return 0;  /* 0x100ca44ac */
    /* 0x100ca44b4: fcmp s2, s1 */
    t3 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x4c)) != 0x4000000 ? 1 : 0);  /* 0x100ca44b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79d30, 0x1 & t3));  /* table 101d79d30, 64 entries */  /* 0x100ca44d0 */
    return 0;  /* 0x100ca44d0 */
    /* 0x100ca44d8: fcmp s2, s0 */
    t4 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x4c)) > 0x4000000 ? 1 : 0);  /* 0x100ca44dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79d40, t4));  /* table 101d79d40, 64 entries */  /* 0x100ca44f0 */
    return 0;  /* 0x100ca44f0 */
    /* 0x100ca44f4: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101d79d70, ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x4c)) < 0 ? 1 : 0));  /* 0x100ca4504 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ca450c */
    return 0;  /* 0x100ca450c */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101d79d50, (0x0 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) + 0x14)) ? 1 : 0));  /* 0x100ca4520 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ca4528 */
    return 0;  /* 0x100ca4528 */
    /* 0x100ca4530: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if ((0x0 < 0)) goto L_100ca454c;  /* 0x100ca4548 */
    goto L_100ca44f4;  /* 0x100ca4548 */
    /* 0x100ca454c: fcmp s2, s0 */
    /* decoy store removed: slot never read */
    if ((0x0 < 0)) goto L_100ca456c;  /* 0x100ca4568 */
    goto L_100ca45a8;  /* 0x100ca4568 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(0x0 + 0x14)))) goto L_100ca45e8;  /* 0x100ca4584 */
    /* 0x100ca458c: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if ((0x0 > (*(uint32_t *)(0x0 + 0x14)))) goto L_100ca45e8;  /* 0x100ca45a4 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d79da0, ((*(uint32_t *)(0x0 + 0x14) + 0x0) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc0)) ? 1 : 0));  /* 0x100ca45bc */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ca45c4 */
    return 0;  /* 0x100ca45c4 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d79d00, ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc8)) > (*(uint32_t *)(0x0 + 0x14) + 0x0) ? 1 : 0));  /* 0x100ca45dc */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ca45e4 */
    return 0;  /* 0x100ca45e4 */
    t9 = ((*(uint32_t *)(0x0 + 0x14) + 0x0) + (*(uint32_t *)(0x0 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc0)) ? 1 : 0);  /* 0x100ca45f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d79da0, t9));  /* table 101d79da0, 64 entries */  /* 0x100ca4608 */
    return 0;  /* 0x100ca4608 */
    /* decoy store removed: slot never read */
    t10 = ax_dispatch(0x101d79cf0, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xd0)) + (0x0))) == (*(uint32_t *)(0x0 + 0x14)) ? 1 : 0));  /* 0x100ca461c */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100ca4624 */
    return 0;  /* 0x100ca4624 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101d79de0, ((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) == (*(uint32_t *)(0x0 + 0x14)) ? 1 : 0) & 0x1);  /* 0x100ca463c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ca464c */
    return 0;  /* 0x100ca464c */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101d79db0, ((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) == (*(uint32_t *)(0x0 + 0x14)) ? 1 : 0));  /* 0x100ca4660 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ca4668 */
    return 0;  /* 0x100ca4668 */
    /* 0x100ca4670: fadd s2, s0, s0 */
    /* 0x100ca4674: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101d79dc0, ((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) < (*(uint32_t *)(0x0 + 0x14)) ? 1 : 0));  /* 0x100ca4684 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100ca468c */
    return 0;  /* 0x100ca468c */
L_100ca4690:;
    /* 0x100ca4694: fmov s2, #0.50000000 */
    /* 0x100ca4698: fmul s0, s0, s2 */
    /* 0x100ca469c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101d79dd0, ((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) > (*(uint32_t *)(0x0 + 0x14)) ? 1 : 0));  /* 0x100ca46ac */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ca46b4 */
    return 0;  /* 0x100ca46b4 */
L_100ca46b8:;
    goto L_100ca46c4;  /* 0x100ca46bc */
L_100ca46c0:;
    t15 = sub_10175b324((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)), a1, ax_dispatch(0x101d79da0, t9), a3, a4, a5);  /* 0x100ca46c0 */
L_100ca46c4:;
    return (uint64_t)t15;  /* 0x100ca46d0 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(t14 + 0xe0)) + ((*(uint32_t *)(0x0 + 0x14)) & (*(uint32_t *)((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) + 0x14))));  /* 0x100ca46e8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ca46f4 */
    return 0;  /* 0x100ca46f4 */
L_100ca46f8:;
    t17 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xc0)) > (*(uint32_t *)((*(uint32_t *)(0x0 + 0x14) + 0x0) >> (*(uint32_t *)(0x0 + 0x14)) + 0x14)) ? 1 : 0);  /* 0x100ca46fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t14 + 0xc0)) + (t17)));  /* runtime-computed target */  /* 0x100ca4710 */
    return 0;  /* 0x100ca4710 */
L_100ca442c:;  /* target 0x100ca442c was not a block leader */
    /* control continues at the address above */
L_100ca445c:;  /* target 0x100ca445c was not a block leader */
    /* control continues at the address above */
L_100ca44f4:;  /* target 0x100ca44f4 was not a block leader */
    /* control continues at the address above */
L_100ca454c:;  /* target 0x100ca454c was not a block leader */
    /* control continues at the address above */
L_100ca456c:;  /* target 0x100ca456c was not a block leader */
    /* control continues at the address above */
L_100ca45a8:;  /* target 0x100ca45a8 was not a block leader */
    /* control continues at the address above */
L_100ca45e8:;  /* target 0x100ca45e8 was not a block leader */
    /* control continues at the address above */
L_100ca46d4:;  /* target 0x100ca46d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca4714(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca4714 */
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
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a6c)) == 0x0)) {
        *(uint64_t *)(0x102080a6c) = 0x1;  /* 0x100ca486c */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100ca4c18;  /* 0x100ca4890 */
        goto L_100ca4ba0;  /* 0x100ca4890 */
        *(uint8_t *)(0x101d5ae40) = 0x5b;  /* 0x100ca48bc */
        *(uint8_t *)(0x101d5ae40 + 0x1) = 0x66;  /* 0x100ca48d8 */
        *(uint8_t *)(0x101d5ae40 + 0x2) = 0xdddddd6f;  /* 0x100ca48e4 */
        *(uint8_t *)(0x101d5ae40 + 0x3) = 0x6e;  /* 0x100ca48f4 */
        *(uint8_t *)(0x101d5ae40 + 0x4) = 0x74;  /* 0x100ca4910 */
        *(uint8_t *)(0x101d5ae40 + 0x5) = 0x5d;  /* 0x100ca492c */
        *(uint8_t *)(0x101d5ae40 + 0x6) = 0x20;  /* 0x100ca493c */
        *(uint8_t *)(0x101d5ae40 + 0x7) = 0x4c;  /* 0x100ca4950 */
        *(uint8_t *)(0x101d5ae40 + 0x8) = 0x7f;  /* 0x100ca4968 */
        *(uint8_t *)(0x101d5ae40 + 0x9) = 0x73;  /* 0x100ca4978 */
        *(uint8_t *)(0x101d5ae40 + 0xa) = 0x63;  /* 0x100ca4988 */
        *(uint8_t *)(0x101d5ae40 + 0xb) = 0x75;  /* 0x100ca49a0 */
        *(uint8_t *)(0x101d5ae40 + 0xc) = 0x72;  /* 0x100ca49b0 */
        *(uint8_t *)(0x101d5ae40 + 0xd) = 0x64;  /* 0x100ca49cc */
        *(uint8_t *)(0x101d5ae40 + 0xe) = 0x30;  /* 0x100ca49e0 */
        *(uint8_t *)(0x101d5ae40 + 0xf) = 0x9d;  /* 0x100ca4a00 */
        *(uint8_t *)(0x101d5ae40 + 0x10) = 0x61;  /* 0x100ca4a0c */
        *(uint8_t *)(0x101d5ae40 + 0x11) = 0x7b;  /* 0x100ca4a24 */
        *(uint8_t *)(0x101d5ae40 + 0x12) = 0x65;  /* 0x100ca4a40 */
        *(uint8_t *)(0x101d5ae40 + 0x13) = 0x9b;  /* 0x100ca4a4c */
        *(uint8_t *)(0x101d5ae40 + 0x14) = 0xec;  /* 0x100ca4a64 */
        *(uint8_t *)(0x101d5ae40 + 0x15) = 0x25;  /* 0x100ca4a80 */
        *(uint8_t *)(0x101d5ae40 + 0x16) = 0xffffff2e;  /* 0x100ca4a8c */
        *(uint8_t *)(0x101d5ae40 + 0x17) = 0xffffff32;  /* 0x100ca4a98 */
        *(uint8_t *)(0x101d5ae40 + 0x18) = 0xffffff66;  /* 0x100ca4aa4 */
        *(uint8_t *)(0x101d5ae40 + 0x19) = 0x20;  /* 0x100ca4ab4 */
        *(uint8_t *)(0x101d5ae40 + 0x1a) = 0x66;  /* 0x100ca4ac0 */
        *(uint8_t *)(0x101d5ae40 + 0x1b) = 0x6f;  /* 0x100ca4ad0 */
        *(uint8_t *)(0x101d5ae40 + 0x1c) = 0x72;  /* 0x100ca4adc */
        *(uint8_t *)(0x101d5ae40 + 0x1d) = 0x77777720;  /* 0x100ca4ae8 */
        *(uint8_t *)(0x101d5ae40 + 0x1e) = 0xdd;  /* 0x100ca4b08 */
        *(uint8_t *)(0x101d5ae40 + 0x1f) = 0x75;  /* 0x100ca4b1c */
        *(uint8_t *)(0x101d5ae40 + 0x20) = 0x73;  /* 0x100ca4b38 */
        *(uint8_t *)(0x101d5ae40 + 0x21) = 0x22;  /* 0x100ca4b48 */
        *(uint8_t *)(0x101d5ae40 + 0x22) = 0xa;  /* 0x100ca4b64 */
        *(uint8_t *)(0x101d5ae40 + 0x23) = 0x0;  /* 0x100ca4b70 */
        *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100ca4b78 */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101d79e00, ((*(uint64_t *)(ax_dispatch(0x101d79e00, ((*(uint64_t *)(0x1020f86a0)) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0));  /* 0x100ca4b94 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca4b9c */
        return 0;  /* 0x100ca4b9c */
        t2 = (*(uint32_t *)((*(uint64_t *)(ax_dispatch(0x101d79e00, ((*(uint64_t *)(0x1020f86a0)) == 0x0 ? 1 : 0)))) + 0x27f4)) | 0xfffffeff;  /* 0x100ca4ba8 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x1)) goto L_100ca4c18;  /* 0x100ca4bc4 */
        /* 0x100ca4bcc: fcvt d8, s0 */
        t3 = sub_100ca4e7c(a1, a1, a2, a3, a4, a5);  /* 0x100ca4bd4 */
        /* decoy store removed: slot never read */
        t4 = sub_100d7ccb8(*(uint32_t *)(a2 + 0x14) + 0x101d5a000, a1, a2, a3, a4, a5);  /* 0x100ca4be8 */
        /* 0x100ca4c00: smaddl x25, w8, w10, x22 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a2 + 0x30)) == (*(uint32_t *)(a2 + 0x14)))) goto L_100ca4cac;  /* 0x100ca4c14 */
        goto L_100ca4c44;  /* 0x100ca4c14 */
        /* 0x100ca4c2c: smaddl x25, w8, w10, x22 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a2 + 0x30)) == (*(uint32_t *)(a2 + 0x14)))) goto L_100ca4cac;  /* 0x100ca4c40 */
        /* ldr w1, [x22 + 0x28] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == (*(uint32_t *)(a2 + 0x14)))) goto L_100ca4c8c;  /* 0x100ca4c60 */
        t5 = sub_100ca12b8(a0, x0, a2, a3, a4, a5);  /* 0x100ca4c68 */
        /* decoy store removed: slot never read */
        if (((x22 + (*(uint32_t *)(a2 + 0x14))) == x25)) goto L_100ca4cac;  /* 0x100ca4c88 */
        goto L_100ca4c44;  /* 0x100ca4c88 */
        /* decoy store removed: slot never read */
        if (((x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)) == x25)) goto L_100ca4cac;  /* 0x100ca4ca8 */
        goto L_100ca4c44;  /* 0x100ca4ca8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a1 + 0x20)) == (*(uint32_t *)(a2 + 0x14)))) {
            /* ldr x1, [x250] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x26 == (*(uint32_t *)(a2 + 0x14)))) {
                goto L_100ca4e0c;  /* 0x100ca4cfc */
                /* ldr x8, [x26 + 0x38] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == (*(uint32_t *)(a2 + 0x14)))) {
                    /* indirect call through x0 */  /* 0x100ca4d30 */
                    /* ldr x8, [x26 + 0x48] (untracked base) */
                    t6 = ((*(int32_t *)(a1 + 0x20)) << (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14)) == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0);  /* 0x100ca4d44 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101d79e90, t6));  /* table 101d79e90, 64 entries */  /* 0x100ca4d5c */
                    return 0;  /* 0x100ca4d5c */
                    /* decoy store removed: slot never read */
                    t7 = ax_dispatch(0x101d79e60, (((x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)) + x0) == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0));  /* 0x100ca4d74 */
                    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ca4d7c */
                    return 0;  /* 0x100ca4d7c */
                    t8 = sub_100d7dea4((x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)) + x0, x0, a2, (x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)), a4, a5);  /* 0x100ca4d84 */
                    *(uint64_t *)(a2 + 0x60) = 0;  /* 0x100ca4d88 */
                    t9 = sub_100d84a68(x24 + (*(uint32_t *)(a2 + 0x14)), *(uint32_t *)(a2 + 0x54), *(uint32_t *)(a2 + 0x14), (x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)), a4, a5);  /* 0x100ca4d98 */
                    /* ldr w8, [x24 + 0xe8] (untracked base) */
                    /* [x24 + 0xe8] = x0 + (*(uint32_t *)(a2 + 0x14)); (untracked base) */  /* 0x100ca4da4 */
                    t10 = sub_100ca506c(a2, *(uint32_t *)(a2 + 0x54), *(uint32_t *)(a2 + 0x14), (x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)), a4, a5);  /* 0x100ca4dac */
                    t11 = (*(uint32_t *)(a2 + 0x4c)) + (*(uint32_t *)(a2 + 0x4c)) ^ (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x4c)) & (*(uint32_t *)(a2 + 0x14));  /* 0x100ca4dc0 */
                    *(uint64_t *)(a2 + 0x4c) = t11;  /* 0x100ca4dc4 */
                    *(uint64_t *)(a1) = 0;  /* 0x100ca4dc8 */
                    return (uint64_t)t10;  /* 0x100ca4dec */
                    /* decoy store removed: slot never read */
                    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + ((((x22 + (*(uint32_t *)(a2 + 0x14))) + (*(uint32_t *)(a2 + 0x14)) + x0) == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0)));  /* 0x100ca4e00 */
                    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100ca4e08 */
                    return 0;  /* 0x100ca4e08 */
                    /* ldr x8, [x26 + 0x38] (untracked base) */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + ((x0 == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca4e28 */
                    return 0;  /* 0x100ca4e28 */
                    /* ldr x8, [x26 + 0x48] (untracked base) */
                    t13 = ((*(int32_t *)(a1 + 0x20)) << (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14)) == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0);  /* 0x100ca4e3c */
                    /* decoy store removed: slot never read */
                    t14 = (*(int32_t *)(a1 + 0x20)) << (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14)) - (*(uint32_t *)(a2 + 0x14));  /* 0x100ca4e4c */
                    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d0)) + (t13)));  /* runtime-computed target */  /* 0x100ca4e54 */
                    return 0;  /* 0x100ca4e54 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x210)) + ((x26 == (*(uint32_t *)(a2 + 0x14)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca4e78 */
                    return 0;  /* 0x100ca4e78 */
                }
                /* control continues at the address above */
            L_100ca4ba0:;  /* target 0x100ca4ba0 was not a block leader */
                /* control continues at the address above */
            L_100ca4c18:;  /* target 0x100ca4c18 was not a block leader */
                /* control continues at the address above */
            L_100ca4c44:;  /* target 0x100ca4c44 was not a block leader */
                /* control continues at the address above */
            L_100ca4c8c:;  /* target 0x100ca4c8c was not a block leader */
                /* control continues at the address above */
            L_100ca4cac:;  /* target 0x100ca4cac was not a block leader */
                /* control continues at the address above */
                }
            /* control continues at the address above */
            }
        /* control continues at the address above */
    L_100ca4e0c:;  /* target 0x100ca4e0c was not a block leader */
        /* control continues at the address above */
                }
    /* control continues at the address above */
}

uint64_t sub_100ca4e7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca4e7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a70)) == 0x0)) {
        *(uint64_t *)(0x102080a70) = 0x1;  /* 0x100ca4efc */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x20)) == 0x0)) goto L_100ca5054;  /* 0x100ca4f1c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x20)) < 0x1)) goto L_100ca5068;  /* 0x100ca4f38 */
        goto L_100ca505c;  /* 0x100ca4f44 */
    }
    *(uint8_t *)(0x101d5ae6e) = 0x7f;  /* 0x100ca4f68 */
    *(uint8_t *)(0x101d5ae6e + 0x1) = 0x75;  /* 0x100ca4f84 */
    *(uint8_t *)(0x101d5ae6e + 0x2) = 0x6e;  /* 0x100ca4f94 */
    *(uint8_t *)(0x101d5ae6e + 0x3) = 0x6b;  /* 0x100ca4fa4 */
    *(uint8_t *)(0x101d5ae6e + 0x4) = 0x6e;  /* 0x100ca4fc0 */
    *(uint8_t *)(0x101d5ae6e + 0x5) = 0x2f;  /* 0x100ca4fdc */
    *(uint8_t *)(0x101d5ae6e + 0x6) = 0x77;  /* 0x100ca4fe8 */
    *(uint8_t *)(0x101d5ae6e + 0x7) = 0x6e;  /* 0x100ca4ff8 */
    *(uint8_t *)(0x101d5ae6e + 0x8) = 0xe3;  /* 0x100ca5010 */
    *(uint8_t *)(0x101d5ae6e + 0x9) = 0xa;  /* 0x100ca5028 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x28)) = 0x1;  /* 0x100ca5030 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x28))) + 0x20)) == 0x0)) goto L_100ca5054;  /* 0x100ca5050 */
    goto L_100ca4f20;  /* 0x100ca5050 */
L_100ca505c:;
    return (uint64_t)0x101d5ae6e;  /* 0x100ca5064 */
    t1 = sub_10175b6e4(0x101d5ae6e, a1, a2, a3, a4, a5);  /* 0x100ca5068 */
L_100ca4f20:;  /* target 0x100ca4f20 was not a block leader */
    /* control continues at the address above */
L_100ca5054:;  /* target 0x100ca5054 was not a block leader */
    /* control continues at the address above */
L_100ca5068:;  /* target 0x100ca5068 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca506c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca506c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100ca5090 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x38)) == 0x0)) {
    L_100ca50f4:;
        *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100ca50f4 */
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100ca50f8 */
        *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100ca50fc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
            goto L_100ca5194;  /* 0x100ca511c */
        }
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x28)) == 0x0)) {
        L_100ca5140:;
            *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100ca5140 */
            t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x100ca5144 */
            *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100ca5148 */
        }
        *(uint64_t *)(a0 + 0x40) = -1;  /* 0x100ca5150 */
        *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100ca5150 */
        *(uint64_t *)(a0 + 0x48) = 0;  /* 0x100ca5160 */
        *(uint64_t *)(a0 + 0x50) = ((*(uint32_t *)(a0 + 0x4c)) ^ 0x3ffffff) & (*(uint32_t *)(a0 + 0x4c));  /* 0x100ca5160 */
        return (uint64_t)t2;  /* 0x100ca5170 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5190 */
    return 0;  /* 0x100ca5190 */
L_100ca5194:;
    *(uint64_t *)(a0) = 0;  /* 0x100ca5194 */
    t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100ca5198 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100ca519c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (((*(uint64_t *)(a0 + 0x28)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca51bc */
    return 0;  /* 0x100ca51bc */
}

uint64_t sub_100ca51c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca51c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((x22 == 0x0)) {
    L_100ca5260:;
        /* ldr w8, [x22 + 0xc0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > 0x0)) {
        }
        return (uint64_t)a0;  /* 0x100ca5294 */
        }
    /* ldr w10, [x22 + 0xc8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) + ((x0 > 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca52c8 */
    return 0;  /* 0x100ca52c8 */
L_100ca52cc:;
    /* ldr x10, [x22 + 0xd0] (untracked base) */
    /* 0x100ca52e4: umaddl x2, w10, w11, x9 */
    /* 0x100ca5300: ccmp x9, x20, #0, le */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + ((((*(uint32_t *)(a2 + 0x50)) + a2) == (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4)) ? 1 : 0)));  /* 0x100ca5310 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca5318 */
    return 0;  /* 0x100ca5318 */
L_100ca531c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)(a2 + 0x4c)) == 0x4000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5338 */
    return 0;  /* 0x100ca5338 */
L_100ca533c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + ((0x1 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5358 */
    return 0;  /* 0x100ca5358 */
L_100ca535c:;
    t2 = sub_100ca4714(a0, a1, a2, a3, a4, a5);  /* 0x100ca5364 */
    /* ldr w8, [x22 + 0xc0] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + ((0x2 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5388 */
    return 0;  /* 0x100ca5388 */
L_100ca538c:;
    /* ldr w10, [x22 + 0xc8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) + ((x0 > 0x2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca53ac */
    return 0;  /* 0x100ca53ac */
L_100ca53b0:;
    t3 = sub_10175ba80(t2, a1, a2, a3, a4, a5);  /* 0x100ca53b0 */
}

uint64_t sub_100ca53b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca53b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* ldr w8, [x21 + 0xc0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) {
    L_100ca5454:;
        return (uint64_t)a0;  /* 0x100ca5464 */
    }
    /* ldr w10, [x21 + 0xc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0)) goto L_100ca5498;  /* 0x100ca5494 */
    goto L_100ca559c;  /* 0x100ca5494 */
L_100ca5498:;
    /* ldr x10, [x21 + 0xd0] (untracked base) */
    /* 0x100ca54a8: umaddl x2, w10, w11, x9 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((a1 + (*(uint32_t *)(a2 + 0x50))) > (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa4)) ? 1 : 0)));  /* 0x100ca54cc */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca54d4 */
    return 0;  /* 0x100ca54d4 */
L_100ca54d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)(a2 + 0x4c)) == 0x4000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca54f4 */
    return 0;  /* 0x100ca54f4 */
L_100ca54f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + (((*(uint32_t *)((*(uint64_t *)(a2 + 0x58)) + 0x10)) == 0x8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5518 */
    return 0;  /* 0x100ca5518 */
L_100ca551c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + ((0x1 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5540 */
    return 0;  /* 0x100ca5540 */
L_100ca5544:;
    /* ldr w10, [x21 + 0xc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x1)) goto L_100ca5498;  /* 0x100ca5564 */
    goto L_100ca559c;  /* 0x100ca5564 */
L_100ca5568:;
    t2 = sub_100ca4714(a0, *(uint64_t *)(a2 + 0x58), a2, a3, a4, a5);  /* 0x100ca556c */
    /* ldr w8, [x21 + 0xc0] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + ((0x2 < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5598 */
    return 0;  /* 0x100ca5598 */
L_100ca559c:;
    t3 = sub_10175be2c(t2, *(uint64_t *)(a2 + 0x58), a2, a3, a4, a5);  /* 0x100ca559c */
}

uint64_t sub_100ca55a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca55a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if ((x21 < (x21 + (*(int32_t *)(a0 + 0x2a0))))) goto L_100ca5660;  /* 0x100ca565c */
    goto L_100ca569c;  /* 0x100ca565c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d79fc0, (x21 < (x21 + (*(int32_t *)(a0 + 0x2a0))) ? 1 : 0))) == a1)) goto L_100ca5778;  /* 0x100ca567c */
    /* decoy store removed: slot never read */
    if ((x21 < (x21 + (*(int32_t *)(a0 + 0x2a0))))) goto L_100ca5660;  /* 0x100ca5698 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == (*(uint32_t *)(a0 + 0x2a4)))) {
        goto L_100ca5754;  /* 0x100ca56bc */
    }
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) {
        goto L_100ca56fc;  /* 0x100ca56f4 */
    }
L_100ca56fc:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ca5708 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2a8)) == 0x0)) {
    L_100ca5730:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x2a8), (*(int32_t *)(a0 + 0x2a0)) << 0x3);  /* 0x100ca573c */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a8), *(uint64_t *)(a0 + 0x2a8), (*(int32_t *)(a0 + 0x2a0)) << 0x3, a3, a4, a5);  /* 0x100ca5744 */
    }
    *(uint64_t *)(a0 + 0x2a4) = (0x8 > ((*(int32_t *)(a0 + 0x2a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0 + 0x2a0)) + 0x1);  /* 0x100ca574c */
L_100ca5754:;
    *(uint64_t *)(a0 + 0x2a0) = (*(uint32_t *)(a0 + 0x2a0)) + 0x1;  /* 0x100ca5760 */
    return (uint64_t)t3;  /* 0x100ca5774 */
    t4 = sub_10175c20c(t3, *(uint64_t *)(a0 + 0x2a8), (*(int32_t *)(a0 + 0x2a0)) << 0x3, a3, a4, a5);  /* 0x100ca5778 */
L_100ca5660:;  /* target 0x100ca5660 was not a block leader */
    /* control continues at the address above */
L_100ca569c:;  /* target 0x100ca569c was not a block leader */
    /* control continues at the address above */
L_100ca5778:;  /* target 0x100ca5778 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca577c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca577c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101d7a010, ((*(uint64_t *)(a0 + 0x2a8)) < (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100ca5828 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100ca5834 */
    return 0;  /* 0x100ca5834 */
    /* decoy store removed: slot never read */
    if ((t1 == a1)) {
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d7a010, ((*(uint64_t *)(a0 + 0x2a8)) < (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100ca5868 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca5870 */
        return 0;  /* 0x100ca5870 */
        t3 = sub_10175ca40(*(uint64_t *)(a0 + 0x2a8), a1, a2, a3, a4, a5);  /* 0x100ca5874 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x2a0)) > 0x0)) goto L_100ca5894;  /* 0x100ca5890 */
        goto L_100ca58d4;  /* 0x100ca5890 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t3)) == a1)) goto L_100ca58d4;  /* 0x100ca58b0 */
        /* decoy store removed: slot never read */
        if (((t3 + 0x8) < (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)))) goto L_100ca5894;  /* 0x100ca58d0 */
        /* decoy store removed: slot never read */
        if (((t3 + 0x8) < (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)))) {
            goto L_100ca5934;  /* 0x100ca58ec */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x2a8)) > (t3 + 0x8))) {
            L_100ca590c:;
                _memmove(t3 + 0x8, (t3 + 0x8) + 0x8, (-1 ^ (t3 + 0x8) - (*(uint64_t *)(a0 + 0x2a8))) + (*(int32_t *)(a0 + 0x2a0)) << 0x3);  /* 0x100ca5924 */
                *(uint64_t *)(a0 + 0x2a0) = (*(uint32_t *)(a0 + 0x2a0)) - 0x1;  /* 0x100ca5930 */
                return (uint64_t)0;  /* 0x100ca5940 */
            }
            t4 = sub_10175d274(0, (t3 + 0x8) + 0x8, (-1 ^ (t3 + 0x8) - (*(uint64_t *)(a0 + 0x2a8))) + (*(int32_t *)(a0 + 0x2a0)) << 0x3, a3, a4, a5);  /* 0x100ca5944 */
        }
        /* control continues at the address above */
    L_100ca5894:;  /* target 0x100ca5894 was not a block leader */
        /* control continues at the address above */
    L_100ca58d4:;  /* target 0x100ca58d4 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100ca5934:;  /* target 0x100ca5934 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca5948(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca5948 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100ca5ba8;  /* 0x100ca5a2c */
L_100ca5a30:;
    /* ldr x8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(x0 + 0x58)) == 0x0)) goto L_100ca5b88;  /* 0x100ca5a58 */
L_100ca5a5c:;
    /* ldr w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) {
        goto L_100ca5aa4;  /* 0x100ca5a7c */
    }
    /* ldp x9, [x23 + 0x70] (untracked base) */
    /* 0x100ca5a88: ccmp x9, x22, #0, eq */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a0b0, (x0 > 0x0 ? 1 : 0))) == a2)) goto L_100ca5b30;  /* 0x100ca5aa0 */
L_100ca5aa4:;
    /* ldr x8, [x23 + 0xb8] (untracked base) */
    /* ldrsw x9, [x23 + 0xb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ca5b68;  /* 0x100ca5ac8 */
L_100ca5acc:;
    /* 0x100ca5ad4: ccmp x11, x22, #0, eq */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a0d0, (x0 == 0x0 ? 1 : 0))) == a2)) goto L_100ca5b10;  /* 0x100ca5aec */
L_100ca5af0:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x10) == (x0 + x0))) goto L_100ca5b68;  /* 0x100ca5b0c */
    goto L_100ca5acc;  /* 0x100ca5b0c */
L_100ca5b10:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x10) == (x0 + x0))) goto L_100ca5b68;  /* 0x100ca5b2c */
    goto L_100ca5acc;  /* 0x100ca5b2c */
L_100ca5b30:;
    t1 = sub_100c4f0d4(x23, a3, a4, a3, a4, a5);  /* 0x100ca5b3c */
    /* ldr x8, [x23 + 0xb8] (untracked base) */
    /* ldrsw x9, [x23 + 0xb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100ca5b68;  /* 0x100ca5b64 */
    goto L_100ca5acc;  /* 0x100ca5b64 */
L_100ca5b68:;
    /* decoy store removed: slot never read */
    if (((x27 + 0x8) == (x27 + (*(int32_t *)(x0 + 0x58))))) goto L_100ca5b88;  /* 0x100ca5b84 */
    goto L_100ca5a5c;  /* 0x100ca5b84 */
L_100ca5b88:;
    /* decoy store removed: slot never read */
    if (((x25 + 0x8) == (x25 + (*(int32_t *)(a0 + 0x2a0))))) goto L_100ca5ba8;  /* 0x100ca5ba4 */
    goto L_100ca5a30;  /* 0x100ca5ba4 */
L_100ca5ba8:;
    return (uint64_t)t1;  /* 0x100ca5bc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t1 + 0x2a0)) == 0x0)) {
    L_100ca5c30:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t1 + 0x2a8))) + 0x10)) == t1)) {
            goto L_100ca5c8c;  /* 0x100ca5c58 */
        }
        *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(t1 + 0x2a8))) = *(uint64_t *)(t1 + 0x5c);  /* 0x100ca5c60 */
        *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(t1 + 0x2a8))) + 0x8) = t1 + 0x88;  /* 0x100ca5c60 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d7a130, (((*(uint64_t *)(t1 + 0x2a8)) + 0x8) == (*(uint64_t *)(t1 + 0x2a8)) + (*(int32_t *)(t1 + 0x2a0)) ? 1 : 0));  /* 0x100ca5c78 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca5c80 */
        return 0;  /* 0x100ca5c80 */
    }
    return (uint64_t)t1;  /* 0x100ca5c88 */
L_100ca5c8c:;
    t3 = ((((*(uint64_t *)(t1 + 0x2a8)) + 0x8) + 0x8) == (*(uint64_t *)(t1 + 0x2a8)) + (*(int32_t *)(t1 + 0x2a0)) ? 1 : 0);  /* 0x100ca5c94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x11c)) + (t3)));  /* runtime-computed target */  /* 0x100ca5ca8 */
    return 0;  /* 0x100ca5ca8 */
L_100ca5cac:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x13c)) + (((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(t1 + 0x2a8)) + 0x8) + 0x8)) + 0x10)) == t1 ? 1 : 0)));  /* 0x100ca5cc4 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ca5ccc */
    return 0;  /* 0x100ca5ccc */
}

uint64_t sub_100ca5cd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca5cd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = sub_100d7dc8c(0x58, a1, a2, a3, a4, a5);  /* 0x100ca5d14 */
    /* 0x100ca5d1c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t1) = q0;  /* 0x100ca5d20 */
    *(uint64_t *)(t1 + 0x8) = q0;  /* 0x100ca5d20 */
    *(uint64_t *)(t1 + 0x20) = q0;  /* 0x100ca5d24 */
    *(uint64_t *)(t1 + 0x28) = q0;  /* 0x100ca5d24 */
    *(uint64_t *)(t1 + 0x40) = q0;  /* 0x100ca5d28 */
    *(uint64_t *)(t1 + 0x50) = 0;  /* 0x100ca5d2c */
    *(uint64_t *)(a0 + 0x298) = (*(uint32_t *)(a0 + 0x298)) + 0x1;  /* 0x100ca5d3c */
    *(uint64_t *)(t1) = *(uint32_t *)(a0 + 0x298);  /* 0x100ca5d40 */
    *(uint64_t *)(t1 + 0x8) = 0x1;  /* 0x100ca5d40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x40)) == (*(uint32_t *)(a0 + 0x298)))) goto L_100ca5e1c;  /* 0x100ca5de8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint32_t *)(a0 + 0x40)) + 0x1;  /* 0x100ca5dfc */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100ca5f68;  /* 0x100ca5e18 */
    goto L_100ca5f24;  /* 0x100ca5e18 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a170, (x24 == 0x0 ? 1 : 0))) == 0x0)) {
        goto L_100ca5e68;  /* 0x100ca5e60 */
    }
L_100ca5e68:;
    t2 = (0x8 > ((((ax_dispatch(0x101d7a170, (x24 == 0x0 ? 1 : 0))) - 0x3cc8b85f) + 0x1) + 0x3cc8b85f) ? 0x8 : (((ax_dispatch(0x101d7a170, (x24 == 0x0 ? 1 : 0))) - 0x3cc8b85f) + 0x1) + 0x3cc8b85f);  /* 0x100ca5e6c */
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ca5e74 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == 0x0)) goto L_100ca5eec;  /* 0x100ca5e98 */
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x48), (*(int32_t *)(a0 + 0x40)) << 0x3);  /* 0x100ca5ea8 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x48), *(uint64_t *)(a0 + 0x48), (*(int32_t *)(a0 + 0x40)) << 0x3, a3, a4, a5);  /* 0x100ca5eb0 */
    *(uint64_t *)(a0 + 0x44) = t2;  /* 0x100ca5eb8 */
    *(uint64_t *)(a0 + 0x40) = (*(uint32_t *)(a0 + 0x40)) + 0x1;  /* 0x100ca5ecc */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100ca5f68;  /* 0x100ca5ee8 */
    goto L_100ca5f24;  /* 0x100ca5ee8 */
    *(uint64_t *)(a0 + 0x44) = t2;  /* 0x100ca5ef0 */
    *(uint64_t *)(a0 + 0x40) = (*(uint32_t *)(a0 + 0x40)) + 0x1;  /* 0x100ca5f04 */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100ca5f68;  /* 0x100ca5f20 */
L_100ca5f24:;
    /* [x24 + 0x57] = 0x1; (untracked base) */  /* 0x100ca5f28 */
    /* ldr w8, [x24 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x2)) goto L_100ca5fac;  /* 0x100ca5f48 */
L_100ca5f4c:;
    /* decoy store removed: slot never read */
    if ((x0 < 0x4)) goto L_100ca5f68;  /* 0x100ca5f64 */
    goto L_100ca5fc8;  /* 0x100ca5f64 */
L_100ca5f68:;
    t6 = sub_100c5b328(t1, *(uint32_t *)(a0 + 0x4), a1, a2, a4, a5);  /* 0x100ca5f78 */
    *(uint8_t *)(a0 + 0x52) = 0;  /* 0x100ca5f7c */
    t7 = sub_100ca5fcc(a0, t1, a1, a2, a4, a5);  /* 0x100ca5f88 */
    return (uint64_t)t1;  /* 0x100ca5fa8 */
L_100ca5fac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) + (((ax_dispatch(0x101d7a190, (x0 < 0x4 ? 1 : 0))) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca5fc4 */
    return 0;  /* 0x100ca5fc4 */
L_100ca5fc8:;
    t8 = sub_10175d6d0(t1, t1, a1, a2, a4, a5);  /* 0x100ca5fc8 */
    *(uint64_t *)(t8 + 0x38) = t1;  /* 0x100ca5fd4 */
    /* 0x100ca5fdc: scvtf v0.2s, v0.2s */
    /* 0x100ca5fe0: fmov v1.2s, #1.00000000 */
    /* 0x100ca5fe4: fdiv v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(t8 + 0x54) = *(uint32_t *)(t1 + 0x1c);  /* 0x100ca5fe8 */
    *(uint64_t *)(t8 + 0x28) = t1;  /* 0x100ca5fec */
    { /* branch to 0x100ca5948 outside this function */ }  /* 0x100ca5ff4 */
L_100ca5e1c:;  /* target 0x100ca5e1c was not a block leader */
    /* control continues at the address above */
L_100ca5eec:;  /* target 0x100ca5eec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca5ff8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca5ff8 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x410];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a78)) == 0x0)) goto L_100ca62e8;  /* 0x100ca62e4 */
    goto L_100ca8354;  /* 0x100ca62e4 */
    *(uint8_t *)(0x101d5b1e0) = 0x6f;  /* 0x100ca6308 */
    *(uint8_t *)(0x101d5b1e0 + 0x1) = 0x6c;  /* 0x100ca6318 */
    *(uint8_t *)(0x101d5b1e0 + 0x2) = 0x64;  /* 0x100ca6330 */
    *(uint8_t *)(0x101d5b1e0 + 0x3) = 0x5f;  /* 0x100ca634c */
    *(uint8_t *)(0x101d5b1e0 + 0x4) = 0x72;  /* 0x100ca635c */
    *(uint8_t *)(0x101d5b1e0 + 0x5) = 0x65;  /* 0x100ca6380 */
    *(uint8_t *)(0x101d5b1e0 + 0x6) = 0x63;  /* 0x100ca639c */
    *(uint8_t *)(0x101d5b1e0 + 0x7) = 0x74;  /* 0x100ca63ac */
    *(uint8_t *)(0x101d5b1e0 + 0x8) = 0x73;  /* 0x100ca63c0 */
    *(uint8_t *)(0x101d5b1e0 + 0x9) = 0xffffff2e;  /* 0x100ca63cc */
    *(uint8_t *)(0x101d5b1e0 + 0xa) = 0x53;  /* 0x100ca63dc */
    *(uint8_t *)(0x101d5b1e0 + 0xb) = 0x79;  /* 0x100ca63f4 */
    *(uint8_t *)(0x101d5b1e0 + 0xc) = 0xffffff7a;  /* 0x100ca6400 */
    *(uint8_t *)(0x101d5b1e0 + 0xd) = 0x65;  /* 0x100ca641c */
    *(uint8_t *)(0x101d5b1e0 + 0xe) = 0x20;  /* 0x100ca642c */
    *(uint8_t *)(0x101d5b1e0 + 0xf) = 0xffffff3d;  /* 0x100ca6438 */
    *(uint8_t *)(0x101d5b1e0 + 0x10) = 0x3d;  /* 0x100ca644c */
    *(uint8_t *)(0x101d5b1e0 + 0x11) = 0xffffff20;  /* 0x100ca6458 */
    *(uint8_t *)(0x101d5b1e0 + 0x12) = 0x9d;  /* 0x100ca6478 */
    *(uint8_t *)(0x101d5b1e0 + 0x13) = 0x75;  /* 0x100ca6484 */
    *(uint8_t *)(0x101d5b1e0 + 0x14) = 0x96;  /* 0x100ca64a4 */
    *(uint8_t *)(0x101d5b1e0 + 0x15) = 0x7d;  /* 0x100ca64b8 */
    *(uint8_t *)(0x101d5b1e0 + 0x16) = 0x64;  /* 0x100ca64c8 */
    *(uint8_t *)(0x101d5b1e0 + 0x17) = 0x65;  /* 0x100ca64ec */
    *(uint8_t *)(0x101d5b1e0 + 0x18) = 0x72;  /* 0x100ca64f8 */
    *(uint8_t *)(0x101d5b1e0 + 0x19) = 0x2d;  /* 0x100ca6508 */
    *(uint8_t *)(0x101d5b1e0 + 0x1a) = 0x7e;  /* 0x100ca6524 */
    *(uint8_t *)(0x101d5b1e0 + 0x1b) = 0x52;  /* 0x100ca6534 */
    *(uint8_t *)(0x101d5b1e0 + 0x1c) = 0x65;  /* 0x100ca6544 */
    *(uint8_t *)(0x101d5b1e0 + 0x1d) = 0x63;  /* 0x100ca6564 */
    *(uint8_t *)(0x101d5b1e0 + 0x1e) = 0x74;  /* 0x100ca6580 */
    *(uint8_t *)(0x101d5b1e0 + 0x1f) = 0xbf;  /* 0x100ca6598 */
    *(uint8_t *)(0x101d5b1e0 + 0x20) = 0x2e;  /* 0x100ca65a8 */
    *(uint8_t *)(0x101d5b1e0 + 0x21) = 0x53;  /* 0x100ca65b4 */
    *(uint8_t *)(0x101d5b1e0 + 0x22) = 0x69;  /* 0x100ca65cc */
    *(uint8_t *)(0x101d5b1e0 + 0x23) = 0x85;  /* 0x100ca65ec */
    *(uint8_t *)(0x101d5b1e0 + 0x24) = 0x9a;  /* 0x100ca6610 */
    *(uint8_t *)(0x101d5b1e0 + 0x25) = 0x20;  /* 0x100ca6620 */
    *(uint8_t *)(0x101d5b1e0 + 0x26) = 0x2b;  /* 0x100ca662c */
    *(uint8_t *)(0x101d5b1e0 + 0x27) = 0x20;  /* 0x100ca6648 */
    *(uint8_t *)(0x101d5b1e0 + 0x28) = 0x6b;  /* 0x100ca6664 */
    *(uint8_t *)(0x101d5b1e0 + 0x29) = 0x75;  /* 0x100ca6670 */
    *(uint8_t *)(0x101d5b1e0 + 0x2a) = 0x69;  /* 0x100ca6684 */
    *(uint8_t *)(0x101d5b1e0 + 0x2b) = 0x83;  /* 0x100ca669c */
    *(uint8_t *)(0x101d5b1e0 + 0x2c) = 0x64;  /* 0x100ca66ac */
    *(uint8_t *)(0x101d5b1e0 + 0x2d) = 0x65;  /* 0x100ca66bc */
    *(uint8_t *)(0x101d5b1e0 + 0x2e) = 0x7b;  /* 0x100ca66d4 */
    *(uint8_t *)(0x101d5b1e0 + 0x2f) = 0x2d;  /* 0x100ca66e4 */
    *(uint8_t *)(0x101d5b1e0 + 0x30) = 0x3e;  /* 0x100ca66f4 */
    *(uint8_t *)(0x101d5b1e0 + 0x31) = 0x52;  /* 0x100ca6720 */
    *(uint8_t *)(0x101d5b1e0 + 0x32) = 0x65;  /* 0x100ca6730 */
    *(uint8_t *)(0x101d5b1e0 + 0x33) = 0x63;  /* 0x100ca674c */
    *(uint8_t *)(0x101d5b1e0 + 0x34) = 0x74;  /* 0x100ca6770 */
    *(uint8_t *)(0x101d5b1e0 + 0x35) = 0x73;  /* 0x100ca6780 */
    *(uint8_t *)(0x101d5b1e0 + 0x36) = 0x44;  /* 0x100ca6794 */
    *(uint8_t *)(0x101d5b1e0 + 0x37) = 0x69;  /* 0x100ca67a0 */
    *(uint8_t *)(0x101d5b1e0 + 0x38) = 0x7f;  /* 0x100ca67b4 */
    *(uint8_t *)(0x101d5b1e0 + 0x39) = 0x63;  /* 0x100ca67c0 */
    *(uint8_t *)(0x101d5b1e0 + 0x3a) = 0x61;  /* 0x100ca67d0 */
    *(uint8_t *)(0x101d5b1e0 + 0x3b) = 0x72;  /* 0x100ca67dc */
    *(uint8_t *)(0x101d5b1e0 + 0x3c) = 0x6e;  /* 0x100ca67f4 */
    *(uint8_t *)(0x101d5b1e0 + 0x3d) = 0xa9;  /* 0x100ca680c */
    *(uint8_t *)(0x101d5b1e0 + 0x3e) = 0x76;  /* 0x100ca6820 */
    *(uint8_t *)(0x101d5b1e0 + 0x3f) = 0x43;  /* 0x100ca6830 */
    *(uint8_t *)(0x101d5b1e0 + 0x40) = 0x7f;  /* 0x100ca6844 */
    /* 0x100ca6854: bfxil w12, w13, #0, #7 */
    *(uint8_t *)(0x101d5b1e0 + 0x41) = 0x36;  /* 0x100ca685c */
    *(uint8_t *)(0x101d5b1e0 + 0x42) = 0x6e;  /* 0x100ca6868 */
    *(uint8_t *)(0x101d5b1e0 + 0x43) = 0x74;  /* 0x100ca6878 */
    *(uint8_t *)(0x101d5b1e0 + 0x44) = 0xf1;  /* 0x100ca6898 */
    *(uint8_t *)(0x101d5b0b0) = 0x49;  /* 0x100ca68b0 */
    *(uint8_t *)(0x101d5b0b0 + 0x1) = 0xffffffffffffffef;  /* 0x100ca68c4 */
    *(uint8_t *)(0x101d5b0b0 + 0x2) = 0xffffff46;  /* 0x100ca68d0 */
    *(uint8_t *)(0x101d5b0b0 + 0x3) = 0x6f;  /* 0x100ca68e0 */
    *(uint8_t *)(0x101d5b0b0 + 0x4) = 0x91;  /* 0x100ca6900 */
    *(uint8_t *)(0x101d5b0b0 + 0x5) = 0x33333374;  /* 0x100ca690c */
    *(uint8_t *)(0x101d5b0b0 + 0x6) = 0x61;  /* 0x100ca6924 */
    *(uint8_t *)(0x101d5b0b0 + 0x7) = 0x74;  /* 0x100ca6934 */
    *(uint8_t *)(0x101d5b0b0 + 0x8) = 0x6c;  /* 0x100ca6944 */
    *(uint8_t *)(0x101d5b0b0 + 0x9) = 0x61;  /* 0x100ca6970 */
    *(uint8_t *)(0x101d5b0b0 + 0xa) = 0x73;  /* 0x100ca6980 */
    *(uint8_t *)(0x101d5b0b0 + 0xb) = 0x54;  /* 0x100ca698c */
    *(uint8_t *)(0x101d5b0b0 + 0xc) = 0x65;  /* 0x100ca6998 */
    *(uint8_t *)(0x101d5b0b0 + 0xd) = 0x78;  /* 0x100ca69a8 */
    *(uint8_t *)(0x101d5b0b0 + 0xe) = 0xffffff74;  /* 0x100ca69b4 */
    *(uint8_t *)(0x101d5b0b0 + 0xf) = 0x75;  /* 0x100ca69c4 */
    *(uint8_t *)(0x101d5b0b0 + 0x10) = 0x72;  /* 0x100ca69ec */
    *(uint8_t *)(0x101d5b0b0 + 0x11) = 0x65;  /* 0x100ca6a00 */
    *(uint8_t *)(0x101d5b0b0 + 0x12) = 0x52;  /* 0x100ca6a1c */
    *(uint8_t *)(0x101d5b0b0 + 0x13) = 0xfc;  /* 0x100ca6a38 */
    *(uint8_t *)(0x101d5b0b0 + 0x14) = 0x70;  /* 0x100ca6a44 */
    *(uint8_t *)(0x101d5b0b0 + 0x15) = 0x61;  /* 0x100ca6a64 */
    *(uint8_t *)(0x101d5b0b0 + 0x16) = 0x63;  /* 0x100ca6a78 */
    *(uint8_t *)(0x101d5b0b0 + 0x17) = 0x7a;  /* 0x100ca6a90 */
    *(uint8_t *)(0x101d5b0b0 + 0x18) = 0x2a;  /* 0x100ca6aa4 */
    *(uint8_t *)(0x101d5b050) = 0x5b;  /* 0x100ca6ac0 */
    *(uint8_t *)(0x101d5b050 + 0x1) = 0x66;  /* 0x100ca6acc */
    *(uint8_t *)(0x101d5b050 + 0x2) = 0x6f;  /* 0x100ca6ae8 */
    *(uint8_t *)(0x101d5b050 + 0x3) = 0x7e;  /* 0x100ca6afc */
    *(uint8_t *)(0x101d5b050 + 0x4) = 0x7d;  /* 0x100ca6b10 */
    *(uint8_t *)(0x101d5b050 + 0x5) = 0x5d;  /* 0x100ca6b30 */
    *(uint8_t *)(0x101d5b050 + 0x6) = 0x20;  /* 0x100ca6b3c */
    *(uint8_t *)(0x101d5b050 + 0x7) = 0x9b;  /* 0x100ca6b5c */
    *(uint8_t *)(0x101d5b050 + 0x8) = 0x65;  /* 0x100ca6b7c */
    *(uint8_t *)(0x101d5b050 + 0x9) = 0x78;  /* 0x100ca6b98 */
    *(uint8_t *)(0x101d5b050 + 0xa) = 0xa9;  /* 0x100ca6bb0 */
    *(uint8_t *)(0x101d5b050 + 0xb) = 0x75;  /* 0x100ca6bbc */
    *(uint8_t *)(0x101d5b050 + 0xc) = 0x81;  /* 0x100ca6bdc */
    *(uint8_t *)(0x101d5b050 + 0xd) = 0x6d;  /* 0x100ca6bf0 */
    *(uint8_t *)(0x101d5b050 + 0xe) = 0x20;  /* 0x100ca6c08 */
    *(uint8_t *)(0x101d5b050 + 0xf) = 0x23;  /* 0x100ca6c18 */
    *(uint8_t *)(0x101d5b050 + 0x10) = 0x25;  /* 0x100ca6c24 */
    *(uint8_t *)(0x101d5b050 + 0x11) = 0x3c;  /* 0x100ca6c3c */
    *(uint8_t *)(0x101d5b050 + 0x12) = 0x33;  /* 0x100ca6c48 */
    *(uint8_t *)(0x101d5b050 + 0x13) = 0x64;  /* 0x100ca6c58 */
    *(uint8_t *)(0x101d5b050 + 0x14) = 0x3a;  /* 0x100ca6c64 */
    *(uint8_t *)(0x101d5b050 + 0x15) = 0x20;  /* 0x100ca6c74 */
    *(uint8_t *)(0x101d5b050 + 0x16) = 0x72;  /* 0x100ca6c8c */
    *(uint8_t *)(0x101d5b050 + 0x17) = 0x65;  /* 0x100ca6c9c */
    *(uint8_t *)(0x101d5b050 + 0x18) = 0x73;  /* 0x100ca6ca8 */
    *(uint8_t *)(0x101d5b050 + 0x19) = 0x69;  /* 0x100ca6cc0 */
    *(uint8_t *)(0x101d5b050 + 0x1a) = 0xffffff7a;  /* 0x100ca6ccc */
    *(uint8_t *)(0x101d5b050 + 0x1b) = 0x65;  /* 0x100ca6ce0 */
    *(uint8_t *)(0x101d5b050 + 0x1c) = 0x20;  /* 0x100ca6d00 */
    *(uint8_t *)(0x101d5b050 + 0x1d) = 0xffffff66;  /* 0x100ca6d0c */
    *(uint8_t *)(0x101d5b050 + 0x1e) = 0x96;  /* 0x100ca6d24 */
    *(uint8_t *)(0x101d5b050 + 0x1f) = 0x69;  /* 0x100ca6d30 */
    *(uint8_t *)(0x101d5b050 + 0x20) = 0x6c;  /* 0x100ca6d40 */
    *(uint8_t *)(0x101d5b050 + 0x21) = 0x65;  /* 0x100ca6d54 */
    *(uint8_t *)(0x101d5b050 + 0x22) = 0x64;  /* 0x100ca6d74 */
    *(uint8_t *)(0x101d5b050 + 0x23) = 0x7e;  /* 0x100ca6d88 */
    *(uint8_t *)(0x101d5b050 + 0x24) = 0x6b;  /* 0x100ca6d9c */
    *(uint8_t *)(0x101d5b050 + 0x25) = 0x57;  /* 0x100ca6dac */
    *(uint8_t *)(0x101d5b050 + 0x26) = 0x69;  /* 0x100ca6dcc */
    *(uint8_t *)(0x101d5b050 + 0x27) = 0x6c;  /* 0x100ca6de8 */
    *(uint8_t *)(0x101d5b050 + 0x28) = 0x6c;  /* 0x100ca6e04 */
    *(uint8_t *)(0x101d5b050 + 0x29) = 0x20;  /* 0x100ca6e0c */
    *(uint8_t *)(0x101d5b050 + 0x2a) = 0x77;  /* 0x100ca6e24 */
    *(uint8_t *)(0x101d5b050 + 0x2b) = 0x72;  /* 0x100ca6e30 */
    *(uint8_t *)(0x101d5b050 + 0x2c) = 0x6f;  /* 0x100ca6e3c */
    *(uint8_t *)(0x101d5b050 + 0x2d) = 0x77;  /* 0x100ca6e4c */
    *(uint8_t *)(0x101d5b050 + 0x2e) = 0x2e;  /* 0x100ca6e58 */
    *(uint8_t *)(0x101d5b050 + 0x2f) = 0xa;  /* 0x100ca6e74 */
    *(uint8_t *)(0x101d5b050 + 0x30) = 0x0;  /* 0x100ca6e90 */
    *(uint8_t *)(0x101d5b130) = 0x49;  /* 0x100ca6eb0 */
    *(uint8_t *)(0x101d5b130 + 0x1) = 0x6d;  /* 0x100ca6ebc */
    *(uint8_t *)(0x101d5b130 + 0x2) = 0x46;  /* 0x100ca6ec8 */
    *(uint8_t *)(0x101d5b130 + 0x3) = 0x90;  /* 0x100ca6ee4 */
    *(uint8_t *)(0x101d5b130 + 0x4) = 0x6e;  /* 0x100ca6efc */
    *(uint8_t *)(0x101d5b130 + 0x5) = 0x74;  /* 0x100ca6f0c */
    *(uint8_t *)(0x101d5b130 + 0x6) = 0x41;  /* 0x100ca6f1c */
    *(uint8_t *)(0x101d5b130 + 0x7) = 0x8b;  /* 0x100ca6f34 */
    *(uint8_t *)(0x101d5b130 + 0x8) = 0x6c;  /* 0x100ca6f44 */
    *(uint8_t *)(0x101d5b130 + 0x9) = 0x7b;  /* 0x100ca6f5c */
    *(uint8_t *)(0x101d5b130 + 0xa) = 0x73;  /* 0x100ca6f7c */
    *(uint8_t *)(0x101d5b130 + 0xb) = 0x52;  /* 0x100ca6fa4 */
    *(uint8_t *)(0x101d5b130 + 0xc) = 0x65;  /* 0x100ca6fb0 */
    *(uint8_t *)(0x101d5b130 + 0xd) = 0x63;  /* 0x100ca6fbc */
    *(uint8_t *)(0x101d5b130 + 0xe) = 0x47;  /* 0x100ca6fd8 */
    *(uint8_t *)(0x101d5b130 + 0xf) = 0x49;  /* 0x100ca6fe4 */
    *(uint8_t *)(0x101d5b130 + 0x10) = 0x6e;  /* 0x100ca6ff8 */
    *(uint8_t *)(0x101d5b130 + 0x11) = 0x5f;  /* 0x100ca7010 */
    *(uint8_t *)(0x101d5b130 + 0x12) = 0xb8;  /* 0x100ca702c */
    *(uint8_t *)(0x101d5b130 + 0x13) = 0x65;  /* 0x100ca703c */
    *(uint8_t *)(0x101d5b130 + 0x14) = 0x8b;  /* 0x100ca705c */
    *(uint8_t *)(0x101d5b130 + 0x15) = 0x7b;  /* 0x100ca7070 */
    *(uint8_t *)(0x101d5b130 + 0x16) = 0x6e;  /* 0x100ca708c */
    *(uint8_t *)(0x101d5b130 + 0x17) = 0x64;  /* 0x100ca70a4 */
    *(uint8_t *)(0x101d5b130 + 0x18) = 0xffffff65;  /* 0x100ca70b0 */
    *(uint8_t *)(0x101d5b130 + 0x19) = 0x7d;  /* 0x100ca70c8 */
    *(uint8_t *)(0x101d5b130 + 0x1a) = 0x3a;  /* 0x100ca70e0 */
    *(uint8_t *)(0x101d5b130 + 0x1b) = 0x6e;  /* 0x100ca70ec */
    *(uint8_t *)(0x101d5b130 + 0x1c) = 0x75;  /* 0x100ca7104 */
    *(uint8_t *)(0x101d5b130 + 0x1d) = 0x77;  /* 0x100ca7110 */
    *(uint8_t *)(0x101d5b130 + 0x1e) = 0x5f;  /* 0x100ca7120 */
    *(uint8_t *)(0x101d5b130 + 0x1f) = 0x72;  /* 0x100ca712c */
    *(uint8_t *)(0x101d5b130 + 0x20) = 0x5f;  /* 0x100ca713c */
    *(uint8_t *)(0x101d5b130 + 0x21) = 0x69;  /* 0x100ca714c */
    *(uint8_t *)(0x101d5b130 + 0x22) = 0x64;  /* 0x100ca7160 */
    *(uint8_t *)(0x101d5b130 + 0x23) = 0xffffff29;  /* 0x100ca717c */
    *(uint8_t *)(0x101d5b130 + 0x24) = 0x20;  /* 0x100ca718c */
    *(uint8_t *)(0x101d5b130 + 0x25) = 0x3d;  /* 0x100ca71a8 */
    *(uint8_t *)(0x101d5b130 + 0x26) = 0x3d;  /* 0x100ca71b8 */
    *(uint8_t *)(0x101d5b130 + 0x27) = 0x20;  /* 0x100ca71c8 */
    *(uint8_t *)(0x101d5b130 + 0x28) = 0x9a;  /* 0x100ca71e0 */
    *(uint8_t *)(0x101d5b130 + 0x29) = 0x75;  /* 0x100ca71ec */
    *(uint8_t *)(0x101d5b130 + 0x2a) = 0x69;  /* 0x100ca7200 */
    *(uint8_t *)(0x101d5b130 + 0x2b) = 0x6c;  /* 0x100ca7218 */
    *(uint8_t *)(0x101d5b130 + 0x2c) = 0xfffffffffffffffd;  /* 0x100ca722c */
    *(uint8_t *)(0x101d5b130 + 0x2d) = 0x65;  /* 0x100ca724c */
    *(uint8_t *)(0x101d5b130 + 0x2e) = 0x72;  /* 0x100ca726c */
    *(uint8_t *)(0x101d5b130 + 0x2f) = 0x2d;  /* 0x100ca7278 */
    *(uint8_t *)(0x101d5b130 + 0x30) = 0x3e;  /* 0x100ca7294 */
    *(uint8_t *)(0x101d5b130 + 0x31) = 0x52;  /* 0x100ca72a4 */
    *(uint8_t *)(0x101d5b130 + 0x32) = 0x6d;  /* 0x100ca72b8 */
    *(uint8_t *)(0x101d5b130 + 0x33) = 0x63;  /* 0x100ca72d0 */
    *(uint8_t *)(0x101d5b130 + 0x34) = 0x7c;  /* 0x100ca72e4 */
    *(uint8_t *)(0x101d5b130 + 0x35) = 0x73;  /* 0x100ca7300 */
    *(uint8_t *)(0x101d5b130 + 0x36) = 0x49;  /* 0x100ca730c */
    *(uint8_t *)(0x101d5b130 + 0x37) = 0x6e;  /* 0x100ca7328 */
    *(uint8_t *)(0x101d5b130 + 0x38) = 0x64;  /* 0x100ca7340 */
    *(uint8_t *)(0x101d5b130 + 0x39) = 0x65;  /* 0x100ca734c */
    *(uint8_t *)(0x101d5b130 + 0x3a) = 0x78;  /* 0x100ca7358 */
    *(uint8_t *)(0x101d5b130 + 0x3b) = 0x2e;  /* 0x100ca7368 */
    *(uint8_t *)(0x101d5b130 + 0x3c) = 0x69;  /* 0x100ca7374 */
    *(uint8_t *)(0x101d5b130 + 0x3d) = 0x6e;  /* 0x100ca7384 */
    *(uint8_t *)(0x101d5b130 + 0x3e) = 0x64;  /* 0x100ca7394 */
    *(uint8_t *)(0x101d5b130 + 0x3f) = 0x65;  /* 0x100ca73b0 */
    *(uint8_t *)(0x101d5b130 + 0x40) = 0x78;  /* 0x100ca73bc */
    *(uint8_t *)(0x101d5b130 + 0x41) = 0x7f;  /* 0x100ca73d0 */
    *(uint8_t *)(0x101d5b130 + 0x42) = 0x55555566;  /* 0x100ca73f0 */
    *(uint8_t *)(0x101d5b130 + 0x43) = 0x8b;  /* 0x100ca740c */
    *(uint8_t *)(0x101d5b130 + 0x44) = 0x6f;  /* 0x100ca7424 */
    *(uint8_t *)(0x101d5b130 + 0x45) = 0x7f;  /* 0x100ca743c */
    *(uint8_t *)(0x101d5b130 + 0x46) = 0x5f;  /* 0x100ca744c */
    *(uint8_t *)(0x101d5b130 + 0x47) = 0x76;  /* 0x100ca7460 */
    *(uint8_t *)(0x101d5b130 + 0x48) = 0x74;  /* 0x100ca7470 */
    *(uint8_t *)(0x101d5b130 + 0x49) = 0x72;  /* 0x100ca7480 */
    *(uint8_t *)(0x101d5b130 + 0x4a) = 0xd7;  /* 0x100ca749c */
    *(uint8_t *)(0x101d5b130 + 0x4b) = 0x26;  /* 0x100ca74a8 */
    *(uint8_t *)(0x101d5b130 + 0x4c) = 0x96;  /* 0x100ca74c0 */
    *(uint8_t *)(0x101d5b130 + 0x4d) = 0x7e;  /* 0x100ca74d4 */
    *(uint8_t *)(0x101d5b130 + 0x4e) = 0x64;  /* 0x100ca74e0 */
    *(uint8_t *)(0x101d5b130 + 0x4f) = 0x65;  /* 0x100ca74ec */
    *(uint8_t *)(0x101d5b130 + 0x50) = 0x7b;  /* 0x100ca7500 */
    *(uint8_t *)(0x101d5b130 + 0x51) = 0x5f;  /* 0x100ca7510 */
    *(uint8_t *)(0x101d5b130 + 0x52) = 0x65;  /* 0x100ca7524 */
    *(uint8_t *)(0x101d5b130 + 0x53) = 0x6e;  /* 0x100ca7544 */
    *(uint8_t *)(0x101d5b130 + 0x54) = 0x74;  /* 0x100ca7554 */
    *(uint8_t *)(0x101d5b130 + 0x55) = 0x72;  /* 0x100ca7564 */
    *(uint8_t *)(0x101d5b130 + 0x56) = 0x86;  /* 0x100ca7584 */
    *(uint8_t *)(0x101d5b130 + 0x57) = 0x29;  /* 0x100ca759c */
    *(uint8_t *)(0x101d5b130 + 0x58) = 0x0;  /* 0x100ca75b8 */
    *(uint8_t *)(0x101d5afc0) = 0x5b;  /* 0x100ca75d8 */
    *(uint8_t *)(0x101d5afc0 + 0x1) = 0x99;  /* 0x100ca75f0 */
    *(uint8_t *)(0x101d5afc0 + 0x2) = 0x6f;  /* 0x100ca7600 */
    *(uint8_t *)(0x101d5afc0 + 0x3) = 0x6e;  /* 0x100ca7610 */
    *(uint8_t *)(0x101d5afc0 + 0x4) = 0xcccccc74;  /* 0x100ca761c */
    *(uint8_t *)(0x101d5afc0 + 0x5) = 0x5d;  /* 0x100ca762c */
    *(uint8_t *)(0x101d5afc0 + 0x6) = 0xffffff20;  /* 0x100ca7644 */
    *(uint8_t *)(0x101d5afc0 + 0x7) = 0xab;  /* 0x100ca7664 */
    *(uint8_t *)(0x101d5afc0 + 0x8) = 0x9a;  /* 0x100ca767c */
    *(uint8_t *)(0x101d5afc0 + 0x9) = 0x78;  /* 0x100ca768c */
    *(uint8_t *)(0x101d5afc0 + 0xa) = 0x74;  /* 0x100ca769c */
    *(uint8_t *)(0x101d5afc0 + 0xb) = 0x75;  /* 0x100ca76ac */
    *(uint8_t *)(0x101d5afc0 + 0xc) = 0x8d;  /* 0x100ca76cc */
    *(uint8_t *)(0x101d5afc0 + 0xd) = 0x55555565;  /* 0x100ca76d8 */
    *(uint8_t *)(0x101d5afc0 + 0xe) = 0x20;  /* 0x100ca76e4 */
    *(uint8_t *)(0x101d5afc0 + 0xf) = 0x23;  /* 0x100ca7700 */
    *(uint8_t *)(0x101d5afc0 + 0x10) = 0x25;  /* 0x100ca7714 */
    *(uint8_t *)(0x101d5afc0 + 0x11) = 0x30;  /* 0x100ca7730 */
    *(uint8_t *)(0x101d5afc0 + 0x12) = 0x37;  /* 0x100ca7748 */
    *(uint8_t *)(0x101d5afc0 + 0x13) = 0x74;  /* 0x100ca775c */
    *(uint8_t *)(0x101d5afc0 + 0x14) = 0x3a;  /* 0x100ca7780 */
    *(uint8_t *)(0x101d5afc0 + 0x15) = 0xffffff20;  /* 0x100ca778c */
    *(uint8_t *)(0x101d5afc0 + 0x16) = 0x72;  /* 0x100ca779c */
    *(uint8_t *)(0x101d5afc0 + 0x17) = 0x67;  /* 0x100ca77b8 */
    *(uint8_t *)(0x101d5afc0 + 0x18) = 0x7f;  /* 0x100ca77cc */
    *(uint8_t *)(0x101d5afc0 + 0x19) = 0x69;  /* 0x100ca77e0 */
    *(uint8_t *)(0x101d5afc0 + 0x1a) = 0x7a;  /* 0x100ca77ec */
    *(uint8_t *)(0x101d5afc0 + 0x1b) = 0x65;  /* 0x100ca77fc */
    *(uint8_t *)(0x101d5afc0 + 0x1c) = 0x6b;  /* 0x100ca7810 */
    *(uint8_t *)(0x101d5afc0 + 0x1d) = 0x72;  /* 0x100ca7820 */
    /* 0x100ca782c: bfxil w10, w9, #0, #4 */
    *(uint8_t *)(0x101d5afc0 + 0x1e) = 0x95;  /* 0x100ca7830 */
    *(uint8_t *)(0x101d5afc0 + 0x1f) = 0x70;  /* 0x100ca7840 */
    *(uint8_t *)(0x101d5afc0 + 0x20) = 0xffffffffffffffed;  /* 0x100ca7854 */
    *(uint8_t *)(0x101d5afc0 + 0x21) = 0x63;  /* 0x100ca7860 */
    *(uint8_t *)(0x101d5afc0 + 0x22) = 0x6b;  /* 0x100ca786c */
    *(uint8_t *)(0x101d5afc0 + 0x23) = 0x20;  /* 0x100ca787c */
    *(uint8_t *)(0x101d5afc0 + 0x24) = 0x67;  /* 0x100ca7894 */
    *(uint8_t *)(0x101d5afc0 + 0x25) = 0xffffff64;  /* 0x100ca78a4 */
    *(uint8_t *)(0x101d5afc0 + 0x26) = 0x9b;  /* 0x100ca78c4 */
    *(uint8_t *)(0x101d5afc0 + 0x27) = 0xffffff25;  /* 0x100ca78e0 */
    *(uint8_t *)(0x101d5afc0 + 0x28) = 0x64;  /* 0x100ca78f0 */
    *(uint8_t *)(0x101d5afc0 + 0x29) = 0x62;  /* 0x100ca7908 */
    *(uint8_t *)(0x101d5afc0 + 0x2a) = 0x3d;  /* 0x100ca7914 */
    *(uint8_t *)(0x101d5afc0 + 0x2b) = 0x3f;  /* 0x100ca792c */
    *(uint8_t *)(0x101d5afc0 + 0x2c) = 0x11111120;  /* 0x100ca7938 */
    *(uint8_t *)(0x101d5afc0 + 0x2d) = 0xd7;  /* 0x100ca7958 */
    *(uint8_t *)(0x101d5afc0 + 0x2e) = 0x65;  /* 0x100ca7970 */
    *(uint8_t *)(0x101d5afc0 + 0x2f) = 0x78;  /* 0x100ca7984 */
    *(uint8_t *)(0x101d5afc0 + 0x30) = 0x74;  /* 0x100ca7990 */
    *(uint8_t *)(0x101d5afc0 + 0x31) = 0x75;  /* 0x100ca799c */
    *(uint8_t *)(0x101d5afc0 + 0x32) = 0x72;  /* 0x100ca79b8 */
    *(uint8_t *)(0x101d5afc0 + 0x33) = 0x65;  /* 0x100ca79c8 */
    *(uint8_t *)(0x101d5afc0 + 0x34) = 0x20;  /* 0x100ca79d8 */
    *(uint8_t *)(0x101d5afc0 + 0x35) = 0x23;  /* 0x100ca79e4 */
    *(uint8_t *)(0x101d5afc0 + 0x36) = 0x25;  /* 0x100ca79f4 */
    *(uint8_t *)(0x101d5afc0 + 0x37) = 0xef;  /* 0x100ca7a14 */
    *(uint8_t *)(0x101d5afc0 + 0x38) = 0xc0;  /* 0x100ca7a30 */
    *(uint8_t *)(0x101d5afc0 + 0x39) = 0x64;  /* 0x100ca7a44 */
    *(uint8_t *)(0x101d5afc0 + 0x3a) = 0x3a;  /* 0x100ca7a54 */
    *(uint8_t *)(0x101d5afc0 + 0x3b) = 0x20;  /* 0x100ca7a60 */
    *(uint8_t *)(0x101d5afc0 + 0x3c) = 0x25;  /* 0x100ca7a70 */
    *(uint8_t *)(0x101d5afc0 + 0x3d) = 0x64;  /* 0x100ca7a94 */
    *(uint8_t *)(0x101d5afc0 + 0x3e) = 0xf;  /* 0x100ca7aac */
    *(uint8_t *)(0x101d5afc0 + 0x3f) = 0x25;  /* 0x100ca7abc */
    *(uint8_t *)(0x101d5afc0 + 0x40) = 0x64;  /* 0x100ca7ad4 */
    *(uint8_t *)(0x101d5afc0 + 0x41) = 0xa;  /* 0x100ca7af8 */
    *(uint8_t *)(0x101d5afc0 + 0x42) = 0x55;  /* 0x100ca7b0c */
    *(uint8_t *)(0x101d5af05) = 0x69;  /* 0x100ca7b28 */
    *(uint8_t *)(0x101d5af05 + 0x1) = 0xffffff6d;  /* 0x100ca7b34 */
    *(uint8_t *)(0x101d5af05 + 0x2) = 0x67;  /* 0x100ca7b40 */
    *(uint8_t *)(0x101d5af05 + 0x3) = 0x75;  /* 0x100ca7b54 */
    *(uint8_t *)(0x101d5af05 + 0x4) = 0x22222269;  /* 0x100ca7b70 */
    *(uint8_t *)(0x101d5af05 + 0x5) = 0x2e;  /* 0x100ca7b7c */
    *(uint8_t *)(0x101d5af05 + 0x6) = 0x68;  /* 0x100ca7b88 */
    *(uint8_t *)(0x101d5af05 + 0x7) = 0x3c;  /* 0x100ca7ba0 */
    *(uint8_t *)(0x101d5aec0) = 0x7f;  /* 0x100ca7bcc */
    *(uint8_t *)(0x101d5aec0 + 0x1) = 0xffffff74;  /* 0x100ca7bec */
    *(uint8_t *)(0x101d5aec0 + 0x2) = 0x20;  /* 0x100ca7c00 */
    *(uint8_t *)(0x101d5aec0 + 0x3) = 0xc1;  /* 0x100ca7c14 */
    *(uint8_t *)(0x101d5aec0 + 0x4) = 0x3d;  /* 0x100ca7c24 */
    *(uint8_t *)(0x101d5aec0 + 0x5) = 0x6c;  /* 0x100ca7c3c */
    *(uint8_t *)(0x101d5aec0 + 0x6) = 0x67;  /* 0x100ca7c58 */
    *(uint8_t *)(0x101d5aec0 + 0x7) = 0x61;  /* 0x100ca7c70 */
    *(uint8_t *)(0x101d5aec0 + 0x8) = 0x74;  /* 0x100ca7c84 */
    *(uint8_t *)(0x101d5aec0 + 0x9) = 0x61;  /* 0x100ca7c94 */
    *(uint8_t *)(0x101d5aec0 + 0xa) = 0x67;  /* 0x100ca7cac */
    *(uint8_t *)(0x101d5aec0 + 0xb) = 0xffffff26;  /* 0x100ca7cb8 */
    *(uint8_t *)(0x101d5aec0 + 0xc) = 0x26;  /* 0x100ca7cd0 */
    *(uint8_t *)(0x101d5aec0 + 0xd) = 0x67;  /* 0x100ca7ce4 */
    *(uint8_t *)(0x101d5aec0 + 0xe) = 0x69;  /* 0x100ca7cf8 */
    *(uint8_t *)(0x101d5aec0 + 0xf) = 0x7f;  /* 0x100ca7d18 */
    *(uint8_t *)(0x101d5aec0 + 0x10) = 0x20;  /* 0x100ca7d34 */
    *(uint8_t *)(0x101d5aec0 + 0x11) = 0x3c;  /* 0x100ca7d44 */
    *(uint8_t *)(0x101d5aec0 + 0x12) = 0x20;  /* 0x100ca7d60 */
    *(uint8_t *)(0x101d5aec0 + 0x13) = 0x44;  /* 0x100ca7d70 */
    *(uint8_t *)(0x101d5aec0 + 0x14) = 0xffffff61;  /* 0x100ca7d7c */
    *(uint8_t *)(0x101d5aec0 + 0x15) = 0x74;  /* 0x100ca7d8c */
    *(uint8_t *)(0x101d5aec0 + 0x16) = 0x69;  /* 0x100ca7da4 */
    *(uint8_t *)(0x101d5aec0 + 0x17) = 0x33;  /* 0x100ca7dc4 */
    *(uint8_t *)(0x101d5aec0 + 0x18) = 0x2f;  /* 0x100ca7dd8 */
    *(uint8_t *)(0x101d5aec0 + 0x19) = 0x20;  /* 0x100ca7de8 */
    *(uint8_t *)(0x101d5aec0 + 0x1a) = 0x53;  /* 0x100ca7e00 */
    *(uint8_t *)(0x101d5aec0 + 0x1b) = 0x69;  /* 0x100ca7e1c */
    *(uint8_t *)(0x101d5aec0 + 0x1c) = 0x7a;  /* 0x100ca7e2c */
    *(uint8_t *)(0x101d5aec0 + 0x1d) = 0x65;  /* 0x100ca7e3c */
    *(uint8_t *)(0x101d5aec0 + 0x1e) = 0x0;  /* 0x100ca7e4c */
    *(uint8_t *)(0x101d5af18) = 0x6f;  /* 0x100ca7e68 */
    *(uint8_t *)(0x101d5af18 + 0x1) = 0x70;  /* 0x100ca7e7c */
    *(uint8_t *)(0x101d5af18 + 0x2) = 0x65;  /* 0x100ca7e8c */
    *(uint8_t *)(0x101d5af18 + 0x3) = 0x72;  /* 0x100ca7ea4 */
    *(uint8_t *)(0x101d5af18 + 0x4) = 0x61;  /* 0x100ca7ec4 */
    *(uint8_t *)(0x101d5af18 + 0x5) = 0x74;  /* 0x100ca7ee0 */
    *(uint8_t *)(0x101d5af18 + 0x6) = 0x6f;  /* 0x100ca7ef8 */
    *(uint8_t *)(0x101d5af18 + 0x7) = 0x72;  /* 0x100ca7f0c */
    *(uint8_t *)(0x101d5af18 + 0x8) = 0x5b;  /* 0x100ca7f1c */
    *(uint8_t *)(0x101d5af18 + 0x9) = 0x5d;  /* 0x100ca7f2c */
    *(uint8_t *)(0x101d5af18 + 0xa) = 0x0;  /* 0x100ca7f38 */
    *(uint8_t *)(0x101d5af50) = 0x69;  /* 0x100ca7f60 */
    *(uint8_t *)(0x101d5af50 + 0x1) = 0x23;  /* 0x100ca7f74 */
    *(uint8_t *)(0x101d5af50 + 0x2) = 0x3e;  /* 0x100ca7f94 */
    *(uint8_t *)(0x101d5af50 + 0x3) = 0x2222223d;  /* 0x100ca7fa0 */
    *(uint8_t *)(0x101d5af50 + 0x4) = 0x20;  /* 0x100ca7fbc */
    *(uint8_t *)(0x101d5af50 + 0x5) = 0xcf;  /* 0x100ca7fdc */
    *(uint8_t *)(0x101d5af50 + 0x6) = 0x20;  /* 0x100ca7ff0 */
    *(uint8_t *)(0x101d5af50 + 0x7) = 0x26;  /* 0x100ca800c */
    *(uint8_t *)(0x101d5af50 + 0x8) = 0xffffff26;  /* 0x100ca8018 */
    *(uint8_t *)(0x101d5af50 + 0x9) = 0x73;  /* 0x100ca802c */
    *(uint8_t *)(0x101d5af50 + 0xa) = 0x69;  /* 0x100ca803c */
    *(uint8_t *)(0x101d5af50 + 0xb) = 0x20;  /* 0x100ca8050 */
    *(uint8_t *)(0x101d5af50 + 0xc) = 0x3c;  /* 0x100ca8060 */
    *(uint8_t *)(0x101d5af50 + 0xd) = 0x20;  /* 0x100ca8078 */
    *(uint8_t *)(0x101d5af50 + 0xe) = 0x53;  /* 0x100ca8084 */
    *(uint8_t *)(0x101d5af50 + 0xf) = 0x69;  /* 0x100ca8094 */
    *(uint8_t *)(0x101d5af50 + 0x10) = 0x7a;  /* 0x100ca80ac */
    *(uint8_t *)(0x101d5af50 + 0x11) = 0x65;  /* 0x100ca80c0 */
    *(uint8_t *)(0x101d5af50 + 0x12) = 0x0;  /* 0x100ca80e0 */
    *(uint8_t *)(0x101d5aeee) = 0x69;  /* 0x100ca80ec */
    *(uint8_t *)(0x101d5aeee + 0x1) = 0x6e;  /* 0x100ca80fc */
    *(uint8_t *)(0x101d5aeee + 0x2) = 0x64;  /* 0x100ca8114 */
    *(uint8_t *)(0x101d5aeee + 0x3) = 0x7d;  /* 0x100ca812c */
    *(uint8_t *)(0x101d5aeee + 0x4) = 0x85;  /* 0x100ca8140 */
    *(uint8_t *)(0x101d5aeee + 0x5) = 0x7f;  /* 0x100ca8154 */
    *(uint8_t *)(0x101d5aeee + 0x6) = 0x66;  /* 0x100ca8164 */
    *(uint8_t *)(0x101d5aeee + 0x7) = 0x72;  /* 0x100ca8180 */
    *(uint8_t *)(0x101d5aeee + 0x8) = 0x70;  /* 0x100ca819c */
    *(uint8_t *)(0x101d5aeee + 0x9) = 0x92;  /* 0x100ca81ac */
    *(uint8_t *)(0x101d5aeee + 0xa) = 0x5f;  /* 0x100ca81b8 */
    *(uint8_t *)(0x101d5aeee + 0xb) = 0x7f;  /* 0x100ca81c8 */
    *(uint8_t *)(0x101d5aeee + 0xc) = 0x74;  /* 0x100ca81d4 */
    *(uint8_t *)(0x101d5aeee + 0xd) = 0xed;  /* 0x100ca8214 */
    *(uint8_t *)(0x101d5aeee + 0xe) = 0xaaaaaa00;  /* 0x100ca8220 */
    *(uint8_t *)(0x101d5ae87) = 0x69;  /* 0x100ca8234 */
    *(uint8_t *)(0x101d5ae87 + 0x1) = 0x92;  /* 0x100ca8244 */
    *(uint8_t *)(0x101d5ae87 + 0x2) = 0xffffff67;  /* 0x100ca8250 */
    *(uint8_t *)(0x101d5ae87 + 0x3) = 0x75;  /* 0x100ca8268 */
    *(uint8_t *)(0x101d5ae87 + 0x4) = 0x69;  /* 0x100ca8278 */
    *(uint8_t *)(0x101d5ae87 + 0x5) = 0x9999995f;  /* 0x100ca8284 */
    *(uint8_t *)(0x101d5ae87 + 0x6) = 0xfffffffffffffffd;  /* 0x100ca8298 */
    *(uint8_t *)(0x101d5ae87 + 0x7) = 0x77;  /* 0x100ca82ac */
    *(uint8_t *)(0x101d5ae87 + 0x8) = 0x61;  /* 0x100ca82c4 */
    *(uint8_t *)(0x101d5ae87 + 0x9) = 0x77;  /* 0x100ca82d0 */
    *(uint8_t *)(0x101d5ae87 + 0xa) = 0x2e;  /* 0x100ca82f0 */
    *(uint8_t *)(0x101d5ae87 + 0xb) = 0x63;  /* 0x100ca831c */
    *(uint8_t *)(0x101d5ae87 + 0xc) = 0x7c;  /* 0x100ca8330 */
    *(uint8_t *)(0x101d5ae87 + 0xd) = 0x70;  /* 0x100ca8340 */
    *(uint8_t *)(0x101d5ae87 + 0xe) = 0x0;  /* 0x100ca8350 */
    *(uint64_t *)(0x102080a78) = 0x1;  /* 0x100ca8358 */
    *(uint8_t *)(0xae + 0xb8) = 0x1;  /* 0x100ca8370 */
    t1 = sub_100ca5cd0(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c), a2, 0x0, 0xec, 0x13);  /* 0x100ca8384 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(t1 + 0x56) = *(uint8_t *)(0x47 + 0x56);  /* 0x100ca8390 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f86a0)) == 0x0)) goto L_100ca8420;  /* 0x100ca83bc */
    t2 = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) + ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x27f4)) | 0x100);  /* 0x100ca83cc */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100ca8420;  /* 0x100ca83e8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint32_t *)(0x20 + 0x1c);  /* 0x100ca8404 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = 0x20;  /* 0x100ca8404 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = 0x47;  /* 0x100ca8408 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(0x20);  /* 0x100ca8408 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0x47);  /* 0x100ca840c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0x47 + 0x1c);  /* 0x100ca840c */
    t3 = sub_100d7ccb8(0x101d5afc0, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c), a2, 0x0, 0xec, 0x13);  /* 0x100ca8418 */
    t4 = sub_100ca8c98(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c), a2, 0x0, 0xec, 0x13);  /* 0x100ca8424 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100ca8428 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100ca842c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0;  /* 0x100ca842c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0xae + 0x70)) > 0x0)) {
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(int32_t *)(0xae + 0x70);  /* 0x100ca8454 */
        goto L_100ca84dc;  /* 0x100ca8458 */
    }
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint32_t *)(((uint64_t)ax_frame) + 0x3c), a2, 0x0, 0xec, 0x13);  /* 0x100ca8470 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = t5;  /* 0x100ca8480 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = *(int32_t *)(0xae + 0x70);  /* 0x100ca8484 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = ((*(int32_t *)(0xae + 0x70)) > 0x8 ? *(int32_t *)(0xae + 0x70) : 0x8);  /* 0x100ca8484 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_100ca84dc;  /* 0x100ca84a4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xae + 0x78)) == 0x0)) goto L_100ca84dc;  /* 0x100ca84c8 */
    _memcpy(t5, *(uint64_t *)(0xae + 0x78), (*(int32_t *)(0xae + 0x70)) << 0x2);  /* 0x100ca84d4 */
L_100ca84dc:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(0xae + 0x60);  /* 0x100ca84f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0xae + 0x60) = 0;  /* 0x100ca8504 */
    *(uint64_t *)(0xae + 0x68) = 0;  /* 0x100ca8504 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0xae + 0x70)) == 0x0)) {
        /* decoy store removed: slot never read */
        if ((((*(uint32_t *)(t5)) | 0xbfffffff) == 0x1)) goto L_100ca8698;  /* 0x100ca8558 */
        /* 0x100ca8564: ccmp w23, w8, #4, ge */
        /* decoy store removed: slot never read */
        if (((/* sbfx */ 0) <= 0x0)) goto L_100ca8b6c;  /* 0x100ca857c */
        t6 = (*(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0) + 0x4)) | (*(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0) + 0x6));  /* 0x100ca858c */
        /* decoy store removed: slot never read */
        if ((t6 == 0x0)) goto L_100ca8698;  /* 0x100ca85a8 */
        t7 = sub_100c9f8a4(a0, *(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0) + 0x4), *(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0) + 0x6), t5, 0xec, 0x13);  /* 0x100ca85b4 */
        /* decoy store removed: slot never read */
        if ((t7 == 0x1)) {
            /* 0x100ca85e8: ccmp x10, x21, #0, ls */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(0xae + 0x78)) <= t5)) goto L_100ca8b90;  /* 0x100ca861c */
            t8 = ((t7 & 0x7ffff) == (((t5 - 0x8a18f429534cee6) - (*(uint64_t *)(0xae + 0x78)) + 0x8a18f429534cee6) >> 0x2) ? 1 : 0);  /* 0x100ca8638 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d7a2e0, t8));  /* table 101d7a2e0, 64 entries */  /* 0x100ca8668 */
            return 0;  /* 0x100ca8668 */
            t9 = sub_100ca0f48(a0, t7, 0xfcb, 0x101d5b130, 0xec, 0x13);  /* 0x100ca8674 */
            t10 = sub_100c6094c(0x47, *(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0)), *(uint16_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (/* sbfx */ 0) + 0x2), 0x101d5b130, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8694 */
            /* decoy store removed: slot never read */
            if (((t5 + 0x4) == (t5 + (*(int32_t *)(0xae + 0x70))))) goto L_100ca86b8;  /* 0x100ca86b4 */
            goto L_100ca8534;  /* 0x100ca86b4 */
            /* decoy store removed: slot never read */
            t11 = ax_dispatch(0x101d7a300, ((*(uint32_t *)(0xae + 0x60)) == (*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(0xae + 0x9c)) ? 1 : 0));  /* 0x100ca86d4 */
            ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100ca86dc */
            return 0;  /* 0x100ca86dc */
            ___assert_rtn(0x101d5b0b0, 0x101d5ae87, 0xfcf);  /* 0x100ca86fc */
            __builtin_trap();  /* brk ##1 */  /* 0x100ca8700 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0x60)) == (*(uint32_t *)(0xae + 0x9c) + 0x0))) goto L_100ca8728;  /* 0x100ca8724 */
        goto L_100ca86e0;  /* 0x100ca8724 */
        *(uint64_t *)(0xae + 0x9c) = 0;  /* 0x100ca8728 */
        *(uint64_t *)(0xae + 0xa4) = 0;  /* 0x100ca8728 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0xc0)) > 0x0)) goto L_100ca87d8;  /* 0x100ca8748 */
        t12 = sub_100ca938c(a0, 0x101d5ae87, 0xfcf, 0x101d5b1e0, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8750 */
        t13 = sub_100ca99dc(a0, 0x101d5ae87, 0xfcf, 0x101d5b1e0, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8758 */
        *(uint8_t *)(0xae + 0xb8) = 0;  /* 0x100ca875c */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x2a0)) == 0x0)) goto L_100ca8be4;  /* 0x100ca8780 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x10)) == a0)) goto L_100ca87b0;  /* 0x100ca87ac */
        goto L_100ca8c78;  /* 0x100ca87ac */
        *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) = *(uint64_t *)(a0 + 0x5c);  /* 0x100ca87b4 */
        *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x2a8))) + 0x8) = a0 + 0x88;  /* 0x100ca87b4 */
        /* decoy store removed: slot never read */
        t14 = ax_dispatch(0x101d7a390, (((*(uint64_t *)(a0 + 0x2a8)) + 0x8) == (*(uint64_t *)(a0 + 0x2a8)) + (*(int32_t *)(a0 + 0x2a0)) ? 1 : 0));  /* 0x100ca87cc */
        ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100ca87d4 */
        return 0;  /* 0x100ca87d4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0xc8)) > 0)) goto L_100ca8800;  /* 0x100ca87fc */
        goto L_100ca8954;  /* 0x100ca87fc */
        /* 0x100ca8810: umaddl x9, w10, w11, x9 */
        /* 0x100ca8828: smaddl x24, w9, w11, x23 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)((*(uint64_t *)((*(uint64_t *)(0xae + 0xd0)) + (0x0))) + 0x30)) == 0x0)) goto L_100ca8910;  /* 0x100ca883c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint32_t *)(0xae + 0x60)) + 0x28)) == 0x1)) goto L_100ca88cc;  /* 0x100ca885c */
        t15 = sub_100ca0f48(a0, *(uint32_t *)((*(uint32_t *)(0xae + 0x60)) + 0x28), 0xfcf, 0x101d5b1e0, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8864 */
        /* 0x100ca886c: ucvtf s0, w8 */
        /* 0x100ca8874: ucvtf s1, w9 */
        /* 0x100ca8880: ucvtf s2, w8 */
        /* 0x100ca888c: ucvtf s3, w8 */
        /* 0x100ca88a4: fmul v0.4s, v4.4s, v0.4s */
        *(uint64_t *)((*(uint32_t *)(0xae + 0x60)) + 0x18) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca88a8 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(a0 + 0x54)) == 0x8a18f429534cee6)) goto L_100ca88ec;  /* 0x100ca88c8 */
        goto L_100ca8840;  /* 0x100ca88c8 */
        /* decoy store removed: slot never read */
        t16 = ax_dispatch(0x101d7a360, ((*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(a0 + 0x54)) + (*(uint32_t *)(a0 + 0x54)) == 0x8a18f429534cee6 ? 1 : 0));  /* 0x100ca88e0 */
        ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100ca88e8 */
        return 0;  /* 0x100ca88e8 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x54) + 0x0) < (*(uint32_t *)(0xae + 0xc0)))) goto L_100ca8930;  /* 0x100ca890c */
        goto L_100ca874c;  /* 0x100ca890c */
        /* decoy store removed: slot never read */
        t17 = ax_dispatch(0x101d7a340, ((*(uint32_t *)(a0 + 0x54) + 0x0) + (*(uint32_t *)(a0 + 0x54)) < (*(uint32_t *)(0xae + 0xc0)) ? 1 : 0));  /* 0x100ca8924 */
        ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100ca892c */
        return 0;  /* 0x100ca892c */
        /* decoy store removed: slot never read */
        t18 = ax_dispatch(0x101d7a320, ((*(uint32_t *)(0xae + 0xc8)) > (*(uint32_t *)(a0 + 0x54) + 0x0) + (*(uint32_t *)(a0 + 0x54)) ? 1 : 0));  /* 0x100ca8948 */
        ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100ca8950 */
        return 0;  /* 0x100ca8950 */
        ___assert_rtn(*(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint32_t *)(a0 + 0x54));  /* 0x100ca8970 */
        goto L_100ca8b98;  /* 0x100ca8974 */
        }
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101d7a260, ((*(uint64_t *)(*(uint32_t *)(a0 + 0x54) + 0x1020f8000)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0));  /* 0x100ca8994 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100ca899c */
    return 0;  /* 0x100ca899c */
    t20 = ((*(uint32_t *)((*(uint64_t *)(*(uint32_t *)(a0 + 0x54) + 0x1020f8000)) + 0x27f4)) == (*(uint32_t *)(a0 + 0x54)) ? 1 : 0);  /* 0x100ca89a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a270, t20));  /* table 101d7a270, 64 entries */  /* 0x100ca89bc */
    return 0;  /* 0x100ca89bc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint32_t *)(t1);  /* 0x100ca89c8 */
    t21 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x54) + 0x101d5b000, *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint32_t *)(a0 + 0x54), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca89d4 */
    *(uint8_t *)(0x101d6cae0 + 0x57) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca89e4 */
    *(uint64_t *)(t5 + (*(int32_t *)(0xae + 0x70))) = *(uint32_t *)(0xae + 0x60);  /* 0x100ca89f0 */
    *(uint64_t *)(0xae + 0x60) = (*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(a0 + 0x54)) + (*(uint32_t *)(a0 + 0x54));  /* 0x100ca89f8 */
    *(uint64_t *)(0xae + 0x68) = *(uint32_t *)(((uint64_t)ax_frame) + 0x2c);  /* 0x100ca89f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xae + 0x78)) == (*(uint32_t *)(0xae + 0x60)))) {
        *(uint64_t *)(0xae + 0x70) = 0;  /* 0x100ca8a28 */
        t22 = sub_100d7dea4(*(uint64_t *)(0xae + 0x78), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint32_t *)(a0 + 0x54), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8a2c */
        *(uint64_t *)(0xae + 0x78) = 0;  /* 0x100ca8a34 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0x74)) < a2)) goto L_100ca8a5c;  /* 0x100ca8a58 */
        goto L_100ca8ab0;  /* 0x100ca8a58 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0x74)) == (*(uint32_t *)(0xae + 0x60)))) {
            goto L_100ca8abc;  /* 0x100ca8a84 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xae + 0x74)) < a2)) goto L_100ca8a5c;  /* 0x100ca8aac */
        *(uint64_t *)(0xae + 0x70) = a2;  /* 0x100ca8ab0 */
        goto L_100ca8b48;  /* 0x100ca8ab4 */
        }
L_100ca8abc:;
    t23 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint32_t *)(a0 + 0x54), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8acc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xae + 0x78)) == (*(uint32_t *)(0xae + 0x60)))) goto L_100ca8b0c;  /* 0x100ca8af0 */
    t24 = (uint64_t)_memcpy(t23, *(uint64_t *)(0xae + 0x78), (*(int32_t *)(0xae + 0x70)) << (*(uint32_t *)(0xae + 0x60)));  /* 0x100ca8b00 */
    t25 = sub_100d7dea4(*(uint64_t *)(0xae + 0x78), *(uint64_t *)(0xae + 0x78), (*(int32_t *)(0xae + 0x70)) << (*(uint32_t *)(0xae + 0x60)), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8b08 */
    *(uint64_t *)(0xae + 0x70) = a2;  /* 0x100ca8b14 */
    *(uint64_t *)(0xae + 0x78) = ((*(uint32_t *)(0xae + 0x60)) > a2 ? *(uint32_t *)(0xae + 0x60) : a2);  /* 0x100ca8b14 */
    /* 0x100ca8b20: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t23 == (*(uint32_t *)(0xae + 0x60)))) goto L_100ca8b48;  /* 0x100ca8b38 */
    _memcpy(t23, t1, a2 << (*(uint32_t *)(0xae + 0x60)));  /* 0x100ca8b44 */
L_100ca8b48:;
    t26 = sub_100ca5fcc(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), a2 << (*(uint32_t *)(0xae + 0x60)), *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8b50 */
    t27 = sub_100ca9088(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x4c), 0x47, *(uint32_t *)(a0 + 0x54) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8b60 */
    goto L_100ca8be4;  /* 0x100ca8b68 */
L_100ca8b6c:;
    ___assert_rtn(*(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60));  /* 0x100ca8b88 */
    __builtin_trap();  /* brk ##1 */  /* 0x100ca8b8c */
L_100ca8b90:;
    ___assert_rtn(0, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60));  /* 0x100ca8b94 */
L_100ca8b98:;
    __builtin_trap();  /* brk ##1 */  /* 0x100ca8b98 */
L_100ca8b9c:;
    goto L_100ca8bc4;  /* 0x100ca8b9c */
L_100ca8ba0:;
    goto L_100ca8bd4;  /* 0x100ca8ba4 */
L_100ca8ba8:;
    goto L_100ca8bc4;  /* 0x100ca8ba8 */
L_100ca8bac:;
    goto L_100ca8bc4;  /* 0x100ca8bac */
L_100ca8bb0:;
    goto L_100ca8bc4;  /* 0x100ca8bb0 */
L_100ca8bb4:;
    goto L_100ca8bc4;  /* 0x100ca8bb4 */
L_100ca8bb8:;
    goto L_100ca8bcc;  /* 0x100ca8bbc */
L_100ca8bc0:;
L_100ca8bc4:;
L_100ca8bcc:;
    t28 = sub_100cb9a54(t5, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8bd0 */
L_100ca8bd4:;
    t29 = sub_100cb9ab0(t5 + (*(int32_t *)(0xae + 0x70)), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8bd8 */
    __Unwind_Resume(0, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60));  /* 0x100ca8be0 */
L_100ca8be4:;
    /* decoy store removed: slot never read */
    if ((t1 == (*(uint32_t *)(0xae + 0x60)))) goto L_100ca8be4;  /* 0x100ca8c00 */
    goto L_100ca8c54;  /* 0x100ca8c00 */
    t30 = sub_100d7dea4(t1, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8c04 */
    t31 = ((*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(a0 + 0x54)) + (*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(0xae + 0x60)) ? 1 : 0);  /* 0x100ca8c0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a3a0, t31));  /* table 101d7a3a0, 64 entries */  /* 0x100ca8c20 */
    return 0;  /* 0x100ca8c20 */
    t32 = sub_100d7dea4((*(uint32_t *)(0xae + 0x60)) + (*(uint32_t *)(a0 + 0x54)) + (*(uint32_t *)(a0 + 0x54)), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8c28 */
    return (uint64_t)t32;  /* 0x100ca8c48 */
    t33 = sub_1001850e0(t32, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8c4c */
    t34 = sub_1001850e0(t33, *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint32_t *)(0xae + 0x60), *(uint32_t *)(0xae + 0x60) + 0x101d5a000, *(uint16_t *)(t9), *(uint16_t *)(t9 + 0x2));  /* 0x100ca8c50 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101d7a3a0, t31))) + 0x10)) == 0)) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca8c74 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca8c74 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101d7a3a0, t31)) + (*(uint32_t *)(0xae + 0x60)) == 0x101d7a3a0)) { /* branch to 0x100c4a100 outside this function */ }  /* 0x100ca8c94 */
    { /* branch to 0x100c4a104 outside this function */ }  /* 0x100ca8c94 */
L_100ca62e8:;  /* target 0x100ca62e8 was not a block leader */
    /* control continues at the address above */
L_100ca8354:;  /* target 0x100ca8354 was not a block leader */
    /* control continues at the address above */
L_100ca8420:;  /* target 0x100ca8420 was not a block leader */
    /* control continues at the address above */
L_100ca8534:;  /* target 0x100ca8534 was not a block leader */
    /* control continues at the address above */
L_100ca8698:;  /* target 0x100ca8698 was not a block leader */
    /* control continues at the address above */
L_100ca86b8:;  /* target 0x100ca86b8 was not a block leader */
    /* control continues at the address above */
L_100ca86e0:;  /* target 0x100ca86e0 was not a block leader */
    /* control continues at the address above */
L_100ca8728:;  /* target 0x100ca8728 was not a block leader */
    /* control continues at the address above */
L_100ca874c:;  /* target 0x100ca874c was not a block leader */
    /* control continues at the address above */
L_100ca87b0:;  /* target 0x100ca87b0 was not a block leader */
    /* control continues at the address above */
L_100ca87d8:;  /* target 0x100ca87d8 was not a block leader */
    /* control continues at the address above */
L_100ca8800:;  /* target 0x100ca8800 was not a block leader */
    /* control continues at the address above */
L_100ca8840:;  /* target 0x100ca8840 was not a block leader */
    /* control continues at the address above */
L_100ca88cc:;  /* target 0x100ca88cc was not a block leader */
    /* control continues at the address above */
L_100ca88ec:;  /* target 0x100ca88ec was not a block leader */
    /* control continues at the address above */
L_100ca8910:;  /* target 0x100ca8910 was not a block leader */
    /* control continues at the address above */
L_100ca8930:;  /* target 0x100ca8930 was not a block leader */
    /* control continues at the address above */
L_100ca8954:;  /* target 0x100ca8954 was not a block leader */
    /* control continues at the address above */
L_100ca8a5c:;  /* target 0x100ca8a5c was not a block leader */
    /* control continues at the address above */
L_100ca8ab0:;  /* target 0x100ca8ab0 was not a block leader */
    /* control continues at the address above */
L_100ca8b0c:;  /* target 0x100ca8b0c was not a block leader */
    /* control continues at the address above */
L_100ca8c54:;  /* target 0x100ca8c54 was not a block leader */
    /* control continues at the address above */
L_100ca8c78:;  /* target 0x100ca8c78 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100ca8c98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca8c98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* ldr w22, [x23 + 0x1c] (untracked base) */
    /* ldr w8, [x20 + 0x54] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 < (/* cinc */ 0))) {
    L_100ca8d9c:;
        /* [x20 + 0x50] = (/* cinc */ 0) >> 0x1; (untracked base) */  /* 0x100ca8da4 */
        /* ldr w8, [x23 + 0x20] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > 0x3)) goto L_100ca8eb4;  /* 0x100ca8dcc */
        goto L_100ca9014;  /* 0x100ca8dcc */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100ca8dec:;
        goto L_100ca8e08;  /* 0x100ca8e00 */
    }
L_100ca8e08:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100ca8e14 */
    /* ldr x1, [x20 + 0x58] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100ca8e3c:;
        /* ldrsw x8, [x20 + 0x50] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x4);  /* 0x100ca8e48 */
        /* ldr x0, [x20 + 0x58] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x4, a3, a4, a5);  /* 0x100ca8e50 */
        /* [x20 + 0x50] = (/* cinc */ 0) >> 0x1; (untracked base) */  /* 0x100ca8e5c */
        /* [x20 + 0x58] = (0x8 > ((/* cinc */ 0) >> 0x1) ? 0x8 : (/* cinc */ 0) >> 0x1); (untracked base) */  /* 0x100ca8e5c */
        /* ldp w11, [x23 + 0x1c] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > 0x3)) goto L_100ca8eb4;  /* 0x100ca8e80 */
        goto L_100ca9014;  /* 0x100ca8e80 */
    }
    /* [x20 + 0x50] = (/* cinc */ 0) >> 0x1; (untracked base) */  /* 0x100ca8e8c */
    /* [x20 + 0x58] = (0x8 > ((/* cinc */ 0) >> 0x1) ? 0x8 : (/* cinc */ 0) >> 0x1); (untracked base) */  /* 0x100ca8e8c */
    /* ldp w11, [x23 + 0x1c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x3)) goto L_100ca8eb4;  /* 0x100ca8eb0 */
    goto L_100ca9014;  /* 0x100ca8eb0 */
L_100ca8eb4:;
    /* 0x100ca8ec8: dup v1.2d, x13 */
    /* 0x100ca8ecc: cmhs v2.2d, v1.2d, v0.2d */
    /* 0x100ca8ed0: xtn v2.2s, v2.2d */
    /* 0x100ca8ed8: dup v3.2d, x13 */
    /* 0x100ca8edc: fmov w13, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a400, 0x0));  /* table 101d7a400, 64 entries */  /* 0x100ca8f04 */
    return 0;  /* 0x100ca8f04 */
L_100ca8f08:;
    /* 0x100ca8f0c: fmov x15, d2 */
    *(uint64_t *)((t1 + 0x0) + 0x8) = t1 + x15;  /* 0x100ca8f14 */
    /* 0x100ca8f18: cmhs v3.2d, v1.2d, v0.2d */
    /* 0x100ca8f1c: xtn v3.2s, v3.2d */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a410, 0x0));  /* table 101d7a410, 64 entries */  /* 0x100ca8f3c */
    return 0;  /* 0x100ca8f3c */
L_100ca8f40:;
    /* 0x100ca8f50: dup v2.2d, x14 */
    /* decoy store removed: slot never read */
    if ((0x0 == (((((/* cinc */ 0) >> 0x1) - 0x1) + 0x0) & 0x0))) goto L_100ca9014;  /* 0x100ca8f70 */
L_100ca8f74:;
    /* 0x100ca8f74: cmhs v2.2d, v1.2d, v0.2d */
    /* 0x100ca8f78: xtn v3.2s, v2.2d */
    /* 0x100ca8f80: dup v2.2d, x14 */
    /* 0x100ca8f88: fmov w14, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a400, 0x0));  /* table 101d7a400, 64 entries */  /* 0x100ca8fa4 */
    return 0;  /* 0x100ca8fa4 */
L_100ca8fa8:;
    /* 0x100ca8fa8: cmhs v3.2d, v1.2d, v0.2d */
    /* 0x100ca8fac: xtn v3.2s, v3.2d */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a410, 0x0));  /* table 101d7a410, 64 entries */  /* 0x100ca8fcc */
    return 0;  /* 0x100ca8fcc */
L_100ca8fd0:;
    *(uint64_t *)((t1 + 0x0) + 0x18) = t1 + 0x0;  /* 0x100ca8fdc */
    /* 0x100ca8ff0: dup v2.2d, x14 */
    /* decoy store removed: slot never read */
    if ((0x0 == (((((/* cinc */ 0) >> 0x1) - 0x1) + 0x0) & 0x0))) goto L_100ca9014;  /* 0x100ca9010 */
    goto L_100ca8f74;  /* 0x100ca9010 */
L_100ca9014:;
    *(uint64_t *)((t1 + (((/* cinc */ 0) >> 0x1) - 0x1)) + 0x8) = 0;  /* 0x100ca9018 */
    /* [x20 + 0xc] = 0x1; (untracked base) */  /* 0x100ca9024 */
    /* 0x100ca9028: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x20 + 0x28) = 0x1;  /* 0x100ca9030 */
    /* [x20 + 0x18] = x20; (untracked base) */  /* 0x100ca9034 */
    /* [x20 + 0x20] = t1; (untracked base) */  /* 0x100ca9034 */
    /* [x20 + 0x0] = x0; (untracked base) */  /* 0x100ca9038 */
    /* [x20 + 0x8] = x0; (untracked base) */  /* 0x100ca9038 */
    /* [x20 + 0x14] = (/* cinc */ 0) >> 0x1; (untracked base) */  /* 0x100ca903c */
    /* [x20 + 0x8] = (x0 + (((/* cinc */ 0) >> 0x1) - 0x1)) / ((/* cinc */ 0) >> 0x1); (untracked base) */  /* 0x100ca9048 */
    *(uint64_t *)(x20 + 0x38) = x0;  /* 0x100ca9050 */
    /* [x20 + 0x30] = x20; (untracked base) */  /* 0x100ca9054 */
    /* [x20 + 0x3c] = 0x1; (untracked base) */  /* 0x100ca905c */
    /* [x20 + 0x40] = 0; (untracked base) */  /* 0x100ca9060 */
    /* [x20 + 0x94] = 0x1; (untracked base) */  /* 0x100ca9064 */
    /* [x20 + 0xa8] = 0; (untracked base) */  /* 0x100ca9068 */
    /* [x20 + 0xb0] = 0; (untracked base) */  /* 0x100ca9068 */
    return (uint64_t)t3;  /* 0x100ca9084 */
}

uint64_t sub_100ca9088(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca9088 */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) {
    L_100ca9144:;
        /* decoy store removed: slot never read */
        if ((a2 == 0x1)) {
            goto L_100ca9348;  /* 0x100ca915c */
        }
        /* 0x100ca9178: ccmp w10, w9, #0, eq */
        /* 0x100ca917c: ccmp w2, #0, #4, hi */
        t1 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) == ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) - 0x1) ? 1 : 0);  /* 0x100ca9180 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a450, t1));  /* table 101d7a450, 64 entries */  /* 0x100ca9194 */
        return 0;  /* 0x100ca9194 */
    L_100ca9198:;
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101d7a460, ((*(uint32_t *)(a0 + 0xc)) ^ ((*(uint32_t *)(a0 + 0xc)) - 0x1) > ((*(uint32_t *)(a0 + 0xc)) - 0x1) ? 1 : 0));  /* 0x100ca91b4 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100ca91bc */
        return 0;  /* 0x100ca91bc */
    L_100ca91c0:;
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x101d7a470, ((*(uint32_t *)(a0 + 0x14)) ^ ((*(uint32_t *)(a0 + 0x14)) - 0x1) > ((*(uint32_t *)(a0 + 0x14)) - 0x1) ? 1 : 0));  /* 0x100ca91dc */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100ca91e4 */
        return 0;  /* 0x100ca91e4 */
    L_100ca91e8:;
        /* decoy store removed: slot never read */
        t4 = ax_dispatch(0x101d7a480, ((*(uint32_t *)(a0 + 0x10)) ^ ((*(uint32_t *)(a0 + 0x10)) - 0x1) > ((*(uint32_t *)(a0 + 0x10)) - 0x1) ? 1 : 0));  /* 0x100ca9204 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ca920c */
        return 0;  /* 0x100ca920c */
    L_100ca9210:;
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101d7a490, ((*(uint32_t *)(a0 + 0x18)) ^ ((*(uint32_t *)(a0 + 0x18)) - 0x1) > ((*(uint32_t *)(a0 + 0x18)) - 0x1) ? 1 : 0));  /* 0x100ca922c */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100ca9234 */
        return 0;  /* 0x100ca9234 */
    L_100ca9238:;
        t6 = ((*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8) >> 0x1) & ~ (*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8);  /* 0x100ca9268 */
        t7 = (*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8) ^ (*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8);  /* 0x100ca926c */
        t8 = ((t7 + (*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) - t6) | ((t7 + (*(uint32_t *)(a0 + 0x8)) - 0x1) + (*(uint32_t *)((*(uint64_t *)(a0 + 0x2b0)) + 0xa8)) - t6);  /* 0x100ca9278 */
        t9 = (*(uint64_t *)(a0 + 0x2b0)) + ((*(uint32_t *)(a0 + 0x8)) - 0x1) | (*(uint64_t *)(a0 + 0x2b0)) + ((*(uint32_t *)(a0 + 0x8)) - 0x1);  /* 0x100ca9298 */
        t10 = (t9 | t9) | (t9 | t9) | (t9 | t9) | (t9 | t9) | (t9 | t9) | (t9 | t9) | (t9 | t9) | (t9 | t9);  /* 0x100ca92a8 */
        t11 = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) << ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) <= a1 ? 1 : 0) > (t10 + 0x1) ? (*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) << ((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x20)) <= a1 ? 1 : 0) : t10 + 0x1);  /* 0x100ca92bc */
        t12 = ((/* csinc */ 0) < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : ((/* csinc */ 0) < (*(uint32_t *)(a0 + 0x14)) ? /* csinc */ 0 : *(uint32_t *)(a0 + 0x14)));  /* 0x100ca92cc */
        t13 = (t11 < (*(uint32_t *)(a0 + 0x10)) ? *(uint32_t *)(a0 + 0x10) : (t11 < (*(uint32_t *)(a0 + 0x18)) ? t11 : *(uint32_t *)(a0 + 0x18)));  /* 0x100ca92dc */
        /* 0x100ca92e4: ccmp w9, w2, #0, eq */
        /* decoy store removed: slot never read */
        if ((t12 == a1)) goto L_100ca937c;  /* 0x100ca92fc */
    L_100ca9300:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100ca931c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100ca931c */
        }
        { /* branch to 0x100ca5ff8 outside this function */ }  /* 0x100ca9320 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t13)) + ((t13 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100ca9344 */
    return 0;  /* 0x100ca9344 */
L_100ca9348:;
    /* 0x100ca9358: ccmp w10, w9, #0, eq */
    /* 0x100ca935c: ccmp w2, #0, #4, hi */
    /* decoy store removed: slot never read */
    if ((t13 == (t13 - 0x1))) goto L_100ca9378;  /* 0x100ca9374 */
    goto L_100ca9198;  /* 0x100ca9374 */
L_100ca9378:;
    t14 = sub_10175f4f4(a0, *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1c), t13, t7, a4, a5);  /* 0x100ca9378 */
L_100ca937c:;
    return (uint64_t)t14;  /* 0x100ca9384 */
L_100ca9388:;
    t15 = sub_10175e4dc(t14, *(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x1c), t13, t7, a4, a5);  /* 0x100ca9388 */
}

uint64_t sub_100ca938c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca938c */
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
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a7c)) == 0x0)) {
    L_100ca951c:;
        *(uint64_t *)(0x102080a7c) = 0x1;  /* 0x100ca9520 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) == 0x4)) goto L_100ca95e4;  /* 0x100ca9548 */
        goto L_100ca99b4;  /* 0x100ca9548 */
    }
    *(uint64_t *)(0x101d5b238) = 0xffffff;  /* 0x100ca9588 */
    *(uint64_t *)(0x101d5b238 + 0x8) = 0x14bd7f7fc;  /* 0x100ca9588 */
    *(uint64_t *)(0x101d5b238 + 0x8) = 0x89ffffff;  /* 0x100ca95b0 */
    *(uint64_t *)(0x101d5b238 + 0x10) = 0x1500bd507;  /* 0x100ca95b0 */
    *(uint64_t *)(ax_dispatch(0x101d7a4c0, ((*(uint32_t *)(a0)) == 0x4 ? 1 : 0))) = 0x1;  /* 0x100ca95b8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x4)) goto L_100ca95e4;  /* 0x100ca95e0 */
    goto L_100ca99b4;  /* 0x100ca95e0 */
L_100ca95e4:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x8) = 0;  /* 0x100ca95f0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10) = 0;  /* 0x100ca95f0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = 0;  /* 0x100ca95f4 */
    /* ldr w1, [x20 + 0xf0] (untracked base) */
    t1 = sub_100ca0df4(a0, x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a3, a4, a5);  /* 0x100ca9604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a4d0, t1));  /* table 101d7a4d0, 64 entries */  /* 0x100ca961c */
    return 0;  /* 0x100ca961c */
L_100ca9620:;
    t2 = sub_100c9f6c8(a0, 0x22, 0x21, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a4, a5);  /* 0x100ca9630 */
    /* [x20 + 0xf0] = t2; (untracked base) */  /* 0x100ca9634 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100ca99d8;  /* 0x100ca9650 */
L_100ca9654:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100ca966c:;
    /* decoy store removed: slot never read */
    if ((0x0 < (*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x6)))) {
        goto L_100ca99d4;  /* 0x100ca9698 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a500, t1));  /* table 101d7a500, 64 entries */  /* 0x100ca96b0 */
    return 0;  /* 0x100ca96b0 */
L_100ca96b4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x18)) < 0x1)) {
    L_100ca96e4:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x38)) + 0x18)) == 0x1)) {
            goto L_100ca992c;  /* 0x100ca96fc */
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_100c608c0(0x0, *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20), *(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x2) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a4, a5);  /* 0x100ca9714 */
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4) + 0x0) > 0x1)) {
        L_100ca9738:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d7a550, 0x1));  /* table 101d7a550, 64 entries */  /* 0x100ca9750 */
            return 0;  /* 0x100ca9750 */
        L_100ca9754:;
            _memset(t3 + ((/* cinc */ 0) >> 0x1), 0xff, 0x0);  /* 0x100ca9760 */
            /* decoy store removed: slot never read */
            t4 = ax_dispatch(0x101d7a560, (((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - (/* cinc */ 0) + 0x0) > 0x0 ? 1 : 0));  /* 0x100ca9778 */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100ca9788 */
            return 0;  /* 0x100ca9788 */
        }
        /* decoy store removed: slot never read */
        if ((t4 == 0x0)) {
            goto L_100ca992c;  /* 0x100ca97a4 */
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_100c608c0(0x0, *(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20), *(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x2) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a4, a5);  /* 0x100ca97bc */
        /* decoy store removed: slot never read */
        if (((t3 + ((/* cinc */ 0) >> 0x1)) > 0x1)) goto L_100ca989c;  /* 0x100ca97dc */
    L_100ca97e0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101d7a580, 0x1));  /* table 101d7a580, 64 entries */  /* 0x100ca97f8 */
        return 0;  /* 0x100ca97f8 */
    L_100ca97fc:;
        _memset(t5 + ((/* cinc */ 0) >> 0x1), 0xff, 0x0);  /* 0x100ca9808 */
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101d7a590, (((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - (/* cinc */ 0) + 0x0) > 0x0 ? 1 : 0));  /* 0x100ca9820 */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100ca9830 */
        return 0;  /* 0x100ca9830 */
        }
    _bzero(0, (((/* cinc */ 0) >> 0x1) - 0x1) + 0x1);  /* 0x100ca983c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a550, 0x1));  /* table 101d7a550, 64 entries */  /* 0x100ca9858 */
    return 0;  /* 0x100ca9858 */
L_100ca985c:;
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101d7a560, (((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - (/* cinc */ 0) + 0x0) > 0x0 ? 1 : 0));  /* 0x100ca9870 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100ca9880 */
    return 0;  /* 0x100ca9880 */
L_100ca9884:;
    _bzero((t5 + ((/* cinc */ 0) >> 0x1)) + 0x0, (*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - ((/* cinc */ 0) >> 0x1) + 0x1);  /* 0x100ca9894 */
    goto L_100ca9928;  /* 0x100ca9898 */
L_100ca989c:;
    _memset_pattern16(0, 0x101d5b238, (/* ubfiz */ 0) + 0x4);  /* 0x100ca98b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a580, 0x1));  /* table 101d7a580, 64 entries */  /* 0x100ca98cc */
    return 0;  /* 0x100ca98cc */
L_100ca98d0:;
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101d7a590, (((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - (/* cinc */ 0) + 0x0) > 0x0 ? 1 : 0));  /* 0x100ca98e4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100ca98f4 */
    return 0;  /* 0x100ca98f4 */
L_100ca98f8:;
    t9 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3c)) + (*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x4)) - 0x2db453a2) - ((/* cinc */ 0) >> 0x1);  /* 0x100ca9908 */
    _memset_pattern16((t5 + ((/* cinc */ 0) >> 0x1)) + 0x0, 0x101d5b238, (/* ubfiz */ 0) + 0x4);  /* 0x100ca9924 */
L_100ca9928:;
L_100ca992c:;
    /* 0x100ca9938: scvtf s0, w9 */
    /* 0x100ca9944: ucvtf s1, w9 */
    /* 0x100ca994c: fmul s1, s3, s1 */
    /* 0x100ca9958: scvtf s4, w8 */
    /* 0x100ca9960: ucvtf s5, w8 */
    /* 0x100ca9964: fmul s3, s3, s5 */
    /* 0x100ca9968: fadd s1, s1, s3 */
    /* 0x100ca9970: dup v1.2d, v2.d[0] */
    /* 0x100ca9974: movi v2.4s, #0x3f, lsl #24 */
    /* 0x100ca9980: fmul v0.4s, v1.4s, v2.4s */
    *(uint64_t *)(((a0 + 0x88) + (0x0))) = *(uint32_t *)(a0 + 0x54);  /* 0x100ca9984 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(a0 + 0x54)))) goto L_100ca99b4;  /* 0x100ca99a0 */
L_100ca99a4:;
    goto L_100ca966c;  /* 0x100ca99b0 */
L_100ca99b4:;
    return (uint64_t)0;  /* 0x100ca99d0 */
L_100ca99d4:;
    t10 = sub_1017604bc(0, 0x101d5b238, (/* ubfiz */ 0) + 0x4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a4, a5);  /* 0x100ca99d4 */
L_100ca99d8:;
    t11 = sub_10175fd38(t10, 0x101d5b238, (/* ubfiz */ 0) + 0x4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a4, a5);  /* 0x100ca99d8 */
}

uint64_t sub_100ca99dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100ca99dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102080a80)) == 0x0)) goto L_100ca9a84;  /* 0x100ca9a80 */
    goto L_100cb98f0;  /* 0x100ca9a80 */
    *(uint8_t *)(0x101d5bf40) = 0xffffff2e;  /* 0x100ca9a9c */
    *(uint8_t *)(0x101d5bf40 + 0x1) = 0x2e;  /* 0x100ca9ab0 */
    *(uint8_t *)(0x101d5bf40 + 0x2) = 0xeeeeee2d;  /* 0x100ca9abc */
    *(uint8_t *)(0x101d5bf40 + 0x3) = 0x20;  /* 0x100ca9ad0 */
    *(uint8_t *)(0x101d5bf40 + 0x4) = 0x20;  /* 0x100ca9af0 */
    *(uint8_t *)(0x101d5bf40 + 0x5) = 0x20;  /* 0x100ca9b00 */
    *(uint8_t *)(0x101d5bf40 + 0x6) = 0x37;  /* 0x100ca9b1c */
    *(uint8_t *)(0x101d5bf40 + 0x7) = 0x20;  /* 0x100ca9b2c */
    *(uint8_t *)(0x101d5bf40 + 0x8) = 0xdf;  /* 0x100ca9b4c */
    *(uint8_t *)(0x101d5bf40 + 0x9) = 0x20;  /* 0x100ca9b60 */
    *(uint8_t *)(0x101d5bf40 + 0xa) = 0x7c;  /* 0x100ca9b74 */
    *(uint8_t *)(0x101d5bf40 + 0xb) = 0x20;  /* 0x100ca9b84 */
    *(uint8_t *)(0x101d5bf40 + 0xc) = 0x2d;  /* 0x100ca9b90 */
    *(uint8_t *)(0x101d5bf40 + 0xd) = 0x58;  /* 0x100ca9b9c */
    *(uint8_t *)(0x101d5bf40 + 0xe) = 0x58;  /* 0x100ca9bac */
    *(uint8_t *)(0x101d5bf40 + 0xf) = 0x7a;  /* 0x100ca9bc4 */
    *(uint8_t *)(0x101d5bf40 + 0x10) = 0x79;  /* 0x100ca9be0 */
    *(uint8_t *)(0x101d5bf40 + 0x11) = 0xa7;  /* 0x100ca9c00 */
    *(uint8_t *)(0x101d5bf40 + 0x12) = 0x58;  /* 0x100ca9c14 */
    *(uint8_t *)(0x101d5bf40 + 0x13) = 0x58;  /* 0x100ca9c24 */
    *(uint8_t *)(0x101d5bf40 + 0x14) = 0x2d;  /* 0x100ca9c30 */
    *(uint8_t *)(0x101d5bf40 + 0x15) = 0xc1;  /* 0x100ca9c48 */
    *(uint8_t *)(0x101d5bf40 + 0x16) = 0x3e;  /* 0x100ca9c5c */
    *(uint8_t *)(0x101d5bf40 + 0x17) = 0x20;  /* 0x100ca9c6c */
    *(uint8_t *)(0x101d5bf40 + 0x18) = 0x20;  /* 0x100ca9c80 */
    *(uint8_t *)(0x101d5bf40 + 0x19) = 0x58;  /* 0x100ca9c98 */
    *(uint8_t *)(0x101d5bf40 + 0x1a) = 0xffffff20;  /* 0x100ca9ca4 */
    *(uint8_t *)(0x101d5bf40 + 0x1b) = 0x20;  /* 0x100ca9ccc */
    *(uint8_t *)(0x101d5bf40 + 0x1c) = 0x20;  /* 0x100ca9cd8 */
    *(uint8_t *)(0x101d5bf40 + 0x1d) = 0xdf;  /* 0x100ca9cf8 */
    *(uint8_t *)(0x101d5bf40 + 0x1e) = 0x2d;  /* 0x100ca9d10 */
    *(uint8_t *)(0x101d5bf40 + 0x1f) = 0x20;  /* 0x100ca9d1c */
    *(uint8_t *)(0x101d5bf40 + 0x20) = 0x20;  /* 0x100ca9d38 */
    *(uint8_t *)(0x101d5bf40 + 0x21) = 0x75;  /* 0x100ca9d4c */
    *(uint8_t *)(0x101d5bf40 + 0x22) = 0x20;  /* 0x100ca9d5c */
    *(uint8_t *)(0x101d5bf40 + 0x23) = 0x20;  /* 0x100ca9d6c */
    *(uint8_t *)(0x101d5bf40 + 0x24) = 0x20;  /* 0x100ca9d7c */
    *(uint8_t *)(0x101d5bf40 + 0x25) = 0x20;  /* 0x100ca9d90 */
    *(uint8_t *)(0x101d5bf40 + 0x26) = 0xffffff20;  /* 0x100ca9d9c */
    *(uint8_t *)(0x101d5bf40 + 0x27) = 0xdf;  /* 0x100ca9db8 */
    *(uint8_t *)(0x101d5bf40 + 0x28) = 0x20;  /* 0x100ca9dc8 */
    *(uint8_t *)(0x101d5bf40 + 0x29) = 0x20;  /* 0x100ca9dd4 */
    *(uint8_t *)(0x101d5bf40 + 0x2a) = 0x58;  /* 0x100ca9de4 */
    *(uint8_t *)(0x101d5bf40 + 0x2b) = 0x3f;  /* 0x100ca9df8 */
    *(uint8_t *)(0x101d5bf40 + 0x2c) = 0x20;  /* 0x100ca9e0c */
    *(uint8_t *)(0x101d5bf40 + 0x2d) = 0xffffff20;  /* 0x100ca9e18 */
    *(uint8_t *)(0x101d5bf40 + 0x2e) = 0xdf;  /* 0x100ca9e38 */
    *(uint8_t *)(0x101d5bf40 + 0x2f) = 0x20;  /* 0x100ca9e48 */
    *(uint8_t *)(0x101d5bf40 + 0x30) = 0x20;  /* 0x100ca9e64 */
    *(uint8_t *)(0x101d5bf40 + 0x31) = 0x20;  /* 0x100ca9e74 */
    *(uint8_t *)(0x101d5bf40 + 0x32) = 0x20;  /* 0x100ca9e80 */
    *(uint8_t *)(0x101d5bf40 + 0x33) = 0x20;  /* 0x100ca9e90 */
    *(uint8_t *)(0x101d5bf40 + 0x34) = 0xbf;  /* 0x100ca9eb0 */
    *(uint8_t *)(0x101d5bf40 + 0x35) = 0xdf;  /* 0x100ca9ed0 */
    *(uint8_t *)(0x101d5bf40 + 0x36) = 0x6666662d;  /* 0x100ca9edc */
    *(uint8_t *)(0x101d5bf40 + 0x37) = 0xffffff58;  /* 0x100ca9ee8 */
    *(uint8_t *)(0x101d5bf40 + 0x38) = 0x58;  /* 0x100ca9ef8 */
    /* 0x100ca9f08: bfxil w11, w13, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x39) = 0x5c;  /* 0x100ca9f14 */
    *(uint8_t *)(0x101d5bf40 + 0x3a) = 0x60;  /* 0x100ca9f30 */
    *(uint8_t *)(0x101d5bf40 + 0x3b) = 0x58;  /* 0x100ca9f44 */
    *(uint8_t *)(0x101d5bf40 + 0x3c) = 0x88888858;  /* 0x100ca9f50 */
    *(uint8_t *)(0x101d5bf40 + 0x3d) = 0x58;  /* 0x100ca9f60 */
    *(uint8_t *)(0x101d5bf40 + 0x3e) = 0x20;  /* 0x100ca9f88 */
    *(uint8_t *)(0x101d5bf40 + 0x3f) = 0xffffff20;  /* 0x100ca9fa4 */
    *(uint8_t *)(0x101d5bf40 + 0x40) = 0x32;  /* 0x100ca9fc0 */
    *(uint8_t *)(0x101d5bf40 + 0x41) = 0x20;  /* 0x100ca9fd4 */
    *(uint8_t *)(0x101d5bf40 + 0x42) = 0x20;  /* 0x100ca9fe4 */
    *(uint8_t *)(0x101d5bf40 + 0x43) = 0xdf;  /* 0x100caa004 */
    *(uint8_t *)(0x101d5bf40 + 0x44) = 0xfffffffffffffff9;  /* 0x100caa018 */
    *(uint8_t *)(0x101d5bf40 + 0x45) = 0x20;  /* 0x100caa028 */
    *(uint8_t *)(0x101d5bf40 + 0x46) = 0xffffff20;  /* 0x100caa04c */
    *(uint8_t *)(0x101d5bf40 + 0x47) = 0xdf;  /* 0x100caa068 */
    *(uint8_t *)(0x101d5bf40 + 0x48) = 0x2d;  /* 0x100caa080 */
    *(uint8_t *)(0x101d5bf40 + 0x49) = 0xdf;  /* 0x100caa08c */
    *(uint8_t *)(0x101d5bf40 + 0x4a) = 0x20;  /* 0x100caa09c */
    *(uint8_t *)(0x101d5bf40 + 0x4b) = 0x20;  /* 0x100caa0b4 */
    *(uint8_t *)(0x101d5bf40 + 0x4c) = 0x20;  /* 0x100caa0c8 */
    *(uint8_t *)(0x101d5bf40 + 0x4d) = 0x20;  /* 0x100caa0e4 */
    *(uint8_t *)(0x101d5bf40 + 0x4e) = 0x20;  /* 0x100caa0f0 */
    *(uint8_t *)(0x101d5bf40 + 0x4f) = 0x20;  /* 0x100caa10c */
    *(uint8_t *)(0x101d5bf40 + 0x50) = 0xb9;  /* 0x100caa128 */
    *(uint8_t *)(0x101d5bf40 + 0x51) = 0x20;  /* 0x100caa134 */
    *(uint8_t *)(0x101d5bf40 + 0x52) = 0x20;  /* 0x100caa144 */
    *(uint8_t *)(0x101d5bf40 + 0x53) = 0x58;  /* 0x100caa154 */
    *(uint8_t *)(0x101d5bf40 + 0x54) = 0x58;  /* 0x100caa168 */
    *(uint8_t *)(0x101d5bf40 + 0x55) = 0x58;  /* 0x100caa184 */
    *(uint8_t *)(0x101d5bf40 + 0x56) = 0x5b;  /* 0x100caa198 */
    *(uint8_t *)(0x101d5bf40 + 0x57) = 0x58;  /* 0x100caa1ac */
    *(uint8_t *)(0x101d5bf40 + 0x58) = 0x5c;  /* 0x100caa1c8 */
    *(uint8_t *)(0x101d5bf40 + 0x59) = 0xffffff58;  /* 0x100caa1d4 */
    *(uint8_t *)(0x101d5bf40 + 0x5a) = 0x2d;  /* 0x100caa1f4 */
    *(uint8_t *)(0x101d5bf40 + 0x5b) = 0x20;  /* 0x100caa200 */
    *(uint8_t *)(0x101d5bf40 + 0x5c) = 0x20;  /* 0x100caa20c */
    *(uint8_t *)(0x101d5bf40 + 0x5d) = 0x20;  /* 0x100caa21c */
    *(uint8_t *)(0x101d5bf40 + 0x5e) = 0x20;  /* 0x100caa22c */
    *(uint8_t *)(0x101d5bf40 + 0x5f) = 0x2e;  /* 0x100caa248 */
    *(uint8_t *)(0x101d5bf40 + 0x60) = 0x58;  /* 0x100caa268 */
    *(uint8_t *)(0x101d5bf40 + 0x61) = 0x58;  /* 0x100caa274 */
    *(uint8_t *)(0x101d5bf40 + 0x62) = 0x20;  /* 0x100caa2a0 */
    *(uint8_t *)(0x101d5bf40 + 0x63) = 0x20;  /* 0x100caa2ac */
    *(uint8_t *)(0x101d5bf40 + 0x64) = 0x13;  /* 0x100caa2c8 */
    *(uint8_t *)(0x101d5bf40 + 0x65) = 0xffffff20;  /* 0x100caa2d4 */
    *(uint8_t *)(0x101d5bf40 + 0x66) = 0x20;  /* 0x100caa2e4 */
    *(uint8_t *)(0x101d5bf40 + 0x67) = 0xdf;  /* 0x100caa2fc */
    *(uint8_t *)(0x101d5bf40 + 0x68) = 0x20;  /* 0x100caa310 */
    *(uint8_t *)(0x101d5bf40 + 0x69) = 0x20;  /* 0x100caa324 */
    *(uint8_t *)(0x101d5bf40 + 0x6a) = 0x20;  /* 0x100caa330 */
    *(uint8_t *)(0x101d5bf40 + 0x6b) = 0xffffffffffffffee;  /* 0x100caa344 */
    *(uint8_t *)(0x101d5bf40 + 0x6c) = 0xd2;  /* 0x100caa364 */
    *(uint8_t *)(0x101d5bf40 + 0x6d) = 0x20;  /* 0x100caa378 */
    *(uint8_t *)(0x101d5bf40 + 0x6e) = 0x5c;  /* 0x100caa38c */
    *(uint8_t *)(0x101d5bf40 + 0x6f) = 0x58;  /* 0x100caa3a0 */
    *(uint8_t *)(0x101d5bf40 + 0x70) = 0x20;  /* 0x100caa3c0 */
    *(uint8_t *)(0x101d5bf40 + 0x71) = 0xdf;  /* 0x100caa3dc */
    *(uint8_t *)(0x101d5bf40 + 0x72) = 0x20;  /* 0x100caa3e8 */
    *(uint8_t *)(0x101d5bf40 + 0x73) = 0x20;  /* 0x100caa3f4 */
    *(uint8_t *)(0x101d5bf40 + 0x74) = 0x20;  /* 0x100caa414 */
    *(uint8_t *)(0x101d5bf40 + 0x75) = 0x60;  /* 0x100caa428 */
    *(uint8_t *)(0x101d5bf40 + 0x76) = 0x20;  /* 0x100caa444 */
    *(uint8_t *)(0x101d5bf40 + 0x77) = 0x58;  /* 0x100caa464 */
    *(uint8_t *)(0x101d5bf40 + 0x78) = 0x58;  /* 0x100caa480 */
    *(uint8_t *)(0x101d5bf40 + 0x79) = 0x40;  /* 0x100caa498 */
    *(uint8_t *)(0x101d5bf40 + 0x7a) = 0x2f;  /* 0x100caa4b0 */
    *(uint8_t *)(0x101d5bf40 + 0x7b) = 0x2e;  /* 0x100caa4c4 */
    *(uint8_t *)(0x101d5bf40 + 0x7c) = 0xffffff2d;  /* 0x100caa4d0 */
    *(uint8_t *)(0x101d5bf40 + 0x7d) = 0x20;  /* 0x100caa4e0 */
    *(uint8_t *)(0x101d5bf40 + 0x7e) = 0x20;  /* 0x100caa4f0 */
    *(uint8_t *)(0x101d5bf40 + 0x7f) = 0x33;  /* 0x100caa50c */
    *(uint8_t *)(0x101d5bf40 + 0x80) = 0x20;  /* 0x100caa518 */
    *(uint8_t *)(0x101d5bf40 + 0x81) = 0xffffffffffffffef;  /* 0x100caa52c */
    *(uint8_t *)(0x101d5bf40 + 0x82) = 0x20;  /* 0x100caa548 */
    *(uint8_t *)(0x101d5bf40 + 0x83) = 0x20;  /* 0x100caa56c */
    *(uint8_t *)(0x101d5bf40 + 0x84) = 0x20;  /* 0x100caa588 */
    *(uint8_t *)(0x101d5bf40 + 0x85) = 0xa7;  /* 0x100caa5a4 */
    *(uint8_t *)(0x101d5bf40 + 0x86) = 0x2d;  /* 0x100caa5b0 */
    *(uint8_t *)(0x101d5bf40 + 0x87) = 0x58;  /* 0x100caa5cc */
    *(uint8_t *)(0x101d5bf40 + 0x88) = 0x2e;  /* 0x100caa5f4 */
    *(uint8_t *)(0x101d5bf40 + 0x89) = 0x7e;  /* 0x100caa608 */
    *(uint8_t *)(0x101d5bf40 + 0x8a) = 0x2e;  /* 0x100caa618 */
    *(uint8_t *)(0x101d5bf40 + 0x8b) = 0x2e;  /* 0x100caa630 */
    *(uint8_t *)(0x101d5bf40 + 0x8c) = 0x48;  /* 0x100caa648 */
    *(uint8_t *)(0x101d5bf40 + 0x8d) = 0x58;  /* 0x100caa658 */
    /* 0x100caa668: bfxil w14, w13, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x8e) = 0xffffff2f;  /* 0x100caa670 */
    *(uint8_t *)(0x101d5bf40 + 0x8f) = 0x7a;  /* 0x100caa688 */
    *(uint8_t *)(0x101d5bf40 + 0x90) = 0x20;  /* 0x100caa6b8 */
    *(uint8_t *)(0x101d5bf40 + 0x91) = 0x20;  /* 0x100caa6c8 */
    *(uint8_t *)(0x101d5bf40 + 0x92) = 0x58;  /* 0x100caa6e8 */
    *(uint8_t *)(0x101d5bf40 + 0x93) = 0xffffff2e;  /* 0x100caa704 */
    *(uint8_t *)(0x101d5bf40 + 0x94) = 0x58;  /* 0x100caa720 */
    *(uint8_t *)(0x101d5bf40 + 0x95) = 0x20;  /* 0x100caa730 */
    *(uint8_t *)(0x101d5bf40 + 0x96) = 0x20;  /* 0x100caa73c */
    *(uint8_t *)(0x101d5bf40 + 0x97) = 0x20;  /* 0x100caa74c */
    *(uint8_t *)(0x101d5bf40 + 0x98) = 0x2d;  /* 0x100caa758 */
    *(uint8_t *)(0x101d5bf40 + 0x99) = 0x20;  /* 0x100caa774 */
    *(uint8_t *)(0x101d5bf40 + 0x9a) = 0x30;  /* 0x100caa788 */
    *(uint8_t *)(0x101d5bf40 + 0x9b) = 0x20;  /* 0x100caa798 */
    *(uint8_t *)(0x101d5bf40 + 0x9c) = 0x20;  /* 0x100caa7a4 */
    *(uint8_t *)(0x101d5bf40 + 0x9d) = 0xffffff20;  /* 0x100caa7b0 */
    *(uint8_t *)(0x101d5bf40 + 0x9e) = 0x20;  /* 0x100caa7bc */
    *(uint8_t *)(0x101d5bf40 + 0x9f) = 0x23;  /* 0x100caa7d0 */
    *(uint8_t *)(0x101d5bf40 + 0xa0) = 0x20;  /* 0x100caa7dc */
    *(uint8_t *)(0x101d5bf40 + 0xa1) = 0x20;  /* 0x100caa7e8 */
    *(uint8_t *)(0x101d5bf40 + 0xa2) = 0xdf;  /* 0x100caa7f4 */
    *(uint8_t *)(0x101d5bf40 + 0xa3) = 0x58;  /* 0x100caa814 */
    *(uint8_t *)(0x101d5bf40 + 0xa4) = 0x2e;  /* 0x100caa830 */
    *(uint8_t *)(0x101d5bf40 + 0xa5) = 0x58;  /* 0x100caa84c */
    *(uint8_t *)(0x101d5bf40 + 0xa6) = 0xdf;  /* 0x100caa864 */
    *(uint8_t *)(0x101d5bf40 + 0xa7) = 0x20;  /* 0x100caa870 */
    *(uint8_t *)(0x101d5bf40 + 0xa8) = 0x20;  /* 0x100caa87c */
    *(uint8_t *)(0x101d5bf40 + 0xa9) = 0x20;  /* 0x100caa88c */
    *(uint8_t *)(0x101d5bf40 + 0xaa) = 0x20;  /* 0x100caa89c */
    *(uint8_t *)(0x101d5bf40 + 0xab) = 0x20;  /* 0x100caa8a8 */
    *(uint8_t *)(0x101d5bf40 + 0xac) = 0x20;  /* 0x100caa8c4 */
    *(uint8_t *)(0x101d5bf40 + 0xad) = 0x20;  /* 0x100caa8d4 */
    *(uint8_t *)(0x101d5bf40 + 0xae) = 0x20;  /* 0x100caa8f0 */
    *(uint8_t *)(0x101d5bf40 + 0xaf) = 0x20;  /* 0x100caa8fc */
    *(uint8_t *)(0x101d5bf40 + 0xb0) = 0x25;  /* 0x100caa914 */
    *(uint8_t *)(0x101d5bf40 + 0xb1) = 0x58;  /* 0x100caa928 */
    *(uint8_t *)(0x101d5bf40 + 0xb2) = 0x2e;  /* 0x100caa934 */
    *(uint8_t *)(0x101d5bf40 + 0xb3) = 0x2222222e;  /* 0x100caa940 */
    *(uint8_t *)(0x101d5bf40 + 0xb4) = 0x2e;  /* 0x100caa950 */
    *(uint8_t *)(0x101d5bf40 + 0xb5) = 0x2e;  /* 0x100caa964 */
    *(uint8_t *)(0x101d5bf40 + 0xb6) = 0x3e;  /* 0x100caa97c */
    *(uint8_t *)(0x101d5bf40 + 0xb7) = 0x58;  /* 0x100caa988 */
    *(uint8_t *)(0x101d5bf40 + 0xb8) = 0x2;  /* 0x100caa9a4 */
    *(uint8_t *)(0x101d5bf40 + 0xb9) = 0x20;  /* 0x100caa9b4 */
    *(uint8_t *)(0x101d5bf40 + 0xba) = 0x20;  /* 0x100caa9c8 */
    *(uint8_t *)(0x101d5bf40 + 0xbb) = 0x20;  /* 0x100caa9d8 */
    *(uint8_t *)(0x101d5bf40 + 0xbc) = 0x20;  /* 0x100caa9f8 */
    *(uint8_t *)(0x101d5bf40 + 0xbd) = 0x20;  /* 0x100caaa14 */
    *(uint8_t *)(0x101d5bf40 + 0xbe) = 0x20;  /* 0x100caaa28 */
    *(uint8_t *)(0x101d5bf40 + 0xbf) = 0x20;  /* 0x100caaa4c */
    *(uint8_t *)(0x101d5bf40 + 0xc0) = 0x3c;  /* 0x100caaa68 */
    *(uint8_t *)(0x101d5bf40 + 0xc1) = 0x9f;  /* 0x100caaa84 */
    *(uint8_t *)(0x101d5bf40 + 0xc2) = 0x2d;  /* 0x100caaa90 */
    *(uint8_t *)(0x101d5bf40 + 0xc3) = 0x20;  /* 0x100caaa9c */
    *(uint8_t *)(0x101d5bf40 + 0xc4) = 0x20;  /* 0x100caaab8 */
    *(uint8_t *)(0x101d5bf40 + 0xc5) = 0x20;  /* 0x100caaac4 */
    *(uint8_t *)(0x101d5bf40 + 0xc6) = 0x20;  /* 0x100caaad0 */
    *(uint8_t *)(0x101d5bf40 + 0xc7) = 0x20;  /* 0x100caaae0 */
    *(uint8_t *)(0x101d5bf40 + 0xc8) = 0x20;  /* 0x100caaaec */
    *(uint8_t *)(0x101d5bf40 + 0xc9) = 0x20;  /* 0x100caaaf8 */
    *(uint8_t *)(0x101d5bf40 + 0xca) = 0x20;  /* 0x100caab04 */
    *(uint8_t *)(0x101d5bf40 + 0xcb) = 0x20;  /* 0x100caab14 */
    *(uint8_t *)(0x101d5bf40 + 0xcc) = 0x20;  /* 0x100caab28 */
    *(uint8_t *)(0x101d5bf40 + 0xcd) = 0x5b;  /* 0x100caab44 */
    *(uint8_t *)(0x101d5bf40 + 0xce) = 0x2e;  /* 0x100caab50 */
    *(uint8_t *)(0x101d5bf40 + 0xcf) = 0x2e;  /* 0x100caab60 */
    *(uint8_t *)(0x101d5bf40 + 0xd0) = 0x2e;  /* 0x100caab70 */
    *(uint8_t *)(0x101d5bf40 + 0xd1) = 0x2e;  /* 0x100caab8c */
    *(uint8_t *)(0x101d5bf40 + 0xd2) = 0x8888882e;  /* 0x100caab98 */
    *(uint8_t *)(0x101d5bf40 + 0xd3) = 0x58;  /* 0x100caabb4 */
    *(uint8_t *)(0x101d5bf40 + 0xd4) = 0x2d;  /* 0x100caabd0 */
    *(uint8_t *)(0x101d5bf40 + 0xd5) = 0x20;  /* 0x100caabe0 */
    *(uint8_t *)(0x101d5bf40 + 0xd6) = 0x60;  /* 0x100caabf4 */
    *(uint8_t *)(0x101d5bf40 + 0xd7) = 0x20;  /* 0x100caac0c */
    *(uint8_t *)(0x101d5bf40 + 0xd8) = 0x20;  /* 0x100caac18 */
    *(uint8_t *)(0x101d5bf40 + 0xd9) = 0x58;  /* 0x100caac34 */
    *(uint8_t *)(0x101d5bf40 + 0xda) = 0x2e;  /* 0x100caac44 */
    *(uint8_t *)(0x101d5bf40 + 0xdb) = 0x2e;  /* 0x100caac5c */
    *(uint8_t *)(0x101d5bf40 + 0xdc) = 0x58;  /* 0x100caac68 */
    *(uint8_t *)(0x101d5bf40 + 0xdd) = 0x20;  /* 0x100caac80 */
    *(uint8_t *)(0x101d5bf40 + 0xde) = 0x72;  /* 0x100caac98 */
    *(uint8_t *)(0x101d5bf40 + 0xdf) = 0x20;  /* 0x100caaca4 */
    *(uint8_t *)(0x101d5bf40 + 0xe0) = 0xdf;  /* 0x100caacc0 */
    *(uint8_t *)(0x101d5bf40 + 0xe1) = 0x20;  /* 0x100caaccc */
    *(uint8_t *)(0x101d5bf40 + 0xe2) = 0x20;  /* 0x100caacec */
    *(uint8_t *)(0x101d5bf40 + 0xe3) = 0x20;  /* 0x100caacf8 */
    *(uint8_t *)(0x101d5bf40 + 0xe4) = 0x3f;  /* 0x100caad0c */
    *(uint8_t *)(0x101d5bf40 + 0xe5) = 0x20;  /* 0x100caad1c */
    *(uint8_t *)(0x101d5bf40 + 0xe6) = 0x2d;  /* 0x100caad2c */
    *(uint8_t *)(0x101d5bf40 + 0xe7) = 0x58;  /* 0x100caad3c */
    *(uint8_t *)(0x101d5bf40 + 0xe8) = 0x2e;  /* 0x100caad48 */
    *(uint8_t *)(0x101d5bf40 + 0xe9) = 0xffffff2e;  /* 0x100caad54 */
    *(uint8_t *)(0x101d5bf40 + 0xea) = 0x5c;  /* 0x100caad6c */
    *(uint8_t *)(0x101d5bf40 + 0xeb) = 0x20;  /* 0x100caad78 */
    *(uint8_t *)(0x101d5bf40 + 0xec) = 0x20;  /* 0x100caad84 */
    *(uint8_t *)(0x101d5bf40 + 0xed) = 0x22;  /* 0x100caad98 */
    *(uint8_t *)(0x101d5bf40 + 0xee) = 0x3d;  /* 0x100caadb0 */
    *(uint8_t *)(0x101d5bf40 + 0xef) = 0x2c;  /* 0x100caadc8 */
    *(uint8_t *)(0x101d5bf40 + 0xf0) = 0x6b;  /* 0x100caade0 */
    *(uint8_t *)(0x101d5bf40 + 0xf1) = 0x7e;  /* 0x100caadf4 */
    *(uint8_t *)(0x101d5bf40 + 0xf2) = 0x7f;  /* 0x100caae08 */
    *(uint8_t *)(0x101d5bf40 + 0xf3) = 0x58;  /* 0x100caae24 */
    *(uint8_t *)(0x101d5bf40 + 0xf4) = 0x2d;  /* 0x100caae34 */
    *(uint8_t *)(0x101d5bf40 + 0xf5) = 0xd2;  /* 0x100caae54 */
    *(uint8_t *)(0x101d5bf40 + 0xf6) = 0x2d;  /* 0x100caae6c */
    *(uint8_t *)(0x101d5bf40 + 0xf7) = 0x20;  /* 0x100caae7c */
    *(uint8_t *)(0x101d5bf40 + 0xf8) = 0x8a;  /* 0x100caae94 */
    *(uint8_t *)(0x101d5bf40 + 0xf9) = 0x20;  /* 0x100caaeac */
    *(uint8_t *)(0x101d5bf40 + 0xfa) = 0x20;  /* 0x100caaebc */
    *(uint8_t *)(0x101d5bf40 + 0xfb) = 0x20;  /* 0x100caaecc */
    *(uint8_t *)(0x101d5bf40 + 0xfc) = 0x20;  /* 0x100caaedc */
    *(uint8_t *)(0x101d5bf40 + 0xfd) = 0x68;  /* 0x100caaef8 */
    *(uint8_t *)(0x101d5bf40 + 0xfe) = 0xdf;  /* 0x100caaf1c */
    *(uint8_t *)(0x101d5bf40 + 0xff) = 0xffffff20;  /* 0x100caaf28 */
    *(uint8_t *)(0x101d5bf40 + 0x100) = 0x2d;  /* 0x100caaf44 */
    *(uint8_t *)(0x101d5bf40 + 0x101) = 0x58;  /* 0x100caaf60 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101d5bf40 + 0x102) = 0xd0;  /* 0x100caaf88 */
    *(uint8_t *)(0x101d5bf40 + 0x103) = 0x58;  /* 0x100caaf94 */
    *(uint8_t *)(0x101d5bf40 + 0x104) = 0xd1;  /* 0x100caafa4 */
    *(uint8_t *)(0x101d5bf40 + 0x105) = 0x58;  /* 0x100caafb0 */
    *(uint8_t *)(0x101d5bf40 + 0x106) = 0x58;  /* 0x100caafc4 */
    *(uint8_t *)(0x101d5bf40 + 0x107) = 0x58;  /* 0x100caafd0 */
    *(uint8_t *)(0x101d5bf40 + 0x108) = 0xd2;  /* 0x100caaff0 */
    *(uint8_t *)(0x101d5bf40 + 0x109) = 0x6d;  /* 0x100cab00c */
    *(uint8_t *)(0x101d5bf40 + 0x10a) = 0x6e;  /* 0x100cab020 */
    *(uint8_t *)(0x101d5bf40 + 0x10b) = 0x58;  /* 0x100cab030 */
    *(uint8_t *)(0x101d5bf40 + 0x10c) = 0x2e;  /* 0x100cab03c */
    *(uint8_t *)(0x101d5bf40 + 0x10d) = 0xd1;  /* 0x100cab05c */
    *(uint8_t *)(0x101d5bf40 + 0x10e) = 0x2e;  /* 0x100cab06c */
    *(uint8_t *)(0x101d5bf40 + 0x10f) = 0xd7;  /* 0x100cab084 */
    *(uint8_t *)(0x101d5bf40 + 0x110) = 0xec;  /* 0x100cab0a4 */
    *(uint8_t *)(0x101d5bf40 + 0x111) = 0x20;  /* 0x100cab0bc */
    *(uint8_t *)(0x101d5bf40 + 0x112) = 0x6f;  /* 0x100cab0d0 */
    *(uint8_t *)(0x101d5bf40 + 0x113) = 0x20;  /* 0x100cab0e8 */
    *(uint8_t *)(0x101d5bf40 + 0x114) = 0x20;  /* 0x100cab0f8 */
    *(uint8_t *)(0x101d5bf40 + 0x115) = 0x20;  /* 0x100cab104 */
    *(uint8_t *)(0x101d5bf40 + 0x116) = 0xffffff20;  /* 0x100cab110 */
    *(uint8_t *)(0x101d5bf40 + 0x117) = 0xaaaaaa20;  /* 0x100cab124 */
    *(uint8_t *)(0x101d5bf40 + 0x118) = 0x20;  /* 0x100cab140 */
    *(uint8_t *)(0x101d5bf40 + 0x119) = 0x2c;  /* 0x100cab150 */
    *(uint8_t *)(0x101d5bf40 + 0x11a) = 0x20;  /* 0x100cab15c */
    *(uint8_t *)(0x101d5bf40 + 0x11b) = 0x2b;  /* 0x100cab170 */
    *(uint8_t *)(0x101d5bf40 + 0x11c) = 0x5e;  /* 0x100cab184 */
    /* 0x100cab194: bfxil w22, w3, #0, #2 */
    *(uint8_t *)(0x101d5bf40 + 0x11d) = 0x2c;  /* 0x100cab1a0 */
    *(uint8_t *)(0x101d5bf40 + 0x11e) = 0x2e;  /* 0x100cab1b0 */
    *(uint8_t *)(0x101d5bf40 + 0x11f) = 0x2e;  /* 0x100cab1c4 */
    *(uint8_t *)(0x101d5bf40 + 0x120) = 0x58;  /* 0x100cab1e0 */
    *(uint8_t *)(0x101d5bf40 + 0x121) = 0x20;  /* 0x100cab1ec */
    *(uint8_t *)(0x101d5bf40 + 0x122) = 0x20;  /* 0x100cab204 */
    *(uint8_t *)(0x101d5bf40 + 0x123) = 0x20;  /* 0x100cab214 */
    *(uint8_t *)(0x101d5bf40 + 0x124) = 0xffffff20;  /* 0x100cab220 */
    *(uint8_t *)(0x101d5bf40 + 0x125) = 0xffffffffffffffe1;  /* 0x100cab234 */
    *(uint8_t *)(0x101d5bf40 + 0x126) = 0x20;  /* 0x100cab24c */
    *(uint8_t *)(0x101d5bf40 + 0x127) = 0x20;  /* 0x100cab260 */
    *(uint8_t *)(0x101d5bf40 + 0x128) = 0x20;  /* 0x100cab26c */
    *(uint8_t *)(0x101d5bf40 + 0x129) = 0x20;  /* 0x100cab278 */
    *(uint8_t *)(0x101d5bf40 + 0x12a) = 0xfffffffffffffffd;  /* 0x100cab28c */
    *(uint8_t *)(0x101d5bf40 + 0x12b) = 0x58;  /* 0x100cab29c */
    *(uint8_t *)(0x101d5bf40 + 0x12c) = 0x11;  /* 0x100cab2b4 */
    *(uint8_t *)(0x101d5bf40 + 0x12d) = 0x2e;  /* 0x100cab2c4 */
    *(uint8_t *)(0x101d5bf40 + 0x12e) = 0xd1;  /* 0x100cab2dc */
    *(uint8_t *)(0x101d5bf40 + 0x12f) = 0xffffffffffffffef;  /* 0x100cab2f0 */
    *(uint8_t *)(0x101d5bf40 + 0x130) = 0x58;  /* 0x100cab2fc */
    *(uint8_t *)(0x101d5bf40 + 0x131) = 0x20;  /* 0x100cab30c */
    *(uint8_t *)(0x101d5bf40 + 0x132) = 0x20;  /* 0x100cab318 */
    *(uint8_t *)(0x101d5bf40 + 0x133) = 0x20;  /* 0x100cab324 */
    *(uint8_t *)(0x101d5bf40 + 0x134) = 0x20;  /* 0x100cab330 */
    *(uint8_t *)(0x101d5bf40 + 0x135) = 0xd7;  /* 0x100cab348 */
    *(uint8_t *)(0x101d5bf40 + 0x136) = 0xffffff20;  /* 0x100cab354 */
    *(uint8_t *)(0x101d5bf40 + 0x137) = 0x66666620;  /* 0x100cab360 */
    *(uint8_t *)(0x101d5bf40 + 0x138) = 0x20;  /* 0x100cab378 */
    *(uint8_t *)(0x101d5bf40 + 0x139) = 0x20;  /* 0x100cab388 */
    *(uint8_t *)(0x101d5bf40 + 0x13a) = 0x20;  /* 0x100cab398 */
    *(uint8_t *)(0x101d5bf40 + 0x13b) = 0x2a;  /* 0x100cab3ac */
    *(uint8_t *)(0x101d5bf40 + 0x13c) = 0x2d;  /* 0x100cab3b8 */
    *(uint8_t *)(0x101d5bf40 + 0x13d) = 0x20;  /* 0x100cab3c8 */
    *(uint8_t *)(0x101d5bf40 + 0x13e) = 0x20;  /* 0x100cab3d8 */
    *(uint8_t *)(0x101d5bf40 + 0x13f) = 0x20;  /* 0x100cab3f0 */
    *(uint8_t *)(0x101d5bf40 + 0x140) = 0x20;  /* 0x100cab3fc */
    *(uint8_t *)(0x101d5bf40 + 0x141) = 0x20;  /* 0x100cab408 */
    *(uint8_t *)(0x101d5bf40 + 0x142) = 0xdf;  /* 0x100cab428 */
    *(uint8_t *)(0x101d5bf40 + 0x143) = 0x20;  /* 0x100cab434 */
    *(uint8_t *)(0x101d5bf40 + 0x144) = 0x20;  /* 0x100cab444 */
    *(uint8_t *)(0x101d5bf40 + 0x145) = 0x20;  /* 0x100cab454 */
    *(uint8_t *)(0x101d5bf40 + 0x146) = 0x20;  /* 0x100cab464 */
    *(uint8_t *)(0x101d5bf40 + 0x147) = 0x20;  /* 0x100cab47c */
    *(uint8_t *)(0x101d5bf40 + 0x148) = 0x58;  /* 0x100cab48c */
    *(uint8_t *)(0x101d5bf40 + 0x149) = 0x2e;  /* 0x100cab49c */
    *(uint8_t *)(0x101d5bf40 + 0x14a) = 0x2e;  /* 0x100cab4a8 */
    *(uint8_t *)(0x101d5bf40 + 0x14b) = 0xdddddd2e;  /* 0x100cab4b4 */
    *(uint8_t *)(0x101d5bf40 + 0x14c) = 0x2e;  /* 0x100cab4d4 */
    *(uint8_t *)(0x101d5bf40 + 0x14d) = 0xb6;  /* 0x100cab4ec */
    *(uint8_t *)(0x101d5bf40 + 0x14e) = 0x6d;  /* 0x100cab504 */
    *(uint8_t *)(0x101d5bf40 + 0x14f) = 0x20;  /* 0x100cab510 */
    *(uint8_t *)(0x101d5bf40 + 0x150) = 0x20;  /* 0x100cab51c */
    *(uint8_t *)(0x101d5bf40 + 0x151) = 0x20;  /* 0x100cab528 */
    *(uint8_t *)(0x101d5bf40 + 0x152) = 0xffffff20;  /* 0x100cab534 */
    *(uint8_t *)(0x101d5bf40 + 0x153) = 0x58;  /* 0x100cab54c */
    *(uint8_t *)(0x101d5bf40 + 0x154) = 0x6e;  /* 0x100cab560 */
    *(uint8_t *)(0x101d5bf40 + 0x155) = 0x91;  /* 0x100cab578 */
    *(uint8_t *)(0x101d5bf40 + 0x156) = 0x58;  /* 0x100cab588 */
    *(uint8_t *)(0x101d5bf40 + 0x157) = 0xffffff20;  /* 0x100cab594 */
    *(uint8_t *)(0x101d5bf40 + 0x158) = 0x7b;  /* 0x100cab5a8 */
    *(uint8_t *)(0x101d5bf40 + 0x159) = 0x2b;  /* 0x100cab5c0 */
    *(uint8_t *)(0x101d5bf40 + 0x15a) = 0x20;  /* 0x100cab5d8 */
    *(uint8_t *)(0x101d5bf40 + 0x15b) = 0x20;  /* 0x100cab5f4 */
    *(uint8_t *)(0x101d5bf40 + 0x15c) = 0xdf;  /* 0x100cab608 */
    *(uint8_t *)(0x101d5bf40 + 0x15d) = 0xffffff20;  /* 0x100cab614 */
    *(uint8_t *)(0x101d5bf40 + 0x15e) = 0x20;  /* 0x100cab620 */
    *(uint8_t *)(0x101d5bf40 + 0x15f) = 0xffffff20;  /* 0x100cab62c */
    *(uint8_t *)(0x101d5bf40 + 0x160) = 0xd2;  /* 0x100cab648 */
    *(uint8_t *)(0x101d5bf40 + 0x161) = 0x58;  /* 0x100cab660 */
    *(uint8_t *)(0x101d5bf40 + 0x162) = 0x2e;  /* 0x100cab684 */
    *(uint8_t *)(0x101d5bf40 + 0x163) = 0x2e;  /* 0x100cab6a4 */
    *(uint8_t *)(0x101d5bf40 + 0x164) = 0x59;  /* 0x100cab6bc */
    *(uint8_t *)(0x101d5bf40 + 0x165) = 0x7b;  /* 0x100cab6d4 */
    *(uint8_t *)(0x101d5bf40 + 0x166) = 0x33333320;  /* 0x100cab6e0 */
    *(uint8_t *)(0x101d5bf40 + 0x167) = 0x20;  /* 0x100cab6f8 */
    *(uint8_t *)(0x101d5bf40 + 0x168) = 0x20;  /* 0x100cab708 */
    *(uint8_t *)(0x101d5bf40 + 0x169) = 0xffffffffffffffd9;  /* 0x100cab71c */
    *(uint8_t *)(0x101d5bf40 + 0x16a) = 0xffffff2e;  /* 0x100cab728 */
    *(uint8_t *)(0x101d5bf40 + 0x16b) = 0xd1;  /* 0x100cab748 */
    *(uint8_t *)(0x101d5bf40 + 0x16c) = 0x3e;  /* 0x100cab75c */
    *(uint8_t *)(0x101d5bf40 + 0x16d) = 0x58;  /* 0x100cab768 */
    *(uint8_t *)(0x101d5bf40 + 0x16e) = 0x58;  /* 0x100cab778 */
    *(uint8_t *)(0x101d5bf40 + 0x16f) = 0x77;  /* 0x100cab78c */
    *(uint8_t *)(0x101d5bf40 + 0x170) = 0x20;  /* 0x100cab798 */
    *(uint8_t *)(0x101d5bf40 + 0x171) = 0x20;  /* 0x100cab7b0 */
    *(uint8_t *)(0x101d5bf40 + 0x172) = 0x20;  /* 0x100cab7bc */
    *(uint8_t *)(0x101d5bf40 + 0x173) = 0xdd;  /* 0x100cab7e4 */
    *(uint8_t *)(0x101d5bf40 + 0x174) = 0x6e;  /* 0x100cab7f8 */
    *(uint8_t *)(0x101d5bf40 + 0x175) = 0x20;  /* 0x100cab804 */
    *(uint8_t *)(0x101d5bf40 + 0x176) = 0x20;  /* 0x100cab814 */
    *(uint8_t *)(0x101d5bf40 + 0x177) = 0x7c;  /* 0x100cab828 */
    *(uint8_t *)(0x101d5bf40 + 0x178) = 0x20;  /* 0x100cab830 */
    *(uint8_t *)(0x101d5bf40 + 0x179) = 0x20;  /* 0x100cab840 */
    *(uint8_t *)(0x101d5bf40 + 0x17a) = 0x2d;  /* 0x100cab860 */
    *(uint8_t *)(0x101d5bf40 + 0x17b) = 0x20;  /* 0x100cab86c */
    *(uint8_t *)(0x101d5bf40 + 0x17c) = 0x20;  /* 0x100cab884 */
    *(uint8_t *)(0x101d5bf40 + 0x17d) = 0xa7;  /* 0x100cab89c */
    *(uint8_t *)(0x101d5bf40 + 0x17e) = 0x7e;  /* 0x100cab8b8 */
    *(uint8_t *)(0x101d5bf40 + 0x17f) = 0x7f;  /* 0x100cab8cc */
    *(uint8_t *)(0x101d5bf40 + 0x180) = 0xffffff20;  /* 0x100cab8d8 */
    *(uint8_t *)(0x101d5bf40 + 0x181) = 0x20;  /* 0x100cab8e8 */
    /* 0x100cab8f8: bfxil w22, w23, #0, #6 */
    *(uint8_t *)(0x101d5bf40 + 0x182) = 0x1a;  /* 0x100cab904 */
    *(uint8_t *)(0x101d5bf40 + 0x183) = 0x20;  /* 0x100cab91c */
    *(uint8_t *)(0x101d5bf40 + 0x184) = 0x7e;  /* 0x100cab930 */
    *(uint8_t *)(0x101d5bf40 + 0x185) = 0x2e;  /* 0x100cab944 */
    *(uint8_t *)(0x101d5bf40 + 0x186) = 0x2e;  /* 0x100cab950 */
    *(uint8_t *)(0x101d5bf40 + 0x187) = 0x2e;  /* 0x100cab95c */
    *(uint8_t *)(0x101d5bf40 + 0x188) = 0x2e;  /* 0x100cab968 */
    *(uint8_t *)(0x101d5bf40 + 0x189) = 0x2e;  /* 0x100cab978 */
    *(uint8_t *)(0x101d5bf40 + 0x18a) = 0x58;  /* 0x100cab988 */
    *(uint8_t *)(0x101d5bf40 + 0x18b) = 0x99999920;  /* 0x100cab994 */
    *(uint8_t *)(0x101d5bf40 + 0x18c) = 0x2d;  /* 0x100cab9a4 */
    *(uint8_t *)(0x101d5bf40 + 0x18d) = 0x20;  /* 0x100cab9b0 */
    *(uint8_t *)(0x101d5bf40 + 0x18e) = 0xffffff20;  /* 0x100cab9bc */
    *(uint8_t *)(0x101d5bf40 + 0x18f) = 0x76;  /* 0x100cab9d4 */
    *(uint8_t *)(0x101d5bf40 + 0x190) = 0xc7;  /* 0x100cab9ec */
    *(uint8_t *)(0x101d5bf40 + 0x191) = 0x2c;  /* 0x100caba00 */
    *(uint8_t *)(0x101d5bf40 + 0x192) = 0x7f;  /* 0x100caba10 */
    *(uint8_t *)(0x101d5bf40 + 0x193) = 0x20;  /* 0x100caba20 */
    *(uint8_t *)(0x101d5bf40 + 0x194) = 0x20;  /* 0x100caba30 */
    *(uint8_t *)(0x101d5bf40 + 0x195) = 0x58;  /* 0x100caba3c */
    *(uint8_t *)(0x101d5bf40 + 0x196) = 0xffffff2e;  /* 0x100caba48 */
    *(uint8_t *)(0x101d5bf40 + 0x197) = 0x2e;  /* 0x100caba64 */
    *(uint8_t *)(0x101d5bf40 + 0x198) = 0x2e;  /* 0x100caba74 */
    *(uint8_t *)(0x101d5bf40 + 0x199) = 0x6e;  /* 0x100caba88 */
    *(uint8_t *)(0x101d5bf40 + 0x19a) = 0x2e;  /* 0x100caba98 */
    *(uint8_t *)(0x101d5bf40 + 0x19b) = 0x7c;  /* 0x100cabaac */
    *(uint8_t *)(0x101d5bf40 + 0x19c) = 0x22222220;  /* 0x100cabac4 */
    *(uint8_t *)(0x101d5bf40 + 0x19d) = 0x20;  /* 0x100cabacc */
    *(uint8_t *)(0x101d5bf40 + 0x19e) = 0x20;  /* 0x100cabadc */
    *(uint8_t *)(0x101d5bf40 + 0x19f) = 0x11111120;  /* 0x100cabae8 */
    *(uint8_t *)(0x101d5bf40 + 0x1a0) = 0x7a;  /* 0x100cabb00 */
    *(uint8_t *)(0x101d5bf40 + 0x1a1) = 0x20;  /* 0x100cabb14 */
    *(uint8_t *)(0x101d5bf40 + 0x1a2) = 0x20;  /* 0x100cabb30 */
    *(uint8_t *)(0x101d5bf40 + 0x1a3) = 0x20;  /* 0x100cabb40 */
    *(uint8_t *)(0x101d5bf40 + 0x1a4) = 0x2d;  /* 0x100cabb5c */
    *(uint8_t *)(0x101d5bf40 + 0x1a5) = 0x58;  /* 0x100cabb74 */
    *(uint8_t *)(0x101d5bf40 + 0x1a6) = 0x2e;  /* 0x100cabb8c */
    *(uint8_t *)(0x101d5bf40 + 0x1a7) = 0x2e;  /* 0x100cabb9c */
    *(uint8_t *)(0x101d5bf40 + 0x1a8) = 0x2e;  /* 0x100cabbbc */
    *(uint8_t *)(0x101d5bf40 + 0x1a9) = 0x7c;  /* 0x100cabbd0 */
    *(uint8_t *)(0x101d5bf40 + 0x1aa) = 0x9b;  /* 0x100cabbe8 */
    *(uint8_t *)(0x101d5bf40 + 0x1ab) = 0x20;  /* 0x100cabc00 */
    *(uint8_t *)(0x101d5bf40 + 0x1ac) = 0x25;  /* 0x100cabc18 */
    *(uint8_t *)(0x101d5bf40 + 0x1ad) = 0x2b;  /* 0x100cabc2c */
    *(uint8_t *)(0x101d5bf40 + 0x1ae) = 0x60;  /* 0x100cabc40 */
    *(uint8_t *)(0x101d5bf40 + 0x1af) = 0xffffff20;  /* 0x100cabc4c */
    *(uint8_t *)(0x101d5bf40 + 0x1b0) = 0x3d;  /* 0x100cabc68 */
    *(uint8_t *)(0x101d5bf40 + 0x1b1) = 0x20;  /* 0x100cabc70 */
    *(uint8_t *)(0x101d5bf40 + 0x1b2) = 0x20;  /* 0x100cabc88 */
    *(uint8_t *)(0x101d5bf40 + 0x1b3) = 0x20;  /* 0x100cabcac */
    *(uint8_t *)(0x101d5bf40 + 0x1b4) = 0x20;  /* 0x100cabcbc */
    *(uint8_t *)(0x101d5bf40 + 0x1b5) = 0x20;  /* 0x100cabcc8 */
    *(uint8_t *)(0x101d5bf40 + 0x1b6) = 0x2d;  /* 0x100cabce4 */
    *(uint8_t *)(0x101d5bf40 + 0x1b7) = 0xc1;  /* 0x100cabcfc */
    *(uint8_t *)(0x101d5bf40 + 0x1b8) = 0x3c;  /* 0x100cabd10 */
    *(uint8_t *)(0x101d5bf40 + 0x1b9) = 0x20;  /* 0x100cabd20 */
    *(uint8_t *)(0x101d5bf40 + 0x1ba) = 0x20;  /* 0x100cabd38 */
    *(uint8_t *)(0x101d5bf40 + 0x1bb) = 0x20;  /* 0x100cabd50 */
    *(uint8_t *)(0x101d5bf40 + 0x1bc) = 0x20;  /* 0x100cabd6c */
    *(uint8_t *)(0x101d5bf40 + 0x1bd) = 0x20;  /* 0x100cabd84 */
    *(uint8_t *)(0x101d5bf40 + 0x1be) = 0xfffffffffffffff7;  /* 0x100cabd98 */
    *(uint8_t *)(0x101d5bf40 + 0x1bf) = 0xd7;  /* 0x100cabda8 */
    *(uint8_t *)(0x101d5bf40 + 0x1c0) = 0xffffff20;  /* 0x100cabdb4 */
    *(uint8_t *)(0x101d5bf40 + 0x1c1) = 0x20;  /* 0x100cabdd0 */
    *(uint8_t *)(0x101d5bf40 + 0x1c2) = 0x35;  /* 0x100cabdec */
    *(uint8_t *)(0x101d5bf40 + 0x1c3) = 0x7d;  /* 0x100cabe00 */
    *(uint8_t *)(0x101d5bf40 + 0x1c4) = 0xa1;  /* 0x100cabe10 */
    *(uint8_t *)(0x101d5bf40 + 0x1c5) = 0x6e;  /* 0x100cabe30 */
    *(uint8_t *)(0x101d5bf40 + 0x1c6) = 0x2e;  /* 0x100cabe40 */
    *(uint8_t *)(0x101d5bf40 + 0x1c7) = 0x58;  /* 0x100cabe50 */
    *(uint8_t *)(0x101d5bf40 + 0x1c8) = 0xac;  /* 0x100cabe64 */
    *(uint8_t *)(0x101d5bf40 + 0x1c9) = 0x2c;  /* 0x100cabe7c */
    *(uint8_t *)(0x101d5bf40 + 0x1ca) = 0xdf;  /* 0x100cabe9c */
    *(uint8_t *)(0x101d5bf40 + 0x1cb) = 0x20;  /* 0x100cabea8 */
    *(uint8_t *)(0x101d5bf40 + 0x1cc) = 0x20;  /* 0x100cabec8 */
    *(uint8_t *)(0x101d5bf40 + 0x1cd) = 0xa7;  /* 0x100cabed8 */
    *(uint8_t *)(0x101d5bf40 + 0x1ce) = 0xd1;  /* 0x100cabeec */
    *(uint8_t *)(0x101d5bf40 + 0x1cf) = 0x2e;  /* 0x100cabefc */
    *(uint8_t *)(0x101d5bf40 + 0x1d0) = 0xffffff58;  /* 0x100cabf08 */
    *(uint8_t *)(0x101d5bf40 + 0x1d1) = 0xffffff20;  /* 0x100cabf14 */
    *(uint8_t *)(0x101d5bf40 + 0x1d2) = 0xffffff20;  /* 0x100cabf2c */
    *(uint8_t *)(0x101d5bf40 + 0x1d3) = 0x20;  /* 0x100cabf48 */
    *(uint8_t *)(0x101d5bf40 + 0x1d4) = 0x21;  /* 0x100cabf60 */
    *(uint8_t *)(0x101d5bf40 + 0x1d5) = 0x20;  /* 0x100cabf74 */
    *(uint8_t *)(0x101d5bf40 + 0x1d6) = 0x6e;  /* 0x100cabf8c */
    *(uint8_t *)(0x101d5bf40 + 0x1d7) = 0x20;  /* 0x100cabfa4 */
    *(uint8_t *)(0x101d5bf40 + 0x1d8) = 0x20;  /* 0x100cabfb4 */
    *(uint8_t *)(0x101d5bf40 + 0x1d9) = 0x38;  /* 0x100cabfc8 */
    *(uint8_t *)(0x101d5bf40 + 0x1da) = 0x6d;  /* 0x100cabfdc */
    *(uint8_t *)(0x101d5bf40 + 0x1db) = 0x20;  /* 0x100cabfec */
    *(uint8_t *)(0x101d5bf40 + 0x1dc) = 0x58;  /* 0x100cabffc */
    *(uint8_t *)(0x101d5bf40 + 0x1dd) = 0x2e;  /* 0x100cac008 */
    *(uint8_t *)(0x101d5bf40 + 0x1de) = 0x2f;  /* 0x100cac01c */
    *(uint8_t *)(0x101d5bf40 + 0x1df) = 0x2e;  /* 0x100cac034 */
    *(uint8_t *)(0x101d5bf40 + 0x1e0) = 0xcccccc58;  /* 0x100cac040 */
    *(uint8_t *)(0x101d5bf40 + 0x1e1) = 0x20;  /* 0x100cac050 */
    *(uint8_t *)(0x101d5bf40 + 0x1e2) = 0x5b;  /* 0x100cac074 */
    *(uint8_t *)(0x101d5bf40 + 0x1e3) = 0x30;  /* 0x100cac090 */
    *(uint8_t *)(0x101d5bf40 + 0x1e4) = 0x2e;  /* 0x100cac0a0 */
    *(uint8_t *)(0x101d5bf40 + 0x1e5) = 0x2e;  /* 0x100cac0bc */
    *(uint8_t *)(0x101d5bf40 + 0x1e6) = 0x58;  /* 0x100cac0c8 */
    *(uint8_t *)(0x101d5bf40 + 0x1e7) = 0x20;  /* 0x100cac0d4 */
    *(uint8_t *)(0x101d5bf40 + 0x1e8) = 0x58;  /* 0x100cac0f0 */
    *(uint8_t *)(0x101d5bf40 + 0x1e9) = 0xffffff58;  /* 0x100cac0fc */
    *(uint8_t *)(0x101d5bf40 + 0x1ea) = 0x24;  /* 0x100cac120 */
    *(uint8_t *)(0x101d5bf40 + 0x1eb) = 0x20;  /* 0x100cac130 */
    *(uint8_t *)(0x101d5bf40 + 0x1ec) = 0x79;  /* 0x100cac144 */
    *(uint8_t *)(0x101d5bf40 + 0x1ed) = 0x20;  /* 0x100cac154 */
    *(uint8_t *)(0x101d5bf40 + 0x1ee) = 0x20;  /* 0x100cac164 */
    *(uint8_t *)(0x101d5bf40 + 0x1ef) = 0x20;  /* 0x100cac178 */
    *(uint8_t *)(0x101d5bf40 + 0x1f0) = 0x3f;  /* 0x100cac194 */
    *(uint8_t *)(0x101d5bf40 + 0x1f1) = 0xffffff20;  /* 0x100cac1b0 */
    *(uint8_t *)(0x101d5bf40 + 0x1f2) = 0x20;  /* 0x100cac1c4 */
    *(uint8_t *)(0x101d5bf40 + 0x1f3) = 0x20;  /* 0x100cac1d4 */
    *(uint8_t *)(0x101d5bf40 + 0x1f4) = 0x2d;  /* 0x100cac1e0 */
    *(uint8_t *)(0x101d5bf40 + 0x1f5) = 0x20;  /* 0x100cac1ec */
    *(uint8_t *)(0x101d5bf40 + 0x1f6) = 0xffffffffffffffaa;  /* 0x100cac200 */
    *(uint8_t *)(0x101d5bf40 + 0x1f7) = 0x58;  /* 0x100cac224 */
    *(uint8_t *)(0x101d5bf40 + 0x1f8) = 0x2e;  /* 0x100cac244 */
    *(uint8_t *)(0x101d5bf40 + 0x1f9) = 0x5c;  /* 0x100cac258 */
    *(uint8_t *)(0x101d5bf40 + 0x1fa) = 0x13;  /* 0x100cac278 */
    *(uint8_t *)(0x101d5bf40 + 0x1fb) = 0x20;  /* 0x100cac290 */
    *(uint8_t *)(0x101d5bf40 + 0x1fc) = 0x2d;  /* 0x100cac2b0 */
    *(uint8_t *)(0x101d5bf40 + 0x1fd) = 0xa7;  /* 0x100cac2c4 */
    *(uint8_t *)(0x101d5bf40 + 0x1fe) = 0x3333332e;  /* 0x100cac2d0 */
    *(uint8_t *)(0x101d5bf40 + 0x1ff) = 0x2e;  /* 0x100cac2f0 */
    *(uint8_t *)(0x101d5bf40 + 0x200) = 0x2e;  /* 0x100cac2fc */
    *(uint8_t *)(0x101d5bf40 + 0x201) = 0x2e;  /* 0x100cac308 */
    *(uint8_t *)(0x101d5bf40 + 0x202) = 0x2e;  /* 0x100cac324 */
    *(uint8_t *)(0x101d5bf40 + 0x203) = 0xcccccc2e;  /* 0x100cac33c */
    *(uint8_t *)(0x101d5bf40 + 0x204) = 0xd1;  /* 0x100cac35c */
    *(uint8_t *)(0x101d5bf40 + 0x205) = 0xe3;  /* 0x100cac374 */
    *(uint8_t *)(0x101d5bf40 + 0x206) = 0x2d;  /* 0x100cac384 */
    *(uint8_t *)(0x101d5bf40 + 0x207) = 0x20;  /* 0x100cac394 */
    *(uint8_t *)(0x101d5bf40 + 0x208) = 0x7b;  /* 0x100cac3a8 */
    *(uint8_t *)(0x101d5bf40 + 0x209) = 0x20;  /* 0x100cac3b8 */
    *(uint8_t *)(0x101d5bf40 + 0x20a) = 0xdf;  /* 0x100cac3d0 */
    *(uint8_t *)(0x101d5bf40 + 0x20b) = 0x20;  /* 0x100cac3e0 */
    *(uint8_t *)(0x101d5bf40 + 0x20c) = 0x20;  /* 0x100cac3ec */
    *(uint8_t *)(0x101d5bf40 + 0x20d) = 0x20;  /* 0x100cac408 */
    *(uint8_t *)(0x101d5bf40 + 0x20e) = 0x7c;  /* 0x100cac424 */
    *(uint8_t *)(0x101d5bf40 + 0x20f) = 0xd1;  /* 0x100cac430 */
    *(uint8_t *)(0x101d5bf40 + 0x210) = 0x2e;  /* 0x100cac448 */
    *(uint8_t *)(0x101d5bf40 + 0x211) = 0x2e;  /* 0x100cac464 */
    *(uint8_t *)(0x101d5bf40 + 0x212) = 0x2e;  /* 0x100cac474 */
    *(uint8_t *)(0x101d5bf40 + 0x213) = 0x6f;  /* 0x100cac48c */
    *(uint8_t *)(0x101d5bf40 + 0x214) = 0x2e;  /* 0x100cac4a0 */
    *(uint8_t *)(0x101d5bf40 + 0x215) = 0xd1;  /* 0x100cac4c8 */
    *(uint8_t *)(0x101d5bf40 + 0x216) = 0x58;  /* 0x100cac4d8 */
    *(uint8_t *)(0x101d5bf40 + 0x217) = 0xffffff20;  /* 0x100cac4e4 */
    *(uint8_t *)(0x101d5bf40 + 0x218) = 0x2e;  /* 0x100cac4f8 */
    *(uint8_t *)(0x101d5bf40 + 0x219) = 0x11111120;  /* 0x100cac504 */
    *(uint8_t *)(0x101d5bf40 + 0x21a) = 0x62;  /* 0x100cac520 */
    *(uint8_t *)(0x101d5bf40 + 0x21b) = 0x71;  /* 0x100cac538 */
    *(uint8_t *)(0x101d5bf40 + 0x21c) = 0x20;  /* 0x100cac548 */
    *(uint8_t *)(0x101d5bf40 + 0x21d) = 0x20;  /* 0x100cac554 */
    *(uint8_t *)(0x101d5bf40 + 0x21e) = 0x2d;  /* 0x100cac570 */
    *(uint8_t *)(0x101d5bf40 + 0x21f) = 0x58;  /* 0x100cac580 */
    *(uint8_t *)(0x101d5bf40 + 0x220) = 0x7777772e;  /* 0x100cac58c */
    *(uint8_t *)(0x101d5bf40 + 0x221) = 0x2e;  /* 0x100cac59c */
    *(uint8_t *)(0x101d5bf40 + 0x222) = 0x58;  /* 0x100cac5a8 */
    *(uint8_t *)(0x101d5bf40 + 0x223) = 0xbbbbbb2e;  /* 0x100cac5c8 */
    *(uint8_t *)(0x101d5bf40 + 0x224) = 0x58;  /* 0x100cac5d8 */
    *(uint8_t *)(0x101d5bf40 + 0x225) = 0x20;  /* 0x100cac5e8 */
    *(uint8_t *)(0x101d5bf40 + 0x226) = 0xffffff20;  /* 0x100cac5f4 */
    *(uint8_t *)(0x101d5bf40 + 0x227) = 0x20;  /* 0x100cac600 */
    *(uint8_t *)(0x101d5bf40 + 0x228) = 0x2e;  /* 0x100cac614 */
    *(uint8_t *)(0x101d5bf40 + 0x229) = 0xdf;  /* 0x100cac634 */
    *(uint8_t *)(0x101d5bf40 + 0x22a) = 0x20;  /* 0x100cac654 */
    *(uint8_t *)(0x101d5bf40 + 0x22b) = 0x20;  /* 0x100cac660 */
    *(uint8_t *)(0x101d5bf40 + 0x22c) = 0x20;  /* 0x100cac66c */
    *(uint8_t *)(0x101d5bf40 + 0x22d) = 0xdf;  /* 0x100cac684 */
    *(uint8_t *)(0x101d5bf40 + 0x22e) = 0x20;  /* 0x100cac690 */
    *(uint8_t *)(0x101d5bf40 + 0x22f) = 0x20;  /* 0x100cac69c */
    *(uint8_t *)(0x101d5bf40 + 0x230) = 0x4d;  /* 0x100cac6b8 */
    *(uint8_t *)(0x101d5bf40 + 0x231) = 0x20;  /* 0x100cac6c8 */
    *(uint8_t *)(0x101d5bf40 + 0x232) = 0x20;  /* 0x100cac6d4 */
    *(uint8_t *)(0x101d5bf40 + 0x233) = 0x20;  /* 0x100cac6ec */
    *(uint8_t *)(0x101d5bf40 + 0x234) = 0x57;  /* 0x100cac708 */
    *(uint8_t *)(0x101d5bf40 + 0x235) = 0x20;  /* 0x100cac718 */
    *(uint8_t *)(0x101d5bf40 + 0x236) = 0x20;  /* 0x100cac728 */
    *(uint8_t *)(0x101d5bf40 + 0x237) = 0xdf;  /* 0x100cac744 */
    *(uint8_t *)(0x101d5bf40 + 0x238) = 0x20;  /* 0x100cac75c */
    *(uint8_t *)(0x101d5bf40 + 0x239) = 0x20;  /* 0x100cac774 */
    *(uint8_t *)(0x101d5bf40 + 0x23a) = 0x20;  /* 0x100cac794 */
    *(uint8_t *)(0x101d5bf40 + 0x23b) = 0x3a;  /* 0x100cac7ac */
    *(uint8_t *)(0x101d5bf40 + 0x23c) = 0xa9;  /* 0x100cac7c0 */
    *(uint8_t *)(0x101d5bf40 + 0x23d) = 0x2e;  /* 0x100cac7cc */
    *(uint8_t *)(0x101d5bf40 + 0x23e) = 0x58;  /* 0x100cac7dc */
    *(uint8_t *)(0x101d5bf40 + 0x23f) = 0x3f;  /* 0x100cac7f4 */
    *(uint8_t *)(0x101d5bf40 + 0x240) = 0x2e;  /* 0x100cac804 */
    *(uint8_t *)(0x101d5bf40 + 0x241) = 0x58;  /* 0x100cac824 */
    *(uint8_t *)(0x101d5bf40 + 0x242) = 0x2d;  /* 0x100cac830 */
    *(uint8_t *)(0x101d5bf40 + 0x243) = 0xdf;  /* 0x100cac844 */
    *(uint8_t *)(0x101d5bf40 + 0x244) = 0x20;  /* 0x100cac854 */
    *(uint8_t *)(0x101d5bf40 + 0x245) = 0x20;  /* 0x100cac864 */
    *(uint8_t *)(0x101d5bf40 + 0x246) = 0x20;  /* 0x100cac870 */
    *(uint8_t *)(0x101d5bf40 + 0x247) = 0x9f;  /* 0x100cac888 */
    *(uint8_t *)(0x101d5bf40 + 0x248) = 0x2e;  /* 0x100cac89c */
    *(uint8_t *)(0x101d5bf40 + 0x249) = 0x2e;  /* 0x100cac8a8 */
    *(uint8_t *)(0x101d5bf40 + 0x24a) = 0x58;  /* 0x100cac8bc */
    *(uint8_t *)(0x101d5bf40 + 0x24b) = 0x20;  /* 0x100cac8c8 */
    *(uint8_t *)(0x101d5bf40 + 0x24c) = 0x20;  /* 0x100cac8d4 */
    *(uint8_t *)(0x101d5bf40 + 0x24d) = 0x3a;  /* 0x100cac8e8 */
    *(uint8_t *)(0x101d5bf40 + 0x24e) = 0x20;  /* 0x100cac8f4 */
    *(uint8_t *)(0x101d5bf40 + 0x24f) = 0x39;  /* 0x100cac908 */
    *(uint8_t *)(0x101d5bf40 + 0x250) = 0x20;  /* 0x100cac918 */
    *(uint8_t *)(0x101d5bf40 + 0x251) = 0xffffff20;  /* 0x100cac924 */
    *(uint8_t *)(0x101d5bf40 + 0x252) = 0x20;  /* 0x100cac934 */
    *(uint8_t *)(0x101d5bf40 + 0x253) = 0xffffff20;  /* 0x100cac948 */
    *(uint8_t *)(0x101d5bf40 + 0x254) = 0x2d;  /* 0x100cac958 */
    *(uint8_t *)(0x101d5bf40 + 0x255) = 0x0;  /* 0x100cac970 */
    *(uint8_t *)(0x101d5bf40 + 0x256) = 0x20;  /* 0x100cac97c */
    *(uint8_t *)(0x101d5bf40 + 0x257) = 0x58;  /* 0x100cac988 */
    *(uint8_t *)(0x101d5bf40 + 0x258) = 0x2e;  /* 0x100cac994 */
    *(uint8_t *)(0x101d5bf40 + 0x259) = 0x2e;  /* 0x100cac9a4 */
    *(uint8_t *)(0x101d5bf40 + 0x25a) = 0x2e;  /* 0x100cac9b0 */
    *(uint8_t *)(0x101d5bf40 + 0x25b) = 0x7e;  /* 0x100cac9c4 */
    *(uint8_t *)(0x101d5bf40 + 0x25c) = 0x2e;  /* 0x100cac9d0 */
    *(uint8_t *)(0x101d5bf40 + 0x25d) = 0xd1;  /* 0x100cac9f0 */
    *(uint8_t *)(0x101d5bf40 + 0x25e) = 0xd1;  /* 0x100caca10 */
    *(uint8_t *)(0x101d5bf40 + 0x25f) = 0x58;  /* 0x100caca1c */
    *(uint8_t *)(0x101d5bf40 + 0x260) = 0x20;  /* 0x100caca2c */
    *(uint8_t *)(0x101d5bf40 + 0x261) = 0x20;  /* 0x100caca48 */
    *(uint8_t *)(0x101d5bf40 + 0x262) = 0xa7;  /* 0x100caca6c */
    *(uint8_t *)(0x101d5bf40 + 0x263) = 0xffffff2e;  /* 0x100caca7c */
    *(uint8_t *)(0x101d5bf40 + 0x264) = 0xa7;  /* 0x100caca90 */
    *(uint8_t *)(0x101d5bf40 + 0x265) = 0x7e;  /* 0x100cacaa8 */
    *(uint8_t *)(0x101d5bf40 + 0x266) = 0x20;  /* 0x100cacab8 */
    *(uint8_t *)(0x101d5bf40 + 0x267) = 0x55555520;  /* 0x100cacac4 */
    /* 0x100cacad0: bfxil w23, w24, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x268) = 0x27;  /* 0x100cacad4 */
    *(uint8_t *)(0x101d5bf40 + 0x269) = 0x20;  /* 0x100cacaec */
    *(uint8_t *)(0x101d5bf40 + 0x26a) = 0x20;  /* 0x100cacaf8 */
    *(uint8_t *)(0x101d5bf40 + 0x26b) = 0x6a;  /* 0x100cacb1c */
    *(uint8_t *)(0x101d5bf40 + 0x26c) = 0x5c;  /* 0x100cacb38 */
    *(uint8_t *)(0x101d5bf40 + 0x26d) = 0x20;  /* 0x100cacb50 */
    *(uint8_t *)(0x101d5bf40 + 0x26e) = 0xd2;  /* 0x100cacb64 */
    *(uint8_t *)(0x101d5bf40 + 0x26f) = 0x20;  /* 0x100cacb74 */
    *(uint8_t *)(0x101d5bf40 + 0x270) = 0x20;  /* 0x100cacb90 */
    *(uint8_t *)(0x101d5bf40 + 0x271) = 0x58;  /* 0x100cacba0 */
    /* 0x100cacbb0: bfxil w23, w24, #0, #1 */
    *(uint8_t *)(0x101d5bf40 + 0x272) = 0x2f;  /* 0x100cacbc4 */
    *(uint8_t *)(0x101d5bf40 + 0x273) = 0x58;  /* 0x100cacbd4 */
    *(uint8_t *)(0x101d5bf40 + 0x274) = 0x20;  /* 0x100cacbe0 */
    *(uint8_t *)(0x101d5bf40 + 0x275) = 0x20;  /* 0x100cacbec */
    *(uint8_t *)(0x101d5bf40 + 0x276) = 0x2d;  /* 0x100cacc00 */
    *(uint8_t *)(0x101d5bf40 + 0x277) = 0xd9;  /* 0x100cacc14 */
    *(uint8_t *)(0x101d5bf40 + 0x278) = 0x78;  /* 0x100cacc34 */
    *(uint8_t *)(0x101d5bf40 + 0x279) = 0x58;  /* 0x100cacc58 */
    *(uint8_t *)(0x101d5bf40 + 0x27a) = 0xfffffffffffffff9;  /* 0x100cacc6c */
    *(uint8_t *)(0x101d5bf40 + 0x27b) = 0x2e;  /* 0x100cacc80 */
    *(uint8_t *)(0x101d5bf40 + 0x27c) = 0x58;  /* 0x100cacc90 */
    *(uint8_t *)(0x101d5bf40 + 0x27d) = 0x58;  /* 0x100cacca0 */
    *(uint8_t *)(0x101d5bf40 + 0x27e) = 0x58;  /* 0x100caccac */
    *(uint8_t *)(0x101d5bf40 + 0x27f) = 0xffffff58;  /* 0x100caccb8 */
    *(uint8_t *)(0x101d5bf40 + 0x280) = 0x2d;  /* 0x100caccc4 */
    *(uint8_t *)(0x101d5bf40 + 0x281) = 0x2e;  /* 0x100caccdc */
    *(uint8_t *)(0x101d5bf40 + 0x282) = 0x20;  /* 0x100caccec */
    *(uint8_t *)(0x101d5bf40 + 0x283) = 0x2c;  /* 0x100cacd0c */
    *(uint8_t *)(0x101d5bf40 + 0x284) = 0x20;  /* 0x100cacd1c */
    *(uint8_t *)(0x101d5bf40 + 0x285) = 0x20;  /* 0x100cacd2c */
    *(uint8_t *)(0x101d5bf40 + 0x286) = 0x20;  /* 0x100cacd40 */
    *(uint8_t *)(0x101d5bf40 + 0x287) = 0x20;  /* 0x100cacd4c */
    *(uint8_t *)(0x101d5bf40 + 0x288) = 0x58;  /* 0x100cacd5c */
    *(uint8_t *)(0x101d5bf40 + 0x289) = 0x58;  /* 0x100cacd78 */
    *(uint8_t *)(0x101d5bf40 + 0x28a) = 0x58;  /* 0x100cacd88 */
    *(uint8_t *)(0x101d5bf40 + 0x28b) = 0x58;  /* 0x100cacd9c */
    *(uint8_t *)(0x101d5bf40 + 0x28c) = 0x2e;  /* 0x100cacdac */
    *(uint8_t *)(0x101d5bf40 + 0x28d) = 0x58;  /* 0x100cacdc0 */
    *(uint8_t *)(0x101d5bf40 + 0x28e) = 0x58;  /* 0x100cacdd0 */
    *(uint8_t *)(0x101d5bf40 + 0x28f) = 0x5f;  /* 0x100cacde4 */
    *(uint8_t *)(0x101d5bf40 + 0x290) = 0x58;  /* 0x100cacdfc */
    *(uint8_t *)(0x101d5bf40 + 0x291) = 0x20;  /* 0x100cace08 */
    *(uint8_t *)(0x101d5bf40 + 0x292) = 0x20;  /* 0x100cace24 */
    *(uint8_t *)(0x101d5bf40 + 0x293) = 0x7b;  /* 0x100cace38 */
    *(uint8_t *)(0x101d5bf40 + 0x294) = 0x20;  /* 0x100cace50 */
    *(uint8_t *)(0x101d5bf40 + 0x295) = 0x73;  /* 0x100cace68 */
    *(uint8_t *)(0x101d5bf40 + 0x296) = 0x20;  /* 0x100cace70 */
    *(uint8_t *)(0x101d5bf40 + 0x297) = 0x20;  /* 0x100cace80 */
    *(uint8_t *)(0x101d5bf40 + 0x298) = 0x2d;  /* 0x100cace8c */
    *(uint8_t *)(0x101d5bf40 + 0x299) = 0xa7;  /* 0x100caceac */
    *(uint8_t *)(0x101d5bf40 + 0x29a) = 0x2e;  /* 0x100cacebc */
    *(uint8_t *)(0x101d5bf40 + 0x29b) = 0x58;  /* 0x100cacecc */
    *(uint8_t *)(0x101d5bf40 + 0x29c) = 0x20;  /* 0x100cacee8 */
    *(uint8_t *)(0x101d5bf40 + 0x29d) = 0x7b;  /* 0x100cacf00 */
    *(uint8_t *)(0x101d5bf40 + 0x29e) = 0x2e;  /* 0x100cacf10 */
    *(uint8_t *)(0x101d5bf40 + 0x29f) = 0x58;  /* 0x100cacf30 */
    *(uint8_t *)(0x101d5bf40 + 0x2a0) = 0x20;  /* 0x100cacf3c */
    *(uint8_t *)(0x101d5bf40 + 0x2a1) = 0x20;  /* 0x100cacf5c */
    *(uint8_t *)(0x101d5bf40 + 0x2a2) = 0x20;  /* 0x100cacf80 */
    *(uint8_t *)(0x101d5bf40 + 0x2a3) = 0xdf;  /* 0x100cacf9c */
    *(uint8_t *)(0x101d5bf40 + 0x2a4) = 0xdf;  /* 0x100cacfb0 */
    *(uint8_t *)(0x101d5bf40 + 0x2a5) = 0x2f;  /* 0x100cacfc4 */
    *(uint8_t *)(0x101d5bf40 + 0x2a6) = 0x20;  /* 0x100cacfe8 */
    *(uint8_t *)(0x101d5bf40 + 0x2a7) = 0x20;  /* 0x100cacff0 */
    *(uint8_t *)(0x101d5bf40 + 0x2a8) = 0x20;  /* 0x100cacffc */
    *(uint8_t *)(0x101d5bf40 + 0x2a9) = 0x20;  /* 0x100cad00c */
    *(uint8_t *)(0x101d5bf40 + 0x2aa) = 0x2d;  /* 0x100cad01c */
    *(uint8_t *)(0x101d5bf40 + 0x2ab) = 0xdf;  /* 0x100cad048 */
    *(uint8_t *)(0x101d5bf40 + 0x2ac) = 0x20;  /* 0x100cad058 */
    *(uint8_t *)(0x101d5bf40 + 0x2ad) = 0x38;  /* 0x100cad06c */
    *(uint8_t *)(0x101d5bf40 + 0x2ae) = 0x20;  /* 0x100cad080 */
    *(uint8_t *)(0x101d5bf40 + 0x2af) = 0x0;  /* 0x100cad098 */
    *(uint8_t *)(0x101d5bf40 + 0x2b0) = 0xffffff20;  /* 0x100cad0a4 */
    *(uint8_t *)(0x101d5bf40 + 0x2b1) = 0x77;  /* 0x100cad0b8 */
    /* 0x100cad0c8: bfxil w24, w23, #0, #1 */
    *(uint8_t *)(0x101d5bf40 + 0x2b2) = 0x21;  /* 0x100cad0d0 */
    *(uint8_t *)(0x101d5bf40 + 0x2b3) = 0x27;  /* 0x100cad0e4 */
    *(uint8_t *)(0x101d5bf40 + 0x2b4) = 0x20;  /* 0x100cad100 */
    *(uint8_t *)(0x101d5bf40 + 0x2b5) = 0x58;  /* 0x100cad110 */
    *(uint8_t *)(0x101d5bf40 + 0x2b6) = 0x2e;  /* 0x100cad130 */
    *(uint8_t *)(0x101d5bf40 + 0x2b7) = 0x7f;  /* 0x100cad148 */
    *(uint8_t *)(0x101d5bf40 + 0x2b8) = 0xdf;  /* 0x100cad160 */
    *(uint8_t *)(0x101d5bf40 + 0x2b9) = 0x58;  /* 0x100cad17c */
    *(uint8_t *)(0x101d5bf40 + 0x2ba) = 0x2e;  /* 0x100cad194 */
    *(uint8_t *)(0x101d5bf40 + 0x2bb) = 0x58;  /* 0x100cad1a4 */
    *(uint8_t *)(0x101d5bf40 + 0x2bc) = 0x2d;  /* 0x100cad1b4 */
    *(uint8_t *)(0x101d5bf40 + 0x2bd) = 0x20;  /* 0x100cad1c0 */
    *(uint8_t *)(0x101d5bf40 + 0x2be) = 0x20;  /* 0x100cad1e4 */
    *(uint8_t *)(0x101d5bf40 + 0x2bf) = 0x20;  /* 0x100cad1f4 */
    *(uint8_t *)(0x101d5bf40 + 0x2c0) = 0x20;  /* 0x100cad200 */
    *(uint8_t *)(0x101d5bf40 + 0x2c1) = 0x58;  /* 0x100cad214 */
    *(uint8_t *)(0x101d5bf40 + 0x2c2) = 0xd1;  /* 0x100cad228 */
    *(uint8_t *)(0x101d5bf40 + 0x2c3) = 0x2e;  /* 0x100cad234 */
    *(uint8_t *)(0x101d5bf40 + 0x2c4) = 0x58;  /* 0x100cad244 */
    *(uint8_t *)(0x101d5bf40 + 0x2c5) = 0x58;  /* 0x100cad254 */
    *(uint8_t *)(0x101d5bf40 + 0x2c6) = 0x58;  /* 0x100cad260 */
    *(uint8_t *)(0x101d5bf40 + 0x2c7) = 0x3d;  /* 0x100cad278 */
    *(uint8_t *)(0x101d5bf40 + 0x2c8) = 0x20;  /* 0x100cad288 */
    *(uint8_t *)(0x101d5bf40 + 0x2c9) = 0x74;  /* 0x100cad2ac */
    *(uint8_t *)(0x101d5bf40 + 0x2ca) = 0x20;  /* 0x100cad2bc */
    *(uint8_t *)(0x101d5bf40 + 0x2cb) = 0xdf;  /* 0x100cad2d0 */
    *(uint8_t *)(0x101d5bf40 + 0x2cc) = 0x6d;  /* 0x100cad2e8 */
    *(uint8_t *)(0x101d5bf40 + 0x2cd) = 0xffffff20;  /* 0x100cad2f4 */
    *(uint8_t *)(0x101d5bf40 + 0x2ce) = 0x2d;  /* 0x100cad300 */
    *(uint8_t *)(0x101d5bf40 + 0x2cf) = 0x66;  /* 0x100cad314 */
    *(uint8_t *)(0x101d5bf40 + 0x2d0) = 0x6b;  /* 0x100cad328 */
    *(uint8_t *)(0x101d5bf40 + 0x2d1) = 0x20;  /* 0x100cad338 */
    *(uint8_t *)(0x101d5bf40 + 0x2d2) = 0x58;  /* 0x100cad350 */
    *(uint8_t *)(0x101d5bf40 + 0x2d3) = 0x2e;  /* 0x100cad35c */
    *(uint8_t *)(0x101d5bf40 + 0x2d4) = 0x3f;  /* 0x100cad370 */
    *(uint8_t *)(0x101d5bf40 + 0x2d5) = 0x2e;  /* 0x100cad380 */
    *(uint8_t *)(0x101d5bf40 + 0x2d6) = 0x2e;  /* 0x100cad38c */
    *(uint8_t *)(0x101d5bf40 + 0x2d7) = 0x2e;  /* 0x100cad39c */
    *(uint8_t *)(0x101d5bf40 + 0x2d8) = 0x58;  /* 0x100cad3b4 */
    *(uint8_t *)(0x101d5bf40 + 0x2d9) = 0x20;  /* 0x100cad3c4 */
    *(uint8_t *)(0x101d5bf40 + 0x2da) = 0x20;  /* 0x100cad3d0 */
    *(uint8_t *)(0x101d5bf40 + 0x2db) = 0xffffffce;  /* 0x100cad3ec */
    *(uint8_t *)(0x101d5bf40 + 0x2dc) = 0xa7;  /* 0x100cad40c */
    *(uint8_t *)(0x101d5bf40 + 0x2dd) = 0x2e;  /* 0x100cad418 */
    *(uint8_t *)(0x101d5bf40 + 0x2de) = 0x7e;  /* 0x100cad42c */
    *(uint8_t *)(0x101d5bf40 + 0x2df) = 0x58;  /* 0x100cad43c */
    *(uint8_t *)(0x101d5bf40 + 0x2e0) = 0x33;  /* 0x100cad450 */
    *(uint8_t *)(0x101d5bf40 + 0x2e1) = 0x2f;  /* 0x100cad468 */
    *(uint8_t *)(0x101d5bf40 + 0x2e2) = 0x20;  /* 0x100cad478 */
    *(uint8_t *)(0x101d5bf40 + 0x2e3) = 0x20;  /* 0x100cad484 */
    *(uint8_t *)(0x101d5bf40 + 0x2e4) = 0x20;  /* 0x100cad494 */
    *(uint8_t *)(0x101d5bf40 + 0x2e5) = 0x20;  /* 0x100cad4b0 */
    *(uint8_t *)(0x101d5bf40 + 0x2e6) = 0x20;  /* 0x100cad4c0 */
    *(uint8_t *)(0x101d5bf40 + 0x2e7) = 0x20;  /* 0x100cad4d8 */
    *(uint8_t *)(0x101d5bf40 + 0x2e8) = 0x6f;  /* 0x100cad4f0 */
    *(uint8_t *)(0x101d5bf40 + 0x2e9) = 0xdf;  /* 0x100cad510 */
    *(uint8_t *)(0x101d5bf40 + 0x2ea) = 0x20;  /* 0x100cad518 */
    *(uint8_t *)(0x101d5bf40 + 0x2eb) = 0x58;  /* 0x100cad528 */
    *(uint8_t *)(0x101d5bf40 + 0x2ec) = 0x6e;  /* 0x100cad544 */
    *(uint8_t *)(0x101d5bf40 + 0x2ed) = 0xa7;  /* 0x100cad560 */
    *(uint8_t *)(0x101d5bf40 + 0x2ee) = 0x64;  /* 0x100cad574 */
    *(uint8_t *)(0x101d5bf40 + 0x2ef) = 0x68;  /* 0x100cad588 */
    *(uint8_t *)(0x101d5bf40 + 0x2f0) = 0x2d;  /* 0x100cad594 */
    *(uint8_t *)(0x101d5bf40 + 0x2f1) = 0x39;  /* 0x100cad5a8 */
    *(uint8_t *)(0x101d5bf40 + 0x2f2) = 0xffffff20;  /* 0x100cad5b4 */
    *(uint8_t *)(0x101d5bf40 + 0x2f3) = 0x20;  /* 0x100cad5d4 */
    *(uint8_t *)(0x101d5bf40 + 0x2f4) = 0x58;  /* 0x100cad5e4 */
    *(uint8_t *)(0x101d5bf40 + 0x2f5) = 0xd1;  /* 0x100cad5f8 */
    *(uint8_t *)(0x101d5bf40 + 0x2f6) = 0x5d;  /* 0x100cad60c */
    *(uint8_t *)(0x101d5bf40 + 0x2f7) = 0x20;  /* 0x100cad618 */
    *(uint8_t *)(0x101d5bf40 + 0x2f8) = 0xffffff20;  /* 0x100cad624 */
    *(uint8_t *)(0x101d5bf40 + 0x2f9) = 0x20;  /* 0x100cad630 */
    *(uint8_t *)(0x101d5bf40 + 0x2fa) = 0x2d;  /* 0x100cad63c */
    *(uint8_t *)(0x101d5bf40 + 0x2fb) = 0x77;  /* 0x100cad650 */
    *(uint8_t *)(0x101d5bf40 + 0x2fc) = 0x20;  /* 0x100cad65c */
    *(uint8_t *)(0x101d5bf40 + 0x2fd) = 0x20;  /* 0x100cad66c */
    *(uint8_t *)(0x101d5bf40 + 0x2fe) = 0x20;  /* 0x100cad67c */
    *(uint8_t *)(0x101d5bf40 + 0x2ff) = 0x20;  /* 0x100cad688 */
    *(uint8_t *)(0x101d5bf40 + 0x300) = 0x20;  /* 0x100cad6a4 */
    *(uint8_t *)(0x101d5bf40 + 0x301) = 0xdf;  /* 0x100cad6b0 */
    *(uint8_t *)(0x101d5bf40 + 0x302) = 0x20;  /* 0x100cad6bc */
    *(uint8_t *)(0x101d5bf40 + 0x303) = 0x20;  /* 0x100cad6cc */
    *(uint8_t *)(0x101d5bf40 + 0x304) = 0x20;  /* 0x100cad6dc */
    *(uint8_t *)(0x101d5bf40 + 0x305) = 0x58;  /* 0x100cad6e8 */
    *(uint8_t *)(0x101d5bf40 + 0x306) = 0x2e;  /* 0x100cad6fc */
    *(uint8_t *)(0x101d5bf40 + 0x307) = 0x5b;  /* 0x100cad714 */
    /* 0x100cad71c: bfxil w23, w24, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x308) = 0x24;  /* 0x100cad728 */
    *(uint8_t *)(0x101d5bf40 + 0x309) = 0x20;  /* 0x100cad748 */
    *(uint8_t *)(0x101d5bf40 + 0x30a) = 0xffffff20;  /* 0x100cad754 */
    *(uint8_t *)(0x101d5bf40 + 0x30b) = 0x20;  /* 0x100cad76c */
    *(uint8_t *)(0x101d5bf40 + 0x30c) = 0x20;  /* 0x100cad778 */
    *(uint8_t *)(0x101d5bf40 + 0x30d) = 0x20;  /* 0x100cad78c */
    *(uint8_t *)(0x101d5bf40 + 0x30e) = 0x20;  /* 0x100cad79c */
    *(uint8_t *)(0x101d5bf40 + 0x30f) = 0x20;  /* 0x100cad7ac */
    *(uint8_t *)(0x101d5bf40 + 0x310) = 0x20;  /* 0x100cad7b8 */
    *(uint8_t *)(0x101d5bf40 + 0x311) = 0x20;  /* 0x100cad7c8 */
    *(uint8_t *)(0x101d5bf40 + 0x312) = 0x2d;  /* 0x100cad7d8 */
    *(uint8_t *)(0x101d5bf40 + 0x313) = 0x58;  /* 0x100cad7e4 */
    *(uint8_t *)(0x101d5bf40 + 0x314) = 0x58;  /* 0x100cad7f0 */
    *(uint8_t *)(0x101d5bf40 + 0x315) = 0x20;  /* 0x100cad800 */
    *(uint8_t *)(0x101d5bf40 + 0x316) = 0x20;  /* 0x100cad824 */
    *(uint8_t *)(0x101d5bf40 + 0x317) = 0x20;  /* 0x100cad834 */
    *(uint8_t *)(0x101d5bf40 + 0x318) = 0x58;  /* 0x100cad840 */
    *(uint8_t *)(0x101d5bf40 + 0x319) = 0x2e;  /* 0x100cad84c */
    *(uint8_t *)(0x101d5bf40 + 0x31a) = 0x58;  /* 0x100cad858 */
    *(uint8_t *)(0x101d5bf40 + 0x31b) = 0x20;  /* 0x100cad868 */
    *(uint8_t *)(0x101d5bf40 + 0x31c) = 0x6b;  /* 0x100cad880 */
    *(uint8_t *)(0x101d5bf40 + 0x31d) = 0x20;  /* 0x100cad88c */
    *(uint8_t *)(0x101d5bf40 + 0x31e) = 0x2f;  /* 0x100cad8a0 */
    *(uint8_t *)(0x101d5bf40 + 0x31f) = 0x20;  /* 0x100cad8b0 */
    *(uint8_t *)(0x101d5bf40 + 0x320) = 0xeeeeee20;  /* 0x100cad8d0 */
    *(uint8_t *)(0x101d5bf40 + 0x321) = 0xffffff20;  /* 0x100cad8dc */
    *(uint8_t *)(0x101d5bf40 + 0x322) = 0x20;  /* 0x100cad8e8 */
    *(uint8_t *)(0x101d5bf40 + 0x323) = 0x20;  /* 0x100cad904 */
    *(uint8_t *)(0x101d5bf40 + 0x324) = 0xffffff2d;  /* 0x100cad910 */
    *(uint8_t *)(0x101d5bf40 + 0x325) = 0x20;  /* 0x100cad91c */
    *(uint8_t *)(0x101d5bf40 + 0x326) = 0x20;  /* 0x100cad92c */
    *(uint8_t *)(0x101d5bf40 + 0x327) = 0x20;  /* 0x100cad93c */
    *(uint8_t *)(0x101d5bf40 + 0x328) = 0x65;  /* 0x100cad954 */
    *(uint8_t *)(0x101d5bf40 + 0x329) = 0x20;  /* 0x100cad964 */
    *(uint8_t *)(0x101d5bf40 + 0x32a) = 0x20;  /* 0x100cad974 */
    *(uint8_t *)(0x101d5bf40 + 0x32b) = 0x20;  /* 0x100cad984 */
    *(uint8_t *)(0x101d5bf40 + 0x32c) = 0x20;  /* 0x100cad994 */
    *(uint8_t *)(0x101d5bf40 + 0x32d) = 0x20;  /* 0x100cad9c0 */
    *(uint8_t *)(0x101d5bf40 + 0x32e) = 0x58;  /* 0x100cad9d0 */
    *(uint8_t *)(0x101d5bf40 + 0x32f) = 0xd1;  /* 0x100cad9e4 */
    *(uint8_t *)(0x101d5bf40 + 0x330) = 0x58;  /* 0x100cad9fc */
    *(uint8_t *)(0x101d5bf40 + 0x331) = 0x20;  /* 0x100cada08 */
    *(uint8_t *)(0x101d5bf40 + 0x332) = 0x20;  /* 0x100cada20 */
    *(uint8_t *)(0x101d5bf40 + 0x333) = 0xdf;  /* 0x100cada30 */
    *(uint8_t *)(0x101d5bf40 + 0x334) = 0x58;  /* 0x100cada40 */
    *(uint8_t *)(0x101d5bf40 + 0x335) = 0x58;  /* 0x100cada60 */
    *(uint8_t *)(0x101d5bf40 + 0x336) = 0x2d;  /* 0x100cada84 */
    *(uint8_t *)(0x101d5bf40 + 0x337) = 0xffffffffffffffe3;  /* 0x100cada98 */
    *(uint8_t *)(0x101d5bf40 + 0x338) = 0xdf;  /* 0x100cadaac */
    *(uint8_t *)(0x101d5bf40 + 0x339) = 0x20;  /* 0x100cadac8 */
    /* 0x100cadad4: bfxil w8, w25, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0x33a) = 0x2f;  /* 0x100cadad8 */
    *(uint8_t *)(0x101d5bf40 + 0x33b) = 0x58;  /* 0x100cadae8 */
    *(uint8_t *)(0x101d5bf40 + 0x33c) = 0x2e;  /* 0x100cadaf8 */
    *(uint8_t *)(0x101d5bf40 + 0x33d) = 0x6666662e;  /* 0x100cadb04 */
    *(uint8_t *)(0x101d5bf40 + 0x33e) = 0xd9;  /* 0x100cadb20 */
    *(uint8_t *)(0x101d5bf40 + 0x33f) = 0x2e;  /* 0x100cadb38 */
    *(uint8_t *)(0x101d5bf40 + 0x340) = 0xd1;  /* 0x100cadb48 */
    *(uint8_t *)(0x101d5bf40 + 0x341) = 0x58;  /* 0x100cadb54 */
    *(uint8_t *)(0x101d5bf40 + 0x342) = 0x78;  /* 0x100cadb68 */
    *(uint8_t *)(0x101d5bf40 + 0x343) = 0x58;  /* 0x100cadb84 */
    *(uint8_t *)(0x101d5bf40 + 0x344) = 0x20;  /* 0x100cadb94 */
    *(uint8_t *)(0x101d5bf40 + 0x345) = 0xffffff20;  /* 0x100cadba0 */
    *(uint8_t *)(0x101d5bf40 + 0x346) = 0x33;  /* 0x100cadbb4 */
    *(uint8_t *)(0x101d5bf40 + 0x347) = 0x6b;  /* 0x100cadbc8 */
    *(uint8_t *)(0x101d5bf40 + 0x348) = 0x2d;  /* 0x100cadbd4 */
    *(uint8_t *)(0x101d5bf40 + 0x349) = 0x20;  /* 0x100cadbe8 */
    *(uint8_t *)(0x101d5bf40 + 0x34a) = 0x20;  /* 0x100cadbf4 */
    *(uint8_t *)(0x101d5bf40 + 0x34b) = 0x20;  /* 0x100cadc00 */
    *(uint8_t *)(0x101d5bf40 + 0x34c) = 0x28;  /* 0x100cadc14 */
    *(uint8_t *)(0x101d5bf40 + 0x34d) = 0x5c;  /* 0x100cadc28 */
    *(uint8_t *)(0x101d5bf40 + 0x34e) = 0x2e;  /* 0x100cadc34 */
    *(uint8_t *)(0x101d5bf40 + 0x34f) = 0x2e;  /* 0x100cadc50 */
    *(uint8_t *)(0x101d5bf40 + 0x350) = 0xffffff2e;  /* 0x100cadc5c */
    *(uint8_t *)(0x101d5bf40 + 0x351) = 0x58;  /* 0x100cadc78 */
    *(uint8_t *)(0x101d5bf40 + 0x352) = 0x2d;  /* 0x100cadc90 */
    *(uint8_t *)(0x101d5bf40 + 0x353) = 0x20;  /* 0x100cadcac */
    *(uint8_t *)(0x101d5bf40 + 0x354) = 0x20;  /* 0x100cadcbc */
    *(uint8_t *)(0x101d5bf40 + 0x355) = 0x20;  /* 0x100cadccc */
    *(uint8_t *)(0x101d5bf40 + 0x356) = 0x58;  /* 0x100cadcf0 */
    *(uint8_t *)(0x101d5bf40 + 0x357) = 0x2e;  /* 0x100cadd00 */
    *(uint8_t *)(0x101d5bf40 + 0x358) = 0x2e;  /* 0x100cadd0c */
    *(uint8_t *)(0x101d5bf40 + 0x359) = 0xffffff2e;  /* 0x100cadd18 */
    *(uint8_t *)(0x101d5bf40 + 0x35a) = 0x78;  /* 0x100cadd38 */
    *(uint8_t *)(0x101d5bf40 + 0x35b) = 0x20;  /* 0x100cadd48 */
    *(uint8_t *)(0x101d5bf40 + 0x35c) = 0x20;  /* 0x100cadd58 */
    *(uint8_t *)(0x101d5bf40 + 0x35d) = 0x20;  /* 0x100cadd68 */
    *(uint8_t *)(0x101d5bf40 + 0x35e) = 0x20;  /* 0x100cadd84 */
    *(uint8_t *)(0x101d5bf40 + 0x35f) = 0x20;  /* 0x100cadd90 */
    *(uint8_t *)(0x101d5bf40 + 0x360) = 0x20;  /* 0x100cadda0 */
    *(uint8_t *)(0x101d5bf40 + 0x361) = 0x20;  /* 0x100caddcc */
    *(uint8_t *)(0x101d5bf40 + 0x362) = 0x7f;  /* 0x100cadde0 */
    *(uint8_t *)(0x101d5bf40 + 0x363) = 0x20;  /* 0x100caddf8 */
    *(uint8_t *)(0x101d5bf40 + 0x364) = 0xffffffd7;  /* 0x100cade14 */
    *(uint8_t *)(0x101d5bf40 + 0x365) = 0x58;  /* 0x100cade20 */
    *(uint8_t *)(0x101d5bf40 + 0x366) = 0x2e;  /* 0x100cade2c */
    *(uint8_t *)(0x101d5bf40 + 0x367) = 0xffffff58;  /* 0x100cade40 */
    *(uint8_t *)(0x101d5bf40 + 0x368) = 0x20;  /* 0x100cade4c */
    *(uint8_t *)(0x101d5bf40 + 0x369) = 0x20;  /* 0x100cade58 */
    *(uint8_t *)(0x101d5bf40 + 0x36a) = 0xd2;  /* 0x100cade6c */
    *(uint8_t *)(0x101d5bf40 + 0x36b) = 0xffffff20;  /* 0x100cade78 */
    *(uint8_t *)(0x101d5bf40 + 0x36c) = 0x20;  /* 0x100cadea8 */
    *(uint8_t *)(0x101d5bf40 + 0x36d) = 0x20;  /* 0x100cadeb4 */
    *(uint8_t *)(0x101d5bf40 + 0x36e) = 0xa7;  /* 0x100cadec8 */
    *(uint8_t *)(0x101d5bf40 + 0x36f) = 0x6e;  /* 0x100cadedc */
    *(uint8_t *)(0x101d5bf40 + 0x370) = 0x78;  /* 0x100cadef0 */
    *(uint8_t *)(0x101d5bf40 + 0x371) = 0xfffffffffffffffd;  /* 0x100cadf04 */
    *(uint8_t *)(0x101d5bf40 + 0x372) = 0x20;  /* 0x100cadf10 */
    *(uint8_t *)(0x101d5bf40 + 0x373) = 0x20;  /* 0x100cadf28 */
    *(uint8_t *)(0x101d5bf40 + 0x374) = 0x2d;  /* 0x100cadf4c */
    *(uint8_t *)(0x101d5bf40 + 0x375) = 0xdf;  /* 0x100cadf68 */
    *(uint8_t *)(0x101d5bf40 + 0x376) = 0x20;  /* 0x100cadf88 */
    *(uint8_t *)(0x101d5bf40 + 0x377) = 0x20;  /* 0x100cadfa4 */
    *(uint8_t *)(0x101d5bf40 + 0x378) = 0x73;  /* 0x100cadfb8 */
    *(uint8_t *)(0x101d5bf40 + 0x379) = 0x58;  /* 0x100cadfc4 */
    *(uint8_t *)(0x101d5bf40 + 0x37a) = 0x58;  /* 0x100cadfe0 */
    *(uint8_t *)(0x101d5bf40 + 0x37b) = 0x20;  /* 0x100cadfec */
    *(uint8_t *)(0x101d5bf40 + 0x37c) = 0x2c;  /* 0x100cae004 */
    *(uint8_t *)(0x101d5bf40 + 0x37d) = 0x6c;  /* 0x100cae018 */
    *(uint8_t *)(0x101d5bf40 + 0x37e) = 0xdf;  /* 0x100cae040 */
    *(uint8_t *)(0x101d5bf40 + 0x37f) = 0x58;  /* 0x100cae050 */
    *(uint8_t *)(0x101d5bf40 + 0x380) = 0x2e;  /* 0x100cae05c */
    *(uint8_t *)(0x101d5bf40 + 0x381) = 0xbb;  /* 0x100cae06c */
    *(uint8_t *)(0x101d5bf40 + 0x382) = 0x20;  /* 0x100cae078 */
    *(uint8_t *)(0x101d5bf40 + 0x383) = 0x20;  /* 0x100cae09c */
    *(uint8_t *)(0x101d5bf40 + 0x384) = 0xdf;  /* 0x100cae0cc */
    *(uint8_t *)(0x101d5bf40 + 0x385) = 0x20;  /* 0x100cae0dc */
    *(uint8_t *)(0x101d5bf40 + 0x386) = 0xa7;  /* 0x100cae0ec */
    *(uint8_t *)(0x101d5bf40 + 0x387) = 0x94;  /* 0x100cae0fc */
    *(uint8_t *)(0x101d5bf40 + 0x388) = 0x20;  /* 0x100cae118 */
    *(uint8_t *)(0x101d5bf40 + 0x389) = 0x20;  /* 0x100cae134 */
    *(uint8_t *)(0x101d5bf40 + 0x38a) = 0x2e;  /* 0x100cae148 */
    *(uint8_t *)(0x101d5bf40 + 0x38b) = 0x20;  /* 0x100cae158 */
    *(uint8_t *)(0x101d5bf40 + 0x38c) = 0x2d;  /* 0x100cae16c */
    *(uint8_t *)(0x101d5bf40 + 0x38d) = 0x20;  /* 0x100cae17c */
    *(uint8_t *)(0x101d5bf40 + 0x38e) = 0x20;  /* 0x100cae188 */
    *(uint8_t *)(0x101d5bf40 + 0x38f) = 0x20;  /* 0x100cae194 */
    *(uint8_t *)(0x101d5bf40 + 0x390) = 0x55555520;  /* 0x100cae1a0 */
    *(uint8_t *)(0x101d5bf40 + 0x391) = 0xffffff20;  /* 0x100cae1ac */
    *(uint8_t *)(0x101d5bf40 + 0x392) = 0x20;  /* 0x100cae1c4 */
    *(uint8_t *)(0x101d5bf40 + 0x393) = 0x58;  /* 0x100cae1d4 */
    *(uint8_t *)(0x101d5bf40 + 0x394) = 0xd1;  /* 0x100cae1f0 */
    *(uint8_t *)(0x101d5bf40 + 0x395) = 0x58;  /* 0x100cae208 */
    *(uint8_t *)(0x101d5bf40 + 0x396) = 0x20;  /* 0x100cae218 */
    *(uint8_t *)(0x101d5bf40 + 0x397) = 0x20;  /* 0x100cae224 */
    *(uint8_t *)(0x101d5bf40 + 0x398) = 0x20;  /* 0x100cae234 */
    *(uint8_t *)(0x101d5bf40 + 0x399) = 0x20;  /* 0x100cae240 */
    *(uint8_t *)(0x101d5bf40 + 0x39a) = 0xffffffffffffffee;  /* 0x100cae254 */
    *(uint8_t *)(0x101d5bf40 + 0x39b) = 0x20;  /* 0x100cae260 */
    *(uint8_t *)(0x101d5bf40 + 0x39c) = 0x20;  /* 0x100cae270 */
    *(uint8_t *)(0x101d5bf40 + 0x39d) = 0xffffff20;  /* 0x100cae27c */
    *(uint8_t *)(0x101d5bf40 + 0x39e) = 0x2d;  /* 0x100cae294 */
    *(uint8_t *)(0x101d5bf40 + 0x39f) = 0x20;  /* 0x100cae2ac */
    *(uint8_t *)(0x101d5bf40 + 0x3a0) = 0xd1;  /* 0x100cae2c4 */
    *(uint8_t *)(0x101d5bf40 + 0x3a1) = 0x20;  /* 0x100cae2d8 */
    *(uint8_t *)(0x101d5bf40 + 0x3a2) = 0x20;  /* 0x100cae2e4 */
    *(uint8_t *)(0x101d5bf40 + 0x3a3) = 0x7a;  /* 0x100cae304 */
    *(uint8_t *)(0x101d5bf40 + 0x3a4) = 0x20;  /* 0x100cae310 */
    *(uint8_t *)(0x101d5bf40 + 0x3a5) = 0x3e;  /* 0x100cae324 */
    *(uint8_t *)(0x101d5bf40 + 0x3a6) = 0x20;  /* 0x100cae334 */
    *(uint8_t *)(0x101d5bf40 + 0x3a7) = 0x58;  /* 0x100cae344 */
    *(uint8_t *)(0x101d5bf40 + 0x3a8) = 0x2e;  /* 0x100cae354 */
    *(uint8_t *)(0x101d5bf40 + 0x3a9) = 0x58;  /* 0x100cae360 */
    *(uint8_t *)(0x101d5bf40 + 0x3aa) = 0xdf;  /* 0x100cae380 */
    *(uint8_t *)(0x101d5bf40 + 0x3ab) = 0x77;  /* 0x100cae398 */
    *(uint8_t *)(0x101d5bf40 + 0x3ac) = 0x20;  /* 0x100cae3a8 */
    *(uint8_t *)(0x101d5bf40 + 0x3ad) = 0x68;  /* 0x100cae3c0 */
    *(uint8_t *)(0x101d5bf40 + 0x3ae) = 0x3d;  /* 0x100cae3d8 */
    *(uint8_t *)(0x101d5bf40 + 0x3af) = 0x20;  /* 0x100cae3e8 */
    *(uint8_t *)(0x101d5bf40 + 0x3b0) = 0x6f;  /* 0x100cae400 */
    *(uint8_t *)(0x101d5bf40 + 0x3b1) = 0x6c;  /* 0x100cae424 */
    *(uint8_t *)(0x101d5bf40 + 0x3b2) = 0x20;  /* 0x100cae430 */
    *(uint8_t *)(0x101d5bf40 + 0x3b3) = 0x20;  /* 0x100cae440 */
    *(uint8_t *)(0x101d5bf40 + 0x3b4) = 0x26;  /* 0x100cae454 */
    *(uint8_t *)(0x101d5bf40 + 0x3b5) = 0xcccccc58;  /* 0x100cae460 */
    *(uint8_t *)(0x101d5bf40 + 0x3b6) = 0x2e;  /* 0x100cae478 */
    *(uint8_t *)(0x101d5bf40 + 0x3b7) = 0x2e;  /* 0x100cae484 */
    *(uint8_t *)(0x101d5bf40 + 0x3b8) = 0x58;  /* 0x100cae4a0 */
    *(uint8_t *)(0x101d5bf40 + 0x3b9) = 0x2e;  /* 0x100cae4bc */
    *(uint8_t *)(0x101d5bf40 + 0x3ba) = 0x2e;  /* 0x100cae4e0 */
    *(uint8_t *)(0x101d5bf40 + 0x3bb) = 0x58;  /* 0x100cae4f8 */
    *(uint8_t *)(0x101d5bf40 + 0x3bc) = 0x2e;  /* 0x100cae514 */
    *(uint8_t *)(0x101d5bf40 + 0x3bd) = 0x6e;  /* 0x100cae528 */
    *(uint8_t *)(0x101d5bf40 + 0x3be) = 0x11111158;  /* 0x100cae53c */
    *(uint8_t *)(0x101d5bf40 + 0x3bf) = 0x88888858;  /* 0x100cae548 */
    *(uint8_t *)(0x101d5bf40 + 0x3c0) = 0x20;  /* 0x100cae564 */
    *(uint8_t *)(0x101d5bf40 + 0x3c1) = 0x20;  /* 0x100cae570 */
    *(uint8_t *)(0x101d5bf40 + 0x3c2) = 0x2d;  /* 0x100cae57c */
    *(uint8_t *)(0x101d5bf40 + 0x3c3) = 0x20;  /* 0x100cae598 */
    *(uint8_t *)(0x101d5bf40 + 0x3c4) = 0x20;  /* 0x100cae5a8 */
    *(uint8_t *)(0x101d5bf40 + 0x3c5) = 0x20;  /* 0x100cae5c0 */
    *(uint8_t *)(0x101d5bf40 + 0x3c6) = 0x20;  /* 0x100cae5d4 */
    *(uint8_t *)(0x101d5bf40 + 0x3c7) = 0xd0;  /* 0x100cae5e8 */
    *(uint8_t *)(0x101d5bf40 + 0x3c8) = 0xffffff58;  /* 0x100cae5f4 */
    *(uint8_t *)(0x101d5bf40 + 0x3c9) = 0x2e;  /* 0x100cae60c */
    *(uint8_t *)(0x101d5bf40 + 0x3ca) = 0x58;  /* 0x100cae61c */
    *(uint8_t *)(0x101d5bf40 + 0x3cb) = 0xdf;  /* 0x100cae644 */
    *(uint8_t *)(0x101d5bf40 + 0x3cc) = 0x20;  /* 0x100cae650 */
    *(uint8_t *)(0x101d5bf40 + 0x3cd) = 0x20;  /* 0x100cae65c */
    *(uint8_t *)(0x101d5bf40 + 0x3ce) = 0x8a;  /* 0x100cae66c */
    *(uint8_t *)(0x101d5bf40 + 0x3cf) = 0x62;  /* 0x100cae684 */
    *(uint8_t *)(0x101d5bf40 + 0x3d0) = 0x58;  /* 0x100cae690 */
    *(uint8_t *)(0x101d5bf40 + 0x3d1) = 0xaaaaaa2e;  /* 0x100cae6a8 */
    *(uint8_t *)(0x101d5bf40 + 0x3d2) = 0x2e;  /* 0x100cae6b8 */
    *(uint8_t *)(0x101d5bf40 + 0x3d3) = 0x2f;  /* 0x100cae6cc */
    *(uint8_t *)(0x101d5bf40 + 0x3d4) = 0x2e;  /* 0x100cae6d8 */
    *(uint8_t *)(0x101d5bf40 + 0x3d5) = 0xbbbbbb58;  /* 0x100cae6e4 */
    *(uint8_t *)(0x101d5bf40 + 0x3d6) = 0xffffff20;  /* 0x100cae704 */
    *(uint8_t *)(0x101d5bf40 + 0x3d7) = 0x20;  /* 0x100cae714 */
    *(uint8_t *)(0x101d5bf40 + 0x3d8) = 0x2a;  /* 0x100cae72c */
    *(uint8_t *)(0x101d5bf40 + 0x3d9) = 0x20;  /* 0x100cae73c */
    *(uint8_t *)(0x101d5bf40 + 0x3da) = 0x20;  /* 0x100cae748 */
    *(uint8_t *)(0x101d5bf40 + 0x3db) = 0x20;  /* 0x100cae764 */
    *(uint8_t *)(0x101d5bf40 + 0x3dc) = 0xd2;  /* 0x100cae780 */
    *(uint8_t *)(0x101d5bf40 + 0x3dd) = 0x20;  /* 0x100cae798 */
    *(uint8_t *)(0x101d5bf40 + 0x3de) = 0x20;  /* 0x100cae7b8 */
    *(uint8_t *)(0x101d5bf40 + 0x3df) = 0x58;  /* 0x100cae7c8 */
    *(uint8_t *)(0x101d5bf40 + 0x3e0) = 0x2e;  /* 0x100cae7d8 */
    *(uint8_t *)(0x101d5bf40 + 0x3e1) = 0x7d;  /* 0x100cae7ec */
    *(uint8_t *)(0x101d5bf40 + 0x3e2) = 0xbbbbbb20;  /* 0x100cae7f8 */
    *(uint8_t *)(0x101d5bf40 + 0x3e3) = 0x20;  /* 0x100cae808 */
    *(uint8_t *)(0x101d5bf40 + 0x3e4) = 0x2d;  /* 0x100cae814 */
    *(uint8_t *)(0x101d5bf40 + 0x3e5) = 0x73;  /* 0x100cae82c */
    *(uint8_t *)(0x101d5bf40 + 0x3e6) = 0x22;  /* 0x100cae840 */
    *(uint8_t *)(0x101d5bf40 + 0x3e7) = 0x20;  /* 0x100cae858 */
    *(uint8_t *)(0x101d5bf40 + 0x3e8) = 0xa7;  /* 0x100cae874 */
    *(uint8_t *)(0x101d5bf40 + 0x3e9) = 0x2e;  /* 0x100cae88c */
    *(uint8_t *)(0x101d5bf40 + 0x3ea) = 0x58;  /* 0x100cae89c */
    *(uint8_t *)(0x101d5bf40 + 0x3eb) = 0x20;  /* 0x100cae8a8 */
    *(uint8_t *)(0x101d5bf40 + 0x3ec) = 0x64;  /* 0x100cae8c4 */
    *(uint8_t *)(0x101d5bf40 + 0x3ed) = 0x20;  /* 0x100cae8d4 */
    *(uint8_t *)(0x101d5bf40 + 0x3ee) = 0x2d;  /* 0x100cae8e4 */
    *(uint8_t *)(0x101d5bf40 + 0x3ef) = 0xffffffffffffffff;  /* 0x100cae904 */
    *(uint8_t *)(0x101d5bf40 + 0x3f0) = 0x20;  /* 0x100cae920 */
    *(uint8_t *)(0x101d5bf40 + 0x3f1) = 0x20;  /* 0x100cae92c */
    *(uint8_t *)(0x101d5bf40 + 0x3f2) = 0x58;  /* 0x100cae940 */
    *(uint8_t *)(0x101d5bf40 + 0x3f3) = 0x2e;  /* 0x100cae95c */
    *(uint8_t *)(0x101d5bf40 + 0x3f4) = 0x59;  /* 0x100cae970 */
    *(uint8_t *)(0x101d5bf40 + 0x3f5) = 0xdf;  /* 0x100cae990 */
    *(uint8_t *)(0x101d5bf40 + 0x3f6) = 0x20;  /* 0x100cae998 */
    *(uint8_t *)(0x101d5bf40 + 0x3f7) = 0xffffff20;  /* 0x100cae9a4 */
    *(uint8_t *)(0x101d5bf40 + 0x3f8) = 0x69;  /* 0x100cae9c4 */
    *(uint8_t *)(0x101d5bf40 + 0x3f9) = 0xa8;  /* 0x100cae9e0 */
    *(uint8_t *)(0x101d5bf40 + 0x3fa) = 0x2e;  /* 0x100cae9ec */
    *(uint8_t *)(0x101d5bf40 + 0x3fb) = 0x58;  /* 0x100caea10 */
    *(uint8_t *)(0x101d5bf40 + 0x3fc) = 0x20;  /* 0x100caea1c */
    *(uint8_t *)(0x101d5bf40 + 0x3fd) = 0x20;  /* 0x100caea38 */
    /* 0x100caea40: bfxil w8, w25, #0, #6 */
    *(uint8_t *)(0x101d5bf40 + 0x3fe) = 0x11;  /* 0x100caea4c */
    *(uint8_t *)(0x101d5bf40 + 0x3ff) = 0x20;  /* 0x100caea60 */
    *(uint8_t *)(0x101d5bf40 + 0x400) = 0x58;  /* 0x100caea70 */
    *(uint8_t *)(0x101d5bf40 + 0x401) = 0x2e;  /* 0x100caea84 */
    *(uint8_t *)(0x101d5bf40 + 0x402) = 0x58;  /* 0x100caea90 */
    *(uint8_t *)(0x101d5bf40 + 0x403) = 0x20;  /* 0x100caeaa0 */
    *(uint8_t *)(0x101d5bf40 + 0x404) = 0x68;  /* 0x100caeab4 */
    *(uint8_t *)(0x101d5bf40 + 0x405) = 0x39;  /* 0x100caeacc */
    *(uint8_t *)(0x101d5bf40 + 0x406) = 0x3f;  /* 0x100caeae0 */
    *(uint8_t *)(0x101d5bf40 + 0x407) = 0x20;  /* 0x100caeaec */
    *(uint8_t *)(0x101d5bf40 + 0x408) = 0xd7;  /* 0x100caeb04 */
    *(uint8_t *)(0x101d5bf40 + 0x409) = 0x20;  /* 0x100caeb10 */
    *(uint8_t *)(0x101d5bf40 + 0x40a) = 0x3b;  /* 0x100caeb28 */
    *(uint8_t *)(0x101d5bf40 + 0x40b) = 0x20;  /* 0x100caeb34 */
    *(uint8_t *)(0x101d5bf40 + 0x40c) = 0x20;  /* 0x100caeb4c */
    *(uint8_t *)(0x101d5bf40 + 0x40d) = 0x20;  /* 0x100caeb5c */
    *(uint8_t *)(0x101d5bf40 + 0x40e) = 0xb7;  /* 0x100caeb74 */
    *(uint8_t *)(0x101d5bf40 + 0x40f) = 0x2e;  /* 0x100caeb84 */
    *(uint8_t *)(0x101d5bf40 + 0x410) = 0x58;  /* 0x100caeb94 */
    *(uint8_t *)(0x101d5bf40 + 0x411) = 0xdf;  /* 0x100caebb4 */
    *(uint8_t *)(0x101d5bf40 + 0x412) = 0xe7;  /* 0x100caebcc */
    *(uint8_t *)(0x101d5bf40 + 0x413) = 0x20;  /* 0x100caebec */
    *(uint8_t *)(0x101d5bf40 + 0x414) = 0x20;  /* 0x100caebfc */
    *(uint8_t *)(0x101d5bf40 + 0x415) = 0x20;  /* 0x100caec0c */
    /* 0x100caec1c: bfxil w23, w8, #0, #7 */
    *(uint8_t *)(0x101d5bf40 + 0x416) = 0x80;  /* 0x100caec30 */
    *(uint8_t *)(0x101d5bf40 + 0x417) = 0xffffff20;  /* 0x100caec3c */
    *(uint8_t *)(0x101d5bf40 + 0x418) = 0x2d;  /* 0x100caec48 */
    *(uint8_t *)(0x101d5bf40 + 0x419) = 0x20;  /* 0x100caec58 */
    *(uint8_t *)(0x101d5bf40 + 0x41a) = 0x64;  /* 0x100caec6c */
    *(uint8_t *)(0x101d5bf40 + 0x41b) = 0x30;  /* 0x100caec80 */
    *(uint8_t *)(0x101d5bf40 + 0x41c) = 0x20;  /* 0x100caec8c */
    *(uint8_t *)(0x101d5bf40 + 0x41d) = 0x20;  /* 0x100caeca8 */
    *(uint8_t *)(0x101d5bf40 + 0x41e) = 0x20;  /* 0x100caecc4 */
    *(uint8_t *)(0x101d5bf40 + 0x41f) = 0x20;  /* 0x100caece8 */
    *(uint8_t *)(0x101d5bf40 + 0x420) = 0xffffffffffffffff;  /* 0x100caecfc */
    *(uint8_t *)(0x101d5bf40 + 0x421) = 0x2e;  /* 0x100caed18 */
    *(uint8_t *)(0x101d5bf40 + 0x422) = 0xbb;  /* 0x100caed30 */
    *(uint8_t *)(0x101d5bf40 + 0x423) = 0x20;  /* 0x100caed40 */
    *(uint8_t *)(0x101d5bf40 + 0x424) = 0x62;  /* 0x100caed54 */
    *(uint8_t *)(0x101d5bf40 + 0x425) = 0x20;  /* 0x100caed60 */
    *(uint8_t *)(0x101d5bf40 + 0x426) = 0x20;  /* 0x100caed6c */
    *(uint8_t *)(0x101d5bf40 + 0x427) = 0x20;  /* 0x100caed7c */
    *(uint8_t *)(0x101d5bf40 + 0x428) = 0x7c;  /* 0x100caed90 */
    *(uint8_t *)(0x101d5bf40 + 0x429) = 0x20;  /* 0x100caeda0 */
    *(uint8_t *)(0x101d5bf40 + 0x42a) = 0x2d;  /* 0x100caedc4 */
    *(uint8_t *)(0x101d5bf40 + 0x42b) = 0xdf;  /* 0x100caeddc */
    *(uint8_t *)(0x101d5bf40 + 0x42c) = 0x2d;  /* 0x100caedf0 */
    *(uint8_t *)(0x101d5bf40 + 0x42d) = 0x20;  /* 0x100caee08 */
    *(uint8_t *)(0x101d5bf40 + 0x42e) = 0xaaaaaa20;  /* 0x100caee14 */
    *(uint8_t *)(0x101d5bf40 + 0x42f) = 0x58;  /* 0x100caee30 */
    *(uint8_t *)(0x101d5bf40 + 0x430) = 0xd1;  /* 0x100caee44 */
    *(uint8_t *)(0x101d5bf40 + 0x431) = 0x2e;  /* 0x100caee4c */
    *(uint8_t *)(0x101d5bf40 + 0x432) = 0x58;  /* 0x100caee64 */
    *(uint8_t *)(0x101d5bf40 + 0x433) = 0x2e;  /* 0x100caee78 */
    *(uint8_t *)(0x101d5bf40 + 0x434) = 0x2e;  /* 0x100caee88 */
    *(uint8_t *)(0x101d5bf40 + 0x435) = 0x58;  /* 0x100caee94 */
    *(uint8_t *)(0x101d5bf40 + 0x436) = 0xaaaaaa2e;  /* 0x100caeea0 */
    *(uint8_t *)(0x101d5bf40 + 0x437) = 0x2e;  /* 0x100caeeb0 */
    *(uint8_t *)(0x101d5bf40 + 0x438) = 0x58;  /* 0x100caeec0 */
    *(uint8_t *)(0x101d5bf40 + 0x439) = 0x2e;  /* 0x100caeecc */
    *(uint8_t *)(0x101d5bf40 + 0x43a) = 0x58;  /* 0x100caeed8 */
    *(uint8_t *)(0x101d5bf40 + 0x43b) = 0x20;  /* 0x100caeef0 */
    *(uint8_t *)(0x101d5bf40 + 0x43c) = 0xd2;  /* 0x100caef10 */
    *(uint8_t *)(0x101d5bf40 + 0x43d) = 0x20;  /* 0x100caef20 */
    *(uint8_t *)(0x101d5bf40 + 0x43e) = 0xffffff20;  /* 0x100caef2c */
    *(uint8_t *)(0x101d5bf40 + 0x43f) = 0xdf;  /* 0x100caef4c */
    *(uint8_t *)(0x101d5bf40 + 0x440) = 0x20;  /* 0x100caef58 */
    *(uint8_t *)(0x101d5bf40 + 0x441) = 0x7e;  /* 0x100caef6c */
    *(uint8_t *)(0x101d5bf40 + 0x442) = 0x2e;  /* 0x100caef7c */
    *(uint8_t *)(0x101d5bf40 + 0x443) = 0x2f;  /* 0x100caef94 */
    *(uint8_t *)(0x101d5bf40 + 0x444) = 0xd1;  /* 0x100caefb8 */
    *(uint8_t *)(0x101d5bf40 + 0x445) = 0x58;  /* 0x100caefcc */
    *(uint8_t *)(0x101d5bf40 + 0x446) = 0xce;  /* 0x100caefe4 */
    *(uint8_t *)(0x101d5bf40 + 0x447) = 0x2c;  /* 0x100caeff8 */
    *(uint8_t *)(0x101d5bf40 + 0x448) = 0x20;  /* 0x100caf004 */
    *(uint8_t *)(0x101d5bf40 + 0x449) = 0x20;  /* 0x100caf010 */
    *(uint8_t *)(0x101d5bf40 + 0x44a) = 0x58;  /* 0x100caf02c */
    *(uint8_t *)(0x101d5bf40 + 0x44b) = 0x2f;  /* 0x100caf040 */
    *(uint8_t *)(0x101d5bf40 + 0x44c) = 0x2e;  /* 0x100caf05c */
    *(uint8_t *)(0x101d5bf40 + 0x44d) = 0x2e;  /* 0x100caf06c */
    *(uint8_t *)(0x101d5bf40 + 0x44e) = 0x2e;  /* 0x100caf07c */
    *(uint8_t *)(0x101d5bf40 + 0x44f) = 0xd1;  /* 0x100caf0a8 */
    *(uint8_t *)(0x101d5bf40 + 0x450) = 0x5d;  /* 0x100caf0bc */
    *(uint8_t *)(0x101d5bf40 + 0x451) = 0x20;  /* 0x100caf0cc */
    *(uint8_t *)(0x101d5bf40 + 0x452) = 0x20;  /* 0x100caf0d8 */
    *(uint8_t *)(0x101d5bf40 + 0x453) = 0x20;  /* 0x100caf0e4 */
    *(uint8_t *)(0x101d5bf40 + 0x454) = 0x20;  /* 0x100caf0f4 */
    *(uint8_t *)(0x101d5bf40 + 0x455) = 0x75;  /* 0x100caf10c */
    *(uint8_t *)(0x101d5bf40 + 0x456) = 0x2d;  /* 0x100caf130 */
    *(uint8_t *)(0x101d5bf40 + 0x457) = 0x2c;  /* 0x100caf144 */
    *(uint8_t *)(0x101d5bf40 + 0x458) = 0x20;  /* 0x100caf150 */
    *(uint8_t *)(0x101d5bf40 + 0x459) = 0x58;  /* 0x100caf15c */
    *(uint8_t *)(0x101d5bf40 + 0x45a) = 0x2e;  /* 0x100caf180 */
    *(uint8_t *)(0x101d5bf40 + 0x45b) = 0x58;  /* 0x100caf198 */
    *(uint8_t *)(0x101d5bf40 + 0x45c) = 0x20;  /* 0x100caf1a8 */
    *(uint8_t *)(0x101d5bf40 + 0x45d) = 0x6a;  /* 0x100caf1bc */
    *(uint8_t *)(0x101d5bf40 + 0x45e) = 0x2d;  /* 0x100caf1c8 */
    *(uint8_t *)(0x101d5bf40 + 0x45f) = 0xffffffffffffffe1;  /* 0x100caf1dc */
    *(uint8_t *)(0x101d5bf40 + 0x460) = 0x79;  /* 0x100caf1f0 */
    *(uint8_t *)(0x101d5bf40 + 0x461) = 0x20;  /* 0x100caf200 */
    *(uint8_t *)(0x101d5bf40 + 0x462) = 0x58;  /* 0x100caf210 */
    *(uint8_t *)(0x101d5bf40 + 0x463) = 0x3e;  /* 0x100caf224 */
    *(uint8_t *)(0x101d5bf40 + 0x464) = 0x58;  /* 0x100caf234 */
    *(uint8_t *)(0x101d5bf40 + 0x465) = 0x39;  /* 0x100caf24c */
    *(uint8_t *)(0x101d5bf40 + 0x466) = 0x20;  /* 0x100caf258 */
    *(uint8_t *)(0x101d5bf40 + 0x467) = 0xdf;  /* 0x100caf274 */
    *(uint8_t *)(0x101d5bf40 + 0x468) = 0x2d;  /* 0x100caf280 */
    *(uint8_t *)(0x101d5bf40 + 0x469) = 0xffffff20;  /* 0x100caf28c */
    *(uint8_t *)(0x101d5bf40 + 0x46a) = 0x20;  /* 0x100caf2a8 */
    *(uint8_t *)(0x101d5bf40 + 0x46b) = 0xa7;  /* 0x100caf2c8 */
    *(uint8_t *)(0x101d5bf40 + 0x46c) = 0x2e;  /* 0x100caf2e4 */
    *(uint8_t *)(0x101d5bf40 + 0x46d) = 0x2e;  /* 0x100caf2f4 */
    *(uint8_t *)(0x101d5bf40 + 0x46e) = 0x58;  /* 0x100caf300 */
    *(uint8_t *)(0x101d5bf40 + 0x46f) = 0x20;  /* 0x100caf310 */
    *(uint8_t *)(0x101d5bf40 + 0x470) = 0x20;  /* 0x100caf324 */
    *(uint8_t *)(0x101d5bf40 + 0x471) = 0x63;  /* 0x100caf338 */
    *(uint8_t *)(0x101d5bf40 + 0x472) = 0x38;  /* 0x100caf34c */
    *(uint8_t *)(0x101d5bf40 + 0x473) = 0x7a;  /* 0x100caf364 */
    *(uint8_t *)(0x101d5bf40 + 0x474) = 0x2e;  /* 0x100caf370 */
    *(uint8_t *)(0x101d5bf40 + 0x475) = 0x58;  /* 0x100caf380 */
    *(uint8_t *)(0x101d5bf40 + 0x476) = 0x77;  /* 0x100caf398 */
    *(uint8_t *)(0x101d5bf40 + 0x477) = 0x20;  /* 0x100caf3a4 */
    *(uint8_t *)(0x101d5bf40 + 0x478) = 0x20;  /* 0x100caf3c8 */
    *(uint8_t *)(0x101d5bf40 + 0x479) = 0x65;  /* 0x100caf3e0 */
    *(uint8_t *)(0x101d5bf40 + 0x47a) = 0x58;  /* 0x100caf3f0 */
    *(uint8_t *)(0x101d5bf40 + 0x47b) = 0x2e;  /* 0x100caf3fc */
    *(uint8_t *)(0x101d5bf40 + 0x47c) = 0x6e;  /* 0x100caf410 */
    *(uint8_t *)(0x101d5bf40 + 0x47d) = 0x58;  /* 0x100caf420 */
    *(uint8_t *)(0x101d5bf40 + 0x47e) = 0x20;  /* 0x100caf430 */
    *(uint8_t *)(0x101d5bf40 + 0x47f) = 0x20;  /* 0x100caf43c */
    *(uint8_t *)(0x101d5bf40 + 0x480) = 0x3d;  /* 0x100caf450 */
    *(uint8_t *)(0x101d5bf40 + 0x481) = 0x20;  /* 0x100caf45c */
    *(uint8_t *)(0x101d5bf40 + 0x482) = 0x20;  /* 0x100caf46c */
    *(uint8_t *)(0x101d5bf40 + 0x483) = 0xdf;  /* 0x100caf488 */
    *(uint8_t *)(0x101d5bf40 + 0x484) = 0x24;  /* 0x100caf49c */
    *(uint8_t *)(0x101d5bf40 + 0x485) = 0x20;  /* 0x100caf4a8 */
    *(uint8_t *)(0x101d5bf40 + 0x486) = 0x20;  /* 0x100caf4c4 */
    *(uint8_t *)(0x101d5bf40 + 0x487) = 0x20;  /* 0x100caf4d4 */
    *(uint8_t *)(0x101d5bf40 + 0x488) = 0x20;  /* 0x100caf4e0 */
    *(uint8_t *)(0x101d5bf40 + 0x489) = 0x58;  /* 0x100caf4f4 */
    *(uint8_t *)(0x101d5bf40 + 0x48a) = 0x2e;  /* 0x100caf500 */
    *(uint8_t *)(0x101d5bf40 + 0x48b) = 0x7d;  /* 0x100caf518 */
    *(uint8_t *)(0x101d5bf40 + 0x48c) = 0xffffff20;  /* 0x100caf524 */
    *(uint8_t *)(0x101d5bf40 + 0x48d) = 0x20;  /* 0x100caf534 */
    *(uint8_t *)(0x101d5bf40 + 0x48e) = 0x20;  /* 0x100caf544 */
    *(uint8_t *)(0x101d5bf40 + 0x48f) = 0xdf;  /* 0x100caf564 */
    *(uint8_t *)(0x101d5bf40 + 0x490) = 0xdf;  /* 0x100caf580 */
    *(uint8_t *)(0x101d5bf40 + 0x491) = 0x35;  /* 0x100caf598 */
    *(uint8_t *)(0x101d5bf40 + 0x492) = 0xe1;  /* 0x100caf5b0 */
    *(uint8_t *)(0x101d5bf40 + 0x493) = 0x20;  /* 0x100caf5bc */
    *(uint8_t *)(0x101d5bf40 + 0x494) = 0x20;  /* 0x100caf5c8 */
    *(uint8_t *)(0x101d5bf40 + 0x495) = 0x20;  /* 0x100caf5e4 */
    *(uint8_t *)(0x101d5bf40 + 0x496) = 0x3f;  /* 0x100caf5f8 */
    *(uint8_t *)(0x101d5bf40 + 0x497) = 0xffffff20;  /* 0x100caf60c */
    *(uint8_t *)(0x101d5bf40 + 0x498) = 0xffffff20;  /* 0x100caf618 */
    *(uint8_t *)(0x101d5bf40 + 0x499) = 0x58;  /* 0x100caf62c */
    *(uint8_t *)(0x101d5bf40 + 0x49a) = 0x2e;  /* 0x100caf63c */
    *(uint8_t *)(0x101d5bf40 + 0x49b) = 0xffffffffffffffdf;  /* 0x100caf658 */
    *(uint8_t *)(0x101d5bf40 + 0x49c) = 0x20;  /* 0x100caf674 */
    *(uint8_t *)(0x101d5bf40 + 0x49d) = 0x20;  /* 0x100caf688 */
    *(uint8_t *)(0x101d5bf40 + 0x49e) = 0x20;  /* 0x100caf698 */
    *(uint8_t *)(0x101d5bf40 + 0x49f) = 0xfffffffffffffff3;  /* 0x100caf6ac */
    *(uint8_t *)(0x101d5bf40 + 0x4a0) = 0x36;  /* 0x100caf6c0 */
    *(uint8_t *)(0x101d5bf40 + 0x4a1) = 0x20;  /* 0x100caf6d8 */
    *(uint8_t *)(0x101d5bf40 + 0x4a2) = 0x20;  /* 0x100caf6e4 */
    *(uint8_t *)(0x101d5bf40 + 0x4a3) = 0x20;  /* 0x100caf6f0 */
    *(uint8_t *)(0x101d5bf40 + 0x4a4) = 0xd2;  /* 0x100caf704 */
    *(uint8_t *)(0x101d5bf40 + 0x4a5) = 0x58;  /* 0x100caf710 */
    *(uint8_t *)(0x101d5bf40 + 0x4a6) = 0x58;  /* 0x100caf720 */
    *(uint8_t *)(0x101d5bf40 + 0x4a7) = 0x58;  /* 0x100caf730 */
    *(uint8_t *)(0x101d5bf40 + 0x4a8) = 0x21;  /* 0x100caf750 */
    *(uint8_t *)(0x101d5bf40 + 0x4a9) = 0x58;  /* 0x100caf770 */
    *(uint8_t *)(0x101d5bf40 + 0x4aa) = 0x2e;  /* 0x100caf788 */
    *(uint8_t *)(0x101d5bf40 + 0x4ab) = 0x2e;  /* 0x100caf794 */
    *(uint8_t *)(0x101d5bf40 + 0x4ac) = 0x58;  /* 0x100caf7a4 */
    *(uint8_t *)(0x101d5bf40 + 0x4ad) = 0xd1;  /* 0x100caf7b0 */
    *(uint8_t *)(0x101d5bf40 + 0x4ae) = 0x3f;  /* 0x100caf7c8 */
    *(uint8_t *)(0x101d5bf40 + 0x4af) = 0x58;  /* 0x100caf7e4 */
    *(uint8_t *)(0x101d5bf40 + 0x4b0) = 0x2e;  /* 0x100caf7f4 */
    *(uint8_t *)(0x101d5bf40 + 0x4b1) = 0x2e;  /* 0x100caf804 */
    *(uint8_t *)(0x101d5bf40 + 0x4b2) = 0x58;  /* 0x100caf810 */
    *(uint8_t *)(0x101d5bf40 + 0x4b3) = 0x2e;  /* 0x100caf820 */
    *(uint8_t *)(0x101d5bf40 + 0x4b4) = 0x2e;  /* 0x100caf830 */
    *(uint8_t *)(0x101d5bf40 + 0x4b5) = 0x78;  /* 0x100caf848 */
    *(uint8_t *)(0x101d5bf40 + 0x4b6) = 0x2d;  /* 0x100caf86c */
    *(uint8_t *)(0x101d5bf40 + 0x4b7) = 0x33333320;  /* 0x100caf878 */
    *(uint8_t *)(0x101d5bf40 + 0x4b8) = 0xd7;  /* 0x100caf894 */
    *(uint8_t *)(0x101d5bf40 + 0x4b9) = 0x20;  /* 0x100caf8a4 */
    *(uint8_t *)(0x101d5bf40 + 0x4ba) = 0x7d;  /* 0x100caf8c4 */
    *(uint8_t *)(0x101d5bf40 + 0x4bb) = 0x2e;  /* 0x100caf8d0 */
    *(uint8_t *)(0x101d5bf40 + 0x4bc) = 0x2e;  /* 0x100caf8e0 */
    *(uint8_t *)(0x101d5bf40 + 0x4bd) = 0xaf;  /* 0x100caf8f4 */
    *(uint8_t *)(0x101d5bf40 + 0x4be) = 0x2e;  /* 0x100caf900 */
    *(uint8_t *)(0x101d5bf40 + 0x4bf) = 0x2e;  /* 0x100caf90c */
    *(uint8_t *)(0x101d5bf40 + 0x4c0) = 0xffffffffffffffd9;  /* 0x100caf92c */
    *(uint8_t *)(0x101d5bf40 + 0x4c1) = 0x20;  /* 0x100caf938 */
    *(uint8_t *)(0x101d5bf40 + 0x4c2) = 0x20;  /* 0x100caf954 */
    *(uint8_t *)(0x101d5bf40 + 0x4c3) = 0xdf;  /* 0x100caf968 */
    *(uint8_t *)(0x101d5bf40 + 0x4c4) = 0xffffff58;  /* 0x100caf974 */
    *(uint8_t *)(0x101d5bf40 + 0x4c5) = 0xed;  /* 0x100caf98c */
    *(uint8_t *)(0x101d5bf40 + 0x4c6) = 0x2e;  /* 0x100caf998 */
    *(uint8_t *)(0x101d5bf40 + 0x4c7) = 0x3f;  /* 0x100caf9ac */
    *(uint8_t *)(0x101d5bf40 + 0x4c8) = 0x2e;  /* 0x100caf9b8 */
    *(uint8_t *)(0x101d5bf40 + 0x4c9) = 0x2e;  /* 0x100caf9cc */
    *(uint8_t *)(0x101d5bf40 + 0x4ca) = 0x2e;  /* 0x100caf9d8 */
    *(uint8_t *)(0x101d5bf40 + 0x4cb) = 0x58;  /* 0x100caf9f8 */
    *(uint8_t *)(0x101d5bf40 + 0x4cc) = 0x22;  /* 0x100cafa0c */
    *(uint8_t *)(0x101d5bf40 + 0x4cd) = 0x20;  /* 0x100cafa2c */
    *(uint8_t *)(0x101d5bf40 + 0x4ce) = 0x20;  /* 0x100cafa50 */
    *(uint8_t *)(0x101d5bf40 + 0x4cf) = 0x20;  /* 0x100cafa5c */
    *(uint8_t *)(0x101d5bf40 + 0x4d0) = 0x2d;  /* 0x100cafa6c */
    *(uint8_t *)(0x101d5bf40 + 0x4d1) = 0x20;  /* 0x100cafa8c */
    *(uint8_t *)(0x101d5bf40 + 0x4d2) = 0x20;  /* 0x100cafa98 */
    *(uint8_t *)(0x101d5bf40 + 0x4d3) = 0x5c;  /* 0x100cafaac */
    *(uint8_t *)(0x101d5bf40 + 0x4d4) = 0x2e;  /* 0x100cafabc */
    *(uint8_t *)(0x101d5bf40 + 0x4d5) = 0x7d;  /* 0x100cafad0 */
    *(uint8_t *)(0x101d5bf40 + 0x4d6) = 0x20;  /* 0x100cafae0 */
    *(uint8_t *)(0x101d5bf40 + 0x4d7) = 0xfffffffffffffffd;  /* 0x100cafaf4 */
    *(uint8_t *)(0x101d5bf40 + 0x4d8) = 0x2d;  /* 0x100cafb00 */
    *(uint8_t *)(0x101d5bf40 + 0x4d9) = 0xffffff20;  /* 0x100cafb0c */
    *(uint8_t *)(0x101d5bf40 + 0x4da) = 0xdf;  /* 0x100cafb2c */
    *(uint8_t *)(0x101d5bf40 + 0x4db) = 0x20;  /* 0x100cafb3c */
    *(uint8_t *)(0x101d5bf40 + 0x4dc) = 0x7c;  /* 0x100cafb50 */
    *(uint8_t *)(0x101d5bf40 + 0x4dd) = 0x6f;  /* 0x100cafb68 */
    *(uint8_t *)(0x101d5bf40 + 0x4de) = 0x58;  /* 0x100cafb80 */
    *(uint8_t *)(0x101d5bf40 + 0x4df) = 0x20;  /* 0x100cafb90 */
    *(uint8_t *)(0x101d5bf40 + 0x4e0) = 0x36;  /* 0x100cafba4 */
    *(uint8_t *)(0x101d5bf40 + 0x4e1) = 0x20;  /* 0x100cafbb4 */
    *(uint8_t *)(0x101d5bf40 + 0x4e2) = 0x7f;  /* 0x100cafbc8 */
    *(uint8_t *)(0x101d5bf40 + 0x4e3) = 0x2c;  /* 0x100cafbe8 */
    *(uint8_t *)(0x101d5bf40 + 0x4e4) = 0x58;  /* 0x100cafc08 */
    *(uint8_t *)(0x101d5bf40 + 0x4e5) = 0x2e;  /* 0x100cafc1c */
    *(uint8_t *)(0x101d5bf40 + 0x4e6) = 0x2e;  /* 0x100cafc2c */
    *(uint8_t *)(0x101d5bf40 + 0x4e7) = 0x2e;  /* 0x100cafc48 */
    *(uint8_t *)(0x101d5bf40 + 0x4e8) = 0x97;  /* 0x100cafc60 */
    *(uint8_t *)(0x101d5bf40 + 0x4e9) = 0xa7;  /* 0x100cafc7c */
    *(uint8_t *)(0x101d5bf40 + 0x4ea) = 0x58;  /* 0x100cafc8c */
    *(uint8_t *)(0x101d5bf40 + 0x4eb) = 0x58;  /* 0x100cafca0 */
    *(uint8_t *)(0x101d5bf40 + 0x4ec) = 0xa7;  /* 0x100cafcbc */
    *(uint8_t *)(0x101d5bf40 + 0x4ed) = 0x7e;  /* 0x100cafcd0 */
    *(uint8_t *)(0x101d5bf40 + 0x4ee) = 0x2e;  /* 0x100cafcdc */
    *(uint8_t *)(0x101d5bf40 + 0x4ef) = 0x58;  /* 0x100cafcec */
    /* 0x100cafcfc: bfxil w8, w23, #0, #6 */
    *(uint8_t *)(0x101d5bf40 + 0x4f0) = 0x63;  /* 0x100cafd08 */
    *(uint8_t *)(0x101d5bf40 + 0x4f1) = 0x58;  /* 0x100cafd18 */
    *(uint8_t *)(0x101d5bf40 + 0x4f2) = 0x5a;  /* 0x100cafd2c */
    *(uint8_t *)(0x101d5bf40 + 0x4f3) = 0xa7;  /* 0x100cafd50 */
    *(uint8_t *)(0x101d5bf40 + 0x4f4) = 0xa7;  /* 0x100cafd7c */
    *(uint8_t *)(0x101d5bf40 + 0x4f5) = 0xd1;  /* 0x100cafd8c */
    *(uint8_t *)(0x101d5bf40 + 0x4f6) = 0xd1;  /* 0x100cafd9c */
    *(uint8_t *)(0x101d5bf40 + 0x4f7) = 0x6e;  /* 0x100cafdb8 */
    *(uint8_t *)(0x101d5bf40 + 0x4f8) = 0x58;  /* 0x100cafdc4 */
    *(uint8_t *)(0x101d5bf40 + 0x4f9) = 0xdf;  /* 0x100cafdd8 */
    *(uint8_t *)(0x101d5bf40 + 0x4fa) = 0x2d;  /* 0x100cafdf8 */
    *(uint8_t *)(0x101d5bf40 + 0x4fb) = 0xffffffffffffffe1;  /* 0x100cafe0c */
    *(uint8_t *)(0x101d5bf40 + 0x4fc) = 0x3e;  /* 0x100cafe1c */
    *(uint8_t *)(0x101d5bf40 + 0x4fd) = 0x6a;  /* 0x100cafe34 */
    *(uint8_t *)(0x101d5bf40 + 0x4fe) = 0x20;  /* 0x100cafe4c */
    *(uint8_t *)(0x101d5bf40 + 0x4ff) = 0x20;  /* 0x100cafe5c */
    *(uint8_t *)(0x101d5bf40 + 0x500) = 0xffffff20;  /* 0x100cafe74 */
    *(uint8_t *)(0x101d5bf40 + 0x501) = 0x20;  /* 0x100cafe84 */
    *(uint8_t *)(0x101d5bf40 + 0x502) = 0x20;  /* 0x100cafe94 */
    *(uint8_t *)(0x101d5bf40 + 0x503) = 0x20;  /* 0x100cafea4 */
    *(uint8_t *)(0x101d5bf40 + 0x504) = 0x58;  /* 0x100cafebc */
    *(uint8_t *)(0x101d5bf40 + 0x505) = 0x2e;  /* 0x100cafec8 */
    *(uint8_t *)(0x101d5bf40 + 0x506) = 0x58;  /* 0x100cafed8 */
    *(uint8_t *)(0x101d5bf40 + 0x507) = 0xdf;  /* 0x100cafef8 */
    *(uint8_t *)(0x101d5bf40 + 0x508) = 0x20;  /* 0x100caff08 */
    *(uint8_t *)(0x101d5bf40 + 0x509) = 0x20;  /* 0x100caff14 */
    *(uint8_t *)(0x101d5bf40 + 0x50a) = 0x58;  /* 0x100caff30 */
    *(uint8_t *)(0x101d5bf40 + 0x50b) = 0x58;  /* 0x100caff40 */
    *(uint8_t *)(0x101d5bf40 + 0x50c) = 0x2d;  /* 0x100caff50 */
    *(uint8_t *)(0x101d5bf40 + 0x50d) = 0x58;  /* 0x100caff60 */
    *(uint8_t *)(0x101d5bf40 + 0x50e) = 0x58;  /* 0x100caff7c */
    *(uint8_t *)(0x101d5bf40 + 0x50f) = 0x20;  /* 0x100caff8c */
    *(uint8_t *)(0x101d5bf40 + 0x510) = 0x20;  /* 0x100caff9c */
    *(uint8_t *)(0x101d5bf40 + 0x511) = 0x20;  /* 0x100caffac */
    *(uint8_t *)(0x101d5bf40 + 0x512) = 0x58;  /* 0x100caffb8 */
    *(uint8_t *)(0x101d5bf40 + 0x513) = 0x2e;  /* 0x100caffc8 */
    *(uint8_t *)(0x101d5bf40 + 0x514) = 0x58;  /* 0x100caffd4 */
    *(uint8_t *)(0x101d5bf40 + 0x515) = 0x20;  /* 0x100caffe0 */
    *(uint8_t *)(0x101d5bf40 + 0x516) = 0xdf;  /* 0x100cafff8 */
    *(uint8_t *)(0x101d5bf40 + 0x517) = 0x20;  /* 0x100cb0014 */
    *(uint8_t *)(0x101d5bf40 + 0x518) = 0x20;  /* 0x100cb0020 */
    *(uint8_t *)(0x101d5bf40 + 0x519) = 0x20;  /* 0x100cb002c */
    *(uint8_t *)(0x101d5bf40 + 0x51a) = 0x20;  /* 0x100cb0038 */
    *(uint8_t *)(0x101d5bf40 + 0x51b) = 0x20;  /* 0x100cb0050 */
    *(uint8_t *)(0x101d5bf40 + 0x51c) = 0x20;  /* 0x100cb0060 */
    *(uint8_t *)(0x101d5bf40 + 0x51d) = 0x20;  /* 0x100cb0070 */
    *(uint8_t *)(0x101d5bf40 + 0x51e) = 0xffffff2d;  /* 0x100cb007c */
    *(uint8_t *)(0x101d5bf40 + 0x51f) = 0xffffff58;  /* 0x100cb0088 */
    *(uint8_t *)(0x101d5bf40 + 0x520) = 0x2e;  /* 0x100cb0098 */
    *(uint8_t *)(0x101d5bf40 + 0x521) = 0x2e;  /* 0x100cb00c0 */
    *(uint8_t *)(0x101d5bf40 + 0x522) = 0x58;  /* 0x100cb00d0 */
    *(uint8_t *)(0x101d5bf40 + 0x523) = 0x58;  /* 0x100cb00ec */
    *(uint8_t *)(0x101d5bf40 + 0x524) = 0x2e;  /* 0x100cb0100 */
    *(uint8_t *)(0x101d5bf40 + 0x525) = 0x7e;  /* 0x100cb0120 */
    *(uint8_t *)(0x101d5bf40 + 0x526) = 0x2e;  /* 0x100cb0130 */
    *(uint8_t *)(0x101d5bf40 + 0x527) = 0x2e;  /* 0x100cb014c */
    *(uint8_t *)(0x101d5bf40 + 0x528) = 0x2e;  /* 0x100cb015c */
    *(uint8_t *)(0x101d5bf40 + 0x529) = 0xffffff2e;  /* 0x100cb0168 */
    *(uint8_t *)(0x101d5bf40 + 0x52a) = 0x2e;  /* 0x100cb017c */
    *(uint8_t *)(0x101d5bf40 + 0x52b) = 0xffffff2e;  /* 0x100cb019c */
    *(uint8_t *)(0x101d5bf40 + 0x52c) = 0x58;  /* 0x100cb01b0 */
    *(uint8_t *)(0x101d5bf40 + 0x52d) = 0x2e;  /* 0x100cb01cc */
    *(uint8_t *)(0x101d5bf40 + 0x52e) = 0x2e;  /* 0x100cb01dc */
    *(uint8_t *)(0x101d5bf40 + 0x52f) = 0x58;  /* 0x100cb01ec */
    *(uint8_t *)(0x101d5bf40 + 0x530) = 0x2d;  /* 0x100cb01fc */
    *(uint8_t *)(0x101d5bf40 + 0x531) = 0xdf;  /* 0x100cb0214 */
    *(uint8_t *)(0x101d5bf40 + 0x532) = 0x5e;  /* 0x100cb0230 */
    *(uint8_t *)(0x101d5bf40 + 0x533) = 0x58;  /* 0x100cb0244 */
    *(uint8_t *)(0x101d5bf40 + 0x534) = 0x2e;  /* 0x100cb0254 */
    *(uint8_t *)(0x101d5bf40 + 0x535) = 0x2e;  /* 0x100cb0264 */
    *(uint8_t *)(0x101d5bf40 + 0x536) = 0x2e;  /* 0x100cb0274 */
    *(uint8_t *)(0x101d5bf40 + 0x537) = 0x58;  /* 0x100cb0284 */
    *(uint8_t *)(0x101d5bf40 + 0x538) = 0xd1;  /* 0x100cb02a4 */
    *(uint8_t *)(0x101d5bf40 + 0x539) = 0x2e;  /* 0x100cb02b4 */
    *(uint8_t *)(0x101d5bf40 + 0x53a) = 0x2e;  /* 0x100cb02c4 */
    *(uint8_t *)(0x101d5bf40 + 0x53b) = 0x58;  /* 0x100cb02d8 */
    *(uint8_t *)(0x101d5bf40 + 0x53c) = 0x20;  /* 0x100cb02ec */
    *(uint8_t *)(0x101d5bf40 + 0x53d) = 0x20;  /* 0x100cb02f8 */
    *(uint8_t *)(0x101d5bf40 + 0x53e) = 0x58;  /* 0x100cb0308 */
    *(uint8_t *)(0x101d5bf40 + 0x53f) = 0xaaaaaa2e;  /* 0x100cb0314 */
    *(uint8_t *)(0x101d5bf40 + 0x540) = 0x3e;  /* 0x100cb0328 */
    *(uint8_t *)(0x101d5bf40 + 0x541) = 0x3e;  /* 0x100cb033c */
    *(uint8_t *)(0x101d5bf40 + 0x542) = 0x2e;  /* 0x100cb0354 */
    *(uint8_t *)(0x101d5bf40 + 0x543) = 0x2e;  /* 0x100cb0364 */
    *(uint8_t *)(0x101d5bf40 + 0x544) = 0x2e;  /* 0x100cb0374 */
    *(uint8_t *)(0x101d5bf40 + 0x545) = 0x2e;  /* 0x100cb0384 */
    *(uint8_t *)(0x101d5bf40 + 0x546) = 0x58;  /* 0x100cb03a0 */
    *(uint8_t *)(0x101d5bf40 + 0x547) = 0xffffff20;  /* 0x100cb03c0 */
    *(uint8_t *)(0x101d5bf40 + 0x548) = 0xc1;  /* 0x100cb03d8 */
    *(uint8_t *)(0x101d5bf40 + 0x549) = 0xdf;  /* 0x100cb03f4 */
    *(uint8_t *)(0x101d5bf40 + 0x54a) = 0x2d;  /* 0x100cb0404 */
    *(uint8_t *)(0x101d5bf40 + 0x54b) = 0x20;  /* 0x100cb0428 */
    *(uint8_t *)(0x101d5bf40 + 0x54c) = 0x20;  /* 0x100cb0438 */
    *(uint8_t *)(0x101d5bf40 + 0x54d) = 0x58;  /* 0x100cb0448 */
    *(uint8_t *)(0x101d5bf40 + 0x54e) = 0x3f;  /* 0x100cb045c */
    *(uint8_t *)(0x101d5bf40 + 0x54f) = 0x58;  /* 0x100cb0478 */
    *(uint8_t *)(0x101d5bf40 + 0x550) = 0x25;  /* 0x100cb0490 */
    *(uint8_t *)(0x101d5bf40 + 0x551) = 0x33333320;  /* 0x100cb049c */
    *(uint8_t *)(0x101d5bf40 + 0x552) = 0x2d;  /* 0x100cb04ac */
    *(uint8_t *)(0x101d5bf40 + 0x553) = 0x20;  /* 0x100cb04c4 */
    *(uint8_t *)(0x101d5bf40 + 0x554) = 0x20;  /* 0x100cb04d0 */
    *(uint8_t *)(0x101d5bf40 + 0x555) = 0x20;  /* 0x100cb04dc */
    *(uint8_t *)(0x101d5bf40 + 0x556) = 0xa7;  /* 0x100cb04fc */
    *(uint8_t *)(0x101d5bf40 + 0x557) = 0xaf;  /* 0x100cb0514 */
    *(uint8_t *)(0x101d5bf40 + 0x558) = 0xffffff58;  /* 0x100cb0538 */
    *(uint8_t *)(0x101d5bf40 + 0x559) = 0x67;  /* 0x100cb054c */
    *(uint8_t *)(0x101d5bf40 + 0x55a) = 0x20;  /* 0x100cb0564 */
    *(uint8_t *)(0x101d5bf40 + 0x55b) = 0x20;  /* 0x100cb057c */
    *(uint8_t *)(0x101d5bf40 + 0x55c) = 0x2d;  /* 0x100cb0588 */
    *(uint8_t *)(0x101d5bf40 + 0x55d) = 0x5a;  /* 0x100cb05a0 */
    *(uint8_t *)(0x101d5bf40 + 0x55e) = 0xd1;  /* 0x100cb05b4 */
    *(uint8_t *)(0x101d5bf40 + 0x55f) = 0xd0;  /* 0x100cb05cc */
    *(uint8_t *)(0x101d5bf40 + 0x560) = 0x56;  /* 0x100cb05f0 */
    *(uint8_t *)(0x101d5bf40 + 0x561) = 0x2e;  /* 0x100cb0604 */
    *(uint8_t *)(0x101d5bf40 + 0x562) = 0x2e;  /* 0x100cb0614 */
    *(uint8_t *)(0x101d5bf40 + 0x563) = 0x2e;  /* 0x100cb0624 */
    *(uint8_t *)(0x101d5bf40 + 0x564) = 0x2e;  /* 0x100cb0640 */
    *(uint8_t *)(0x101d5bf40 + 0x565) = 0x2e;  /* 0x100cb064c */
    *(uint8_t *)(0x101d5bf40 + 0x566) = 0x2f;  /* 0x100cb0664 */
    *(uint8_t *)(0x101d5bf40 + 0x567) = 0x2e;  /* 0x100cb0680 */
    *(uint8_t *)(0x101d5bf40 + 0x568) = 0x7777772e;  /* 0x100cb068c */
    *(uint8_t *)(0x101d5bf40 + 0x569) = 0x2e;  /* 0x100cb0698 */
    *(uint8_t *)(0x101d5bf40 + 0x56a) = 0x2e;  /* 0x100cb06a8 */
    *(uint8_t *)(0x101d5bf40 + 0x56b) = 0x2e;  /* 0x100cb06b8 */
    *(uint8_t *)(0x101d5bf40 + 0x56c) = 0x2e;  /* 0x100cb06cc */
    *(uint8_t *)(0x101d5bf40 + 0x56d) = 0x2e;  /* 0x100cb06e0 */
    *(uint8_t *)(0x101d5bf40 + 0x56e) = 0xffffff2e;  /* 0x100cb06ec */
    *(uint8_t *)(0x101d5bf40 + 0x56f) = 0x3f;  /* 0x100cb0700 */
    *(uint8_t *)(0x101d5bf40 + 0x570) = 0x2e;  /* 0x100cb0710 */
    *(uint8_t *)(0x101d5bf40 + 0x571) = 0x2e;  /* 0x100cb0728 */
    *(uint8_t *)(0x101d5bf40 + 0x572) = 0x2e;  /* 0x100cb0740 */
    *(uint8_t *)(0x101d5bf40 + 0x573) = 0x58;  /* 0x100cb0750 */
    *(uint8_t *)(0x101d5bf40 + 0x574) = 0x7f;  /* 0x100cb0764 */
    *(uint8_t *)(0x101d5bf40 + 0x575) = 0x20;  /* 0x100cb0774 */
    *(uint8_t *)(0x101d5bf40 + 0x576) = 0x9f;  /* 0x100cb078c */
    *(uint8_t *)(0x101d5bf40 + 0x577) = 0xa7;  /* 0x100cb07a4 */
    *(uint8_t *)(0x101d5bf40 + 0x578) = 0x20;  /* 0x100cb07b0 */
    *(uint8_t *)(0x101d5bf40 + 0x579) = 0x6e;  /* 0x100cb07c8 */
    *(uint8_t *)(0x101d5bf40 + 0x57a) = 0x20;  /* 0x100cb07d4 */
    *(uint8_t *)(0x101d5bf40 + 0x57b) = 0x77777720;  /* 0x100cb07e0 */
    *(uint8_t *)(0x101d5bf40 + 0x57c) = 0x57;  /* 0x100cb07f8 */
    *(uint8_t *)(0x101d5bf40 + 0x57d) = 0xdf;  /* 0x100cb0818 */
    *(uint8_t *)(0x101d5bf40 + 0x57e) = 0x20;  /* 0x100cb0828 */
    *(uint8_t *)(0x101d5bf40 + 0x57f) = 0x58;  /* 0x100cb0838 */
    *(uint8_t *)(0x101d5bf40 + 0x580) = 0x2e;  /* 0x100cb0844 */
    *(uint8_t *)(0x101d5bf40 + 0x581) = 0x58;  /* 0x100cb0858 */
    *(uint8_t *)(0x101d5bf40 + 0x582) = 0x20;  /* 0x100cb0864 */
    *(uint8_t *)(0x101d5bf40 + 0x583) = 0xa7;  /* 0x100cb0874 */
    *(uint8_t *)(0x101d5bf40 + 0x584) = 0x3333332e;  /* 0x100cb0888 */
    *(uint8_t *)(0x101d5bf40 + 0x585) = 0x58;  /* 0x100cb0898 */
    *(uint8_t *)(0x101d5bf40 + 0x586) = 0x2d;  /* 0x100cb08a8 */
    *(uint8_t *)(0x101d5bf40 + 0x587) = 0x58;  /* 0x100cb08b8 */
    *(uint8_t *)(0x101d5bf40 + 0x588) = 0x2e;  /* 0x100cb08d8 */
    *(uint8_t *)(0x101d5bf40 + 0x589) = 0x58;  /* 0x100cb08e8 */
    *(uint8_t *)(0x101d5bf40 + 0x58a) = 0x20;  /* 0x100cb08f0 */
    *(uint8_t *)(0x101d5bf40 + 0x58b) = 0x58;  /* 0x100cb090c */
    *(uint8_t *)(0x101d5bf40 + 0x58c) = 0x2e;  /* 0x100cb0918 */
    *(uint8_t *)(0x101d5bf40 + 0x58d) = 0x77777758;  /* 0x100cb0938 */
    *(uint8_t *)(0x101d5bf40 + 0x58e) = 0x20;  /* 0x100cb0954 */
    *(uint8_t *)(0x101d5bf40 + 0x58f) = 0x20;  /* 0x100cb0970 */
    *(uint8_t *)(0x101d5bf40 + 0x590) = 0x20;  /* 0x100cb097c */
    *(uint8_t *)(0x101d5bf40 + 0x591) = 0x20;  /* 0x100cb0988 */
    *(uint8_t *)(0x101d5bf40 + 0x592) = 0x20;  /* 0x100cb0998 */
    *(uint8_t *)(0x101d5bf40 + 0x593) = 0x20;  /* 0x100cb09a4 */
    *(uint8_t *)(0x101d5bf40 + 0x594) = 0x20;  /* 0x100cb09b0 */
    *(uint8_t *)(0x101d5bf40 + 0x595) = 0xcccccc20;  /* 0x100cb09bc */
    *(uint8_t *)(0x101d5bf40 + 0x596) = 0xffffff20;  /* 0x100cb09d4 */
    *(uint8_t *)(0x101d5bf40 + 0x597) = 0x20;  /* 0x100cb09e4 */
    *(uint8_t *)(0x101d5bf40 + 0x598) = 0x7d;  /* 0x100cb09f8 */
    *(uint8_t *)(0x101d5bf40 + 0x599) = 0x58;  /* 0x100cb0a08 */
    *(uint8_t *)(0x101d5bf40 + 0x59a) = 0xd1;  /* 0x100cb0a14 */
    *(uint8_t *)(0x101d5bf40 + 0x59b) = 0x2e;  /* 0x100cb0a2c */
    *(uint8_t *)(0x101d5bf40 + 0x59c) = 0x2e;  /* 0x100cb0a3c */
    *(uint8_t *)(0x101d5bf40 + 0x59d) = 0x58;  /* 0x100cb0a64 */
    *(uint8_t *)(0x101d5bf40 + 0x59e) = 0x2e;  /* 0x100cb0a6c */
    *(uint8_t *)(0x101d5bf40 + 0x59f) = 0x2e;  /* 0x100cb0a7c */
    *(uint8_t *)(0x101d5bf40 + 0x5a0) = 0x2e;  /* 0x100cb0a8c */
    *(uint8_t *)(0x101d5bf40 + 0x5a1) = 0x2e;  /* 0x100cb0a9c */
    *(uint8_t *)(0x101d5bf40 + 0x5a2) = 0x2e;  /* 0x100cb0aac */
    *(uint8_t *)(0x101d5bf40 + 0x5a3) = 0xffffff2e;  /* 0x100cb0ac4 */
    *(uint8_t *)(0x101d5bf40 + 0x5a4) = 0x6e;  /* 0x100cb0adc */
    *(uint8_t *)(0x101d5bf40 + 0x5a5) = 0x3f;  /* 0x100cb0af0 */
    *(uint8_t *)(0x101d5bf40 + 0x5a6) = 0x3f;  /* 0x100cb0b0c */
    *(uint8_t *)(0x101d5bf40 + 0x5a7) = 0x2e;  /* 0x100cb0b20 */
    *(uint8_t *)(0x101d5bf40 + 0x5a8) = 0xd1;  /* 0x100cb0b40 */
    *(uint8_t *)(0x101d5bf40 + 0x5a9) = 0x59;  /* 0x100cb0b54 */
    *(uint8_t *)(0x101d5bf40 + 0x5aa) = 0x6666662d;  /* 0x100cb0b60 */
    *(uint8_t *)(0x101d5bf40 + 0x5ab) = 0x64;  /* 0x100cb0b74 */
    *(uint8_t *)(0x101d5bf40 + 0x5ac) = 0x7e;  /* 0x100cb0b8c */
    *(uint8_t *)(0x101d5bf40 + 0x5ad) = 0x2f;  /* 0x100cb0ba4 */
    *(uint8_t *)(0x101d5bf40 + 0x5ae) = 0x7e;  /* 0x100cb0bbc */
    *(uint8_t *)(0x101d5bf40 + 0x5af) = 0x2e;  /* 0x100cb0bc8 */
    *(uint8_t *)(0x101d5bf40 + 0x5b0) = 0x58;  /* 0x100cb0bdc */
    *(uint8_t *)(0x101d5bf40 + 0x5b1) = 0xffffff20;  /* 0x100cb0be8 */
    *(uint8_t *)(0x101d5bf40 + 0x5b2) = 0x58;  /* 0x100cb0c04 */
    *(uint8_t *)(0x101d5bf40 + 0x5b3) = 0x2e;  /* 0x100cb0c14 */
    *(uint8_t *)(0x101d5bf40 + 0x5b4) = 0xd1;  /* 0x100cb0c24 */
    *(uint8_t *)(0x101d5bf40 + 0x5b5) = 0x3f;  /* 0x100cb0c38 */
    *(uint8_t *)(0x101d5bf40 + 0x5b6) = 0x7d;  /* 0x100cb0c50 */
    *(uint8_t *)(0x101d5bf40 + 0x5b7) = 0x20;  /* 0x100cb0c6c */
    *(uint8_t *)(0x101d5bf40 + 0x5b8) = 0xd;  /* 0x100cb0c84 */
    *(uint8_t *)(0x101d5bf40 + 0x5b9) = 0x2e;  /* 0x100cb0c94 */
    *(uint8_t *)(0x101d5bf40 + 0x5ba) = 0x2e;  /* 0x100cb0cb0 */
    *(uint8_t *)(0x101d5bf40 + 0x5bb) = 0xd1;  /* 0x100cb0cd0 */
    *(uint8_t *)(0x101d5bf40 + 0x5bc) = 0x2e;  /* 0x100cb0cec */
    *(uint8_t *)(0x101d5bf40 + 0x5bd) = 0x2e;  /* 0x100cb0cf8 */
    *(uint8_t *)(0x101d5bf40 + 0x5be) = 0x2e;  /* 0x100cb0d08 */
    *(uint8_t *)(0x101d5bf40 + 0x5bf) = 0x2e;  /* 0x100cb0d18 */
    *(uint8_t *)(0x101d5bf40 + 0x5c0) = 0xffffff2e;  /* 0x100cb0d24 */
    *(uint8_t *)(0x101d5bf40 + 0x5c1) = 0x58;  /* 0x100cb0d34 */
    *(uint8_t *)(0x101d5bf40 + 0x5c2) = 0x20;  /* 0x100cb0d40 */
    *(uint8_t *)(0x101d5bf40 + 0x5c3) = 0x20;  /* 0x100cb0d50 */
    *(uint8_t *)(0x101d5bf40 + 0x5c4) = 0x2d;  /* 0x100cb0d5c */
    *(uint8_t *)(0x101d5bf40 + 0x5c5) = 0x8a;  /* 0x100cb0d74 */
    *(uint8_t *)(0x101d5bf40 + 0x5c6) = 0x20;  /* 0x100cb0d8c */
    *(uint8_t *)(0x101d5bf40 + 0x5c7) = 0x58;  /* 0x100cb0d98 */
    *(uint8_t *)(0x101d5bf40 + 0x5c8) = 0x3f;  /* 0x100cb0dac */
    *(uint8_t *)(0x101d5bf40 + 0x5c9) = 0x58;  /* 0x100cb0dc0 */
    *(uint8_t *)(0x101d5bf40 + 0x5ca) = 0xd9;  /* 0x100cb0dd8 */
    *(uint8_t *)(0x101d5bf40 + 0x5cb) = 0x64;  /* 0x100cb0dec */
    *(uint8_t *)(0x101d5bf40 + 0x5cc) = 0x2d;  /* 0x100cb0dfc */
    *(uint8_t *)(0x101d5bf40 + 0x5cd) = 0x31;  /* 0x100cb0e14 */
    *(uint8_t *)(0x101d5bf40 + 0x5ce) = 0x20;  /* 0x100cb0e34 */
    *(uint8_t *)(0x101d5bf40 + 0x5cf) = 0x20;  /* 0x100cb0e44 */
    *(uint8_t *)(0x101d5bf40 + 0x5d0) = 0x78;  /* 0x100cb0e58 */
    *(uint8_t *)(0x101d5bf40 + 0x5d1) = 0x2e;  /* 0x100cb0e78 */
    *(uint8_t *)(0x101d5bf40 + 0x5d2) = 0xa7;  /* 0x100cb0e98 */
    *(uint8_t *)(0x101d5bf40 + 0x5d3) = 0x6d;  /* 0x100cb0eb0 */
    *(uint8_t *)(0x101d5bf40 + 0x5d4) = 0x20;  /* 0x100cb0ec0 */
    *(uint8_t *)(0x101d5bf40 + 0x5d5) = 0xaaaaaa20;  /* 0x100cb0ecc */
    *(uint8_t *)(0x101d5bf40 + 0x5d6) = 0x2d;  /* 0x100cb0edc */
    *(uint8_t *)(0x101d5bf40 + 0x5d7) = 0x39;  /* 0x100cb0ef0 */
    *(uint8_t *)(0x101d5bf40 + 0x5d8) = 0x58;  /* 0x100cb0f08 */
    *(uint8_t *)(0x101d5bf40 + 0x5d9) = 0x2e;  /* 0x100cb0f14 */
    *(uint8_t *)(0x101d5bf40 + 0x5da) = 0x2e;  /* 0x100cb0f24 */
    *(uint8_t *)(0x101d5bf40 + 0x5db) = 0xffffff2e;  /* 0x100cb0f30 */
    *(uint8_t *)(0x101d5bf40 + 0x5dc) = 0x58;  /* 0x100cb0f40 */
    *(uint8_t *)(0x101d5bf40 + 0x5dd) = 0x58;  /* 0x100cb0f4c */
    *(uint8_t *)(0x101d5bf40 + 0x5de) = 0x58;  /* 0x100cb0f58 */
    *(uint8_t *)(0x101d5bf40 + 0x5df) = 0x5a;  /* 0x100cb0f70 */
    *(uint8_t *)(0x101d5bf40 + 0x5e0) = 0x58;  /* 0x100cb0f8c */
    *(uint8_t *)(0x101d5bf40 + 0x5e1) = 0x7e;  /* 0x100cb0fa4 */
    *(uint8_t *)(0x101d5bf40 + 0x5e2) = 0x2e;  /* 0x100cb0fb4 */
    *(uint8_t *)(0x101d5bf40 + 0x5e3) = 0x58;  /* 0x100cb0fc0 */
    *(uint8_t *)(0x101d5bf40 + 0x5e4) = 0x9f;  /* 0x100cb0fd8 */
    *(uint8_t *)(0x101d5bf40 + 0x5e5) = 0xa7;  /* 0x100cb0ff0 */
    *(uint8_t *)(0x101d5bf40 + 0x5e6) = 0x58;  /* 0x100cb100c */
    *(uint8_t *)(0x101d5bf40 + 0x5e7) = 0x58;  /* 0x100cb1018 */
    *(uint8_t *)(0x101d5bf40 + 0x5e8) = 0x78;  /* 0x100cb102c */
    *(uint8_t *)(0x101d5bf40 + 0x5e9) = 0x2e;  /* 0x100cb1048 */
    *(uint8_t *)(0x101d5bf40 + 0x5ea) = 0x3f;  /* 0x100cb1060 */
    *(uint8_t *)(0x101d5bf40 + 0x5eb) = 0x2e;  /* 0x100cb1070 */
    *(uint8_t *)(0x101d5bf40 + 0x5ec) = 0x58;  /* 0x100cb1080 */
    *(uint8_t *)(0x101d5bf40 + 0x5ed) = 0x60;  /* 0x100cb10a0 */
    *(uint8_t *)(0x101d5bf40 + 0x5ee) = 0x6f;  /* 0x100cb10b4 */
    *(uint8_t *)(0x101d5bf40 + 0x5ef) = 0x20;  /* 0x100cb10c0 */
    *(uint8_t *)(0x101d5bf40 + 0x5f0) = 0x20;  /* 0x100cb10dc */
    *(uint8_t *)(0x101d5bf40 + 0x5f1) = 0xffffff20;  /* 0x100cb1108 */
    *(uint8_t *)(0x101d5bf40 + 0x5f2) = 0x20;  /* 0x100cb1114 */
    *(uint8_t *)(0x101d5bf40 + 0x5f3) = 0x20;  /* 0x100cb112c */
    *(uint8_t *)(0x101d5bf40 + 0x5f4) = 0x20;  /* 0x100cb1144 */
    *(uint8_t *)(0x101d5bf40 + 0x5f5) = 0xffffffffffffffee;  /* 0x100cb1158 */
    *(uint8_t *)(0x101d5bf40 + 0x5f6) = 0x20;  /* 0x100cb1168 */
    *(uint8_t *)(0x101d5bf40 + 0x5f7) = 0x1e;  /* 0x100cb1184 */
    *(uint8_t *)(0x101d5bf40 + 0x5f8) = 0x23;  /* 0x100cb11a4 */
    *(uint8_t *)(0x101d5bf40 + 0x5f9) = 0x20;  /* 0x100cb11b4 */
    *(uint8_t *)(0x101d5bf40 + 0x5fa) = 0x58;  /* 0x100cb11c4 */
    *(uint8_t *)(0x101d5bf40 + 0x5fb) = 0x3e;  /* 0x100cb11d8 */
    *(uint8_t *)(0x101d5bf40 + 0x5fc) = 0x58;  /* 0x100cb11e8 */
    *(uint8_t *)(0x101d5bf40 + 0x5fd) = 0x2e;  /* 0x100cb11f4 */
    *(uint8_t *)(0x101d5bf40 + 0x5fe) = 0x2e;  /* 0x100cb1204 */
    *(uint8_t *)(0x101d5bf40 + 0x5ff) = 0x58;  /* 0x100cb1214 */
    *(uint8_t *)(0x101d5bf40 + 0x600) = 0x2d;  /* 0x100cb1224 */
    /* 0x100cb1230: bfxil w11, w8, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x601) = 0xa0;  /* 0x100cb1234 */
    *(uint8_t *)(0x101d5bf40 + 0x602) = 0x7f;  /* 0x100cb124c */
    *(uint8_t *)(0x101d5bf40 + 0x603) = 0x2e;  /* 0x100cb1268 */
    *(uint8_t *)(0x101d5bf40 + 0x604) = 0x58;  /* 0x100cb1274 */
    *(uint8_t *)(0x101d5bf40 + 0x605) = 0x3e;  /* 0x100cb1288 */
    *(uint8_t *)(0x101d5bf40 + 0x606) = 0x58;  /* 0x100cb1298 */
    *(uint8_t *)(0x101d5bf40 + 0x607) = 0x20;  /* 0x100cb12a4 */
    *(uint8_t *)(0x101d5bf40 + 0x608) = 0x20;  /* 0x100cb12bc */
    *(uint8_t *)(0x101d5bf40 + 0x609) = 0x20;  /* 0x100cb12cc */
    *(uint8_t *)(0x101d5bf40 + 0x60a) = 0x20;  /* 0x100cb12f4 */
    *(uint8_t *)(0x101d5bf40 + 0x60b) = 0xdf;  /* 0x100cb1314 */
    *(uint8_t *)(0x101d5bf40 + 0x60c) = 0xdf;  /* 0x100cb1328 */
    *(uint8_t *)(0x101d5bf40 + 0x60d) = 0x68;  /* 0x100cb133c */
    *(uint8_t *)(0x101d5bf40 + 0x60e) = 0x20;  /* 0x100cb135c */
    *(uint8_t *)(0x101d5bf40 + 0x60f) = 0xd1;  /* 0x100cb1374 */
    *(uint8_t *)(0x101d5bf40 + 0x610) = 0x2;  /* 0x100cb138c */
    *(uint8_t *)(0x101d5bf40 + 0x611) = 0x20;  /* 0x100cb13ac */
    *(uint8_t *)(0x101d5bf40 + 0x612) = 0x2d;  /* 0x100cb13cc */
    *(uint8_t *)(0x101d5bf40 + 0x613) = 0x20;  /* 0x100cb13dc */
    *(uint8_t *)(0x101d5bf40 + 0x614) = 0x58;  /* 0x100cb13f4 */
    *(uint8_t *)(0x101d5bf40 + 0x615) = 0x3f;  /* 0x100cb1408 */
    *(uint8_t *)(0x101d5bf40 + 0x616) = 0x2e;  /* 0x100cb141c */
    *(uint8_t *)(0x101d5bf40 + 0x617) = 0x7f;  /* 0x100cb1430 */
    *(uint8_t *)(0x101d5bf40 + 0x618) = 0xffffff2e;  /* 0x100cb143c */
    *(uint8_t *)(0x101d5bf40 + 0x619) = 0x2e;  /* 0x100cb1448 */
    *(uint8_t *)(0x101d5bf40 + 0x61a) = 0x2e;  /* 0x100cb1458 */
    *(uint8_t *)(0x101d5bf40 + 0x61b) = 0x7e;  /* 0x100cb146c */
    *(uint8_t *)(0x101d5bf40 + 0x61c) = 0x2e;  /* 0x100cb147c */
    *(uint8_t *)(0x101d5bf40 + 0x61d) = 0x6e;  /* 0x100cb1490 */
    *(uint8_t *)(0x101d5bf40 + 0x61e) = 0x2e;  /* 0x100cb14ac */
    *(uint8_t *)(0x101d5bf40 + 0x61f) = 0x7f;  /* 0x100cb14c4 */
    *(uint8_t *)(0x101d5bf40 + 0x620) = 0x2e;  /* 0x100cb14d4 */
    *(uint8_t *)(0x101d5bf40 + 0x621) = 0x2e;  /* 0x100cb14e0 */
    *(uint8_t *)(0x101d5bf40 + 0x622) = 0x2e;  /* 0x100cb14f8 */
    *(uint8_t *)(0x101d5bf40 + 0x623) = 0xa7;  /* 0x100cb150c */
    *(uint8_t *)(0x101d5bf40 + 0x624) = 0x3d;  /* 0x100cb1524 */
    *(uint8_t *)(0x101d5bf40 + 0x625) = 0x58;  /* 0x100cb1538 */
    *(uint8_t *)(0x101d5bf40 + 0x626) = 0x2e;  /* 0x100cb1554 */
    *(uint8_t *)(0x101d5bf40 + 0x627) = 0x6666662e;  /* 0x100cb1560 */
    *(uint8_t *)(0x101d5bf40 + 0x628) = 0x2e;  /* 0x100cb1570 */
    *(uint8_t *)(0x101d5bf40 + 0x629) = 0x58;  /* 0x100cb1580 */
    *(uint8_t *)(0x101d5bf40 + 0x62a) = 0x39;  /* 0x100cb159c */
    *(uint8_t *)(0x101d5bf40 + 0x62b) = 0x20;  /* 0x100cb15ac */
    *(uint8_t *)(0x101d5bf40 + 0x62c) = 0x20;  /* 0x100cb15b8 */
    *(uint8_t *)(0x101d5bf40 + 0x62d) = 0x9b;  /* 0x100cb15c8 */
    *(uint8_t *)(0x101d5bf40 + 0x62e) = 0x2e;  /* 0x100cb15d8 */
    *(uint8_t *)(0x101d5bf40 + 0x62f) = 0x2e;  /* 0x100cb15f8 */
    *(uint8_t *)(0x101d5bf40 + 0x630) = 0x2e;  /* 0x100cb1614 */
    *(uint8_t *)(0x101d5bf40 + 0x631) = 0x58;  /* 0x100cb1620 */
    *(uint8_t *)(0x101d5bf40 + 0x632) = 0x58;  /* 0x100cb163c */
    *(uint8_t *)(0x101d5bf40 + 0x633) = 0x2e;  /* 0x100cb164c */
    *(uint8_t *)(0x101d5bf40 + 0x634) = 0x2e;  /* 0x100cb1660 */
    *(uint8_t *)(0x101d5bf40 + 0x635) = 0x2e;  /* 0x100cb166c */
    *(uint8_t *)(0x101d5bf40 + 0x636) = 0xffffff2e;  /* 0x100cb1680 */
    *(uint8_t *)(0x101d5bf40 + 0x637) = 0x2e;  /* 0x100cb1698 */
    *(uint8_t *)(0x101d5bf40 + 0x638) = 0xd1;  /* 0x100cb16ac */
    *(uint8_t *)(0x101d5bf40 + 0x639) = 0x2e;  /* 0x100cb16bc */
    *(uint8_t *)(0x101d5bf40 + 0x63a) = 0x2e;  /* 0x100cb16cc */
    *(uint8_t *)(0x101d5bf40 + 0x63b) = 0x2e;  /* 0x100cb16dc */
    *(uint8_t *)(0x101d5bf40 + 0x63c) = 0x58;  /* 0x100cb16f0 */
    *(uint8_t *)(0x101d5bf40 + 0x63d) = 0xd7;  /* 0x100cb1708 */
    *(uint8_t *)(0x101d5bf40 + 0x63e) = 0xffffff2d;  /* 0x100cb1714 */
    *(uint8_t *)(0x101d5bf40 + 0x63f) = 0x33333358;  /* 0x100cb1720 */
    *(uint8_t *)(0x101d5bf40 + 0x640) = 0x58;  /* 0x100cb1738 */
    *(uint8_t *)(0x101d5bf40 + 0x641) = 0x58;  /* 0x100cb1744 */
    /* 0x100cb174c: bfxil w8, w23, #0, #2 */
    *(uint8_t *)(0x101d5bf40 + 0x642) = 0x2c;  /* 0x100cb1758 */
    *(uint8_t *)(0x101d5bf40 + 0x643) = 0x5f;  /* 0x100cb176c */
    *(uint8_t *)(0x101d5bf40 + 0x644) = 0x58;  /* 0x100cb177c */
    *(uint8_t *)(0x101d5bf40 + 0x645) = 0x58;  /* 0x100cb1790 */
    *(uint8_t *)(0x101d5bf40 + 0x646) = 0x2d;  /* 0x100cb17ac */
    *(uint8_t *)(0x101d5bf40 + 0x647) = 0x20;  /* 0x100cb17b8 */
    *(uint8_t *)(0x101d5bf40 + 0x648) = 0x20;  /* 0x100cb17d4 */
    *(uint8_t *)(0x101d5bf40 + 0x649) = 0xdf;  /* 0x100cb17e8 */
    *(uint8_t *)(0x101d5bf40 + 0x64a) = 0x58;  /* 0x100cb17f4 */
    *(uint8_t *)(0x101d5bf40 + 0x64b) = 0x2e;  /* 0x100cb1804 */
    *(uint8_t *)(0x101d5bf40 + 0x64c) = 0x58;  /* 0x100cb1820 */
    *(uint8_t *)(0x101d5bf40 + 0x64d) = 0x24;  /* 0x100cb1834 */
    *(uint8_t *)(0x101d5bf40 + 0x64e) = 0xdf;  /* 0x100cb1844 */
    *(uint8_t *)(0x101d5bf40 + 0x64f) = 0x20;  /* 0x100cb1854 */
    *(uint8_t *)(0x101d5bf40 + 0x650) = 0x2d;  /* 0x100cb1860 */
    *(uint8_t *)(0x101d5bf40 + 0x651) = 0x20;  /* 0x100cb1874 */
    *(uint8_t *)(0x101d5bf40 + 0x652) = 0x2d;  /* 0x100cb188c */
    *(uint8_t *)(0x101d5bf40 + 0x653) = 0xa7;  /* 0x100cb18ac */
    *(uint8_t *)(0x101d5bf40 + 0x654) = 0x2e;  /* 0x100cb18c0 */
    *(uint8_t *)(0x101d5bf40 + 0x655) = 0x2e;  /* 0x100cb18d0 */
    *(uint8_t *)(0x101d5bf40 + 0x656) = 0x5d;  /* 0x100cb18e4 */
    *(uint8_t *)(0x101d5bf40 + 0x657) = 0x20;  /* 0x100cb1904 */
    *(uint8_t *)(0x101d5bf40 + 0x658) = 0x60;  /* 0x100cb1918 */
    *(uint8_t *)(0x101d5bf40 + 0x659) = 0x70;  /* 0x100cb1930 */
    *(uint8_t *)(0x101d5bf40 + 0x65a) = 0x64;  /* 0x100cb1948 */
    *(uint8_t *)(0x101d5bf40 + 0x65b) = 0x58;  /* 0x100cb1954 */
    *(uint8_t *)(0x101d5bf40 + 0x65c) = 0xd1;  /* 0x100cb1974 */
    *(uint8_t *)(0x101d5bf40 + 0x65d) = 0x58;  /* 0x100cb1980 */
    *(uint8_t *)(0x101d5bf40 + 0x65e) = 0x20;  /* 0x100cb1990 */
    *(uint8_t *)(0x101d5bf40 + 0x65f) = 0x20;  /* 0x100cb19a0 */
    *(uint8_t *)(0x101d5bf40 + 0x660) = 0x20;  /* 0x100cb19bc */
    *(uint8_t *)(0x101d5bf40 + 0x661) = 0xffffff20;  /* 0x100cb19c8 */
    *(uint8_t *)(0x101d5bf40 + 0x662) = 0x58;  /* 0x100cb19d8 */
    *(uint8_t *)(0x101d5bf40 + 0x663) = 0xffffffffffffffff;  /* 0x100cb19f4 */
    *(uint8_t *)(0x101d5bf40 + 0x664) = 0x2e;  /* 0x100cb1a04 */
    *(uint8_t *)(0x101d5bf40 + 0x665) = 0x58;  /* 0x100cb1a14 */
    *(uint8_t *)(0x101d5bf40 + 0x666) = 0x5c;  /* 0x100cb1a28 */
    *(uint8_t *)(0x101d5bf40 + 0x667) = 0xffffff20;  /* 0x100cb1a34 */
    *(uint8_t *)(0x101d5bf40 + 0x668) = 0x2d;  /* 0x100cb1a4c */
    *(uint8_t *)(0x101d5bf40 + 0x669) = 0xdf;  /* 0x100cb1a5c */
    *(uint8_t *)(0x101d5bf40 + 0x66a) = 0x20;  /* 0x100cb1a6c */
    *(uint8_t *)(0x101d5bf40 + 0x66b) = 0x2;  /* 0x100cb1a88 */
    *(uint8_t *)(0x101d5bf40 + 0x66c) = 0x2c;  /* 0x100cb1aa0 */
    *(uint8_t *)(0x101d5bf40 + 0x66d) = 0x20;  /* 0x100cb1abc */
    *(uint8_t *)(0x101d5bf40 + 0x66e) = 0xdf;  /* 0x100cb1ad0 */
    *(uint8_t *)(0x101d5bf40 + 0x66f) = 0x20;  /* 0x100cb1ae0 */
    *(uint8_t *)(0x101d5bf40 + 0x670) = 0x20;  /* 0x100cb1afc */
    *(uint8_t *)(0x101d5bf40 + 0x671) = 0x20;  /* 0x100cb1b10 */
    *(uint8_t *)(0x101d5bf40 + 0x672) = 0x20;  /* 0x100cb1b20 */
    *(uint8_t *)(0x101d5bf40 + 0x673) = 0x7f;  /* 0x100cb1b30 */
    *(uint8_t *)(0x101d5bf40 + 0x674) = 0x20;  /* 0x100cb1b40 */
    *(uint8_t *)(0x101d5bf40 + 0x675) = 0xa7;  /* 0x100cb1b60 */
    *(uint8_t *)(0x101d5bf40 + 0x676) = 0x2e;  /* 0x100cb1b6c */
    *(uint8_t *)(0x101d5bf40 + 0x677) = 0x2e;  /* 0x100cb1b7c */
    *(uint8_t *)(0x101d5bf40 + 0x678) = 0xffffff2e;  /* 0x100cb1b88 */
    *(uint8_t *)(0x101d5bf40 + 0x679) = 0x58;  /* 0x100cb1b9c */
    *(uint8_t *)(0x101d5bf40 + 0x67a) = 0x2d;  /* 0x100cb1ba8 */
    *(uint8_t *)(0x101d5bf40 + 0x67b) = 0x58;  /* 0x100cb1bb4 */
    *(uint8_t *)(0x101d5bf40 + 0x67c) = 0xffffffffffffffee;  /* 0x100cb1bd0 */
    *(uint8_t *)(0x101d5bf40 + 0x67d) = 0x2e;  /* 0x100cb1be0 */
    *(uint8_t *)(0x101d5bf40 + 0x67e) = 0xffffff2e;  /* 0x100cb1bec */
    *(uint8_t *)(0x101d5bf40 + 0x67f) = 0x49;  /* 0x100cb1bfc */
    *(uint8_t *)(0x101d5bf40 + 0x680) = 0x20;  /* 0x100cb1c08 */
    *(uint8_t *)(0x101d5bf40 + 0x681) = 0x20;  /* 0x100cb1c24 */
    *(uint8_t *)(0x101d5bf40 + 0x682) = 0xffffff20;  /* 0x100cb1c30 */
    *(uint8_t *)(0x101d5bf40 + 0x683) = 0x64;  /* 0x100cb1c44 */
    *(uint8_t *)(0x101d5bf40 + 0x684) = 0xffffff20;  /* 0x100cb1c58 */
    *(uint8_t *)(0x101d5bf40 + 0x685) = 0x20;  /* 0x100cb1c64 */
    *(uint8_t *)(0x101d5bf40 + 0x686) = 0x20;  /* 0x100cb1c7c */
    *(uint8_t *)(0x101d5bf40 + 0x687) = 0x20;  /* 0x100cb1c8c */
    *(uint8_t *)(0x101d5bf40 + 0x688) = 0x20;  /* 0x100cb1c9c */
    /* 0x100cb1ca8: bfxil w11, w8, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0x689) = 0xd0;  /* 0x100cb1cac */
    *(uint8_t *)(0x101d5bf40 + 0x68a) = 0xcccccc20;  /* 0x100cb1cb8 */
    *(uint8_t *)(0x101d5bf40 + 0x68b) = 0x20;  /* 0x100cb1ce4 */
    *(uint8_t *)(0x101d5bf40 + 0x68c) = 0x2d;  /* 0x100cb1cf4 */
    *(uint8_t *)(0x101d5bf40 + 0x68d) = 0x20;  /* 0x100cb1d04 */
    *(uint8_t *)(0x101d5bf40 + 0x68e) = 0xdf;  /* 0x100cb1d18 */
    *(uint8_t *)(0x101d5bf40 + 0x68f) = 0x58;  /* 0x100cb1d28 */
    *(uint8_t *)(0x101d5bf40 + 0x690) = 0x2e;  /* 0x100cb1d38 */
    *(uint8_t *)(0x101d5bf40 + 0x691) = 0x2e;  /* 0x100cb1d44 */
    *(uint8_t *)(0x101d5bf40 + 0x692) = 0x2e;  /* 0x100cb1d54 */
    *(uint8_t *)(0x101d5bf40 + 0x693) = 0x2f;  /* 0x100cb1d6c */
    *(uint8_t *)(0x101d5bf40 + 0x694) = 0x2e;  /* 0x100cb1d84 */
    *(uint8_t *)(0x101d5bf40 + 0x695) = 0xd1;  /* 0x100cb1da0 */
    *(uint8_t *)(0x101d5bf40 + 0x696) = 0xa6;  /* 0x100cb1dc4 */
    *(uint8_t *)(0x101d5bf40 + 0x697) = 0x6666662e;  /* 0x100cb1dd0 */
    *(uint8_t *)(0x101d5bf40 + 0x698) = 0x2e;  /* 0x100cb1de8 */
    *(uint8_t *)(0x101d5bf40 + 0x699) = 0xe;  /* 0x100cb1dfc */
    *(uint8_t *)(0x101d5bf40 + 0x69a) = 0x2e;  /* 0x100cb1e14 */
    *(uint8_t *)(0x101d5bf40 + 0x69b) = 0x6666662e;  /* 0x100cb1e20 */
    *(uint8_t *)(0x101d5bf40 + 0x69c) = 0xd1;  /* 0x100cb1e34 */
    *(uint8_t *)(0x101d5bf40 + 0x69d) = 0x3e;  /* 0x100cb1e50 */
    *(uint8_t *)(0x101d5bf40 + 0x69e) = 0x2d;  /* 0x100cb1e5c */
    *(uint8_t *)(0x101d5bf40 + 0x69f) = 0x58;  /* 0x100cb1e6c */
    *(uint8_t *)(0x101d5bf40 + 0x6a0) = 0x2e;  /* 0x100cb1e7c */
    *(uint8_t *)(0x101d5bf40 + 0x6a1) = 0xffffff2e;  /* 0x100cb1e88 */
    *(uint8_t *)(0x101d5bf40 + 0x6a2) = 0x58;  /* 0x100cb1eb0 */
    *(uint8_t *)(0x101d5bf40 + 0x6a3) = 0xdf;  /* 0x100cb1ed0 */
    *(uint8_t *)(0x101d5bf40 + 0x6a4) = 0x20;  /* 0x100cb1edc */
    *(uint8_t *)(0x101d5bf40 + 0x6a5) = 0x20;  /* 0x100cb1eec */
    *(uint8_t *)(0x101d5bf40 + 0x6a6) = 0x20;  /* 0x100cb1ef8 */
    *(uint8_t *)(0x101d5bf40 + 0x6a7) = 0x33;  /* 0x100cb1f1c */
    *(uint8_t *)(0x101d5bf40 + 0x6a8) = 0x58;  /* 0x100cb1f28 */
    *(uint8_t *)(0x101d5bf40 + 0x6a9) = 0x2e;  /* 0x100cb1f34 */
    *(uint8_t *)(0x101d5bf40 + 0x6aa) = 0x2e;  /* 0x100cb1f48 */
    *(uint8_t *)(0x101d5bf40 + 0x6ab) = 0x58;  /* 0x100cb1f58 */
    *(uint8_t *)(0x101d5bf40 + 0x6ac) = 0xa7;  /* 0x100cb1f78 */
    *(uint8_t *)(0x101d5bf40 + 0x6ad) = 0x2e;  /* 0x100cb1f88 */
    *(uint8_t *)(0x101d5bf40 + 0x6ae) = 0x2e;  /* 0x100cb1f94 */
    *(uint8_t *)(0x101d5bf40 + 0x6af) = 0x2e;  /* 0x100cb1fa0 */
    *(uint8_t *)(0x101d5bf40 + 0x6b0) = 0xffffff2e;  /* 0x100cb1fac */
    *(uint8_t *)(0x101d5bf40 + 0x6b1) = 0x2e;  /* 0x100cb1fc8 */
    *(uint8_t *)(0x101d5bf40 + 0x6b2) = 0x2222222e;  /* 0x100cb1fd4 */
    *(uint8_t *)(0x101d5bf40 + 0x6b3) = 0x2e;  /* 0x100cb1fe8 */
    *(uint8_t *)(0x101d5bf40 + 0x6b4) = 0xffffff2e;  /* 0x100cb2000 */
    *(uint8_t *)(0x101d5bf40 + 0x6b5) = 0x2e;  /* 0x100cb2010 */
    *(uint8_t *)(0x101d5bf40 + 0x6b6) = 0x2e;  /* 0x100cb201c */
    *(uint8_t *)(0x101d5bf40 + 0x6b7) = 0x56;  /* 0x100cb2040 */
    *(uint8_t *)(0x101d5bf40 + 0x6b8) = 0x2d;  /* 0x100cb204c */
    *(uint8_t *)(0x101d5bf40 + 0x6b9) = 0xffffff58;  /* 0x100cb2058 */
    *(uint8_t *)(0x101d5bf40 + 0x6ba) = 0xf3;  /* 0x100cb206c */
    *(uint8_t *)(0x101d5bf40 + 0x6bb) = 0xffffff2e;  /* 0x100cb2078 */
    *(uint8_t *)(0x101d5bf40 + 0x6bc) = 0x2e;  /* 0x100cb2094 */
    *(uint8_t *)(0x101d5bf40 + 0x6bd) = 0x2f;  /* 0x100cb20ac */
    *(uint8_t *)(0x101d5bf40 + 0x6be) = 0x7e;  /* 0x100cb20cc */
    *(uint8_t *)(0x101d5bf40 + 0x6bf) = 0x58;  /* 0x100cb20f0 */
    *(uint8_t *)(0x101d5bf40 + 0x6c0) = 0xd6;  /* 0x100cb2100 */
    *(uint8_t *)(0x101d5bf40 + 0x6c1) = 0x20;  /* 0x100cb210c */
    *(uint8_t *)(0x101d5bf40 + 0x6c2) = 0xe1;  /* 0x100cb2124 */
    *(uint8_t *)(0x101d5bf40 + 0x6c3) = 0x20;  /* 0x100cb2130 */
    *(uint8_t *)(0x101d5bf40 + 0x6c4) = 0xb6;  /* 0x100cb2154 */
    *(uint8_t *)(0x101d5bf40 + 0x6c5) = 0x2e;  /* 0x100cb2178 */
    *(uint8_t *)(0x101d5bf40 + 0x6c6) = 0xa7;  /* 0x100cb2194 */
    *(uint8_t *)(0x101d5bf40 + 0x6c7) = 0x20;  /* 0x100cb21ac */
    *(uint8_t *)(0x101d5bf40 + 0x6c8) = 0x20;  /* 0x100cb21bc */
    *(uint8_t *)(0x101d5bf40 + 0x6c9) = 0x2f;  /* 0x100cb21d0 */
    *(uint8_t *)(0x101d5bf40 + 0x6ca) = 0x2d;  /* 0x100cb21e0 */
    *(uint8_t *)(0x101d5bf40 + 0x6cb) = 0x20;  /* 0x100cb21ec */
    *(uint8_t *)(0x101d5bf40 + 0x6cc) = 0x61;  /* 0x100cb2200 */
    *(uint8_t *)(0x101d5bf40 + 0x6cd) = 0x31;  /* 0x100cb2224 */
    *(uint8_t *)(0x101d5bf40 + 0x6ce) = 0x58;  /* 0x100cb2234 */
    *(uint8_t *)(0x101d5bf40 + 0x6cf) = 0x2e;  /* 0x100cb2248 */
    *(uint8_t *)(0x101d5bf40 + 0x6d0) = 0x5f;  /* 0x100cb225c */
    *(uint8_t *)(0x101d5bf40 + 0x6d1) = 0x20;  /* 0x100cb2280 */
    *(uint8_t *)(0x101d5bf40 + 0x6d2) = 0x20;  /* 0x100cb2290 */
    *(uint8_t *)(0x101d5bf40 + 0x6d3) = 0x21;  /* 0x100cb22a4 */
    *(uint8_t *)(0x101d5bf40 + 0x6d4) = 0x20;  /* 0x100cb22b4 */
    *(uint8_t *)(0x101d5bf40 + 0x6d5) = 0x58;  /* 0x100cb22d4 */
    *(uint8_t *)(0x101d5bf40 + 0x6d6) = 0x2222222e;  /* 0x100cb22e0 */
    *(uint8_t *)(0x101d5bf40 + 0x6d7) = 0x58;  /* 0x100cb22ec */
    *(uint8_t *)(0x101d5bf40 + 0x6d8) = 0x66;  /* 0x100cb2304 */
    *(uint8_t *)(0x101d5bf40 + 0x6d9) = 0x20;  /* 0x100cb2314 */
    *(uint8_t *)(0x101d5bf40 + 0x6da) = 0x20;  /* 0x100cb2324 */
    *(uint8_t *)(0x101d5bf40 + 0x6db) = 0x20;  /* 0x100cb2344 */
    *(uint8_t *)(0x101d5bf40 + 0x6dc) = 0x7f;  /* 0x100cb235c */
    *(uint8_t *)(0x101d5bf40 + 0x6dd) = 0x2e;  /* 0x100cb2378 */
    *(uint8_t *)(0x101d5bf40 + 0x6de) = 0x58;  /* 0x100cb238c */
    *(uint8_t *)(0x101d5bf40 + 0x6df) = 0x20;  /* 0x100cb239c */
    *(uint8_t *)(0x101d5bf40 + 0x6e0) = 0x20;  /* 0x100cb23c4 */
    *(uint8_t *)(0x101d5bf40 + 0x6e1) = 0x3e;  /* 0x100cb23d8 */
    *(uint8_t *)(0x101d5bf40 + 0x6e2) = 0x2d;  /* 0x100cb23e8 */
    *(uint8_t *)(0x101d5bf40 + 0x6e3) = 0x20;  /* 0x100cb23f8 */
    *(uint8_t *)(0x101d5bf40 + 0x6e4) = 0x20;  /* 0x100cb2404 */
    *(uint8_t *)(0x101d5bf40 + 0x6e5) = 0x20;  /* 0x100cb2410 */
    *(uint8_t *)(0x101d5bf40 + 0x6e6) = 0x20;  /* 0x100cb2438 */
    *(uint8_t *)(0x101d5bf40 + 0x6e7) = 0xfffffffffffffff7;  /* 0x100cb244c */
    *(uint8_t *)(0x101d5bf40 + 0x6e8) = 0xffffff20;  /* 0x100cb2460 */
    *(uint8_t *)(0x101d5bf40 + 0x6e9) = 0x20;  /* 0x100cb2470 */
    *(uint8_t *)(0x101d5bf40 + 0x6ea) = 0x7a;  /* 0x100cb2488 */
    *(uint8_t *)(0x101d5bf40 + 0x6eb) = 0x77777720;  /* 0x100cb249c */
    *(uint8_t *)(0x101d5bf40 + 0x6ec) = 0xdf;  /* 0x100cb24ac */
    *(uint8_t *)(0x101d5bf40 + 0x6ed) = 0xffffffffffffffe7;  /* 0x100cb24c8 */
    *(uint8_t *)(0x101d5bf40 + 0x6ee) = 0x58;  /* 0x100cb24d4 */
    *(uint8_t *)(0x101d5bf40 + 0x6ef) = 0x2e;  /* 0x100cb24ec */
    *(uint8_t *)(0x101d5bf40 + 0x6f0) = 0xd1;  /* 0x100cb2500 */
    *(uint8_t *)(0x101d5bf40 + 0x6f1) = 0x7f;  /* 0x100cb2518 */
    *(uint8_t *)(0x101d5bf40 + 0x6f2) = 0xffffffffffffffef;  /* 0x100cb252c */
    *(uint8_t *)(0x101d5bf40 + 0x6f3) = 0x58;  /* 0x100cb253c */
    *(uint8_t *)(0x101d5bf40 + 0x6f4) = 0xd2;  /* 0x100cb2554 */
    *(uint8_t *)(0x101d5bf40 + 0x6f5) = 0x5e;  /* 0x100cb2568 */
    *(uint8_t *)(0x101d5bf40 + 0x6f6) = 0x2e;  /* 0x100cb2578 */
    *(uint8_t *)(0x101d5bf40 + 0x6f7) = 0x2e;  /* 0x100cb2594 */
    *(uint8_t *)(0x101d5bf40 + 0x6f8) = 0x2e;  /* 0x100cb25ac */
    *(uint8_t *)(0x101d5bf40 + 0x6f9) = 0x7f;  /* 0x100cb25c4 */
    *(uint8_t *)(0x101d5bf40 + 0x6fa) = 0xffffff58;  /* 0x100cb25d8 */
    *(uint8_t *)(0x101d5bf40 + 0x6fb) = 0x20;  /* 0x100cb25e8 */
    *(uint8_t *)(0x101d5bf40 + 0x6fc) = 0xdf;  /* 0x100cb2610 */
    *(uint8_t *)(0x101d5bf40 + 0x6fd) = 0x20;  /* 0x100cb262c */
    *(uint8_t *)(0x101d5bf40 + 0x6fe) = 0x20;  /* 0x100cb263c */
    *(uint8_t *)(0x101d5bf40 + 0x6ff) = 0x23;  /* 0x100cb2650 */
    *(uint8_t *)(0x101d5bf40 + 0x700) = 0xffffff20;  /* 0x100cb265c */
    *(uint8_t *)(0x101d5bf40 + 0x701) = 0x20;  /* 0x100cb266c */
    *(uint8_t *)(0x101d5bf40 + 0x702) = 0x66666620;  /* 0x100cb2678 */
    *(uint8_t *)(0x101d5bf40 + 0x703) = 0x20;  /* 0x100cb2688 */
    *(uint8_t *)(0x101d5bf40 + 0x704) = 0x20;  /* 0x100cb2698 */
    *(uint8_t *)(0x101d5bf40 + 0x705) = 0xdf;  /* 0x100cb26b4 */
    *(uint8_t *)(0x101d5bf40 + 0x706) = 0xac;  /* 0x100cb26d0 */
    *(uint8_t *)(0x101d5bf40 + 0x707) = 0xffffff20;  /* 0x100cb26dc */
    *(uint8_t *)(0x101d5bf40 + 0x708) = 0x20;  /* 0x100cb26e8 */
    *(uint8_t *)(0x101d5bf40 + 0x709) = 0xa7;  /* 0x100cb2708 */
    *(uint8_t *)(0x101d5bf40 + 0x70a) = 0xaaaaaaed;  /* 0x100cb2724 */
    *(uint8_t *)(0x101d5bf40 + 0x70b) = 0xffffff2e;  /* 0x100cb2730 */
    *(uint8_t *)(0x101d5bf40 + 0x70c) = 0x2e;  /* 0x100cb2740 */
    *(uint8_t *)(0x101d5bf40 + 0x70d) = 0x2e;  /* 0x100cb2750 */
    *(uint8_t *)(0x101d5bf40 + 0x70e) = 0x2e;  /* 0x100cb2760 */
    *(uint8_t *)(0x101d5bf40 + 0x70f) = 0x2e;  /* 0x100cb276c */
    *(uint8_t *)(0x101d5bf40 + 0x710) = 0x2e;  /* 0x100cb2790 */
    *(uint8_t *)(0x101d5bf40 + 0x711) = 0x2e;  /* 0x100cb27a0 */
    *(uint8_t *)(0x101d5bf40 + 0x712) = 0x2e;  /* 0x100cb27ac */
    *(uint8_t *)(0x101d5bf40 + 0x713) = 0x2e;  /* 0x100cb27c4 */
    *(uint8_t *)(0x101d5bf40 + 0x714) = 0x2e;  /* 0x100cb27d8 */
    *(uint8_t *)(0x101d5bf40 + 0x715) = 0x2e;  /* 0x100cb27e4 */
    *(uint8_t *)(0x101d5bf40 + 0x716) = 0xd1;  /* 0x100cb27f8 */
    *(uint8_t *)(0x101d5bf40 + 0x717) = 0x58;  /* 0x100cb2808 */
    *(uint8_t *)(0x101d5bf40 + 0x718) = 0xffffff2d;  /* 0x100cb2828 */
    *(uint8_t *)(0x101d5bf40 + 0x719) = 0xdf;  /* 0x100cb2844 */
    *(uint8_t *)(0x101d5bf40 + 0x71a) = 0x58;  /* 0x100cb2860 */
    *(uint8_t *)(0x101d5bf40 + 0x71b) = 0x5f;  /* 0x100cb2874 */
    *(uint8_t *)(0x101d5bf40 + 0x71c) = 0x20;  /* 0x100cb2884 */
    *(uint8_t *)(0x101d5bf40 + 0x71d) = 0xffffff20;  /* 0x100cb2890 */
    *(uint8_t *)(0x101d5bf40 + 0x71e) = 0x39;  /* 0x100cb28a4 */
    *(uint8_t *)(0x101d5bf40 + 0x71f) = 0x20;  /* 0x100cb28b0 */
    *(uint8_t *)(0x101d5bf40 + 0x720) = 0x20;  /* 0x100cb28cc */
    *(uint8_t *)(0x101d5bf40 + 0x721) = 0x20;  /* 0x100cb28dc */
    *(uint8_t *)(0x101d5bf40 + 0x722) = 0x20;  /* 0x100cb28ec */
    *(uint8_t *)(0x101d5bf40 + 0x723) = 0xffffff58;  /* 0x100cb2904 */
    *(uint8_t *)(0x101d5bf40 + 0x724) = 0x58;  /* 0x100cb2924 */
    *(uint8_t *)(0x101d5bf40 + 0x725) = 0xdf;  /* 0x100cb2940 */
    *(uint8_t *)(0x101d5bf40 + 0x726) = 0x58;  /* 0x100cb2954 */
    *(uint8_t *)(0x101d5bf40 + 0x727) = 0x2e;  /* 0x100cb2964 */
    *(uint8_t *)(0x101d5bf40 + 0x728) = 0xd1;  /* 0x100cb2984 */
    *(uint8_t *)(0x101d5bf40 + 0x729) = 0x2e;  /* 0x100cb2994 */
    *(uint8_t *)(0x101d5bf40 + 0x72a) = 0x2e;  /* 0x100cb29a0 */
    *(uint8_t *)(0x101d5bf40 + 0x72b) = 0x2e;  /* 0x100cb29ac */
    *(uint8_t *)(0x101d5bf40 + 0x72c) = 0x2e;  /* 0x100cb29bc */
    /* 0x100cb29c8: bfxil w8, w11, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0x72d) = 0x57;  /* 0x100cb29cc */
    *(uint8_t *)(0x101d5bf40 + 0x72e) = 0x58;  /* 0x100cb29d8 */
    *(uint8_t *)(0x101d5bf40 + 0x72f) = 0xa7;  /* 0x100cb2a00 */
    *(uint8_t *)(0x101d5bf40 + 0x730) = 0x58;  /* 0x100cb2a10 */
    *(uint8_t *)(0x101d5bf40 + 0x731) = 0x58;  /* 0x100cb2a1c */
    *(uint8_t *)(0x101d5bf40 + 0x732) = 0x2d;  /* 0x100cb2a28 */
    *(uint8_t *)(0x101d5bf40 + 0x733) = 0x58;  /* 0x100cb2a44 */
    *(uint8_t *)(0x101d5bf40 + 0x734) = 0x58;  /* 0x100cb2a68 */
    *(uint8_t *)(0x101d5bf40 + 0x735) = 0x58;  /* 0x100cb2a78 */
    *(uint8_t *)(0x101d5bf40 + 0x736) = 0x58;  /* 0x100cb2a90 */
    *(uint8_t *)(0x101d5bf40 + 0x737) = 0x58;  /* 0x100cb2aa0 */
    *(uint8_t *)(0x101d5bf40 + 0x738) = 0xdb;  /* 0x100cb2abc */
    *(uint8_t *)(0x101d5bf40 + 0x739) = 0x5a;  /* 0x100cb2ad0 */
    *(uint8_t *)(0x101d5bf40 + 0x73a) = 0x2d;  /* 0x100cb2ae0 */
    *(uint8_t *)(0x101d5bf40 + 0x73b) = 0x23;  /* 0x100cb2af8 */
    *(uint8_t *)(0x101d5bf40 + 0x73c) = 0x20;  /* 0x100cb2b10 */
    *(uint8_t *)(0x101d5bf40 + 0x73d) = 0x7d;  /* 0x100cb2b24 */
    *(uint8_t *)(0x101d5bf40 + 0x73e) = 0x58;  /* 0x100cb2b34 */
    *(uint8_t *)(0x101d5bf40 + 0x73f) = 0x2e;  /* 0x100cb2b40 */
    *(uint8_t *)(0x101d5bf40 + 0x740) = 0x58;  /* 0x100cb2b50 */
    *(uint8_t *)(0x101d5bf40 + 0x741) = 0x20;  /* 0x100cb2b5c */
    *(uint8_t *)(0x101d5bf40 + 0x742) = 0x23;  /* 0x100cb2b70 */
    *(uint8_t *)(0x101d5bf40 + 0x743) = 0x20;  /* 0x100cb2b80 */
    *(uint8_t *)(0x101d5bf40 + 0x744) = 0x2d;  /* 0x100cb2b98 */
    *(uint8_t *)(0x101d5bf40 + 0x745) = 0x20;  /* 0x100cb2ba4 */
    *(uint8_t *)(0x101d5bf40 + 0x746) = 0x20;  /* 0x100cb2bb4 */
    *(uint8_t *)(0x101d5bf40 + 0x747) = 0x20;  /* 0x100cb2bc4 */
    *(uint8_t *)(0x101d5bf40 + 0x748) = 0x39;  /* 0x100cb2bd8 */
    *(uint8_t *)(0x101d5bf40 + 0x749) = 0x58;  /* 0x100cb2bec */
    *(uint8_t *)(0x101d5bf40 + 0x74a) = 0x58;  /* 0x100cb2c04 */
    /* 0x100cb2c1c: bfxil w24, w8, #0, #6 */
    *(uint8_t *)(0x101d5bf40 + 0x74b) = 0x11;  /* 0x100cb2c28 */
    *(uint8_t *)(0x101d5bf40 + 0x74c) = 0xeeeeee20;  /* 0x100cb2c34 */
    *(uint8_t *)(0x101d5bf40 + 0x74d) = 0x20;  /* 0x100cb2c48 */
    *(uint8_t *)(0x101d5bf40 + 0x74e) = 0x66666620;  /* 0x100cb2c68 */
    *(uint8_t *)(0x101d5bf40 + 0x74f) = 0x58;  /* 0x100cb2c78 */
    *(uint8_t *)(0x101d5bf40 + 0x750) = 0xd1;  /* 0x100cb2c88 */
    *(uint8_t *)(0x101d5bf40 + 0x751) = 0x85;  /* 0x100cb2c9c */
    *(uint8_t *)(0x101d5bf40 + 0x752) = 0x20;  /* 0x100cb2cac */
    *(uint8_t *)(0x101d5bf40 + 0x753) = 0x20;  /* 0x100cb2cb8 */
    *(uint8_t *)(0x101d5bf40 + 0x754) = 0x20;  /* 0x100cb2cc4 */
    *(uint8_t *)(0x101d5bf40 + 0x755) = 0x20;  /* 0x100cb2cdc */
    *(uint8_t *)(0x101d5bf40 + 0x756) = 0x58;  /* 0x100cb2cec */
    *(uint8_t *)(0x101d5bf40 + 0x757) = 0x58;  /* 0x100cb2d04 */
    *(uint8_t *)(0x101d5bf40 + 0x758) = 0x20;  /* 0x100cb2d10 */
    *(uint8_t *)(0x101d5bf40 + 0x759) = 0xffffff20;  /* 0x100cb2d1c */
    *(uint8_t *)(0x101d5bf40 + 0x75a) = 0x20;  /* 0x100cb2d38 */
    *(uint8_t *)(0x101d5bf40 + 0x75b) = 0x20;  /* 0x100cb2d50 */
    *(uint8_t *)(0x101d5bf40 + 0x75c) = 0x2d;  /* 0x100cb2d5c */
    *(uint8_t *)(0x101d5bf40 + 0x75d) = 0x6f;  /* 0x100cb2d70 */
    *(uint8_t *)(0x101d5bf40 + 0x75e) = 0x20;  /* 0x100cb2d80 */
    *(uint8_t *)(0x101d5bf40 + 0x75f) = 0x32;  /* 0x100cb2d98 */
    *(uint8_t *)(0x101d5bf40 + 0x760) = 0x20;  /* 0x100cb2da4 */
    *(uint8_t *)(0x101d5bf40 + 0x761) = 0x20;  /* 0x100cb2dcc */
    *(uint8_t *)(0x101d5bf40 + 0x762) = 0x25;  /* 0x100cb2de4 */
    *(uint8_t *)(0x101d5bf40 + 0x763) = 0xdf;  /* 0x100cb2df8 */
    *(uint8_t *)(0x101d5bf40 + 0x764) = 0x20;  /* 0x100cb2e08 */
    *(uint8_t *)(0x101d5bf40 + 0x765) = 0x20;  /* 0x100cb2e14 */
    *(uint8_t *)(0x101d5bf40 + 0x766) = 0xffffff20;  /* 0x100cb2e20 */
    *(uint8_t *)(0x101d5bf40 + 0x767) = 0x58;  /* 0x100cb2e2c */
    *(uint8_t *)(0x101d5bf40 + 0x768) = 0xd1;  /* 0x100cb2e58 */
    *(uint8_t *)(0x101d5bf40 + 0x769) = 0x2e;  /* 0x100cb2e68 */
    *(uint8_t *)(0x101d5bf40 + 0x76a) = 0xffffffa1;  /* 0x100cb2e7c */
    *(uint8_t *)(0x101d5bf40 + 0x76b) = 0x2e;  /* 0x100cb2e94 */
    *(uint8_t *)(0x101d5bf40 + 0x76c) = 0x2e;  /* 0x100cb2eb8 */
    *(uint8_t *)(0x101d5bf40 + 0x76d) = 0x99;  /* 0x100cb2ed0 */
    *(uint8_t *)(0x101d5bf40 + 0x76e) = 0xffffff2d;  /* 0x100cb2edc */
    *(uint8_t *)(0x101d5bf40 + 0x76f) = 0x59;  /* 0x100cb2ef0 */
    *(uint8_t *)(0x101d5bf40 + 0x770) = 0x2e;  /* 0x100cb2efc */
    *(uint8_t *)(0x101d5bf40 + 0x771) = 0x2e;  /* 0x100cb2f08 */
    *(uint8_t *)(0x101d5bf40 + 0x772) = 0x2e;  /* 0x100cb2f14 */
    *(uint8_t *)(0x101d5bf40 + 0x773) = 0x9999992e;  /* 0x100cb2f28 */
    *(uint8_t *)(0x101d5bf40 + 0x774) = 0x2e;  /* 0x100cb2f3c */
    *(uint8_t *)(0x101d5bf40 + 0x775) = 0xdb;  /* 0x100cb2f4c */
    *(uint8_t *)(0x101d5bf40 + 0x776) = 0x24;  /* 0x100cb2f60 */
    *(uint8_t *)(0x101d5bf40 + 0x777) = 0x3c;  /* 0x100cb2f74 */
    *(uint8_t *)(0x101d5bf40 + 0x778) = 0x20;  /* 0x100cb2f80 */
    *(uint8_t *)(0x101d5bf40 + 0x779) = 0x20;  /* 0x100cb2f8c */
    *(uint8_t *)(0x101d5bf40 + 0x77a) = 0x6d;  /* 0x100cb2fa4 */
    *(uint8_t *)(0x101d5bf40 + 0x77b) = 0x20;  /* 0x100cb2fb4 */
    *(uint8_t *)(0x101d5bf40 + 0x77c) = 0x20;  /* 0x100cb2fc4 */
    *(uint8_t *)(0x101d5bf40 + 0x77d) = 0x20;  /* 0x100cb2fd0 */
    *(uint8_t *)(0x101d5bf40 + 0x77e) = 0x20;  /* 0x100cb2fdc */
    *(uint8_t *)(0x101d5bf40 + 0x77f) = 0x20;  /* 0x100cb2fec */
    *(uint8_t *)(0x101d5bf40 + 0x780) = 0x3f;  /* 0x100cb3000 */
    *(uint8_t *)(0x101d5bf40 + 0x781) = 0xffffff20;  /* 0x100cb300c */
    *(uint8_t *)(0x101d5bf40 + 0x782) = 0x39;  /* 0x100cb3020 */
    *(uint8_t *)(0x101d5bf40 + 0x783) = 0x20;  /* 0x100cb302c */
    *(uint8_t *)(0x101d5bf40 + 0x784) = 0x58;  /* 0x100cb3044 */
    *(uint8_t *)(0x101d5bf40 + 0x785) = 0xffffffffffffffff;  /* 0x100cb3064 */
    *(uint8_t *)(0x101d5bf40 + 0x786) = 0x7e;  /* 0x100cb307c */
    *(uint8_t *)(0x101d5bf40 + 0x787) = 0x2e;  /* 0x100cb308c */
    *(uint8_t *)(0x101d5bf40 + 0x788) = 0x2e;  /* 0x100cb309c */
    *(uint8_t *)(0x101d5bf40 + 0x789) = 0xffffffffffffffff;  /* 0x100cb30bc */
    *(uint8_t *)(0x101d5bf40 + 0x78a) = 0x2e;  /* 0x100cb30cc */
    *(uint8_t *)(0x101d5bf40 + 0x78b) = 0xd1;  /* 0x100cb30e0 */
    *(uint8_t *)(0x101d5bf40 + 0x78c) = 0xffffff2e;  /* 0x100cb30ec */
    *(uint8_t *)(0x101d5bf40 + 0x78d) = 0x2e;  /* 0x100cb30fc */
    *(uint8_t *)(0x101d5bf40 + 0x78e) = 0x2e;  /* 0x100cb310c */
    *(uint8_t *)(0x101d5bf40 + 0x78f) = 0x2e;  /* 0x100cb3128 */
    *(uint8_t *)(0x101d5bf40 + 0x790) = 0x2e;  /* 0x100cb3144 */
    *(uint8_t *)(0x101d5bf40 + 0x791) = 0x58;  /* 0x100cb315c */
    *(uint8_t *)(0x101d5bf40 + 0x792) = 0x2d;  /* 0x100cb316c */
    *(uint8_t *)(0x101d5bf40 + 0x793) = 0x2d;  /* 0x100cb3180 */
    *(uint8_t *)(0x101d5bf40 + 0x794) = 0x2d;  /* 0x100cb3190 */
    *(uint8_t *)(0x101d5bf40 + 0x795) = 0x2d;  /* 0x100cb31b8 */
    *(uint8_t *)(0x101d5bf40 + 0x796) = 0x2d;  /* 0x100cb31dc */
    *(uint8_t *)(0x101d5bf40 + 0x797) = 0x2d;  /* 0x100cb31f4 */
    *(uint8_t *)(0x101d5bf40 + 0x798) = 0x29;  /* 0x100cb3208 */
    *(uint8_t *)(0x101d5bf40 + 0x799) = 0x7d;  /* 0x100cb3230 */
    *(uint8_t *)(0x101d5bf40 + 0x79a) = 0xd2;  /* 0x100cb3250 */
    *(uint8_t *)(0x101d5bf40 + 0x79b) = 0xd2;  /* 0x100cb3264 */
    *(uint8_t *)(0x101d5bf40 + 0x79c) = 0x6d;  /* 0x100cb3278 */
    *(uint8_t *)(0x101d5bf40 + 0x79d) = 0x2d;  /* 0x100cb329c */
    *(uint8_t *)(0x101d5bf40 + 0x79e) = 0x2d;  /* 0x100cb32a8 */
    *(uint8_t *)(0x101d5bf40 + 0x79f) = 0xd2;  /* 0x100cb32bc */
    *(uint8_t *)(0x101d5bf40 + 0x7a0) = 0x5e;  /* 0x100cb32d0 */
    *(uint8_t *)(0x101d5bf40 + 0x7a1) = 0x9999992e;  /* 0x100cb32dc */
    *(uint8_t *)(0x101d5bf40 + 0x7a2) = 0xffffff2e;  /* 0x100cb32f4 */
    *(uint8_t *)(0x101d5bf40 + 0x7a3) = 0xd1;  /* 0x100cb3308 */
    *(uint8_t *)(0x101d5bf40 + 0x7a4) = 0x58;  /* 0x100cb3318 */
    *(uint8_t *)(0x101d5bf40 + 0x7a5) = 0xffffffffffffffff;  /* 0x100cb3338 */
    *(uint8_t *)(0x101d5bf40 + 0x7a6) = 0x2e;  /* 0x100cb3348 */
    *(uint8_t *)(0x101d5bf40 + 0x7a7) = 0x58;  /* 0x100cb3354 */
    *(uint8_t *)(0x101d5bf40 + 0x7a8) = 0x20;  /* 0x100cb3364 */
    *(uint8_t *)(0x101d5bf40 + 0x7a9) = 0x2a;  /* 0x100cb3378 */
    *(uint8_t *)(0x101d5bf40 + 0x7aa) = 0x64;  /* 0x100cb3390 */
    *(uint8_t *)(0x101d5bf40 + 0x7ab) = 0x20;  /* 0x100cb33a4 */
    *(uint8_t *)(0x101d5bf40 + 0x7ac) = 0x2d;  /* 0x100cb33bc */
    *(uint8_t *)(0x101d5bf40 + 0x7ad) = 0x51;  /* 0x100cb33d0 */
    *(uint8_t *)(0x101d5bf40 + 0x7ae) = 0x2d;  /* 0x100cb33e0 */
    *(uint8_t *)(0x101d5bf40 + 0x7af) = 0xb2;  /* 0x100cb33f8 */
    *(uint8_t *)(0x101d5bf40 + 0x7b0) = 0x7d;  /* 0x100cb3410 */
    *(uint8_t *)(0x101d5bf40 + 0x7b1) = 0x2d;  /* 0x100cb341c */
    *(uint8_t *)(0x101d5bf40 + 0x7b2) = 0x7f;  /* 0x100cb3430 */
    *(uint8_t *)(0x101d5bf40 + 0x7b3) = 0x2d;  /* 0x100cb344c */
    *(uint8_t *)(0x101d5bf40 + 0x7b4) = 0x2d;  /* 0x100cb345c */
    *(uint8_t *)(0x101d5bf40 + 0x7b5) = 0x20;  /* 0x100cb346c */
    *(uint8_t *)(0x101d5bf40 + 0x7b6) = 0x20;  /* 0x100cb3474 */
    *(uint8_t *)(0x101d5bf40 + 0x7b7) = 0xdddddd20;  /* 0x100cb3480 */
    *(uint8_t *)(0x101d5bf40 + 0x7b8) = 0x58;  /* 0x100cb3498 */
    *(uint8_t *)(0x101d5bf40 + 0x7b9) = 0x2e;  /* 0x100cb34a4 */
    *(uint8_t *)(0x101d5bf40 + 0x7ba) = 0x58;  /* 0x100cb34b4 */
    *(uint8_t *)(0x101d5bf40 + 0x7bb) = 0x20;  /* 0x100cb34c0 */
    *(uint8_t *)(0x101d5bf40 + 0x7bc) = 0x20;  /* 0x100cb34d0 */
    *(uint8_t *)(0x101d5bf40 + 0x7bd) = 0x20;  /* 0x100cb34e0 */
    *(uint8_t *)(0x101d5bf40 + 0x7be) = 0x2d;  /* 0x100cb34f4 */
    *(uint8_t *)(0x101d5bf40 + 0x7bf) = 0x20;  /* 0x100cb3510 */
    *(uint8_t *)(0x101d5bf40 + 0x7c0) = 0x20;  /* 0x100cb3524 */
    *(uint8_t *)(0x101d5bf40 + 0x7c1) = 0x20;  /* 0x100cb3530 */
    *(uint8_t *)(0x101d5bf40 + 0x7c2) = 0x20;  /* 0x100cb3540 */
    *(uint8_t *)(0x101d5bf40 + 0x7c3) = 0x20;  /* 0x100cb354c */
    *(uint8_t *)(0x101d5bf40 + 0x7c4) = 0x20;  /* 0x100cb355c */
    *(uint8_t *)(0x101d5bf40 + 0x7c5) = 0x20;  /* 0x100cb3568 */
    *(uint8_t *)(0x101d5bf40 + 0x7c6) = 0x20;  /* 0x100cb3578 */
    *(uint8_t *)(0x101d5bf40 + 0x7c7) = 0x20;  /* 0x100cb3594 */
    *(uint8_t *)(0x101d5bf40 + 0x7c8) = 0x20;  /* 0x100cb35a4 */
    *(uint8_t *)(0x101d5bf40 + 0x7c9) = 0x58;  /* 0x100cb35c0 */
    *(uint8_t *)(0x101d5bf40 + 0x7ca) = 0xd1;  /* 0x100cb35d4 */
    *(uint8_t *)(0x101d5bf40 + 0x7cb) = 0xffffff58;  /* 0x100cb35e0 */
    *(uint8_t *)(0x101d5bf40 + 0x7cc) = 0xffffffffffffffff;  /* 0x100cb35f4 */
    *(uint8_t *)(0x101d5bf40 + 0x7cd) = 0x20;  /* 0x100cb3610 */
    *(uint8_t *)(0x101d5bf40 + 0x7ce) = 0xdf;  /* 0x100cb3630 */
    *(uint8_t *)(0x101d5bf40 + 0x7cf) = 0x20;  /* 0x100cb3640 */
    *(uint8_t *)(0x101d5bf40 + 0x7d0) = 0x20;  /* 0x100cb3658 */
    *(uint8_t *)(0x101d5bf40 + 0x7d1) = 0x20;  /* 0x100cb3668 */
    *(uint8_t *)(0x101d5bf40 + 0x7d2) = 0x57;  /* 0x100cb3684 */
    *(uint8_t *)(0x101d5bf40 + 0x7d3) = 0x3e;  /* 0x100cb3698 */
    *(uint8_t *)(0x101d5bf40 + 0x7d4) = 0x20;  /* 0x100cb36a8 */
    *(uint8_t *)(0x101d5bf40 + 0x7d5) = 0x9b;  /* 0x100cb36c0 */
    *(uint8_t *)(0x101d5bf40 + 0x7d6) = 0x6d;  /* 0x100cb36d4 */
    *(uint8_t *)(0x101d5bf40 + 0x7d7) = 0x33333320;  /* 0x100cb36e8 */
    *(uint8_t *)(0x101d5bf40 + 0x7d8) = 0x20;  /* 0x100cb36f8 */
    *(uint8_t *)(0x101d5bf40 + 0x7d9) = 0xfffffffffffffff1;  /* 0x100cb370c */
    *(uint8_t *)(0x101d5bf40 + 0x7da) = 0x3b;  /* 0x100cb3724 */
    *(uint8_t *)(0x101d5bf40 + 0x7db) = 0x20;  /* 0x100cb3730 */
    *(uint8_t *)(0x101d5bf40 + 0x7dc) = 0x20;  /* 0x100cb3740 */
    *(uint8_t *)(0x101d5bf40 + 0x7dd) = 0x33;  /* 0x100cb3758 */
    *(uint8_t *)(0x101d5bf40 + 0x7de) = 0xffffff20;  /* 0x100cb3764 */
    *(uint8_t *)(0x101d5bf40 + 0x7df) = 0x7c;  /* 0x100cb377c */
    *(uint8_t *)(0x101d5bf40 + 0x7e0) = 0x20;  /* 0x100cb3788 */
    *(uint8_t *)(0x101d5bf40 + 0x7e1) = 0x58;  /* 0x100cb3798 */
    *(uint8_t *)(0x101d5bf40 + 0x7e2) = 0x58;  /* 0x100cb37b0 */
    *(uint8_t *)(0x101d5bf40 + 0x7e3) = 0xffffff58;  /* 0x100cb37bc */
    *(uint8_t *)(0x101d5bf40 + 0x7e4) = 0x58;  /* 0x100cb37cc */
    *(uint8_t *)(0x101d5bf40 + 0x7e5) = 0xffffff58;  /* 0x100cb37d8 */
    *(uint8_t *)(0x101d5bf40 + 0x7e6) = 0x58;  /* 0x100cb37e4 */
    *(uint8_t *)(0x101d5bf40 + 0x7e7) = 0x58;  /* 0x100cb37f4 */
    *(uint8_t *)(0x101d5bf40 + 0x7e8) = 0x2d;  /* 0x100cb3804 */
    *(uint8_t *)(0x101d5bf40 + 0x7e9) = 0xa7;  /* 0x100cb3824 */
    *(uint8_t *)(0x101d5bf40 + 0x7ea) = 0x58;  /* 0x100cb3840 */
    *(uint8_t *)(0x101d5bf40 + 0x7eb) = 0x5d;  /* 0x100cb3860 */
    *(uint8_t *)(0x101d5bf40 + 0x7ec) = 0x58;  /* 0x100cb386c */
    *(uint8_t *)(0x101d5bf40 + 0x7ed) = 0x50;  /* 0x100cb387c */
    *(uint8_t *)(0x101d5bf40 + 0x7ee) = 0x58;  /* 0x100cb3894 */
    *(uint8_t *)(0x101d5bf40 + 0x7ef) = 0x58;  /* 0x100cb38b0 */
    *(uint8_t *)(0x101d5bf40 + 0x7f0) = 0x20;  /* 0x100cb38c8 */
    *(uint8_t *)(0x101d5bf40 + 0x7f1) = 0x20;  /* 0x100cb38e4 */
    *(uint8_t *)(0x101d5bf40 + 0x7f2) = 0xdf;  /* 0x100cb38f8 */
    *(uint8_t *)(0x101d5bf40 + 0x7f3) = 0x20;  /* 0x100cb3904 */
    *(uint8_t *)(0x101d5bf40 + 0x7f4) = 0x20;  /* 0x100cb3910 */
    *(uint8_t *)(0x101d5bf40 + 0x7f5) = 0x20;  /* 0x100cb391c */
    *(uint8_t *)(0x101d5bf40 + 0x7f6) = 0xdf;  /* 0x100cb3938 */
    *(uint8_t *)(0x101d5bf40 + 0x7f7) = 0x20;  /* 0x100cb3944 */
    *(uint8_t *)(0x101d5bf40 + 0x7f8) = 0x20;  /* 0x100cb3950 */
    *(uint8_t *)(0x101d5bf40 + 0x7f9) = 0x20;  /* 0x100cb3960 */
    *(uint8_t *)(0x101d5bf40 + 0x7fa) = 0x2d;  /* 0x100cb3978 */
    *(uint8_t *)(0x101d5bf40 + 0x7fb) = 0xdd;  /* 0x100cb3990 */
    *(uint8_t *)(0x101d5bf40 + 0x7fc) = 0x20;  /* 0x100cb39a0 */
    *(uint8_t *)(0x101d5bf40 + 0x7fd) = 0x20;  /* 0x100cb39b0 */
    *(uint8_t *)(0x101d5bf40 + 0x7fe) = 0x59;  /* 0x100cb39c4 */
    *(uint8_t *)(0x101d5bf40 + 0x7ff) = 0x2e;  /* 0x100cb39dc */
    *(uint8_t *)(0x101d5bf40 + 0x800) = 0x3f;  /* 0x100cb39f4 */
    *(uint8_t *)(0x101d5bf40 + 0x801) = 0xd1;  /* 0x100cb3a08 */
    *(uint8_t *)(0x101d5bf40 + 0x802) = 0x7e;  /* 0x100cb3a1c */
    *(uint8_t *)(0x101d5bf40 + 0x803) = 0x2e;  /* 0x100cb3a34 */
    *(uint8_t *)(0x101d5bf40 + 0x804) = 0x2e;  /* 0x100cb3a54 */
    *(uint8_t *)(0x101d5bf40 + 0x805) = 0x2e;  /* 0x100cb3a60 */
    *(uint8_t *)(0x101d5bf40 + 0x806) = 0x2e;  /* 0x100cb3a6c */
    *(uint8_t *)(0x101d5bf40 + 0x807) = 0x36;  /* 0x100cb3a98 */
    *(uint8_t *)(0x101d5bf40 + 0x808) = 0x2e;  /* 0x100cb3ab8 */
    *(uint8_t *)(0x101d5bf40 + 0x809) = 0xffffff2e;  /* 0x100cb3acc */
    *(uint8_t *)(0x101d5bf40 + 0x80a) = 0xa1;  /* 0x100cb3ae0 */
    *(uint8_t *)(0x101d5bf40 + 0x80b) = 0x20;  /* 0x100cb3b08 */
    *(uint8_t *)(0x101d5bf40 + 0x80c) = 0x2d;  /* 0x100cb3b18 */
    *(uint8_t *)(0x101d5bf40 + 0x80d) = 0xdf;  /* 0x100cb3b2c */
    *(uint8_t *)(0x101d5bf40 + 0x80e) = 0x6a;  /* 0x100cb3b40 */
    *(uint8_t *)(0x101d5bf40 + 0x80f) = 0x2c;  /* 0x100cb3b58 */
    *(uint8_t *)(0x101d5bf40 + 0x810) = 0xef;  /* 0x100cb3b78 */
    *(uint8_t *)(0x101d5bf40 + 0x811) = 0x20;  /* 0x100cb3b84 */
    *(uint8_t *)(0x101d5bf40 + 0x812) = 0x33;  /* 0x100cb3b98 */
    /* 0x100cb3ba0: bfxil w8, w24, #0, #7 */
    *(uint8_t *)(0x101d5bf40 + 0x813) = 0xaaaaaa2a;  /* 0x100cb3ba8 */
    *(uint8_t *)(0x101d5bf40 + 0x814) = 0x20;  /* 0x100cb3bb8 */
    *(uint8_t *)(0x101d5bf40 + 0x815) = 0xdf;  /* 0x100cb3bd0 */
    *(uint8_t *)(0x101d5bf40 + 0x816) = 0x33333320;  /* 0x100cb3bf0 */
    *(uint8_t *)(0x101d5bf40 + 0x817) = 0xeeeeee20;  /* 0x100cb3c10 */
    *(uint8_t *)(0x101d5bf40 + 0x818) = 0x20;  /* 0x100cb3c20 */
    *(uint8_t *)(0x101d5bf40 + 0x819) = 0x20;  /* 0x100cb3c2c */
    *(uint8_t *)(0x101d5bf40 + 0x81a) = 0x7b;  /* 0x100cb3c40 */
    *(uint8_t *)(0x101d5bf40 + 0x81b) = 0x2e;  /* 0x100cb3c5c */
    *(uint8_t *)(0x101d5bf40 + 0x81c) = 0x7e;  /* 0x100cb3c70 */
    *(uint8_t *)(0x101d5bf40 + 0x81d) = 0x58;  /* 0x100cb3c80 */
    *(uint8_t *)(0x101d5bf40 + 0x81e) = 0x74;  /* 0x100cb3c98 */
    *(uint8_t *)(0x101d5bf40 + 0x81f) = 0x58;  /* 0x100cb3cb8 */
    *(uint8_t *)(0x101d5bf40 + 0x820) = 0x2e;  /* 0x100cb3cc4 */
    *(uint8_t *)(0x101d5bf40 + 0x821) = 0xd1;  /* 0x100cb3cd8 */
    *(uint8_t *)(0x101d5bf40 + 0x822) = 0x58;  /* 0x100cb3ce4 */
    *(uint8_t *)(0x101d5bf40 + 0x823) = 0x20;  /* 0x100cb3cf0 */
    *(uint8_t *)(0x101d5bf40 + 0x824) = 0x20;  /* 0x100cb3d00 */
    *(uint8_t *)(0x101d5bf40 + 0x825) = 0x20;  /* 0x100cb3d10 */
    *(uint8_t *)(0x101d5bf40 + 0x826) = 0x2d;  /* 0x100cb3d20 */
    *(uint8_t *)(0x101d5bf40 + 0x827) = 0x20;  /* 0x100cb3d2c */
    *(uint8_t *)(0x101d5bf40 + 0x828) = 0x38;  /* 0x100cb3d4c */
    *(uint8_t *)(0x101d5bf40 + 0x829) = 0x20;  /* 0x100cb3d5c */
    *(uint8_t *)(0x101d5bf40 + 0x82a) = 0x20;  /* 0x100cb3d78 */
    *(uint8_t *)(0x101d5bf40 + 0x82b) = 0x20;  /* 0x100cb3d88 */
    *(uint8_t *)(0x101d5bf40 + 0x82c) = 0x20;  /* 0x100cb3d94 */
    *(uint8_t *)(0x101d5bf40 + 0x82d) = 0x77777720;  /* 0x100cb3da0 */
    /* 0x100cb3dac: bfxil w11, w8, #0, #2 */
    *(uint8_t *)(0x101d5bf40 + 0x82e) = 0xd1;  /* 0x100cb3db0 */
    *(uint8_t *)(0x101d5bf40 + 0x82f) = 0x58;  /* 0x100cb3dbc */
    *(uint8_t *)(0x101d5bf40 + 0x830) = 0x58;  /* 0x100cb3dd4 */
    *(uint8_t *)(0x101d5bf40 + 0x831) = 0x58;  /* 0x100cb3de0 */
    *(uint8_t *)(0x101d5bf40 + 0x832) = 0x58;  /* 0x100cb3df4 */
    *(uint8_t *)(0x101d5bf40 + 0x833) = 0x2e;  /* 0x100cb3e04 */
    *(uint8_t *)(0x101d5bf40 + 0x834) = 0x58;  /* 0x100cb3e20 */
    *(uint8_t *)(0x101d5bf40 + 0x835) = 0x58;  /* 0x100cb3e3c */
    *(uint8_t *)(0x101d5bf40 + 0x836) = 0x11111158;  /* 0x100cb3e48 */
    *(uint8_t *)(0x101d5bf40 + 0x837) = 0x58;  /* 0x100cb3e58 */
    *(uint8_t *)(0x101d5bf40 + 0x838) = 0x2d;  /* 0x100cb3e64 */
    *(uint8_t *)(0x101d5bf40 + 0x839) = 0x34;  /* 0x100cb3e78 */
    *(uint8_t *)(0x101d5bf40 + 0x83a) = 0xffffff20;  /* 0x100cb3e84 */
    *(uint8_t *)(0x101d5bf40 + 0x83b) = 0x20;  /* 0x100cb3ea8 */
    *(uint8_t *)(0x101d5bf40 + 0x83c) = 0x99999920;  /* 0x100cb3eb4 */
    *(uint8_t *)(0x101d5bf40 + 0x83d) = 0x6f;  /* 0x100cb3ec8 */
    *(uint8_t *)(0x101d5bf40 + 0x83e) = 0x20;  /* 0x100cb3ed4 */
    *(uint8_t *)(0x101d5bf40 + 0x83f) = 0x20;  /* 0x100cb3ee4 */
    *(uint8_t *)(0x101d5bf40 + 0x840) = 0x58;  /* 0x100cb3ef4 */
    *(uint8_t *)(0x101d5bf40 + 0x841) = 0x58;  /* 0x100cb3f04 */
    *(uint8_t *)(0x101d5bf40 + 0x842) = 0x58;  /* 0x100cb3f10 */
    *(uint8_t *)(0x101d5bf40 + 0x843) = 0xffffff58;  /* 0x100cb3f1c */
    *(uint8_t *)(0x101d5bf40 + 0x844) = 0x3f;  /* 0x100cb3f30 */
    *(uint8_t *)(0x101d5bf40 + 0x845) = 0x58;  /* 0x100cb3f48 */
    *(uint8_t *)(0x101d5bf40 + 0x846) = 0x58;  /* 0x100cb3f54 */
    *(uint8_t *)(0x101d5bf40 + 0x847) = 0x58;  /* 0x100cb3f60 */
    *(uint8_t *)(0x101d5bf40 + 0x848) = 0x58;  /* 0x100cb3f6c */
    *(uint8_t *)(0x101d5bf40 + 0x849) = 0x6c;  /* 0x100cb3f80 */
    *(uint8_t *)(0x101d5bf40 + 0x84a) = 0x20;  /* 0x100cb3fa0 */
    *(uint8_t *)(0x101d5bf40 + 0x84b) = 0x36;  /* 0x100cb3fbc */
    *(uint8_t *)(0x101d5bf40 + 0x84c) = 0x20;  /* 0x100cb3fc8 */
    *(uint8_t *)(0x101d5bf40 + 0x84d) = 0x9b;  /* 0x100cb3fd8 */
    *(uint8_t *)(0x101d5bf40 + 0x84e) = 0x20;  /* 0x100cb3fe4 */
    *(uint8_t *)(0x101d5bf40 + 0x84f) = 0x20;  /* 0x100cb3ff4 */
    *(uint8_t *)(0x101d5bf40 + 0x850) = 0xffffffffffffffed;  /* 0x100cb4008 */
    *(uint8_t *)(0x101d5bf40 + 0x851) = 0x2d;  /* 0x100cb401c */
    *(uint8_t *)(0x101d5bf40 + 0x852) = 0x2d;  /* 0x100cb402c */
    *(uint8_t *)(0x101d5bf40 + 0x853) = 0x2d;  /* 0x100cb403c */
    *(uint8_t *)(0x101d5bf40 + 0x854) = 0x2d;  /* 0x100cb404c */
    *(uint8_t *)(0x101d5bf40 + 0x855) = 0x2d;  /* 0x100cb405c */
    *(uint8_t *)(0x101d5bf40 + 0x856) = 0x2d;  /* 0x100cb4068 */
    *(uint8_t *)(0x101d5bf40 + 0x857) = 0x3d;  /* 0x100cb4080 */
    *(uint8_t *)(0x101d5bf40 + 0x858) = 0x2d;  /* 0x100cb4090 */
    *(uint8_t *)(0x101d5bf40 + 0x859) = 0x2d;  /* 0x100cb40ac */
    *(uint8_t *)(0x101d5bf40 + 0x85a) = 0x2d;  /* 0x100cb40bc */
    *(uint8_t *)(0x101d5bf40 + 0x85b) = 0x2d;  /* 0x100cb40cc */
    *(uint8_t *)(0x101d5bf40 + 0x85c) = 0x2d;  /* 0x100cb40d8 */
    *(uint8_t *)(0x101d5bf40 + 0x85d) = 0x2d;  /* 0x100cb40e4 */
    *(uint8_t *)(0x101d5bf40 + 0x85e) = 0x2d;  /* 0x100cb40f0 */
    *(uint8_t *)(0x101d5bf40 + 0x85f) = 0x2d;  /* 0x100cb4100 */
    *(uint8_t *)(0x101d5bf40 + 0x860) = 0x2d;  /* 0x100cb410c */
    *(uint8_t *)(0x101d5bf40 + 0x861) = 0x2d;  /* 0x100cb4120 */
    *(uint8_t *)(0x101d5bf40 + 0x862) = 0x2d;  /* 0x100cb4140 */
    *(uint8_t *)(0x101d5bf40 + 0x863) = 0x2d;  /* 0x100cb415c */
    *(uint8_t *)(0x101d5bf40 + 0x864) = 0xd2;  /* 0x100cb4170 */
    *(uint8_t *)(0x101d5bf40 + 0x865) = 0x2d;  /* 0x100cb4180 */
    *(uint8_t *)(0x101d5bf40 + 0x866) = 0x2d;  /* 0x100cb419c */
    *(uint8_t *)(0x101d5bf40 + 0x867) = 0x2d;  /* 0x100cb41ac */
    *(uint8_t *)(0x101d5bf40 + 0x868) = 0x2f;  /* 0x100cb41c4 */
    *(uint8_t *)(0x101d5bf40 + 0x869) = 0x2d;  /* 0x100cb41dc */
    *(uint8_t *)(0x101d5bf40 + 0x86a) = 0xd2;  /* 0x100cb41fc */
    *(uint8_t *)(0x101d5bf40 + 0x86b) = 0x2d;  /* 0x100cb4208 */
    *(uint8_t *)(0x101d5bf40 + 0x86c) = 0xffffff2d;  /* 0x100cb4214 */
    *(uint8_t *)(0x101d5bf40 + 0x86d) = 0x2d;  /* 0x100cb4224 */
    *(uint8_t *)(0x101d5bf40 + 0x86e) = 0x2d;  /* 0x100cb4230 */
    *(uint8_t *)(0x101d5bf40 + 0x86f) = 0x2d;  /* 0x100cb4244 */
    *(uint8_t *)(0x101d5bf40 + 0x870) = 0x2d;  /* 0x100cb4250 */
    *(uint8_t *)(0x101d5bf40 + 0x871) = 0x2d;  /* 0x100cb4260 */
    *(uint8_t *)(0x101d5bf40 + 0x872) = 0xffffff2d;  /* 0x100cb426c */
    *(uint8_t *)(0x101d5bf40 + 0x873) = 0x7f;  /* 0x100cb4280 */
    *(uint8_t *)(0x101d5bf40 + 0x874) = 0x2d;  /* 0x100cb4298 */
    *(uint8_t *)(0x101d5bf40 + 0x875) = 0x20;  /* 0x100cb42a8 */
    *(uint8_t *)(0x101d5bf40 + 0x876) = 0x20;  /* 0x100cb42b8 */
    *(uint8_t *)(0x101d5bf40 + 0x877) = 0xffffffffffffffef;  /* 0x100cb42cc */
    *(uint8_t *)(0x101d5bf40 + 0x878) = 0x20;  /* 0x100cb42dc */
    *(uint8_t *)(0x101d5bf40 + 0x879) = 0x7e;  /* 0x100cb42f4 */
    *(uint8_t *)(0x101d5bf40 + 0x87a) = 0x2e;  /* 0x100cb4308 */
    *(uint8_t *)(0x101d5bf40 + 0x87b) = 0x2e;  /* 0x100cb4318 */
    *(uint8_t *)(0x101d5bf40 + 0x87c) = 0x2e;  /* 0x100cb432c */
    *(uint8_t *)(0x101d5bf40 + 0x87d) = 0x2e;  /* 0x100cb433c */
    *(uint8_t *)(0x101d5bf40 + 0x87e) = 0xd1;  /* 0x100cb4364 */
    *(uint8_t *)(0x101d5bf40 + 0x87f) = 0x6f;  /* 0x100cb437c */
    /* 0x100cb4384: bfxil w8, w23, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x880) = 0xd0;  /* 0x100cb438c */
    *(uint8_t *)(0x101d5bf40 + 0x881) = 0xd1;  /* 0x100cb4398 */
    *(uint8_t *)(0x101d5bf40 + 0x882) = 0x2e;  /* 0x100cb43a8 */
    *(uint8_t *)(0x101d5bf40 + 0x883) = 0x2e;  /* 0x100cb43b8 */
    *(uint8_t *)(0x101d5bf40 + 0x884) = 0x7b;  /* 0x100cb43d0 */
    *(uint8_t *)(0x101d5bf40 + 0x885) = 0x20;  /* 0x100cb43e4 */
    *(uint8_t *)(0x101d5bf40 + 0x886) = 0x2d;  /* 0x100cb43f4 */
    *(uint8_t *)(0x101d5bf40 + 0x887) = 0x2d;  /* 0x100cb440c */
    *(uint8_t *)(0x101d5bf40 + 0x888) = 0x7f;  /* 0x100cb4420 */
    *(uint8_t *)(0x101d5bf40 + 0x889) = 0xdf;  /* 0x100cb443c */
    *(uint8_t *)(0x101d5bf40 + 0x88a) = 0x4444449f;  /* 0x100cb4458 */
    *(uint8_t *)(0x101d5bf40 + 0x88b) = 0x20;  /* 0x100cb4464 */
    *(uint8_t *)(0x101d5bf40 + 0x88c) = 0x20;  /* 0x100cb4474 */
    *(uint8_t *)(0x101d5bf40 + 0x88d) = 0x3d;  /* 0x100cb448c */
    *(uint8_t *)(0x101d5bf40 + 0x88e) = 0xffffff20;  /* 0x100cb44a0 */
    *(uint8_t *)(0x101d5bf40 + 0x88f) = 0x5e;  /* 0x100cb44b8 */
    *(uint8_t *)(0x101d5bf40 + 0x890) = 0x9b;  /* 0x100cb44c8 */
    *(uint8_t *)(0x101d5bf40 + 0x891) = 0xffffffffffffffe7;  /* 0x100cb44dc */
    *(uint8_t *)(0x101d5bf40 + 0x892) = 0x60;  /* 0x100cb44f0 */
    *(uint8_t *)(0x101d5bf40 + 0x893) = 0x3c;  /* 0x100cb4504 */
    *(uint8_t *)(0x101d5bf40 + 0x894) = 0x78;  /* 0x100cb451c */
    *(uint8_t *)(0x101d5bf40 + 0x895) = 0x2e;  /* 0x100cb4540 */
    *(uint8_t *)(0x101d5bf40 + 0x896) = 0xffffffffffffffff;  /* 0x100cb4554 */
    *(uint8_t *)(0x101d5bf40 + 0x897) = 0x20;  /* 0x100cb4564 */
    *(uint8_t *)(0x101d5bf40 + 0x898) = 0x20;  /* 0x100cb4580 */
    *(uint8_t *)(0x101d5bf40 + 0x899) = 0xffffffffffffffdf;  /* 0x100cb4594 */
    *(uint8_t *)(0x101d5bf40 + 0x89a) = 0x2e;  /* 0x100cb45b0 */
    *(uint8_t *)(0x101d5bf40 + 0x89b) = 0x2e;  /* 0x100cb45c0 */
    *(uint8_t *)(0x101d5bf40 + 0x89c) = 0x5f;  /* 0x100cb45d4 */
    *(uint8_t *)(0x101d5bf40 + 0x89d) = 0xffffffffffffffff;  /* 0x100cb45e8 */
    *(uint8_t *)(0x101d5bf40 + 0x89e) = 0x26;  /* 0x100cb4600 */
    *(uint8_t *)(0x101d5bf40 + 0x89f) = 0x20;  /* 0x100cb4610 */
    *(uint8_t *)(0x101d5bf40 + 0x8a0) = 0x2d;  /* 0x100cb462c */
    *(uint8_t *)(0x101d5bf40 + 0x8a1) = 0x20;  /* 0x100cb463c */
    *(uint8_t *)(0x101d5bf40 + 0x8a2) = 0x20;  /* 0x100cb4648 */
    *(uint8_t *)(0x101d5bf40 + 0x8a3) = 0x20;  /* 0x100cb4654 */
    *(uint8_t *)(0x101d5bf40 + 0x8a4) = 0x20;  /* 0x100cb4664 */
    *(uint8_t *)(0x101d5bf40 + 0x8a5) = 0x20;  /* 0x100cb4670 */
    *(uint8_t *)(0x101d5bf40 + 0x8a6) = 0xffffff20;  /* 0x100cb467c */
    *(uint8_t *)(0x101d5bf40 + 0x8a7) = 0x62;  /* 0x100cb4694 */
    *(uint8_t *)(0x101d5bf40 + 0x8a8) = 0x2d;  /* 0x100cb46b4 */
    *(uint8_t *)(0x101d5bf40 + 0x8a9) = 0x58;  /* 0x100cb46c0 */
    *(uint8_t *)(0x101d5bf40 + 0x8aa) = 0x2e;  /* 0x100cb46d0 */
    *(uint8_t *)(0x101d5bf40 + 0x8ab) = 0x6e;  /* 0x100cb46e8 */
    *(uint8_t *)(0x101d5bf40 + 0x8ac) = 0x2e;  /* 0x100cb470c */
    *(uint8_t *)(0x101d5bf40 + 0x8ad) = 0x2e;  /* 0x100cb472c */
    *(uint8_t *)(0x101d5bf40 + 0x8ae) = 0x7f;  /* 0x100cb4744 */
    *(uint8_t *)(0x101d5bf40 + 0x8af) = 0x2e;  /* 0x100cb475c */
    *(uint8_t *)(0x101d5bf40 + 0x8b0) = 0x2e;  /* 0x100cb476c */
    *(uint8_t *)(0x101d5bf40 + 0x8b1) = 0xffffffffffffffdb;  /* 0x100cb4780 */
    *(uint8_t *)(0x101d5bf40 + 0x8b2) = 0x2d;  /* 0x100cb4790 */
    *(uint8_t *)(0x101d5bf40 + 0x8b3) = 0x20;  /* 0x100cb47a8 */
    *(uint8_t *)(0x101d5bf40 + 0x8b4) = 0x20;  /* 0x100cb47b8 */
    *(uint8_t *)(0x101d5bf40 + 0x8b5) = 0x55555520;  /* 0x100cb47c4 */
    *(uint8_t *)(0x101d5bf40 + 0x8b6) = 0x20;  /* 0x100cb47d0 */
    *(uint8_t *)(0x101d5bf40 + 0x8b7) = 0x3f;  /* 0x100cb47e4 */
    *(uint8_t *)(0x101d5bf40 + 0x8b8) = 0x20;  /* 0x100cb47f4 */
    *(uint8_t *)(0x101d5bf40 + 0x8b9) = 0xdf;  /* 0x100cb4814 */
    *(uint8_t *)(0x101d5bf40 + 0x8ba) = 0xffffff58;  /* 0x100cb4820 */
    *(uint8_t *)(0x101d5bf40 + 0x8bb) = 0xffffff2e;  /* 0x100cb482c */
    *(uint8_t *)(0x101d5bf40 + 0x8bc) = 0x2e;  /* 0x100cb483c */
    *(uint8_t *)(0x101d5bf40 + 0x8bd) = 0xffffff2e;  /* 0x100cb4848 */
    *(uint8_t *)(0x101d5bf40 + 0x8be) = 0x6f;  /* 0x100cb485c */
    *(uint8_t *)(0x101d5bf40 + 0x8bf) = 0xffffffffffffffff;  /* 0x100cb4870 */
    *(uint8_t *)(0x101d5bf40 + 0x8c0) = 0x2e;  /* 0x100cb4880 */
    *(uint8_t *)(0x101d5bf40 + 0x8c1) = 0x2e;  /* 0x100cb48a4 */
    *(uint8_t *)(0x101d5bf40 + 0x8c2) = 0x58;  /* 0x100cb48bc */
    *(uint8_t *)(0x101d5bf40 + 0x8c3) = 0x20;  /* 0x100cb48cc */
    *(uint8_t *)(0x101d5bf40 + 0x8c4) = 0x20;  /* 0x100cb48dc */
    *(uint8_t *)(0x101d5bf40 + 0x8c5) = 0x20;  /* 0x100cb48ec */
    *(uint8_t *)(0x101d5bf40 + 0x8c6) = 0x20;  /* 0x100cb48f8 */
    *(uint8_t *)(0x101d5bf40 + 0x8c7) = 0x20;  /* 0x100cb4904 */
    *(uint8_t *)(0x101d5bf40 + 0x8c8) = 0x20;  /* 0x100cb4914 */
    *(uint8_t *)(0x101d5bf40 + 0x8c9) = 0x20;  /* 0x100cb4920 */
    *(uint8_t *)(0x101d5bf40 + 0x8ca) = 0x2d;  /* 0x100cb492c */
    *(uint8_t *)(0x101d5bf40 + 0x8cb) = 0xdf;  /* 0x100cb4944 */
    *(uint8_t *)(0x101d5bf40 + 0x8cc) = 0x20;  /* 0x100cb495c */
    *(uint8_t *)(0x101d5bf40 + 0x8cd) = 0x2;  /* 0x100cb4974 */
    *(uint8_t *)(0x101d5bf40 + 0x8ce) = 0x20;  /* 0x100cb499c */
    *(uint8_t *)(0x101d5bf40 + 0x8cf) = 0x58;  /* 0x100cb49c0 */
    *(uint8_t *)(0x101d5bf40 + 0x8d0) = 0x58;  /* 0x100cb49cc */
    *(uint8_t *)(0x101d5bf40 + 0x8d1) = 0x20;  /* 0x100cb49dc */
    *(uint8_t *)(0x101d5bf40 + 0x8d2) = 0x20;  /* 0x100cb49f4 */
    *(uint8_t *)(0x101d5bf40 + 0x8d3) = 0xd7;  /* 0x100cb4a10 */
    *(uint8_t *)(0x101d5bf40 + 0x8d4) = 0xffffff20;  /* 0x100cb4a1c */
    *(uint8_t *)(0x101d5bf40 + 0x8d5) = 0x20;  /* 0x100cb4a2c */
    *(uint8_t *)(0x101d5bf40 + 0x8d6) = 0xffffffffffffffe1;  /* 0x100cb4a40 */
    *(uint8_t *)(0x101d5bf40 + 0x8d7) = 0x20;  /* 0x100cb4a5c */
    *(uint8_t *)(0x101d5bf40 + 0x8d8) = 0x20;  /* 0x100cb4a74 */
    *(uint8_t *)(0x101d5bf40 + 0x8d9) = 0x20;  /* 0x100cb4a84 */
    *(uint8_t *)(0x101d5bf40 + 0x8da) = 0x20;  /* 0x100cb4a9c */
    *(uint8_t *)(0x101d5bf40 + 0x8db) = 0xffffff20;  /* 0x100cb4ab4 */
    *(uint8_t *)(0x101d5bf40 + 0x8dc) = 0x58;  /* 0x100cb4ac4 */
    *(uint8_t *)(0x101d5bf40 + 0x8dd) = 0x58;  /* 0x100cb4ad0 */
    *(uint8_t *)(0x101d5bf40 + 0x8de) = 0x20;  /* 0x100cb4adc */
    *(uint8_t *)(0x101d5bf40 + 0x8df) = 0xdf;  /* 0x100cb4af4 */
    *(uint8_t *)(0x101d5bf40 + 0x8e0) = 0x72;  /* 0x100cb4b0c */
    *(uint8_t *)(0x101d5bf40 + 0x8e1) = 0x31;  /* 0x100cb4b24 */
    *(uint8_t *)(0x101d5bf40 + 0x8e2) = 0x7f;  /* 0x100cb4b38 */
    *(uint8_t *)(0x101d5bf40 + 0x8e3) = 0x20;  /* 0x100cb4b48 */
    *(uint8_t *)(0x101d5bf40 + 0x8e4) = 0x20;  /* 0x100cb4b54 */
    *(uint8_t *)(0x101d5bf40 + 0x8e5) = 0x20;  /* 0x100cb4b60 */
    *(uint8_t *)(0x101d5bf40 + 0x8e6) = 0xffffff20;  /* 0x100cb4b6c */
    *(uint8_t *)(0x101d5bf40 + 0x8e7) = 0x2e;  /* 0x100cb4b80 */
    *(uint8_t *)(0x101d5bf40 + 0x8e8) = 0x72;  /* 0x100cb4b94 */
    *(uint8_t *)(0x101d5bf40 + 0x8e9) = 0x20;  /* 0x100cb4bac */
    *(uint8_t *)(0x101d5bf40 + 0x8ea) = 0x20;  /* 0x100cb4bd0 */
    *(uint8_t *)(0x101d5bf40 + 0x8eb) = 0x20;  /* 0x100cb4bdc */
    *(uint8_t *)(0x101d5bf40 + 0x8ec) = 0xce;  /* 0x100cb4bf0 */
    *(uint8_t *)(0x101d5bf40 + 0x8ed) = 0x20;  /* 0x100cb4c00 */
    *(uint8_t *)(0x101d5bf40 + 0x8ee) = 0x2d;  /* 0x100cb4c10 */
    *(uint8_t *)(0x101d5bf40 + 0x8ef) = 0x7a;  /* 0x100cb4c28 */
    *(uint8_t *)(0x101d5bf40 + 0x8f0) = 0x20;  /* 0x100cb4c40 */
    *(uint8_t *)(0x101d5bf40 + 0x8f1) = 0x20;  /* 0x100cb4c60 */
    *(uint8_t *)(0x101d5bf40 + 0x8f2) = 0xec;  /* 0x100cb4c78 */
    *(uint8_t *)(0x101d5bf40 + 0x8f3) = 0x58;  /* 0x100cb4c94 */
    *(uint8_t *)(0x101d5bf40 + 0x8f4) = 0x2e;  /* 0x100cb4cb0 */
    *(uint8_t *)(0x101d5bf40 + 0x8f5) = 0x2e;  /* 0x100cb4cc0 */
    *(uint8_t *)(0x101d5bf40 + 0x8f6) = 0xbbbbbb2e;  /* 0x100cb4ccc */
    *(uint8_t *)(0x101d5bf40 + 0x8f7) = 0x4444442e;  /* 0x100cb4cd8 */
    *(uint8_t *)(0x101d5bf40 + 0x8f8) = 0x2e;  /* 0x100cb4ce4 */
    *(uint8_t *)(0x101d5bf40 + 0x8f9) = 0x2e;  /* 0x100cb4cf0 */
    /* 0x100cb4cfc: bfxil w11, w8, #0, #5 */
    *(uint8_t *)(0x101d5bf40 + 0x8fa) = 0xce;  /* 0x100cb4d00 */
    *(uint8_t *)(0x101d5bf40 + 0x8fb) = 0xd1;  /* 0x100cb4d0c */
    *(uint8_t *)(0x101d5bf40 + 0x8fc) = 0xffffffd3;  /* 0x100cb4d28 */
    *(uint8_t *)(0x101d5bf40 + 0x8fd) = 0x2e;  /* 0x100cb4d38 */
    *(uint8_t *)(0x101d5bf40 + 0x8fe) = 0xffffff58;  /* 0x100cb4d44 */
    *(uint8_t *)(0x101d5bf40 + 0x8ff) = 0x20;  /* 0x100cb4d50 */
    *(uint8_t *)(0x101d5bf40 + 0x900) = 0x7f;  /* 0x100cb4d64 */
    *(uint8_t *)(0x101d5bf40 + 0x901) = 0x20;  /* 0x100cb4d74 */
    *(uint8_t *)(0x101d5bf40 + 0x902) = 0x30;  /* 0x100cb4d88 */
    *(uint8_t *)(0x101d5bf40 + 0x903) = 0x20;  /* 0x100cb4d98 */
    *(uint8_t *)(0x101d5bf40 + 0x904) = 0x31;  /* 0x100cb4db0 */
    *(uint8_t *)(0x101d5bf40 + 0x905) = 0x66;  /* 0x100cb4dc8 */
    *(uint8_t *)(0x101d5bf40 + 0x906) = 0x20;  /* 0x100cb4dd8 */
    *(uint8_t *)(0x101d5bf40 + 0x907) = 0x75;  /* 0x100cb4df0 */
    *(uint8_t *)(0x101d5bf40 + 0x908) = 0x2b;  /* 0x100cb4e08 */
    *(uint8_t *)(0x101d5bf40 + 0x909) = 0x20;  /* 0x100cb4e2c */
    *(uint8_t *)(0x101d5bf40 + 0x90a) = 0x20;  /* 0x100cb4e48 */
    *(uint8_t *)(0x101d5bf40 + 0x90b) = 0x20;  /* 0x100cb4e5c */
    *(uint8_t *)(0x101d5bf40 + 0x90c) = 0x20;  /* 0x100cb4e84 */
    *(uint8_t *)(0x101d5bf40 + 0x90d) = 0xdf;  /* 0x100cb4e9c */
    *(uint8_t *)(0x101d5bf40 + 0x90e) = 0x58;  /* 0x100cb4eac */
    *(uint8_t *)(0x101d5bf40 + 0x90f) = 0x58;  /* 0x100cb4ec4 */
    *(uint8_t *)(0x101d5bf40 + 0x910) = 0x26;  /* 0x100cb4ed8 */
    *(uint8_t *)(0x101d5bf40 + 0x911) = 0xb9;  /* 0x100cb4ef4 */
    *(uint8_t *)(0x101d5bf40 + 0x912) = 0x20;  /* 0x100cb4f04 */
    *(uint8_t *)(0x101d5bf40 + 0x913) = 0x20;  /* 0x100cb4f14 */
    *(uint8_t *)(0x101d5bf40 + 0x914) = 0x58;  /* 0x100cb4f2c */
    *(uint8_t *)(0x101d5bf40 + 0x915) = 0x2e;  /* 0x100cb4f44 */
    *(uint8_t *)(0x101d5bf40 + 0x916) = 0x7e;  /* 0x100cb4f58 */
    *(uint8_t *)(0x101d5bf40 + 0x917) = 0x58;  /* 0x100cb4f68 */
    *(uint8_t *)(0x101d5bf40 + 0x918) = 0xdf;  /* 0x100cb4f8c */
    *(uint8_t *)(0x101d5bf40 + 0x919) = 0x20;  /* 0x100cb4f9c */
    *(uint8_t *)(0x101d5bf40 + 0x91a) = 0x2d;  /* 0x100cb4fac */
    *(uint8_t *)(0x101d5bf40 + 0x91b) = 0x20;  /* 0x100cb4fbc */
    *(uint8_t *)(0x101d5bf40 + 0x91c) = 0xdf;  /* 0x100cb4fd4 */
    *(uint8_t *)(0x101d5bf40 + 0x91d) = 0xffffff20;  /* 0x100cb4ff4 */
    *(uint8_t *)(0x101d5bf40 + 0x91e) = 0x20;  /* 0x100cb5004 */
    *(uint8_t *)(0x101d5bf40 + 0x91f) = 0x20;  /* 0x100cb5014 */
    *(uint8_t *)(0x101d5bf40 + 0x920) = 0x20;  /* 0x100cb5024 */
    *(uint8_t *)(0x101d5bf40 + 0x921) = 0x20;  /* 0x100cb5034 */
    *(uint8_t *)(0x101d5bf40 + 0x922) = 0x2d;  /* 0x100cb504c */
    *(uint8_t *)(0x101d5bf40 + 0x923) = 0x20;  /* 0x100cb5064 */
    *(uint8_t *)(0x101d5bf40 + 0x924) = 0xa7;  /* 0x100cb507c */
    *(uint8_t *)(0x101d5bf40 + 0x925) = 0x2e;  /* 0x100cb508c */
    *(uint8_t *)(0x101d5bf40 + 0x926) = 0x2e;  /* 0x100cb509c */
    *(uint8_t *)(0x101d5bf40 + 0x927) = 0x2e;  /* 0x100cb50b4 */
    *(uint8_t *)(0x101d5bf40 + 0x928) = 0x2e;  /* 0x100cb50c0 */
    *(uint8_t *)(0x101d5bf40 + 0x929) = 0x2e;  /* 0x100cb50d8 */
    *(uint8_t *)(0x101d5bf40 + 0x92a) = 0xffffff58;  /* 0x100cb50ec */
    *(uint8_t *)(0x101d5bf40 + 0x92b) = 0x7c;  /* 0x100cb5104 */
    *(uint8_t *)(0x101d5bf40 + 0x92c) = 0x2d;  /* 0x100cb5110 */
    *(uint8_t *)(0x101d5bf40 + 0x92d) = 0x7f;  /* 0x100cb5124 */
    *(uint8_t *)(0x101d5bf40 + 0x92e) = 0x3f;  /* 0x100cb5138 */
    *(uint8_t *)(0x101d5bf40 + 0x92f) = 0xffffff20;  /* 0x100cb5144 */
    *(uint8_t *)(0x101d5bf40 + 0x930) = 0x20;  /* 0x100cb5154 */
    *(uint8_t *)(0x101d5bf40 + 0x931) = 0x20;  /* 0x100cb5160 */
    *(uint8_t *)(0x101d5bf40 + 0x932) = 0xdf;  /* 0x100cb517c */
    *(uint8_t *)(0x101d5bf40 + 0x933) = 0x20;  /* 0x100cb518c */
    *(uint8_t *)(0x101d5bf40 + 0x934) = 0x20;  /* 0x100cb51b4 */
    *(uint8_t *)(0x101d5bf40 + 0x935) = 0x58;  /* 0x100cb51c8 */
    *(uint8_t *)(0x101d5bf40 + 0x936) = 0xd1;  /* 0x100cb51dc */
    *(uint8_t *)(0x101d5bf40 + 0x937) = 0x2e;  /* 0x100cb51f8 */
    *(uint8_t *)(0x101d5bf40 + 0x938) = 0xd1;  /* 0x100cb5218 */
    *(uint8_t *)(0x101d5bf40 + 0x939) = 0x84;  /* 0x100cb5244 */
    *(uint8_t *)(0x101d5bf40 + 0x93a) = 0x1111112e;  /* 0x100cb5250 */
    *(uint8_t *)(0x101d5bf40 + 0x93b) = 0x58;  /* 0x100cb526c */
    *(uint8_t *)(0x101d5bf40 + 0x93c) = 0x20;  /* 0x100cb527c */
    *(uint8_t *)(0x101d5bf40 + 0x93d) = 0x20;  /* 0x100cb5288 */
    *(uint8_t *)(0x101d5bf40 + 0x93e) = 0x20;  /* 0x100cb5294 */
    *(uint8_t *)(0x101d5bf40 + 0x93f) = 0x20;  /* 0x100cb52a4 */
    *(uint8_t *)(0x101d5bf40 + 0x940) = 0x20;  /* 0x100cb52b4 */
    *(uint8_t *)(0x101d5bf40 + 0x941) = 0x20;  /* 0x100cb52c4 */
    *(uint8_t *)(0x101d5bf40 + 0x942) = 0x26;  /* 0x100cb52dc */
    *(uint8_t *)(0x101d5bf40 + 0x943) = 0x2;  /* 0x100cb52f4 */
    *(uint8_t *)(0x101d5bf40 + 0x944) = 0x2d;  /* 0x100cb5304 */
    *(uint8_t *)(0x101d5bf40 + 0x945) = 0x2e;  /* 0x100cb5318 */
    *(uint8_t *)(0x101d5bf40 + 0x946) = 0x20;  /* 0x100cb5324 */
    *(uint8_t *)(0x101d5bf40 + 0x947) = 0x20;  /* 0x100cb533c */
    *(uint8_t *)(0x101d5bf40 + 0x948) = 0x58;  /* 0x100cb534c */
    *(uint8_t *)(0x101d5bf40 + 0x949) = 0x2e;  /* 0x100cb535c */
    *(uint8_t *)(0x101d5bf40 + 0x94a) = 0x58;  /* 0x100cb536c */
    *(uint8_t *)(0x101d5bf40 + 0x94b) = 0x20;  /* 0x100cb537c */
    *(uint8_t *)(0x101d5bf40 + 0x94c) = 0x20;  /* 0x100cb5388 */
    *(uint8_t *)(0x101d5bf40 + 0x94d) = 0x20;  /* 0x100cb5398 */
    *(uint8_t *)(0x101d5bf40 + 0x94e) = 0x20;  /* 0x100cb53b8 */
    *(uint8_t *)(0x101d5bf40 + 0x94f) = 0x20;  /* 0x100cb53dc */
    *(uint8_t *)(0x101d5bf40 + 0x950) = 0x20;  /* 0x100cb53ec */
    *(uint8_t *)(0x101d5bf40 + 0x951) = 0x37;  /* 0x100cb5404 */
    *(uint8_t *)(0x101d5bf40 + 0x952) = 0x37;  /* 0x100cb5418 */
    *(uint8_t *)(0x101d5bf40 + 0x953) = 0x20;  /* 0x100cb5434 */
    *(uint8_t *)(0x101d5bf40 + 0x954) = 0x20;  /* 0x100cb5444 */
    *(uint8_t *)(0x101d5bf40 + 0x955) = 0x20;  /* 0x100cb5454 */
    *(uint8_t *)(0x101d5bf40 + 0x956) = 0x58;  /* 0x100cb5464 */
    *(uint8_t *)(0x101d5bf40 + 0x957) = 0x2e;  /* 0x100cb5474 */
    *(uint8_t *)(0x101d5bf40 + 0x958) = 0x58;  /* 0x100cb5484 */
    *(uint8_t *)(0x101d5bf40 + 0x959) = 0x20;  /* 0x100cb5494 */
    *(uint8_t *)(0x101d5bf40 + 0x95a) = 0xdf;  /* 0x100cb54b4 */
    *(uint8_t *)(0x101d5bf40 + 0x95b) = 0x70;  /* 0x100cb54c8 */
    *(uint8_t *)(0x101d5bf40 + 0x95c) = 0x3f;  /* 0x100cb54dc */
    *(uint8_t *)(0x101d5bf40 + 0x95d) = 0xffffff20;  /* 0x100cb54e8 */
    *(uint8_t *)(0x101d5bf40 + 0x95e) = 0xffffff20;  /* 0x100cb54f4 */
    *(uint8_t *)(0x101d5bf40 + 0x95f) = 0x2e;  /* 0x100cb5508 */
    *(uint8_t *)(0x101d5bf40 + 0x960) = 0x20;  /* 0x100cb5518 */
    *(uint8_t *)(0x101d5bf40 + 0x961) = 0x20;  /* 0x100cb5530 */
    *(uint8_t *)(0x101d5bf40 + 0x962) = 0x20;  /* 0x100cb553c */
    *(uint8_t *)(0x101d5bf40 + 0x963) = 0x20;  /* 0x100cb554c */
    *(uint8_t *)(0x101d5bf40 + 0x964) = 0xdf;  /* 0x100cb555c */
    *(uint8_t *)(0x101d5bf40 + 0x965) = 0x20;  /* 0x100cb556c */
    *(uint8_t *)(0x101d5bf40 + 0x966) = 0x20;  /* 0x100cb557c */
    *(uint8_t *)(0x101d5bf40 + 0x967) = 0x66666620;  /* 0x100cb5588 */
    *(uint8_t *)(0x101d5bf40 + 0x968) = 0x2d;  /* 0x100cb5598 */
    *(uint8_t *)(0x101d5bf40 + 0x969) = 0xffffff20;  /* 0x100cb55a4 */
    *(uint8_t *)(0x101d5bf40 + 0x96a) = 0x20;  /* 0x100cb55b0 */
    *(uint8_t *)(0x101d5bf40 + 0x96b) = 0x2c;  /* 0x100cb55c8 */
    *(uint8_t *)(0x101d5bf40 + 0x96c) = 0x20;  /* 0x100cb55e0 */
    *(uint8_t *)(0x101d5bf40 + 0x96d) = 0x20;  /* 0x100cb55fc */
    *(uint8_t *)(0x101d5bf40 + 0x96e) = 0x7f;  /* 0x100cb5610 */
    *(uint8_t *)(0x101d5bf40 + 0x96f) = 0xdf;  /* 0x100cb5630 */
    *(uint8_t *)(0x101d5bf40 + 0x970) = 0x2e;  /* 0x100cb5640 */
    *(uint8_t *)(0x101d5bf40 + 0x971) = 0x2e;  /* 0x100cb564c */
    *(uint8_t *)(0x101d5bf40 + 0x972) = 0x2e;  /* 0x100cb5658 */
    *(uint8_t *)(0x101d5bf40 + 0x973) = 0x2e;  /* 0x100cb5664 */
    *(uint8_t *)(0x101d5bf40 + 0x974) = 0x2e;  /* 0x100cb5674 */
    *(uint8_t *)(0x101d5bf40 + 0x975) = 0x2e;  /* 0x100cb5684 */
    *(uint8_t *)(0x101d5bf40 + 0x976) = 0x2e;  /* 0x100cb56a0 */
    *(uint8_t *)(0x101d5bf40 + 0x977) = 0x58;  /* 0x100cb56b0 */
    *(uint8_t *)(0x101d5bf40 + 0x978) = 0x3c;  /* 0x100cb56c4 */
    *(uint8_t *)(0x101d5bf40 + 0x979) = 0x70;  /* 0x100cb56d8 */
    *(uint8_t *)(0x101d5bf40 + 0x97a) = 0x3f;  /* 0x100cb56f0 */
    *(uint8_t *)(0x101d5bf40 + 0x97b) = 0xffffff20;  /* 0x100cb56fc */
    *(uint8_t *)(0x101d5bf40 + 0x97c) = 0x20;  /* 0x100cb570c */
    *(uint8_t *)(0x101d5bf40 + 0x97d) = 0xffffffffffffffef;  /* 0x100cb5720 */
    *(uint8_t *)(0x101d5bf40 + 0x97e) = 0x20;  /* 0x100cb572c */
    *(uint8_t *)(0x101d5bf40 + 0x97f) = 0x20;  /* 0x100cb573c */
    *(uint8_t *)(0x101d5bf40 + 0x980) = 0x74;  /* 0x100cb5754 */
    *(uint8_t *)(0x101d5bf40 + 0x981) = 0x20;  /* 0x100cb5764 */
    *(uint8_t *)(0x101d5bf40 + 0x982) = 0xdf;  /* 0x100cb5784 */
    *(uint8_t *)(0x101d5bf40 + 0x983) = 0x20;  /* 0x100cb5794 */
    *(uint8_t *)(0x101d5bf40 + 0x984) = 0xffffff20;  /* 0x100cb57a0 */
    /* 0x100cb57b0: bfxil w8, w11, #0, #7 */
    *(uint8_t *)(0x101d5bf40 + 0x985) = 0x80;  /* 0x100cb57b8 */
    *(uint8_t *)(0x101d5bf40 + 0x986) = 0xbbbbbb20;  /* 0x100cb57c4 */
    *(uint8_t *)(0x101d5bf40 + 0x987) = 0xffffff20;  /* 0x100cb57d0 */
    *(uint8_t *)(0x101d5bf40 + 0x988) = 0xaaaaaa20;  /* 0x100cb57dc */
    *(uint8_t *)(0x101d5bf40 + 0x989) = 0xffffff20;  /* 0x100cb57e8 */
    *(uint8_t *)(0x101d5bf40 + 0x98a) = 0x2;  /* 0x100cb5808 */
    *(uint8_t *)(0x101d5bf40 + 0x98b) = 0x20;  /* 0x100cb5820 */
    *(uint8_t *)(0x101d5bf40 + 0x98c) = 0x20;  /* 0x100cb5830 */
    *(uint8_t *)(0x101d5bf40 + 0x98d) = 0x20;  /* 0x100cb583c */
    *(uint8_t *)(0x101d5bf40 + 0x98e) = 0x58;  /* 0x100cb5848 */
    *(uint8_t *)(0x101d5bf40 + 0x98f) = 0x2e;  /* 0x100cb5858 */
    *(uint8_t *)(0x101d5bf40 + 0x990) = 0x2e;  /* 0x100cb5870 */
    *(uint8_t *)(0x101d5bf40 + 0x991) = 0x58;  /* 0x100cb5880 */
    *(uint8_t *)(0x101d5bf40 + 0x992) = 0x20;  /* 0x100cb588c */
    *(uint8_t *)(0x101d5bf40 + 0x993) = 0x20;  /* 0x100cb589c */
    *(uint8_t *)(0x101d5bf40 + 0x994) = 0x2d;  /* 0x100cb58ac */
    *(uint8_t *)(0x101d5bf40 + 0x995) = 0x20;  /* 0x100cb58c4 */
    *(uint8_t *)(0x101d5bf40 + 0x996) = 0x9b;  /* 0x100cb58e0 */
    *(uint8_t *)(0x101d5bf40 + 0x997) = 0xdf;  /* 0x100cb58f4 */
    *(uint8_t *)(0x101d5bf40 + 0x998) = 0x20;  /* 0x100cb5904 */
    *(uint8_t *)(0x101d5bf40 + 0x999) = 0x20;  /* 0x100cb5914 */
    *(uint8_t *)(0x101d5bf40 + 0x99a) = 0x20;  /* 0x100cb5924 */
    *(uint8_t *)(0x101d5bf40 + 0x99b) = 0x20;  /* 0x100cb5934 */
    *(uint8_t *)(0x101d5bf40 + 0x99c) = 0x2d;  /* 0x100cb5944 */
    *(uint8_t *)(0x101d5bf40 + 0x99d) = 0x20;  /* 0x100cb5950 */
    *(uint8_t *)(0x101d5bf40 + 0x99e) = 0x20;  /* 0x100cb5960 */
    *(uint8_t *)(0x101d5bf40 + 0x99f) = 0x58;  /* 0x100cb5978 */
    *(uint8_t *)(0x101d5bf40 + 0x9a0) = 0x2e;  /* 0x100cb5990 */
    *(uint8_t *)(0x101d5bf40 + 0x9a1) = 0x2e;  /* 0x100cb59a4 */
    *(uint8_t *)(0x101d5bf40 + 0x9a2) = 0x2e;  /* 0x100cb59b4 */
    *(uint8_t *)(0x101d5bf40 + 0x9a3) = 0x58;  /* 0x100cb59c8 */
    *(uint8_t *)(0x101d5bf40 + 0x9a4) = 0x20;  /* 0x100cb59d8 */
    *(uint8_t *)(0x101d5bf40 + 0x9a5) = 0x20;  /* 0x100cb59e8 */
    *(uint8_t *)(0x101d5bf40 + 0x9a6) = 0xcccccc2d;  /* 0x100cb59f4 */
    *(uint8_t *)(0x101d5bf40 + 0x9a7) = 0x20;  /* 0x100cb5a04 */
    *(uint8_t *)(0x101d5bf40 + 0x9a8) = 0x20;  /* 0x100cb5a14 */
    *(uint8_t *)(0x101d5bf40 + 0x9a9) = 0x31;  /* 0x100cb5a34 */
    *(uint8_t *)(0x101d5bf40 + 0x9aa) = 0x20;  /* 0x100cb5a40 */
    *(uint8_t *)(0x101d5bf40 + 0x9ab) = 0xcccccc20;  /* 0x100cb5a50 */
    *(uint8_t *)(0x101d5bf40 + 0x9ac) = 0x11111120;  /* 0x100cb5a5c */
    *(uint8_t *)(0x101d5bf40 + 0x9ad) = 0x68;  /* 0x100cb5a70 */
    *(uint8_t *)(0x101d5bf40 + 0x9ae) = 0x20;  /* 0x100cb5a80 */
    *(uint8_t *)(0x101d5bf40 + 0x9af) = 0x20;  /* 0x100cb5a8c */
    *(uint8_t *)(0x101d5bf40 + 0x9b0) = 0x5b;  /* 0x100cb5aa4 */
    *(uint8_t *)(0x101d5bf40 + 0x9b1) = 0x2e;  /* 0x100cb5ab0 */
    *(uint8_t *)(0x101d5bf40 + 0x9b2) = 0x2f;  /* 0x100cb5ac8 */
    *(uint8_t *)(0x101d5bf40 + 0x9b3) = 0xd1;  /* 0x100cb5ae8 */
    *(uint8_t *)(0x101d5bf40 + 0x9b4) = 0x58;  /* 0x100cb5af8 */
    *(uint8_t *)(0x101d5bf40 + 0x9b5) = 0x20;  /* 0x100cb5b08 */
    *(uint8_t *)(0x101d5bf40 + 0x9b6) = 0x39;  /* 0x100cb5b1c */
    *(uint8_t *)(0x101d5bf40 + 0x9b7) = 0x78;  /* 0x100cb5b30 */
    *(uint8_t *)(0x101d5bf40 + 0x9b8) = 0xffffff20;  /* 0x100cb5b3c */
    *(uint8_t *)(0x101d5bf40 + 0x9b9) = 0x20;  /* 0x100cb5b4c */
    *(uint8_t *)(0x101d5bf40 + 0x9ba) = 0x20;  /* 0x100cb5b6c */
    *(uint8_t *)(0x101d5bf40 + 0x9bb) = 0x20;  /* 0x100cb5b78 */
    *(uint8_t *)(0x101d5bf40 + 0x9bc) = 0x39;  /* 0x100cb5b8c */
    *(uint8_t *)(0x101d5bf40 + 0x9bd) = 0xffffffffffffffec;  /* 0x100cb5ba0 */
    *(uint8_t *)(0x101d5bf40 + 0x9be) = 0x2d;  /* 0x100cb5bac */
    *(uint8_t *)(0x101d5bf40 + 0x9bf) = 0x20;  /* 0x100cb5bbc */
    *(uint8_t *)(0x101d5bf40 + 0x9c0) = 0x20;  /* 0x100cb5bcc */
    *(uint8_t *)(0x101d5bf40 + 0x9c1) = 0x33333358;  /* 0x100cb5bd8 */
    *(uint8_t *)(0x101d5bf40 + 0x9c2) = 0x2e;  /* 0x100cb5bf0 */
    *(uint8_t *)(0x101d5bf40 + 0x9c3) = 0xd1;  /* 0x100cb5c04 */
    *(uint8_t *)(0x101d5bf40 + 0x9c4) = 0x58;  /* 0x100cb5c10 */
    *(uint8_t *)(0x101d5bf40 + 0x9c5) = 0x20;  /* 0x100cb5c1c */
    *(uint8_t *)(0x101d5bf40 + 0x9c6) = 0x20;  /* 0x100cb5c28 */
    *(uint8_t *)(0x101d5bf40 + 0x9c7) = 0xa8;  /* 0x100cb5c40 */
    *(uint8_t *)(0x101d5bf40 + 0x9c8) = 0x20;  /* 0x100cb5c4c */
    /* 0x100cb5c58: bfxil w8, w11, #0, #6 */
    *(uint8_t *)(0x101d5bf40 + 0x9c9) = 0x1f;  /* 0x100cb5c5c */
    *(uint8_t *)(0x101d5bf40 + 0x9ca) = 0x79;  /* 0x100cb5c70 */
    *(uint8_t *)(0x101d5bf40 + 0x9cb) = 0x20;  /* 0x100cb5c80 */
    *(uint8_t *)(0x101d5bf40 + 0x9cc) = 0x20;  /* 0x100cb5c90 */
    *(uint8_t *)(0x101d5bf40 + 0x9cd) = 0x20;  /* 0x100cb5ca0 */
    *(uint8_t *)(0x101d5bf40 + 0x9ce) = 0x20;  /* 0x100cb5cb0 */
    *(uint8_t *)(0x101d5bf40 + 0x9cf) = 0x20;  /* 0x100cb5cc0 */
    *(uint8_t *)(0x101d5bf40 + 0x9d0) = 0x58;  /* 0x100cb5ccc */
    *(uint8_t *)(0x101d5bf40 + 0x9d1) = 0x2e;  /* 0x100cb5cdc */
    *(uint8_t *)(0x101d5bf40 + 0x9d2) = 0x7f;  /* 0x100cb5cf4 */
    *(uint8_t *)(0x101d5bf40 + 0x9d3) = 0x58;  /* 0x100cb5d04 */
    *(uint8_t *)(0x101d5bf40 + 0x9d4) = 0x20;  /* 0x100cb5d20 */
    *(uint8_t *)(0x101d5bf40 + 0x9d5) = 0x20;  /* 0x100cb5d30 */
    *(uint8_t *)(0x101d5bf40 + 0x9d6) = 0x2d;  /* 0x100cb5d40 */
    *(uint8_t *)(0x101d5bf40 + 0x9d7) = 0x20;  /* 0x100cb5d54 */
    *(uint8_t *)(0x101d5bf40 + 0x9d8) = 0x20;  /* 0x100cb5d64 */
    *(uint8_t *)(0x101d5bf40 + 0x9d9) = 0x20;  /* 0x100cb5d78 */
    *(uint8_t *)(0x101d5bf40 + 0x9da) = 0x57;  /* 0x100cb5d98 */
    *(uint8_t *)(0x101d5bf40 + 0x9db) = 0x20;  /* 0x100cb5da8 */
    *(uint8_t *)(0x101d5bf40 + 0x9dc) = 0x64;  /* 0x100cb5dc0 */
    *(uint8_t *)(0x101d5bf40 + 0x9dd) = 0x36;  /* 0x100cb5dd8 */
    *(uint8_t *)(0x101d5bf40 + 0x9de) = 0x20;  /* 0x100cb5df4 */
    *(uint8_t *)(0x101d5bf40 + 0x9df) = 0x20;  /* 0x100cb5e0c */
    *(uint8_t *)(0x101d5bf40 + 0x9e0) = 0x20;  /* 0x100cb5e18 */
    *(uint8_t *)(0x101d5bf40 + 0x9e1) = 0x20;  /* 0x100cb5e24 */
    *(uint8_t *)(0x101d5bf40 + 0x9e2) = 0x5a;  /* 0x100cb5e38 */
    *(uint8_t *)(0x101d5bf40 + 0x9e3) = 0x60;  /* 0x100cb5e4c */
    *(uint8_t *)(0x101d5bf40 + 0x9e4) = 0x2b;  /* 0x100cb5e64 */
    *(uint8_t *)(0x101d5bf40 + 0x9e5) = 0x20;  /* 0x100cb5e80 */
    *(uint8_t *)(0x101d5bf40 + 0x9e6) = 0x20;  /* 0x100cb5e98 */
    *(uint8_t *)(0x101d5bf40 + 0x9e7) = 0x13;  /* 0x100cb5eb0 */
    /* 0x100cb5ec4: bfxil w23, w24, #0, #3 */
    *(uint8_t *)(0x101d5bf40 + 0x9e8) = 0x5f;  /* 0x100cb5ec8 */
    *(uint8_t *)(0x101d5bf40 + 0x9e9) = 0x2e;  /* 0x100cb5ee0 */
    *(uint8_t *)(0x101d5bf40 + 0x9ea) = 0x2e;  /* 0x100cb5eec */
    *(uint8_t *)(0x101d5bf40 + 0x9eb) = 0xffffff2e;  /* 0x100cb5ef8 */
    *(uint8_t *)(0x101d5bf40 + 0x9ec) = 0x2e;  /* 0x100cb5f14 */
    *(uint8_t *)(0x101d5bf40 + 0x9ed) = 0x2e;  /* 0x100cb5f20 */
    *(uint8_t *)(0x101d5bf40 + 0x9ee) = 0xffffffffffffffef;  /* 0x100cb5f34 */
    *(uint8_t *)(0x101d5bf40 + 0x9ef) = 0x2e;  /* 0x100cb5f44 */
    *(uint8_t *)(0x101d5bf40 + 0x9f0) = 0x2e;  /* 0x100cb5f50 */
    *(uint8_t *)(0x101d5bf40 + 0x9f1) = 0x58;  /* 0x100cb5f5c */
    *(uint8_t *)(0x101d5bf40 + 0x9f2) = 0x99999920;  /* 0x100cb5f68 */
    *(uint8_t *)(0x101d5bf40 + 0x9f3) = 0x20;  /* 0x100cb5f88 */
    *(uint8_t *)(0x101d5bf40 + 0x9f4) = 0xea;  /* 0x100cb5fa0 */
    *(uint8_t *)(0x101d5bf40 + 0x9f5) = 0x20;  /* 0x100cb5fac */
    *(uint8_t *)(0x101d5bf40 + 0x9f6) = 0x20;  /* 0x100cb5fb8 */
    *(uint8_t *)(0x101d5bf40 + 0x9f7) = 0x20;  /* 0x100cb5fc4 */
    *(uint8_t *)(0x101d5bf40 + 0x9f8) = 0x20;  /* 0x100cb5fe0 */
    *(uint8_t *)(0x101d5bf40 + 0x9f9) = 0x60;  /* 0x100cb5ff4 */
    *(uint8_t *)(0x101d5bf40 + 0x9fa) = 0xd1;  /* 0x100cb600c */
    *(uint8_t *)(0x101d5bf40 + 0x9fb) = 0x3d;  /* 0x100cb6020 */
    *(uint8_t *)(0x101d5bf40 + 0x9fc) = 0x20;  /* 0x100cb6030 */
    *(uint8_t *)(0x101d5bf40 + 0x9fd) = 0x77;  /* 0x100cb6048 */
    *(uint8_t *)(0x101d5bf40 + 0x9fe) = 0x20;  /* 0x100cb6060 */
    *(uint8_t *)(0x101d5bf40 + 0x9ff) = 0x40;  /* 0x100cb607c */
    *(uint8_t *)(0x101d5bf40 + 0xa00) = 0x20;  /* 0x100cb608c */
    *(uint8_t *)(0x101d5bf40 + 0xa01) = 0x20;  /* 0x100cb609c */
    *(uint8_t *)(0x101d5bf40 + 0xa02) = 0xfffffffffffffff3;  /* 0x100cb60b0 */
    *(uint8_t *)(0x101d5bf40 + 0xa03) = 0x2e;  /* 0x100cb60c8 */
    *(uint8_t *)(0x101d5bf40 + 0xa04) = 0x28;  /* 0x100cb60dc */
    *(uint8_t *)(0x101d5bf40 + 0xa05) = 0x20;  /* 0x100cb60e8 */
    *(uint8_t *)(0x101d5bf40 + 0xa06) = 0x62;  /* 0x100cb6100 */
    *(uint8_t *)(0x101d5bf40 + 0xa07) = 0x20;  /* 0x100cb6110 */
    *(uint8_t *)(0x101d5bf40 + 0xa08) = 0x20;  /* 0x100cb6120 */
    *(uint8_t *)(0x101d5bf40 + 0xa09) = 0x7a;  /* 0x100cb6138 */
    *(uint8_t *)(0x101d5bf40 + 0xa0a) = 0xfffffffffffffffb;  /* 0x100cb614c */
    *(uint8_t *)(0x101d5bf40 + 0xa0b) = 0x20;  /* 0x100cb616c */
    *(uint8_t *)(0x101d5bf40 + 0xa0c) = 0x20;  /* 0x100cb6184 */
    *(uint8_t *)(0x101d5bf40 + 0xa0d) = 0x20;  /* 0x100cb6194 */
    *(uint8_t *)(0x101d5bf40 + 0xa0e) = 0x2d;  /* 0x100cb61a4 */
    *(uint8_t *)(0x101d5bf40 + 0xa0f) = 0x20;  /* 0x100cb61b0 */
    *(uint8_t *)(0x101d5bf40 + 0xa10) = 0x20;  /* 0x100cb61cc */
    *(uint8_t *)(0x101d5bf40 + 0xa11) = 0x20;  /* 0x100cb61dc */
    *(uint8_t *)(0x101d5bf40 + 0xa12) = 0x20;  /* 0x100cb61ec */
    *(uint8_t *)(0x101d5bf40 + 0xa13) = 0x7f;  /* 0x100cb6200 */
    *(uint8_t *)(0x101d5bf40 + 0xa14) = 0x20;  /* 0x100cb6210 */
    *(uint8_t *)(0x101d5bf40 + 0xa15) = 0x20;  /* 0x100cb621c */
    *(uint8_t *)(0x101d5bf40 + 0xa16) = 0x2d;  /* 0x100cb6234 */
    *(uint8_t *)(0x101d5bf40 + 0xa17) = 0x2f;  /* 0x100cb6244 */
    *(uint8_t *)(0x101d5bf40 + 0xa18) = 0x20;  /* 0x100cb6254 */
    *(uint8_t *)(0x101d5bf40 + 0xa19) = 0x20;  /* 0x100cb626c */
    *(uint8_t *)(0x101d5bf40 + 0xa1a) = 0xa7;  /* 0x100cb628c */
    *(uint8_t *)(0x101d5bf40 + 0xa1b) = 0x2e;  /* 0x100cb62a8 */
    *(uint8_t *)(0x101d5bf40 + 0xa1c) = 0xd0;  /* 0x100cb62bc */
    *(uint8_t *)(0x101d5bf40 + 0xa1d) = 0x20;  /* 0x100cb62cc */
    *(uint8_t *)(0x101d5bf40 + 0xa1e) = 0x24;  /* 0x100cb62e4 */
    *(uint8_t *)(0x101d5bf40 + 0xa1f) = 0x20;  /* 0x100cb62f4 */
    *(uint8_t *)(0x101d5bf40 + 0xa20) = 0x2d;  /* 0x100cb630c */
    *(uint8_t *)(0x101d5bf40 + 0xa21) = 0x20;  /* 0x100cb6338 */
    *(uint8_t *)(0x101d5bf40 + 0xa22) = 0x20;  /* 0x100cb6344 */
    *(uint8_t *)(0x101d5bf40 + 0xa23) = 0xdf;  /* 0x100cb6358 */
    *(uint8_t *)(0x101d5bf40 + 0xa24) = 0x20;  /* 0x100cb6368 */
    *(uint8_t *)(0x101d5bf40 + 0xa25) = 0x20;  /* 0x100cb6374 */
    *(uint8_t *)(0x101d5bf40 + 0xa26) = 0x20;  /* 0x100cb6384 */
    *(uint8_t *)(0x101d5bf40 + 0xa27) = 0x20;  /* 0x100cb6390 */
    *(uint8_t *)(0x101d5bf40 + 0xa28) = 0x26;  /* 0x100cb63a8 */
    *(uint8_t *)(0x101d5bf40 + 0xa29) = 0x62;  /* 0x100cb63c0 */
    *(uint8_t *)(0x101d5bf40 + 0xa2a) = 0x20;  /* 0x100cb63d0 */
    *(uint8_t *)(0x101d5bf40 + 0xa2b) = 0xcccccc58;  /* 0x100cb63f0 */
    *(uint8_t *)(0x101d5bf40 + 0xa2c) = 0x2e;  /* 0x100cb6400 */
    *(uint8_t *)(0x101d5bf40 + 0xa2d) = 0x58;  /* 0x100cb6410 */
    *(uint8_t *)(0x101d5bf40 + 0xa2e) = 0xffffff20;  /* 0x100cb641c */
    *(uint8_t *)(0x101d5bf40 + 0xa2f) = 0x26;  /* 0x100cb6430 */
    *(uint8_t *)(0x101d5bf40 + 0xa30) = 0x20;  /* 0x100cb643c */
    *(uint8_t *)(0x101d5bf40 + 0xa31) = 0x33333320;  /* 0x100cb6448 */
    *(uint8_t *)(0x101d5bf40 + 0xa32) = 0x20;  /* 0x100cb6454 */
    *(uint8_t *)(0x101d5bf40 + 0xa33) = 0x20;  /* 0x100cb6460 */
    *(uint8_t *)(0x101d5bf40 + 0xa34) = 0x77777720;  /* 0x100cb646c */
    *(uint8_t *)(0x101d5bf40 + 0xa35) = 0x20;  /* 0x100cb647c */
    *(uint8_t *)(0x101d5bf40 + 0xa36) = 0x27;  /* 0x100cb6494 */
    *(uint8_t *)(0x101d5bf40 + 0xa37) = 0x20;  /* 0x100cb64a0 */
    *(uint8_t *)(0x101d5bf40 + 0xa38) = 0x2d;  /* 0x100cb64b0 */
    *(uint8_t *)(0x101d5bf40 + 0xa39) = 0x20;  /* 0x100cb64c0 */
    *(uint8_t *)(0x101d5bf40 + 0xa3a) = 0xeeeeee58;  /* 0x100cb64cc */
    *(uint8_t *)(0x101d5bf40 + 0xa3b) = 0x2e;  /* 0x100cb64e4 */
    *(uint8_t *)(0x101d5bf40 + 0xa3c) = 0xd1;  /* 0x100cb6504 */
    *(uint8_t *)(0x101d5bf40 + 0xa3d) = 0x2e;  /* 0x100cb6518 */
    *(uint8_t *)(0x101d5bf40 + 0xa3e) = 0x58;  /* 0x100cb6528 */
    *(uint8_t *)(0x101d5bf40 + 0xa3f) = 0x58;  /* 0x100cb6540 */
    *(uint8_t *)(0x101d5bf40 + 0xa40) = 0x58;  /* 0x100cb6550 */
    *(uint8_t *)(0x101d5bf40 + 0xa41) = 0x58;  /* 0x100cb6564 */
    /* 0x100cb6570: bfxil w8, w11, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0xa42) = 0x57;  /* 0x100cb6574 */
    *(uint8_t *)(0x101d5bf40 + 0xa43) = 0x5e;  /* 0x100cb6588 */
    *(uint8_t *)(0x101d5bf40 + 0xa44) = 0x58;  /* 0x100cb659c */
    *(uint8_t *)(0x101d5bf40 + 0xa45) = 0x58;  /* 0x100cb65a8 */
    *(uint8_t *)(0x101d5bf40 + 0xa46) = 0x58;  /* 0x100cb65bc */
    *(uint8_t *)(0x101d5bf40 + 0xa47) = 0x58;  /* 0x100cb65d0 */
    *(uint8_t *)(0x101d5bf40 + 0xa48) = 0x58;  /* 0x100cb65dc */
    *(uint8_t *)(0x101d5bf40 + 0xa49) = 0x22222258;  /* 0x100cb65e8 */
    *(uint8_t *)(0x101d5bf40 + 0xa4a) = 0x58;  /* 0x100cb65f4 */
    *(uint8_t *)(0x101d5bf40 + 0xa4b) = 0x2e;  /* 0x100cb6610 */
    *(uint8_t *)(0x101d5bf40 + 0xa4c) = 0xffffff2e;  /* 0x100cb661c */
    *(uint8_t *)(0x101d5bf40 + 0xa4d) = 0x2f;  /* 0x100cb6640 */
    *(uint8_t *)(0x101d5bf40 + 0xa4e) = 0x58;  /* 0x100cb6650 */
    *(uint8_t *)(0x101d5bf40 + 0xa4f) = 0x20;  /* 0x100cb666c */
    *(uint8_t *)(0x101d5bf40 + 0xa50) = 0x2d;  /* 0x100cb667c */
    *(uint8_t *)(0x101d5bf40 + 0xa51) = 0x20;  /* 0x100cb6688 */
    *(uint8_t *)(0x101d5bf40 + 0xa52) = 0x20;  /* 0x100cb6698 */
    *(uint8_t *)(0x101d5bf40 + 0xa53) = 0x20;  /* 0x100cb66a4 */
    *(uint8_t *)(0x101d5bf40 + 0xa54) = 0x20;  /* 0x100cb66b0 */
    *(uint8_t *)(0x101d5bf40 + 0xa55) = 0x20;  /* 0x100cb66bc */
    *(uint8_t *)(0x101d5bf40 + 0xa56) = 0x9f;  /* 0x100cb66d4 */
    *(uint8_t *)(0x101d5bf40 + 0xa57) = 0x20;  /* 0x100cb66e0 */
    *(uint8_t *)(0x101d5bf40 + 0xa58) = 0x20;  /* 0x100cb66f0 */
    *(uint8_t *)(0x101d5bf40 + 0xa59) = 0xffffff20;  /* 0x100cb66fc */
    *(uint8_t *)(0x101d5bf40 + 0xa5a) = 0x7d;  /* 0x100cb6710 */
    *(uint8_t *)(0x101d5bf40 + 0xa5b) = 0x20;  /* 0x100cb6720 */
    *(uint8_t *)(0x101d5bf40 + 0xa5c) = 0x7f;  /* 0x100cb6734 */
    *(uint8_t *)(0x101d5bf40 + 0xa5d) = 0x20;  /* 0x100cb6744 */
    *(uint8_t *)(0x101d5bf40 + 0xa5e) = 0x20;  /* 0x100cb6750 */
    *(uint8_t *)(0x101d5bf40 + 0xa5f) = 0x20;  /* 0x100cb6760 */
    *(uint8_t *)(0x101d5bf40 + 0xa60) = 0x20;  /* 0x100cb6770 */
    *(uint8_t *)(0x101d5bf40 + 0xa61) = 0x20;  /* 0x100cb6780 */
    *(uint8_t *)(0x101d5bf40 + 0xa62) = 0xa7;  /* 0x100cb679c */
    *(uint8_t *)(0x101d5bf40 + 0xa63) = 0xa7;  /* 0x100cb67bc */
    *(uint8_t *)(0x101d5bf40 + 0xa64) = 0x22222258;  /* 0x100cb67c8 */
    *(uint8_t *)(0x101d5bf40 + 0xa65) = 0x5f;  /* 0x100cb67dc */
    *(uint8_t *)(0x101d5bf40 + 0xa66) = 0x58;  /* 0x100cb67ec */
    *(uint8_t *)(0x101d5bf40 + 0xa67) = 0xffffff58;  /* 0x100cb67f8 */
    *(uint8_t *)(0x101d5bf40 + 0xa68) = 0x58;  /* 0x100cb6808 */
    *(uint8_t *)(0x101d5bf40 + 0xa69) = 0x58;  /* 0x100cb6814 */
    *(uint8_t *)(0x101d5bf40 + 0xa6a) = 0x58;  /* 0x100cb683c */
    *(uint8_t *)(0x101d5bf40 + 0xa6b) = 0xe7;  /* 0x100cb6858 */
    *(uint8_t *)(0x101d5bf40 + 0xa6c) = 0x20;  /* 0x100cb6864 */
    *(uint8_t *)(0x101d5bf40 + 0xa6d) = 0x20;  /* 0x100cb687c */
    *(uint8_t *)(0x101d5bf40 + 0xa6e) = 0x2d;  /* 0x100cb6898 */
    *(uint8_t *)(0x101d5bf40 + 0xa6f) = 0x20;  /* 0x100cb68a8 */
    *(uint8_t *)(0x101d5bf40 + 0xa70) = 0x20;  /* 0x100cb68c8 */
    *(uint8_t *)(0x101d5bf40 + 0xa71) = 0xdf;  /* 0x100cb68e4 */
    *(uint8_t *)(0x101d5bf40 + 0xa72) = 0x20;  /* 0x100cb6908 */
    *(uint8_t *)(0x101d5bf40 + 0xa73) = 0x2f;  /* 0x100cb691c */
    *(uint8_t *)(0x101d5bf40 + 0xa74) = 0x20;  /* 0x100cb6928 */
    *(uint8_t *)(0x101d5bf40 + 0xa75) = 0x66666620;  /* 0x100cb6934 */
    *(uint8_t *)(0x101d5bf40 + 0xa76) = 0x6b;  /* 0x100cb6948 */
    *(uint8_t *)(0x101d5bf40 + 0xa77) = 0x20;  /* 0x100cb6958 */
    *(uint8_t *)(0x101d5bf40 + 0xa78) = 0x20;  /* 0x100cb6968 */
    *(uint8_t *)(0x101d5bf40 + 0xa79) = 0x20;  /* 0x100cb6978 */
    *(uint8_t *)(0x101d5bf40 + 0xa7a) = 0xffffff20;  /* 0x100cb698c */
    *(uint8_t *)(0x101d5bf40 + 0xa7b) = 0xa8;  /* 0x100cb699c */
    *(uint8_t *)(0x101d5bf40 + 0xa7c) = 0x2d;  /* 0x100cb69ac */
    *(uint8_t *)(0x101d5bf40 + 0xa7d) = 0x2d;  /* 0x100cb69d4 */
    *(uint8_t *)(0x101d5bf40 + 0xa7e) = 0x2d;  /* 0x100cb69ec */
    *(uint8_t *)(0x101d5bf40 + 0xa7f) = 0x2d;  /* 0x100cb6a04 */
    *(uint8_t *)(0x101d5bf40 + 0xa80) = 0xffffff2d;  /* 0x100cb6a10 */
    *(uint8_t *)(0x101d5bf40 + 0xa81) = 0x2d;  /* 0x100cb6a28 */
    *(uint8_t *)(0x101d5bf40 + 0xa82) = 0x2d;  /* 0x100cb6a38 */
    *(uint8_t *)(0x101d5bf40 + 0xa83) = 0x2d;  /* 0x100cb6a48 */
    *(uint8_t *)(0x101d5bf40 + 0xa84) = 0x7f;  /* 0x100cb6a6c */
    *(uint8_t *)(0x101d5bf40 + 0xa85) = 0x2d;  /* 0x100cb6a78 */
    *(uint8_t *)(0x101d5bf40 + 0xa86) = 0x2d;  /* 0x100cb6a8c */
    *(uint8_t *)(0x101d5bf40 + 0xa87) = 0x2d;  /* 0x100cb6a98 */
    *(uint8_t *)(0x101d5bf40 + 0xa88) = 0x2d;  /* 0x100cb6aa4 */
    *(uint8_t *)(0x101d5bf40 + 0xa89) = 0xffffff20;  /* 0x100cb6ab0 */
    *(uint8_t *)(0x101d5bf40 + 0xa8a) = 0x20;  /* 0x100cb6abc */
    *(uint8_t *)(0x101d5bf40 + 0xa8b) = 0x7a;  /* 0x100cb6ad0 */
    *(uint8_t *)(0x101d5bf40 + 0xa8c) = 0x76;  /* 0x100cb6ae4 */
    *(uint8_t *)(0x101d5bf40 + 0xa8d) = 0x20;  /* 0x100cb6af4 */
    *(uint8_t *)(0x101d5bf40 + 0xa8e) = 0x2c;  /* 0x100cb6b18 */
    *(uint8_t *)(0x101d5bf40 + 0xa8f) = 0x20;  /* 0x100cb6b28 */
    *(uint8_t *)(0x101d5bf40 + 0xa90) = 0x2d;  /* 0x100cb6b38 */
    *(uint8_t *)(0x101d5bf40 + 0xa91) = 0xdf;  /* 0x100cb6b4c */
    *(uint8_t *)(0x101d5bf40 + 0xa92) = 0x20;  /* 0x100cb6b64 */
    /* 0x100cb6b70: bfxil w8, w11, #0, #1 */
    *(uint8_t *)(0x101d5bf40 + 0xa93) = 0x21;  /* 0x100cb6b74 */
    *(uint8_t *)(0x101d5bf40 + 0xa94) = 0x20;  /* 0x100cb6b7c */
    *(uint8_t *)(0x101d5bf40 + 0xa95) = 0xa7;  /* 0x100cb6b98 */
    *(uint8_t *)(0x101d5bf40 + 0xa96) = 0x20;  /* 0x100cb6bb4 */
    *(uint8_t *)(0x101d5bf40 + 0xa97) = 0xbbbbbb20;  /* 0x100cb6bc0 */
    /* 0x100cb6bcc: bfxil w11, w8, #0, #1 */
    *(uint8_t *)(0x101d5bf40 + 0xa98) = 0xde;  /* 0x100cb6bd0 */
    *(uint8_t *)(0x101d5bf40 + 0xa99) = 0x34;  /* 0x100cb6be8 */
    *(uint8_t *)(0x101d5bf40 + 0xa9a) = 0x2d;  /* 0x100cb6bf8 */
    *(uint8_t *)(0x101d5bf40 + 0xa9b) = 0x6d;  /* 0x100cb6c0c */
    *(uint8_t *)(0x101d5bf40 + 0xa9c) = 0x20;  /* 0x100cb6c18 */
    *(uint8_t *)(0x101d5bf40 + 0xa9d) = 0x21;  /* 0x100cb6c2c */
    *(uint8_t *)(0x101d5bf40 + 0xa9e) = 0x20;  /* 0x100cb6c3c */
    *(uint8_t *)(0x101d5bf40 + 0xa9f) = 0x20;  /* 0x100cb6c4c */
    *(uint8_t *)(0x101d5bf40 + 0xaa0) = 0x20;  /* 0x100cb6c6c */
    *(uint8_t *)(0x101d5bf40 + 0xaa1) = 0x20;  /* 0x100cb6c88 */
    *(uint8_t *)(0x101d5bf40 + 0xaa2) = 0x20;  /* 0x100cb6c98 */
    *(uint8_t *)(0x101d5bf40 + 0xaa3) = 0x20;  /* 0x100cb6ca4 */
    *(uint8_t *)(0x101d5bf40 + 0xaa4) = 0x20;  /* 0x100cb6cb4 */
    *(uint8_t *)(0x101d5bf40 + 0xaa5) = 0x2f;  /* 0x100cb6cd0 */
    *(uint8_t *)(0x101d5bf40 + 0xaa6) = 0x58;  /* 0x100cb6ce0 */
    *(uint8_t *)(0x101d5bf40 + 0xaa7) = 0x20;  /* 0x100cb6cec */
    *(uint8_t *)(0x101d5bf40 + 0xaa8) = 0x99999920;  /* 0x100cb6cf8 */
    *(uint8_t *)(0x101d5bf40 + 0xaa9) = 0x20;  /* 0x100cb6d04 */
    *(uint8_t *)(0x101d5bf40 + 0xaaa) = 0x76;  /* 0x100cb6d18 */
    *(uint8_t *)(0x101d5bf40 + 0xaab) = 0x25;  /* 0x100cb6d2c */
    *(uint8_t *)(0x101d5bf40 + 0xaac) = 0x20;  /* 0x100cb6d40 */
    *(uint8_t *)(0x101d5bf40 + 0xaad) = 0x6c;  /* 0x100cb6d60 */
    *(uint8_t *)(0x101d5bf40 + 0xaae) = 0x20;  /* 0x100cb6d70 */
    *(uint8_t *)(0x101d5bf40 + 0xaaf) = 0x2;  /* 0x100cb6d80 */
    *(uint8_t *)(0x101d5bf40 + 0xab0) = 0x20;  /* 0x100cb6d90 */
    *(uint8_t *)(0x101d5bf40 + 0xab1) = 0x20;  /* 0x100cb6d9c */
    *(uint8_t *)(0x101d5bf40 + 0xab2) = 0x2f;  /* 0x100cb6db0 */
    *(uint8_t *)(0x101d5bf40 + 0xab3) = 0xa7;  /* 0x100cb6dd0 */
    *(uint8_t *)(0x101d5bf40 + 0xab4) = 0x3f;  /* 0x100cb6de4 */
    *(uint8_t *)(0x101d5bf40 + 0xab5) = 0x51;  /* 0x100cb6dfc */
    *(uint8_t *)(0x101d5bf40 + 0xab6) = 0x7f;  /* 0x100cb6e10 */
    *(uint8_t *)(0x101d5bf40 + 0xab7) = 0x2e;  /* 0x100cb6e1c */
    *(uint8_t *)(0x101d5bf40 + 0xab8) = 0x2e;  /* 0x100cb6e2c */
    *(uint8_t *)(0x101d5bf40 + 0xab9) = 0x2e;  /* 0x100cb6e48 */
    *(uint8_t *)(0x101d5bf40 + 0xaba) = 0x2e;  /* 0x100cb6e60 */
    *(uint8_t *)(0x101d5bf40 + 0xabb) = 0x2e;  /* 0x100cb6e6c */
    *(uint8_t *)(0x101d5bf40 + 0xabc) = 0xd1;  /* 0x100cb6e80 */
    *(uint8_t *)(0x101d5bf40 + 0xabd) = 0x3f;  /* 0x100cb6e98 */
    *(uint8_t *)(0x101d5bf40 + 0xabe) = 0x2e;  /* 0x100cb6ea4 */
    *(uint8_t *)(0x101d5bf40 + 0xabf) = 0xd1;  /* 0x100cb6ec4 */
    *(uint8_t *)(0x101d5bf40 + 0xac0) = 0x2e;  /* 0x100cb6ed4 */
    *(uint8_t *)(0x101d5bf40 + 0xac1) = 0x2e;  /* 0x100cb6ee4 */
    *(uint8_t *)(0x101d5bf40 + 0xac2) = 0xd1;  /* 0x100cb6f00 */
    *(uint8_t *)(0x101d5bf40 + 0xac3) = 0x2e;  /* 0x100cb6f1c */
    *(uint8_t *)(0x101d5bf40 + 0xac4) = 0x7e;  /* 0x100cb6f34 */
    *(uint8_t *)(0x101d5bf40 + 0xac5) = 0x2e;  /* 0x100cb6f40 */
    *(uint8_t *)(0x101d5bf40 + 0xac6) = 0x2e;  /* 0x100cb6f5c */
    *(uint8_t *)(0x101d5bf40 + 0xac7) = 0x2e;  /* 0x100cb6f78 */
    *(uint8_t *)(0x101d5bf40 + 0xac8) = 0x2e;  /* 0x100cb6f94 */
    *(uint8_t *)(0x101d5bf40 + 0xac9) = 0x58;  /* 0x100cb6fa0 */
    *(uint8_t *)(0x101d5bf40 + 0xaca) = 0x2d;  /* 0x100cb6fac */
    *(uint8_t *)(0x101d5bf40 + 0xacb) = 0x61;  /* 0x100cb6fc8 */
    *(uint8_t *)(0x101d5bf40 + 0xacc) = 0x20;  /* 0x100cb6fd8 */
    *(uint8_t *)(0x101d5bf40 + 0xacd) = 0xa1;  /* 0x100cb6fec */
    *(uint8_t *)(0x101d5bf40 + 0xace) = 0x20;  /* 0x100cb7008 */
    *(uint8_t *)(0x101d5bf40 + 0xacf) = 0x64;  /* 0x100cb7020 */
    *(uint8_t *)(0x101d5bf40 + 0xad0) = 0x20;  /* 0x100cb702c */
    *(uint8_t *)(0x101d5bf40 + 0xad1) = 0x20;  /* 0x100cb703c */
    *(uint8_t *)(0x101d5bf40 + 0xad2) = 0x6b;  /* 0x100cb705c */
    *(uint8_t *)(0x101d5bf40 + 0xad3) = 0x20;  /* 0x100cb7068 */
    *(uint8_t *)(0x101d5bf40 + 0xad4) = 0xdf;  /* 0x100cb7078 */
    *(uint8_t *)(0x101d5bf40 + 0xad5) = 0x20;  /* 0x100cb7088 */
    *(uint8_t *)(0x101d5bf40 + 0xad6) = 0x2f;  /* 0x100cb709c */
    *(uint8_t *)(0x101d5bf40 + 0xad7) = 0xffffff2d;  /* 0x100cb70a8 */
    *(uint8_t *)(0x101d5bf40 + 0xad8) = 0x2d;  /* 0x100cb70b8 */
    *(uint8_t *)(0x101d5bf40 + 0xad9) = 0x3f;  /* 0x100cb70cc */
    *(uint8_t *)(0x101d5bf40 + 0xada) = 0x2d;  /* 0x100cb70dc */
    *(uint8_t *)(0x101d5bf40 + 0xadb) = 0x2d;  /* 0x100cb70f4 */
    *(uint8_t *)(0x101d5bf40 + 0xadc) = 0x2d;  /* 0x100cb7100 */
    *(uint8_t *)(0x101d5bf40 + 0xadd) = 0xd2;  /* 0x100cb7128 */
    *(uint8_t *)(0x101d5bf40 + 0xade) = 0x2d;  /* 0x100cb7134 */
    *(uint8_t *)(0x101d5bf40 + 0xadf) = 0x2d;  /* 0x100cb7150 */
    *(uint8_t *)(0x101d5bf40 + 0xae0) = 0x2d;  /* 0x100cb7160 */
    *(uint8_t *)(0x101d5bf40 + 0xae1) = 0x2d;  /* 0x100cb7170 */
    *(uint8_t *)(0x101d5bf40 + 0xae2) = 0x3f;  /* 0x100cb7184 */
    *(uint8_t *)(0x101d5bf40 + 0xae3) = 0x2d;  /* 0x100cb719c */
    *(uint8_t *)(0x101d5bf40 + 0xae4) = 0x2d;  /* 0x100cb71b0 */
    *(uint8_t *)(0x101d5bf40 + 0xae5) = 0x2d;  /* 0x100cb71bc */
    *(uint8_t *)(0x101d5bf40 + 0xae6) = 0x6d;  /* 0x100cb71d0 */
    *(uint8_t *)(0x101d5bf40 + 0xae7) = 0x2d;  /* 0x100cb71e0 */
    *(uint8_t *)(0x101d5bf40 + 0xae8) = 0x2d;  /* 0x100cb71f0 */
    *(uint8_t *)(0x101d5bf40 + 0xae9) = 0x20;  /* 0x100cb720c */
    *(uint8_t *)(0x101d5bf40 + 0xaea) = 0x26;  /* 0x100cb7228 */
    *(uint8_t *)(0x101d5bf40 + 0xaeb) = 0x20;  /* 0x100cb7234 */
    *(uint8_t *)(0x101d5bf40 + 0xaec) = 0x22;  /* 0x100cb7258 */
    *(uint8_t *)(0x101d5bf40 + 0xaed) = 0x20;  /* 0x100cb7274 */
    *(uint8_t *)(0x101d5bf40 + 0xaee) = 0x20;  /* 0x100cb7290 */
    *(uint8_t *)(0x101d5bf40 + 0xaef) = 0xdf;  /* 0x100cb72a0 */
    *(uint8_t *)(0x101d5bf40 + 0xaf0) = 0x20;  /* 0x100cb72ac */
    *(uint8_t *)(0x101d5bf40 + 0xaf1) = 0x71;  /* 0x100cb72c4 */
    *(uint8_t *)(0x101d5bf40 + 0xaf2) = 0x20;  /* 0x100cb72d0 */
    *(uint8_t *)(0x101d5bf40 + 0xaf3) = 0x23;  /* 0x100cb72e4 */
    *(uint8_t *)(0x101d5bf40 + 0xaf4) = 0x20;  /* 0x100cb72f4 */
    *(uint8_t *)(0x101d5bf40 + 0xaf5) = 0x20;  /* 0x100cb7304 */
    *(uint8_t *)(0x101d5bf40 + 0xaf6) = 0x20;  /* 0x100cb7310 */
    *(uint8_t *)(0x101d5bf40 + 0xaf7) = 0x20;  /* 0x100cb7320 */
    *(uint8_t *)(0x101d5bf40 + 0xaf8) = 0x20;  /* 0x100cb733c */
    *(uint8_t *)(0x101d5bf40 + 0xaf9) = 0xdf;  /* 0x100cb734c */
    *(uint8_t *)(0x101d5bf40 + 0xafa) = 0x20;  /* 0x100cb735c */
    *(uint8_t *)(0x101d5bf40 + 0xafb) = 0xdf;  /* 0x100cb737c */
    *(uint8_t *)(0x101d5bf40 + 0xafc) = 0x20;  /* 0x100cb7390 */
    *(uint8_t *)(0x101d5bf40 + 0xafd) = 0x20;  /* 0x100cb73a8 */
    *(uint8_t *)(0x101d5bf40 + 0xafe) = 0xffffffffffffffef;  /* 0x100cb73bc */
    *(uint8_t *)(0x101d5bf40 + 0xaff) = 0x20;  /* 0x100cb73c8 */
    *(uint8_t *)(0x101d5bf40 + 0xb00) = 0xdf;  /* 0x100cb73e8 */
    *(uint8_t *)(0x101d5bf40 + 0xb01) = 0x20;  /* 0x100cb7400 */
    *(uint8_t *)(0x101d5bf40 + 0xb02) = 0xdf;  /* 0x100cb7414 */
    *(uint8_t *)(0x101d5bf40 + 0xb03) = 0x20;  /* 0x100cb7424 */
    *(uint8_t *)(0x101d5bf40 + 0xb04) = 0x33;  /* 0x100cb7438 */
    *(uint8_t *)(0x101d5bf40 + 0xb05) = 0xdf;  /* 0x100cb7458 */
    *(uint8_t *)(0x101d5bf40 + 0xb06) = 0x20;  /* 0x100cb7468 */
    *(uint8_t *)(0x101d5bf40 + 0xb07) = 0xffffffffffffffee;  /* 0x100cb747c */
    *(uint8_t *)(0x101d5bf40 + 0xb08) = 0x78;  /* 0x100cb7490 */
    *(uint8_t *)(0x101d5bf40 + 0xb09) = 0x20;  /* 0x100cb74a8 */
    *(uint8_t *)(0x101d5bf40 + 0xb0a) = 0xd0;  /* 0x100cb74bc */
    *(uint8_t *)(0x101d5bf40 + 0xb0b) = 0xdddddd2d;  /* 0x100cb74c8 */
    *(uint8_t *)(0x101d5bf40 + 0xb0c) = 0xffffffffffffffef;  /* 0x100cb74dc */
    *(uint8_t *)(0x101d5bf40 + 0xb0d) = 0x3d;  /* 0x100cb74f4 */
    *(uint8_t *)(0x101d5bf40 + 0xb0e) = 0x2d;  /* 0x100cb7504 */
    *(uint8_t *)(0x101d5bf40 + 0xb0f) = 0x2d;  /* 0x100cb7514 */
    *(uint8_t *)(0x101d5bf40 + 0xb10) = 0x2d;  /* 0x100cb7538 */
    *(uint8_t *)(0x101d5bf40 + 0xb11) = 0x6f;  /* 0x100cb754c */
    *(uint8_t *)(0x101d5bf40 + 0xb12) = 0x2d;  /* 0x100cb755c */
    *(uint8_t *)(0x101d5bf40 + 0xb13) = 0x2d;  /* 0x100cb7568 */
    *(uint8_t *)(0x101d5bf40 + 0xb14) = 0x3d;  /* 0x100cb757c */
    *(uint8_t *)(0x101d5bf40 + 0xb15) = 0x6f;  /* 0x100cb7590 */
    *(uint8_t *)(0x101d5bf40 + 0xb16) = 0x2d;  /* 0x100cb759c */
    *(uint8_t *)(0x101d5bf40 + 0xb17) = 0x2d;  /* 0x100cb75b4 */
    *(uint8_t *)(0x101d5bf40 + 0xb18) = 0x2d;  /* 0x100cb75c0 */
    *(uint8_t *)(0x101d5bf40 + 0xb19) = 0x2d;  /* 0x100cb75cc */
    *(uint8_t *)(0x101d5bf40 + 0xb1a) = 0xf0;  /* 0x100cb75dc */
    *(uint8_t *)(0x101d5bf40 + 0xb1b) = 0x2d;  /* 0x100cb75f8 */
    *(uint8_t *)(0x101d5bf40 + 0xb1c) = 0xffffff2d;  /* 0x100cb7604 */
    *(uint8_t *)(0x101d5bf40 + 0xb1d) = 0x2d;  /* 0x100cb761c */
    *(uint8_t *)(0x101d5bf40 + 0xb1e) = 0x2d;  /* 0x100cb7628 */
    *(uint8_t *)(0x101d5bf40 + 0xb1f) = 0x2d;  /* 0x100cb7648 */
    *(uint8_t *)(0x101d5bf40 + 0xb20) = 0x2d;  /* 0x100cb7658 */
    *(uint8_t *)(0x101d5bf40 + 0xb21) = 0x2d;  /* 0x100cb767c */
    *(uint8_t *)(0x101d5bf40 + 0xb22) = 0x5555552d;  /* 0x100cb7688 */
    *(uint8_t *)(0x101d5bf40 + 0xb23) = 0x2d;  /* 0x100cb769c */
    *(uint8_t *)(0x101d5bf40 + 0xb24) = 0x2d;  /* 0x100cb76b0 */
    *(uint8_t *)(0x101d5bf40 + 0xb25) = 0x2d;  /* 0x100cb76c0 */
    *(uint8_t *)(0x101d5bf40 + 0xb26) = 0x2d;  /* 0x100cb76d0 */
    *(uint8_t *)(0x101d5bf40 + 0xb27) = 0x2d;  /* 0x100cb76f0 */
    *(uint8_t *)(0x101d5bf40 + 0xb28) = 0x6d;  /* 0x100cb7708 */
    *(uint8_t *)(0x101d5bf40 + 0xb29) = 0xd2;  /* 0x100cb771c */
    *(uint8_t *)(0x101d5bf40 + 0xb2a) = 0xffffff2d;  /* 0x100cb7728 */
    *(uint8_t *)(0x101d5bf40 + 0xb2b) = 0x2d;  /* 0x100cb7738 */
    *(uint8_t *)(0x101d5bf40 + 0xb2c) = 0x2d;  /* 0x100cb774c */
    *(uint8_t *)(0x101d5bf40 + 0xb2d) = 0x20;  /* 0x100cb7758 */
    *(uint8_t *)(0x101d5bf40 + 0xb2e) = 0x58;  /* 0x100cb7770 */
    *(uint8_t *)(0x101d5bf40 + 0xb2f) = 0x2e;  /* 0x100cb777c */
    *(uint8_t *)(0x101d5bf40 + 0xb30) = 0x2e;  /* 0x100cb7788 */
    *(uint8_t *)(0x101d5bf40 + 0xb31) = 0x2e;  /* 0x100cb7798 */
    *(uint8_t *)(0x101d5bf40 + 0xb32) = 0x58;  /* 0x100cb77a4 */
    *(uint8_t *)(0x101d5bf40 + 0xb33) = 0x58;  /* 0x100cb77b0 */
    /* 0x100cb77bc: bfxil w11, w8, #0, #7 */
    *(uint8_t *)(0x101d5bf40 + 0xb34) = 0xd8;  /* 0x100cb77c0 */
    *(uint8_t *)(0x101d5bf40 + 0xb35) = 0x58;  /* 0x100cb77d0 */
    *(uint8_t *)(0x101d5bf40 + 0xb36) = 0xb6;  /* 0x100cb77e8 */
    *(uint8_t *)(0x101d5bf40 + 0xb37) = 0x85;  /* 0x100cb7800 */
    *(uint8_t *)(0x101d5bf40 + 0xb38) = 0x58;  /* 0x100cb7824 */
    *(uint8_t *)(0x101d5bf40 + 0xb39) = 0x58;  /* 0x100cb7838 */
    *(uint8_t *)(0x101d5bf40 + 0xb3a) = 0x58;  /* 0x100cb7850 */
    *(uint8_t *)(0x101d5bf40 + 0xb3b) = 0x5c;  /* 0x100cb7870 */
    *(uint8_t *)(0x101d5bf40 + 0xb3c) = 0x5a;  /* 0x100cb7888 */
    *(uint8_t *)(0x101d5bf40 + 0xb3d) = 0xa7;  /* 0x100cb789c */
    *(uint8_t *)(0x101d5bf40 + 0xb3e) = 0x5f;  /* 0x100cb78bc */
    *(uint8_t *)(0x101d5bf40 + 0xb3f) = 0x2e;  /* 0x100cb78cc */
    *(uint8_t *)(0x101d5bf40 + 0xb40) = 0x3e;  /* 0x100cb78e0 */
    *(uint8_t *)(0x101d5bf40 + 0xb41) = 0x2e;  /* 0x100cb78ec */
    *(uint8_t *)(0x101d5bf40 + 0xb42) = 0x5a;  /* 0x100cb7904 */
    *(uint8_t *)(0x101d5bf40 + 0xb43) = 0x20;  /* 0x100cb7910 */
    *(uint8_t *)(0x101d5bf40 + 0xb44) = 0xd2;  /* 0x100cb792c */
    *(uint8_t *)(0x101d5bf40 + 0xb45) = 0x20;  /* 0x100cb793c */
    *(uint8_t *)(0x101d5bf40 + 0xb46) = 0x3f;  /* 0x100cb7950 */
    *(uint8_t *)(0x101d5bf40 + 0xb47) = 0x20;  /* 0x100cb7974 */
    *(uint8_t *)(0x101d5bf40 + 0xb48) = 0x20;  /* 0x100cb7980 */
    *(uint8_t *)(0x101d5bf40 + 0xb49) = 0x20;  /* 0x100cb799c */
    *(uint8_t *)(0x101d5bf40 + 0xb4a) = 0x20;  /* 0x100cb79a8 */
    *(uint8_t *)(0x101d5bf40 + 0xb4b) = 0x26;  /* 0x100cb79bc */
    *(uint8_t *)(0x101d5bf40 + 0xb4c) = 0x20;  /* 0x100cb79cc */
    *(uint8_t *)(0x101d5bf40 + 0xb4d) = 0x20;  /* 0x100cb79dc */
    *(uint8_t *)(0x101d5bf40 + 0xb4e) = 0xffffff20;  /* 0x100cb79e8 */
    *(uint8_t *)(0x101d5bf40 + 0xb4f) = 0x7c;  /* 0x100cb79fc */
    *(uint8_t *)(0x101d5bf40 + 0xb50) = 0x69;  /* 0x100cb7a14 */
    *(uint8_t *)(0x101d5bf40 + 0xb51) = 0xaaaaaa20;  /* 0x100cb7a20 */
    *(uint8_t *)(0x101d5bf40 + 0xb52) = 0x20;  /* 0x100cb7a30 */
    *(uint8_t *)(0x101d5bf40 + 0xb53) = 0x20;  /* 0x100cb7a40 */
    *(uint8_t *)(0x101d5bf40 + 0xb54) = 0x20;  /* 0x100cb7a50 */
    *(uint8_t *)(0x101d5bf40 + 0xb55) = 0x20;  /* 0x100cb7a60 */
    *(uint8_t *)(0x101d5bf40 + 0xb56) = 0x74;  /* 0x100cb7a78 */
    *(uint8_t *)(0x101d5bf40 + 0xb57) = 0x20;  /* 0x100cb7a84 */
    *(uint8_t *)(0x101d5bf40 + 0xb58) = 0x20;  /* 0x100cb7a94 */
    *(uint8_t *)(0x101d5bf40 + 0xb59) = 0x25;  /* 0x100cb7aac */
    *(uint8_t *)(0x101d5bf40 + 0xb5a) = 0x20;  /* 0x100cb7ac8 */
    *(uint8_t *)(0x101d5bf40 + 0xb5b) = 0xffffffffffffffff;  /* 0x100cb7adc */
    *(uint8_t *)(0x101d5bf40 + 0xb5c) = 0x20;  /* 0x100cb7ae8 */
    *(uint8_t *)(0x101d5bf40 + 0xb5d) = 0x20;  /* 0x100cb7af8 */
    *(uint8_t *)(0x101d5bf40 + 0xb5e) = 0x20;  /* 0x100cb7b08 */
    *(uint8_t *)(0x101d5bf40 + 0xb5f) = 0x20;  /* 0x100cb7b18 */
    *(uint8_t *)(0x101d5bf40 + 0xb60) = 0x20;  /* 0x100cb7b30 */
    *(uint8_t *)(0x101d5bf40 + 0xb61) = 0x20;  /* 0x100cb7b3c */
    *(uint8_t *)(0x101d5bf40 + 0xb62) = 0xc7;  /* 0x100cb7b54 */
    *(uint8_t *)(0x101d5bf40 + 0xb63) = 0x30;  /* 0x100cb7b68 */
    *(uint8_t *)(0x101d5bf40 + 0xb64) = 0x20;  /* 0x100cb7b78 */
    *(uint8_t *)(0x101d5bf40 + 0xb65) = 0x20;  /* 0x100cb7b84 */
    *(uint8_t *)(0x101d5bf40 + 0xb66) = 0x20;  /* 0x100cb7b90 */
    *(uint8_t *)(0x101d5bf40 + 0xb67) = 0x6d;  /* 0x100cb7ba4 */
    *(uint8_t *)(0x101d5bf40 + 0xb68) = 0x20;  /* 0x100cb7bbc */
    *(uint8_t *)(0x101d5bf40 + 0xb69) = 0x20;  /* 0x100cb7bd8 */
    *(uint8_t *)(0x101d5bf40 + 0xb6a) = 0x72;  /* 0x100cb7bf4 */
    *(uint8_t *)(0x101d5bf40 + 0xb6b) = 0x37;  /* 0x100cb7c0c */
    *(uint8_t *)(0x101d5bf40 + 0xb6c) = 0x20;  /* 0x100cb7c20 */
    *(uint8_t *)(0x101d5bf40 + 0xb6d) = 0x20;  /* 0x100cb7c30 */
    *(uint8_t *)(0x101d5bf40 + 0xb6e) = 0x20;  /* 0x100cb7c54 */
    /* 0x100cb7c60: bfxil w8, w11, #0, #2 */
    *(uint8_t *)(0x101d5bf40 + 0xb6f) = 0x23;  /* 0x100cb7c64 */
    *(uint8_t *)(0x101d5bf40 + 0xb70) = 0x64;  /* 0x100cb7c80 */
    *(uint8_t *)(0x101d5bf40 + 0xb71) = 0x20;  /* 0x100cb7c9c */
    *(uint8_t *)(0x101d5bf40 + 0xb72) = 0x20;  /* 0x100cb7cbc */
    *(uint8_t *)(0x101d5bf40 + 0xb73) = 0x20;  /* 0x100cb7cd0 */
    *(uint8_t *)(0x101d5bf40 + 0xb74) = 0x20;  /* 0x100cb7ce0 */
    *(uint8_t *)(0x101d5bf40 + 0xb75) = 0x20;  /* 0x100cb7cf0 */
    *(uint8_t *)(0x101d5bf40 + 0xb76) = 0xffffff20;  /* 0x100cb7cfc */
    *(uint8_t *)(0x101d5bf40 + 0xb77) = 0x20;  /* 0x100cb7d10 */
    *(uint8_t *)(0x101d5bf40 + 0xb78) = 0x20;  /* 0x100cb7d28 */
    *(uint8_t *)(0x101d5bf40 + 0xb79) = 0xdf;  /* 0x100cb7d3c */
    *(uint8_t *)(0x101d5bf40 + 0xb7a) = 0x2b;  /* 0x100cb7d54 */
    *(uint8_t *)(0x101d5bf40 + 0xb7b) = 0x20;  /* 0x100cb7d64 */
    *(uint8_t *)(0x101d5bf40 + 0xb7c) = 0x20;  /* 0x100cb7d80 */
    *(uint8_t *)(0x101d5bf40 + 0xb7d) = 0x20;  /* 0x100cb7d8c */
    *(uint8_t *)(0x101d5bf40 + 0xb7e) = 0xdf;  /* 0x100cb7da0 */
    *(uint8_t *)(0x101d5bf40 + 0xb7f) = 0xb9;  /* 0x100cb7db8 */
    *(uint8_t *)(0x101d5bf40 + 0xb80) = 0x20;  /* 0x100cb7dc8 */
    *(uint8_t *)(0x101d5bf40 + 0xb81) = 0x69;  /* 0x100cb7de0 */
    *(uint8_t *)(0x101d5bf40 + 0xb82) = 0x20;  /* 0x100cb7df0 */
    *(uint8_t *)(0x101d5bf40 + 0xb83) = 0x7e;  /* 0x100cb7e08 */
    *(uint8_t *)(0x101d5bf40 + 0xb84) = 0x20;  /* 0x100cb7e1c */
    *(uint8_t *)(0x101d5bf40 + 0xb85) = 0xdf;  /* 0x100cb7e48 */
    *(uint8_t *)(0x101d5bf40 + 0xb86) = 0x20;  /* 0x100cb7e58 */
    *(uint8_t *)(0x101d5bf40 + 0xb87) = 0x20;  /* 0x100cb7e74 */
    *(uint8_t *)(0x101d5bf40 + 0xb88) = 0xdf;  /* 0x100cb7e88 */
    *(uint8_t *)(0x101d5bf40 + 0xb89) = 0x88888820;  /* 0x100cb7e94 */
    *(uint8_t *)(0x101d5bf40 + 0xb8a) = 0x20;  /* 0x100cb7ec0 */
    *(uint8_t *)(0x101d5bf40 + 0xb8b) = 0xffffff20;  /* 0x100cb7ecc */
    *(uint8_t *)(0x101d5bf40 + 0xb8c) = 0x20;  /* 0x100cb7ed8 */
    *(uint8_t *)(0x101d5bf40 + 0xb8d) = 0xbf;  /* 0x100cb7ef0 */
    *(uint8_t *)(0x101d5bf40 + 0xb8e) = 0x6f;  /* 0x100cb7f04 */
    *(uint8_t *)(0x101d5bf40 + 0xb8f) = 0x20;  /* 0x100cb7f10 */
    *(uint8_t *)(0x101d5bf40 + 0xb90) = 0x63;  /* 0x100cb7f24 */
    *(uint8_t *)(0x101d5bf40 + 0xb91) = 0x27;  /* 0x100cb7f3c */
    *(uint8_t *)(0x101d5bf40 + 0xb92) = 0x44444420;  /* 0x100cb7f48 */
    *(uint8_t *)(0x101d5bf40 + 0xb93) = 0x20;  /* 0x100cb7f5c */
    /* 0x100cb7f68: bfxil w8, w11, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0xb94) = 0x2f;  /* 0x100cb7f6c */
    *(uint8_t *)(0x101d5bf40 + 0xb95) = 0xeeeeee20;  /* 0x100cb7f78 */
    *(uint8_t *)(0x101d5bf40 + 0xb96) = 0x20;  /* 0x100cb7f94 */
    *(uint8_t *)(0x101d5bf40 + 0xb97) = 0x39;  /* 0x100cb7fac */
    *(uint8_t *)(0x101d5bf40 + 0xb98) = 0x20;  /* 0x100cb7fbc */
    *(uint8_t *)(0x101d5bf40 + 0xb99) = 0x20;  /* 0x100cb7fc8 */
    *(uint8_t *)(0x101d5bf40 + 0xb9a) = 0x20;  /* 0x100cb7fd8 */
    *(uint8_t *)(0x101d5bf40 + 0xb9b) = 0x20;  /* 0x100cb7fec */
    *(uint8_t *)(0x101d5bf40 + 0xb9c) = 0x20;  /* 0x100cb7ffc */
    *(uint8_t *)(0x101d5bf40 + 0xb9d) = 0x20;  /* 0x100cb8018 */
    *(uint8_t *)(0x101d5bf40 + 0xb9e) = 0x20;  /* 0x100cb8024 */
    *(uint8_t *)(0x101d5bf40 + 0xb9f) = 0x24;  /* 0x100cb803c */
    *(uint8_t *)(0x101d5bf40 + 0xba0) = 0x20;  /* 0x100cb804c */
    *(uint8_t *)(0x101d5bf40 + 0xba1) = 0x20;  /* 0x100cb805c */
    *(uint8_t *)(0x101d5bf40 + 0xba2) = 0x20;  /* 0x100cb806c */
    *(uint8_t *)(0x101d5bf40 + 0xba3) = 0x20;  /* 0x100cb807c */
    *(uint8_t *)(0x101d5bf40 + 0xba4) = 0x20;  /* 0x100cb808c */
    *(uint8_t *)(0x101d5bf40 + 0xba5) = 0x20;  /* 0x100cb80a8 */
    *(uint8_t *)(0x101d5bf40 + 0xba6) = 0x2d;  /* 0x100cb80cc */
    *(uint8_t *)(0x101d5bf40 + 0xba7) = 0x34;  /* 0x100cb80e0 */
    *(uint8_t *)(0x101d5bf40 + 0xba8) = 0x20;  /* 0x100cb8110 */
    *(uint8_t *)(0x101d5bf40 + 0xba9) = 0x7d;  /* 0x100cb8128 */
    *(uint8_t *)(0x101d5bf40 + 0xbaa) = 0x2e;  /* 0x100cb8138 */
    *(uint8_t *)(0x101d5bf40 + 0xbab) = 0x2e;  /* 0x100cb8148 */
    *(uint8_t *)(0x101d5bf40 + 0xbac) = 0x58;  /* 0x100cb8158 */
    *(uint8_t *)(0x101d5bf40 + 0xbad) = 0x20;  /* 0x100cb8168 */
    *(uint8_t *)(0x101d5bf40 + 0xbae) = 0xffffff20;  /* 0x100cb817c */
    *(uint8_t *)(0x101d5bf40 + 0xbaf) = 0xdf;  /* 0x100cb819c */
    *(uint8_t *)(0x101d5bf40 + 0xbb0) = 0x3c;  /* 0x100cb81ac */
    *(uint8_t *)(0x101d5bf40 + 0xbb1) = 0x38;  /* 0x100cb81c0 */
    *(uint8_t *)(0x101d5bf40 + 0xbb2) = 0x20;  /* 0x100cb81e0 */
    *(uint8_t *)(0x101d5bf40 + 0xbb3) = 0x20;  /* 0x100cb81f0 */
    *(uint8_t *)(0x101d5bf40 + 0xbb4) = 0x20;  /* 0x100cb8200 */
    *(uint8_t *)(0x101d5bf40 + 0xbb5) = 0x25;  /* 0x100cb8218 */
    *(uint8_t *)(0x101d5bf40 + 0xbb6) = 0x20;  /* 0x100cb8228 */
    *(uint8_t *)(0x101d5bf40 + 0xbb7) = 0x79;  /* 0x100cb823c */
    *(uint8_t *)(0x101d5bf40 + 0xbb8) = 0x47;  /* 0x100cb8254 */
    *(uint8_t *)(0x101d5bf40 + 0xbb9) = 0x2e;  /* 0x100cb8260 */
    *(uint8_t *)(0x101d5bf40 + 0xbba) = 0xd1;  /* 0x100cb8278 */
    *(uint8_t *)(0x101d5bf40 + 0xbbb) = 0x5d;  /* 0x100cb8290 */
    *(uint8_t *)(0x101d5bf40 + 0xbbc) = 0xdf;  /* 0x100cb82a8 */
    *(uint8_t *)(0x101d5bf40 + 0xbbd) = 0x20;  /* 0x100cb82c4 */
    *(uint8_t *)(0x101d5bf40 + 0xbbe) = 0x2d;  /* 0x100cb82d0 */
    *(uint8_t *)(0x101d5bf40 + 0xbbf) = 0x6b;  /* 0x100cb82e8 */
    *(uint8_t *)(0x101d5bf40 + 0xbc0) = 0x20;  /* 0x100cb8300 */
    *(uint8_t *)(0x101d5bf40 + 0xbc1) = 0x20;  /* 0x100cb8310 */
    *(uint8_t *)(0x101d5bf40 + 0xbc2) = 0x20;  /* 0x100cb8320 */
    *(uint8_t *)(0x101d5bf40 + 0xbc3) = 0x20;  /* 0x100cb8330 */
    *(uint8_t *)(0x101d5bf40 + 0xbc4) = 0x20;  /* 0x100cb8340 */
    *(uint8_t *)(0x101d5bf40 + 0xbc5) = 0x20;  /* 0x100cb8364 */
    *(uint8_t *)(0x101d5bf40 + 0xbc6) = 0x20;  /* 0x100cb8374 */
    *(uint8_t *)(0x101d5bf40 + 0xbc7) = 0x20;  /* 0x100cb838c */
    *(uint8_t *)(0x101d5bf40 + 0xbc8) = 0x20;  /* 0x100cb83a4 */
    *(uint8_t *)(0x101d5bf40 + 0xbc9) = 0x31;  /* 0x100cb83bc */
    *(uint8_t *)(0x101d5bf40 + 0xbca) = 0x20;  /* 0x100cb83cc */
    *(uint8_t *)(0x101d5bf40 + 0xbcb) = 0x20;  /* 0x100cb83d8 */
    *(uint8_t *)(0x101d5bf40 + 0xbcc) = 0x60;  /* 0x100cb83ec */
    *(uint8_t *)(0x101d5bf40 + 0xbcd) = 0x20;  /* 0x100cb8418 */
    *(uint8_t *)(0x101d5bf40 + 0xbce) = 0xffffff20;  /* 0x100cb8424 */
    *(uint8_t *)(0x101d5bf40 + 0xbcf) = 0xdf;  /* 0x100cb8434 */
    *(uint8_t *)(0x101d5bf40 + 0xbd0) = 0x20;  /* 0x100cb8444 */
    *(uint8_t *)(0x101d5bf40 + 0xbd1) = 0x20;  /* 0x100cb8460 */
    *(uint8_t *)(0x101d5bf40 + 0xbd2) = 0x20;  /* 0x100cb8470 */
    *(uint8_t *)(0x101d5bf40 + 0xbd3) = 0x20;  /* 0x100cb8480 */
    *(uint8_t *)(0x101d5bf40 + 0xbd4) = 0x27;  /* 0x100cb8498 */
    *(uint8_t *)(0x101d5bf40 + 0xbd5) = 0xffffff20;  /* 0x100cb84a4 */
    *(uint8_t *)(0x101d5bf40 + 0xbd6) = 0x20;  /* 0x100cb84b4 */
    *(uint8_t *)(0x101d5bf40 + 0xbd7) = 0x20;  /* 0x100cb84c4 */
    *(uint8_t *)(0x101d5bf40 + 0xbd8) = 0x20;  /* 0x100cb84d0 */
    *(uint8_t *)(0x101d5bf40 + 0xbd9) = 0x20;  /* 0x100cb84ec */
    *(uint8_t *)(0x101d5bf40 + 0xbda) = 0x20;  /* 0x100cb8504 */
    *(uint8_t *)(0x101d5bf40 + 0xbdb) = 0x20;  /* 0x100cb8514 */
    *(uint8_t *)(0x101d5bf40 + 0xbdc) = 0x20;  /* 0x100cb8524 */
    *(uint8_t *)(0x101d5bf40 + 0xbdd) = 0x20;  /* 0x100cb8538 */
    *(uint8_t *)(0x101d5bf40 + 0xbde) = 0x20;  /* 0x100cb8544 */
    *(uint8_t *)(0x101d5bf40 + 0xbdf) = 0x3c;  /* 0x100cb8558 */
    *(uint8_t *)(0x101d5bf40 + 0xbe0) = 0x30;  /* 0x100cb856c */
    *(uint8_t *)(0x101d5bf40 + 0xbe1) = 0x20;  /* 0x100cb8588 */
    *(uint8_t *)(0x101d5bf40 + 0xbe2) = 0x20;  /* 0x100cb8598 */
    *(uint8_t *)(0x101d5bf40 + 0xbe3) = 0x68;  /* 0x100cb85ac */
    *(uint8_t *)(0x101d5bf40 + 0xbe4) = 0x20;  /* 0x100cb85bc */
    *(uint8_t *)(0x101d5bf40 + 0xbe5) = 0x20;  /* 0x100cb85c8 */
    *(uint8_t *)(0x101d5bf40 + 0xbe6) = 0x20;  /* 0x100cb85d4 */
    *(uint8_t *)(0x101d5bf40 + 0xbe7) = 0x20;  /* 0x100cb85e0 */
    *(uint8_t *)(0x101d5bf40 + 0xbe8) = 0x20;  /* 0x100cb85f4 */
    *(uint8_t *)(0x101d5bf40 + 0xbe9) = 0x20;  /* 0x100cb8604 */
    *(uint8_t *)(0x101d5bf40 + 0xbea) = 0xdf;  /* 0x100cb8624 */
    *(uint8_t *)(0x101d5bf40 + 0xbeb) = 0x20;  /* 0x100cb8644 */
    *(uint8_t *)(0x101d5bf40 + 0xbec) = 0x20;  /* 0x100cb8654 */
    *(uint8_t *)(0x101d5bf40 + 0xbed) = 0x8a;  /* 0x100cb866c */
    *(uint8_t *)(0x101d5bf40 + 0xbee) = 0xce;  /* 0x100cb8684 */
    *(uint8_t *)(0x101d5bf40 + 0xbef) = 0x20;  /* 0x100cb8694 */
    *(uint8_t *)(0x101d5bf40 + 0xbf0) = 0x20;  /* 0x100cb86a4 */
    *(uint8_t *)(0x101d5bf40 + 0xbf1) = 0x20;  /* 0x100cb86c4 */
    *(uint8_t *)(0x101d5bf40 + 0xbf2) = 0x20;  /* 0x100cb86e0 */
    *(uint8_t *)(0x101d5bf40 + 0xbf3) = 0x46;  /* 0x100cb86f8 */
    *(uint8_t *)(0x101d5bf40 + 0xbf4) = 0x20;  /* 0x100cb8708 */
    *(uint8_t *)(0x101d5bf40 + 0xbf5) = 0x20;  /* 0x100cb8714 */
    *(uint8_t *)(0x101d5bf40 + 0xbf6) = 0x20;  /* 0x100cb8720 */
    *(uint8_t *)(0x101d5bf40 + 0xbf7) = 0x20;  /* 0x100cb8730 */
    *(uint8_t *)(0x101d5bf40 + 0xbf8) = 0x20;  /* 0x100cb8740 */
    *(uint8_t *)(0x101d5bf40 + 0xbf9) = 0x20;  /* 0x100cb8750 */
    *(uint8_t *)(0x101d5bf40 + 0xbfa) = 0x20;  /* 0x100cb8760 */
    *(uint8_t *)(0x101d5bf40 + 0xbfb) = 0x20;  /* 0x100cb8770 */
    *(uint8_t *)(0x101d5bf40 + 0xbfc) = 0xd1;  /* 0x100cb8788 */
    *(uint8_t *)(0x101d5bf40 + 0xbfd) = 0x20;  /* 0x100cb8794 */
    *(uint8_t *)(0x101d5bf40 + 0xbfe) = 0x20;  /* 0x100cb87a8 */
    *(uint8_t *)(0x101d5bf40 + 0xbff) = 0x34;  /* 0x100cb87c0 */
    *(uint8_t *)(0x101d5bf40 + 0xc00) = 0x20;  /* 0x100cb87d0 */
    *(uint8_t *)(0x101d5bf40 + 0xc01) = 0x20;  /* 0x100cb87dc */
    *(uint8_t *)(0x101d5bf40 + 0xc02) = 0xdf;  /* 0x100cb87fc */
    *(uint8_t *)(0x101d5bf40 + 0xc03) = 0x20;  /* 0x100cb8808 */
    *(uint8_t *)(0x101d5bf40 + 0xc04) = 0x66666620;  /* 0x100cb8814 */
    *(uint8_t *)(0x101d5bf40 + 0xc05) = 0xffffff20;  /* 0x100cb8820 */
    *(uint8_t *)(0x101d5bf40 + 0xc06) = 0x20;  /* 0x100cb882c */
    *(uint8_t *)(0x101d5bf40 + 0xc07) = 0x20;  /* 0x100cb8838 */
    *(uint8_t *)(0x101d5bf40 + 0xc08) = 0x20;  /* 0x100cb8848 */
    *(uint8_t *)(0x101d5bf40 + 0xc09) = 0x64;  /* 0x100cb8860 */
    *(uint8_t *)(0x101d5bf40 + 0xc0a) = 0x88888820;  /* 0x100cb887c */
    *(uint8_t *)(0x101d5bf40 + 0xc0b) = 0x20;  /* 0x100cb888c */
    *(uint8_t *)(0x101d5bf40 + 0xc0c) = 0x35;  /* 0x100cb88a4 */
    *(uint8_t *)(0x101d5bf40 + 0xc0d) = 0x20;  /* 0x100cb88b0 */
    *(uint8_t *)(0x101d5bf40 + 0xc0e) = 0x30;  /* 0x100cb88c4 */
    *(uint8_t *)(0x101d5bf40 + 0xc0f) = 0xbbbbbb20;  /* 0x100cb88d0 */
    *(uint8_t *)(0x101d5bf40 + 0xc10) = 0x20;  /* 0x100cb88e8 */
    *(uint8_t *)(0x101d5bf40 + 0xc11) = 0x26;  /* 0x100cb8900 */
    *(uint8_t *)(0x101d5bf40 + 0xc12) = 0x20;  /* 0x100cb890c */
    *(uint8_t *)(0x101d5bf40 + 0xc13) = 0xeeeeee20;  /* 0x100cb8918 */
    *(uint8_t *)(0x101d5bf40 + 0xc14) = 0x20;  /* 0x100cb8934 */
    *(uint8_t *)(0x101d5bf40 + 0xc15) = 0xdf;  /* 0x100cb895c */
    *(uint8_t *)(0x101d5bf40 + 0xc16) = 0xaaaaaa20;  /* 0x100cb896c */
    *(uint8_t *)(0x101d5bf40 + 0xc17) = 0x20;  /* 0x100cb8980 */
    *(uint8_t *)(0x101d5bf40 + 0xc18) = 0x20;  /* 0x100cb8998 */
    *(uint8_t *)(0x101d5bf40 + 0xc19) = 0x20;  /* 0x100cb89b0 */
    *(uint8_t *)(0x101d5bf40 + 0xc1a) = 0x20;  /* 0x100cb89c0 */
    *(uint8_t *)(0x101d5bf40 + 0xc1b) = 0x20;  /* 0x100cb89cc */
    *(uint8_t *)(0x101d5bf40 + 0xc1c) = 0x3b;  /* 0x100cb89e0 */
    *(uint8_t *)(0x101d5bf40 + 0xc1d) = 0x20;  /* 0x100cb89f0 */
    *(uint8_t *)(0x101d5bf40 + 0xc1e) = 0x20;  /* 0x100cb8a0c */
    *(uint8_t *)(0x101d5bf40 + 0xc1f) = 0x20;  /* 0x100cb8a28 */
    *(uint8_t *)(0x101d5bf40 + 0xc20) = 0x2d;  /* 0x100cb8a34 */
    *(uint8_t *)(0x101d5bf40 + 0xc21) = 0xffffff20;  /* 0x100cb8a40 */
    *(uint8_t *)(0x101d5bf40 + 0xc22) = 0x21;  /* 0x100cb8a5c */
    *(uint8_t *)(0x101d5bf40 + 0xc23) = 0x75;  /* 0x100cb8a74 */
    *(uint8_t *)(0x101d5bf40 + 0xc24) = 0x58;  /* 0x100cb8a84 */
    *(uint8_t *)(0x101d5bf40 + 0xc25) = 0x2e;  /* 0x100cb8a94 */
    *(uint8_t *)(0x101d5bf40 + 0xc26) = 0x58;  /* 0x100cb8aac */
    *(uint8_t *)(0x101d5bf40 + 0xc27) = 0x6b;  /* 0x100cb8ac0 */
    *(uint8_t *)(0x101d5bf40 + 0xc28) = 0x20;  /* 0x100cb8ad4 */
    *(uint8_t *)(0x101d5bf40 + 0xc29) = 0xdf;  /* 0x100cb8b00 */
    *(uint8_t *)(0x101d5bf40 + 0xc2a) = 0xdf;  /* 0x100cb8b14 */
    *(uint8_t *)(0x101d5bf40 + 0xc2b) = 0x20;  /* 0x100cb8b28 */
    *(uint8_t *)(0x101d5bf40 + 0xc2c) = 0x20;  /* 0x100cb8b38 */
    *(uint8_t *)(0x101d5bf40 + 0xc2d) = 0xffffff20;  /* 0x100cb8b44 */
    *(uint8_t *)(0x101d5bf40 + 0xc2e) = 0x33;  /* 0x100cb8b58 */
    *(uint8_t *)(0x101d5bf40 + 0xc2f) = 0x20;  /* 0x100cb8b68 */
    *(uint8_t *)(0x101d5bf40 + 0xc30) = 0x20;  /* 0x100cb8b70 */
    *(uint8_t *)(0x101d5bf40 + 0xc31) = 0x20;  /* 0x100cb8b7c */
    *(uint8_t *)(0x101d5bf40 + 0xc32) = 0xffffffffffffffdf;  /* 0x100cb8b9c */
    *(uint8_t *)(0x101d5bf40 + 0xc33) = 0xffffff2e;  /* 0x100cb8ba8 */
    *(uint8_t *)(0x101d5bf40 + 0xc34) = 0x58;  /* 0x100cb8bb8 */
    *(uint8_t *)(0x101d5bf40 + 0xc35) = 0xdf;  /* 0x100cb8bcc */
    *(uint8_t *)(0x101d5bf40 + 0xc36) = 0x20;  /* 0x100cb8bd8 */
    *(uint8_t *)(0x101d5bf40 + 0xc37) = 0x6e;  /* 0x100cb8bec */
    *(uint8_t *)(0x101d5bf40 + 0xc38) = 0x2d;  /* 0x100cb8bf8 */
    *(uint8_t *)(0x101d5bf40 + 0xc39) = 0x20;  /* 0x100cb8c0c */
    *(uint8_t *)(0x101d5bf40 + 0xc3a) = 0x60;  /* 0x100cb8c2c */
    *(uint8_t *)(0x101d5bf40 + 0xc3b) = 0x7e;  /* 0x100cb8c44 */
    *(uint8_t *)(0x101d5bf40 + 0xc3c) = 0xdf;  /* 0x100cb8c58 */
    *(uint8_t *)(0x101d5bf40 + 0xc3d) = 0x20;  /* 0x100cb8c64 */
    *(uint8_t *)(0x101d5bf40 + 0xc3e) = 0x20;  /* 0x100cb8c7c */
    *(uint8_t *)(0x101d5bf40 + 0xc3f) = 0x20;  /* 0x100cb8c9c */
    *(uint8_t *)(0x101d5bf40 + 0xc40) = 0x20;  /* 0x100cb8cb0 */
    *(uint8_t *)(0x101d5bf40 + 0xc41) = 0xa3;  /* 0x100cb8cc4 */
    *(uint8_t *)(0x101d5bf40 + 0xc42) = 0x24;  /* 0x100cb8cd8 */
    *(uint8_t *)(0x101d5bf40 + 0xc43) = 0x20;  /* 0x100cb8ce4 */
    *(uint8_t *)(0x101d5bf40 + 0xc44) = 0x20;  /* 0x100cb8cf4 */
    *(uint8_t *)(0x101d5bf40 + 0xc45) = 0x20;  /* 0x100cb8d00 */
    *(uint8_t *)(0x101d5bf40 + 0xc46) = 0x38;  /* 0x100cb8d1c */
    *(uint8_t *)(0x101d5bf40 + 0xc47) = 0x20;  /* 0x100cb8d3c */
    *(uint8_t *)(0x101d5bf40 + 0xc48) = 0x20;  /* 0x100cb8d58 */
    *(uint8_t *)(0x101d5bf40 + 0xc49) = 0x20;  /* 0x100cb8d68 */
    *(uint8_t *)(0x101d5bf40 + 0xc4a) = 0x20;  /* 0x100cb8d74 */
    *(uint8_t *)(0x101d5bf40 + 0xc4b) = 0xdf;  /* 0x100cb8d88 */
    *(uint8_t *)(0x101d5bf40 + 0xc4c) = 0x20;  /* 0x100cb8db0 */
    *(uint8_t *)(0x101d5bf40 + 0xc4d) = 0xdf;  /* 0x100cb8dc4 */
    *(uint8_t *)(0x101d5bf40 + 0xc4e) = 0xdf;  /* 0x100cb8dd4 */
    *(uint8_t *)(0x101d5bf40 + 0xc4f) = 0xdddddd20;  /* 0x100cb8de0 */
    *(uint8_t *)(0x101d5bf40 + 0xc50) = 0x20;  /* 0x100cb8e08 */
    *(uint8_t *)(0x101d5bf40 + 0xc51) = 0xd1;  /* 0x100cb8e20 */
    *(uint8_t *)(0x101d5bf40 + 0xc52) = 0x20;  /* 0x100cb8e2c */
    *(uint8_t *)(0x101d5bf40 + 0xc53) = 0x20;  /* 0x100cb8e3c */
    *(uint8_t *)(0x101d5bf40 + 0xc54) = 0x20;  /* 0x100cb8e4c */
    *(uint8_t *)(0x101d5bf40 + 0xc55) = 0x20;  /* 0x100cb8e58 */
    *(uint8_t *)(0x101d5bf40 + 0xc56) = 0x20;  /* 0x100cb8e74 */
    *(uint8_t *)(0x101d5bf40 + 0xc57) = 0x20;  /* 0x100cb8e84 */
    *(uint8_t *)(0x101d5bf40 + 0xc58) = 0x20;  /* 0x100cb8e94 */
    *(uint8_t *)(0x101d5bf40 + 0xc59) = 0x20;  /* 0x100cb8ea4 */
    *(uint8_t *)(0x101d5bf40 + 0xc5a) = 0x20;  /* 0x100cb8ec8 */
    *(uint8_t *)(0x101d5bf40 + 0xc5b) = 0x20;  /* 0x100cb8ed8 */
    *(uint8_t *)(0x101d5bf40 + 0xc5c) = 0x20;  /* 0x100cb8ee8 */
    *(uint8_t *)(0x101d5bf40 + 0xc5d) = 0x20;  /* 0x100cb8ef8 */
    *(uint8_t *)(0x101d5bf40 + 0xc5e) = 0x20;  /* 0x100cb8f14 */
    *(uint8_t *)(0x101d5bf40 + 0xc5f) = 0x33;  /* 0x100cb8f34 */
    *(uint8_t *)(0x101d5bf40 + 0xc60) = 0xdf;  /* 0x100cb8f54 */
    *(uint8_t *)(0x101d5bf40 + 0xc61) = 0xdf;  /* 0x100cb8f68 */
    *(uint8_t *)(0x101d5bf40 + 0xc62) = 0xffffff20;  /* 0x100cb8f74 */
    *(uint8_t *)(0x101d5bf40 + 0xc63) = 0x73;  /* 0x100cb8f8c */
    *(uint8_t *)(0x101d5bf40 + 0xc64) = 0xffffff20;  /* 0x100cb8f98 */
    *(uint8_t *)(0x101d5bf40 + 0xc65) = 0x20;  /* 0x100cb8fa8 */
    *(uint8_t *)(0x101d5bf40 + 0xc66) = 0x20;  /* 0x100cb8fbc */
    *(uint8_t *)(0x101d5bf40 + 0xc67) = 0x20;  /* 0x100cb8fcc */
    *(uint8_t *)(0x101d5bf40 + 0xc68) = 0xffffff20;  /* 0x100cb8fd8 */
    *(uint8_t *)(0x101d5bf40 + 0xc69) = 0x20;  /* 0x100cb8fe4 */
    *(uint8_t *)(0x101d5bf40 + 0xc6a) = 0x20;  /* 0x100cb8ff0 */
    *(uint8_t *)(0x101d5bf40 + 0xc6b) = 0x20;  /* 0x100cb9000 */
    *(uint8_t *)(0x101d5bf40 + 0xc6c) = 0x20;  /* 0x100cb901c */
    *(uint8_t *)(0x101d5bf40 + 0xc6d) = 0x20;  /* 0x100cb902c */
    *(uint8_t *)(0x101d5bf40 + 0xc6e) = 0xd7;  /* 0x100cb9044 */
    *(uint8_t *)(0x101d5bf40 + 0xc6f) = 0x20;  /* 0x100cb9054 */
    *(uint8_t *)(0x101d5bf40 + 0xc70) = 0x20;  /* 0x100cb9064 */
    *(uint8_t *)(0x101d5bf40 + 0xc71) = 0x20;  /* 0x100cb9074 */
    *(uint8_t *)(0x101d5bf40 + 0xc72) = 0x75;  /* 0x100cb9088 */
    *(uint8_t *)(0x101d5bf40 + 0xc73) = 0xcf;  /* 0x100cb90a0 */
    *(uint8_t *)(0x101d5bf40 + 0xc74) = 0x20;  /* 0x100cb90b8 */
    *(uint8_t *)(0x101d5bf40 + 0xc75) = 0xffffff20;  /* 0x100cb90cc */
    /* 0x100cb90d8: bfxil w11, w8, #0, #1 */
    *(uint8_t *)(0x101d5bf40 + 0xc76) = 0xde;  /* 0x100cb90dc */
    *(uint8_t *)(0x101d5bf40 + 0xc77) = 0x20;  /* 0x100cb90f8 */
    *(uint8_t *)(0x101d5bf40 + 0xc78) = 0x20;  /* 0x100cb9118 */
    *(uint8_t *)(0x101d5bf40 + 0xc79) = 0x20;  /* 0x100cb9124 */
    *(uint8_t *)(0x101d5bf40 + 0xc7a) = 0xce;  /* 0x100cb9138 */
    *(uint8_t *)(0x101d5bf40 + 0xc7b) = 0x20;  /* 0x100cb9148 */
    *(uint8_t *)(0x101d5bf40 + 0xc7c) = 0x20;  /* 0x100cb9160 */
    *(uint8_t *)(0x101d5bf40 + 0xc7d) = 0x66;  /* 0x100cb9174 */
    *(uint8_t *)(0x101d5bf40 + 0xc7e) = 0xff;  /* 0x100cb9190 */
    *(uint8_t *)(0x101d5bf40 + 0xc7f) = 0x75;  /* 0x100cb91a8 */
    *(uint8_t *)(0x101d5bf40 + 0xc80) = 0x20;  /* 0x100cb91c0 */
    *(uint8_t *)(0x101d5bf40 + 0xc81) = 0x20;  /* 0x100cb91cc */
    *(uint8_t *)(0x101d5bf40 + 0xc82) = 0x20;  /* 0x100cb91d8 */
    *(uint8_t *)(0x101d5bf40 + 0xc83) = 0x27;  /* 0x100cb91ec */
    *(uint8_t *)(0x101d5bf40 + 0xc84) = 0x20;  /* 0x100cb91f8 */
    *(uint8_t *)(0x101d5bf40 + 0xc85) = 0x21;  /* 0x100cb920c */
    *(uint8_t *)(0x101d5bf40 + 0xc86) = 0x20;  /* 0x100cb9218 */
    *(uint8_t *)(0x101d5bf40 + 0xc87) = 0xaaaaaa20;  /* 0x100cb9224 */
    *(uint8_t *)(0x101d5bf40 + 0xc88) = 0xffffff20;  /* 0x100cb9230 */
    *(uint8_t *)(0x101d5bf40 + 0xc89) = 0x20;  /* 0x100cb924c */
    *(uint8_t *)(0x101d5bf40 + 0xc8a) = 0x6a;  /* 0x100cb9264 */
    *(uint8_t *)(0x101d5bf40 + 0xc8b) = 0x20;  /* 0x100cb9284 */
    *(uint8_t *)(0x101d5bf40 + 0xc8c) = 0x20;  /* 0x100cb92a0 */
    *(uint8_t *)(0x101d5bf40 + 0xc8d) = 0x20;  /* 0x100cb92ac */
    *(uint8_t *)(0x101d5bf40 + 0xc8e) = 0x20;  /* 0x100cb92bc */
    *(uint8_t *)(0x101d5bf40 + 0xc8f) = 0xef;  /* 0x100cb92d4 */
    *(uint8_t *)(0x101d5bf40 + 0xc90) = 0x32;  /* 0x100cb92ec */
    *(uint8_t *)(0x101d5bf40 + 0xc91) = 0x20;  /* 0x100cb92fc */
    *(uint8_t *)(0x101d5bf40 + 0xc92) = 0x3e;  /* 0x100cb9310 */
    *(uint8_t *)(0x101d5bf40 + 0xc93) = 0x23;  /* 0x100cb9324 */
    *(uint8_t *)(0x101d5bf40 + 0xc94) = 0x7c;  /* 0x100cb9338 */
    *(uint8_t *)(0x101d5bf40 + 0xc95) = 0x7b;  /* 0x100cb934c */
    *(uint8_t *)(0x101d5bf40 + 0xc96) = 0x20;  /* 0x100cb935c */
    /* 0x100cb936c: bfxil w11, w8, #0, #2 */
    *(uint8_t *)(0x101d5bf40 + 0xc97) = 0x20;  /* 0x100cb9374 */
    /* 0x100cb9380: bfxil w11, w8, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0xc98) = 0xd0;  /* 0x100cb9384 */
    *(uint8_t *)(0x101d5bf40 + 0xc99) = 0x20;  /* 0x100cb9390 */
    *(uint8_t *)(0x101d5bf40 + 0xc9a) = 0x2d;  /* 0x100cb939c */
    *(uint8_t *)(0x101d5bf40 + 0xc9b) = 0x20;  /* 0x100cb93ac */
    *(uint8_t *)(0x101d5bf40 + 0xc9c) = 0x20;  /* 0x100cb93bc */
    *(uint8_t *)(0x101d5bf40 + 0xc9d) = 0x20;  /* 0x100cb93cc */
    *(uint8_t *)(0x101d5bf40 + 0xc9e) = 0x20;  /* 0x100cb93d8 */
    *(uint8_t *)(0x101d5bf40 + 0xc9f) = 0x5f;  /* 0x100cb93ec */
    *(uint8_t *)(0x101d5bf40 + 0xca0) = 0x78;  /* 0x100cb9400 */
    *(uint8_t *)(0x101d5bf40 + 0xca1) = 0x20;  /* 0x100cb9410 */
    *(uint8_t *)(0x101d5bf40 + 0xca2) = 0x20;  /* 0x100cb9420 */
    *(uint8_t *)(0x101d5bf40 + 0xca3) = 0x20;  /* 0x100cb942c */
    *(uint8_t *)(0x101d5bf40 + 0xca4) = 0x20;  /* 0x100cb943c */
    *(uint8_t *)(0x101d5bf40 + 0xca5) = 0x20;  /* 0x100cb9458 */
    *(uint8_t *)(0x101d5bf40 + 0xca6) = 0x71;  /* 0x100cb9470 */
    *(uint8_t *)(0x101d5bf40 + 0xca7) = 0x20;  /* 0x100cb9498 */
    *(uint8_t *)(0x101d5bf40 + 0xca8) = 0x6b;  /* 0x100cb94ac */
    *(uint8_t *)(0x101d5bf40 + 0xca9) = 0xdf;  /* 0x100cb94c0 */
    *(uint8_t *)(0x101d5bf40 + 0xcaa) = 0x20;  /* 0x100cb94cc */
    *(uint8_t *)(0x101d5bf40 + 0xcab) = 0xffffffffffffffe1;  /* 0x100cb94e0 */
    *(uint8_t *)(0x101d5bf40 + 0xcac) = 0x58;  /* 0x100cb9500 */
    *(uint8_t *)(0x101d5bf40 + 0xcad) = 0x58;  /* 0x100cb9510 */
    *(uint8_t *)(0x101d5bf40 + 0xcae) = 0x3e;  /* 0x100cb9524 */
    *(uint8_t *)(0x101d5bf40 + 0xcaf) = 0x20;  /* 0x100cb9530 */
    *(uint8_t *)(0x101d5bf40 + 0xcb0) = 0xffffff20;  /* 0x100cb953c */
    *(uint8_t *)(0x101d5bf40 + 0xcb1) = 0x20;  /* 0x100cb9548 */
    *(uint8_t *)(0x101d5bf40 + 0xcb2) = 0xec;  /* 0x100cb9560 */
    *(uint8_t *)(0x101d5bf40 + 0xcb3) = 0x20;  /* 0x100cb9570 */
    *(uint8_t *)(0x101d5bf40 + 0xcb4) = 0xffffff20;  /* 0x100cb957c */
    *(uint8_t *)(0x101d5bf40 + 0xcb5) = 0x37;  /* 0x100cb9594 */
    *(uint8_t *)(0x101d5bf40 + 0xcb6) = 0x6d;  /* 0x100cb95ac */
    *(uint8_t *)(0x101d5bf40 + 0xcb7) = 0x20;  /* 0x100cb95b8 */
    *(uint8_t *)(0x101d5bf40 + 0xcb8) = 0x20;  /* 0x100cb95d4 */
    *(uint8_t *)(0x101d5bf40 + 0xcb9) = 0x20;  /* 0x100cb95e4 */
    *(uint8_t *)(0x101d5bf40 + 0xcba) = 0x20;  /* 0x100cb95f4 */
    *(uint8_t *)(0x101d5bf40 + 0xcbb) = 0x20;  /* 0x100cb9600 */
    *(uint8_t *)(0x101d5bf40 + 0xcbc) = 0x20;  /* 0x100cb960c */
    *(uint8_t *)(0x101d5bf40 + 0xcbd) = 0x20;  /* 0x100cb9618 */
    *(uint8_t *)(0x101d5bf40 + 0xcbe) = 0x20;  /* 0x100cb9624 */
    *(uint8_t *)(0x101d5bf40 + 0xcbf) = 0x20;  /* 0x100cb9630 */
    *(uint8_t *)(0x101d5bf40 + 0xcc0) = 0x20;  /* 0x100cb963c */
    *(uint8_t *)(0x101d5bf40 + 0xcc1) = 0x20;  /* 0x100cb9654 */
    *(uint8_t *)(0x101d5bf40 + 0xcc2) = 0x20;  /* 0x100cb9660 */
    *(uint8_t *)(0x101d5bf40 + 0xcc3) = 0x20;  /* 0x100cb9670 */
    *(uint8_t *)(0x101d5bf40 + 0xcc4) = 0x20;  /* 0x100cb9680 */
    *(uint8_t *)(0x101d5bf40 + 0xcc5) = 0x20;  /* 0x100cb9698 */
    *(uint8_t *)(0x101d5bf40 + 0xcc6) = 0x20;  /* 0x100cb96b4 */
    *(uint8_t *)(0x101d5bf40 + 0xcc7) = 0x23;  /* 0x100cb96c8 */
    *(uint8_t *)(0x101d5bf40 + 0xcc8) = 0x30;  /* 0x100cb96dc */
    *(uint8_t *)(0x101d5bf40 + 0xcc9) = 0x20;  /* 0x100cb96ec */
    *(uint8_t *)(0x101d5bf40 + 0xcca) = 0x20;  /* 0x100cb96f8 */
    *(uint8_t *)(0x101d5bf40 + 0xccb) = 0x20;  /* 0x100cb9720 */
    *(uint8_t *)(0x101d5bf40 + 0xccc) = 0x20;  /* 0x100cb9738 */
    *(uint8_t *)(0x101d5bf40 + 0xccd) = 0x20;  /* 0x100cb9748 */
    *(uint8_t *)(0x101d5bf40 + 0xcce) = 0x20;  /* 0x100cb9754 */
    *(uint8_t *)(0x101d5bf40 + 0xccf) = 0x20;  /* 0x100cb9770 */
    *(uint8_t *)(0x101d5bf40 + 0xcd0) = 0x20;  /* 0x100cb9780 */
    /* 0x100cb978c: bfxil w8, w11, #0, #4 */
    *(uint8_t *)(0x101d5bf40 + 0xcd1) = 0x2f;  /* 0x100cb9790 */
    *(uint8_t *)(0x101d5bf40 + 0xcd2) = 0x20;  /* 0x100cb97ac */
    *(uint8_t *)(0x101d5bf40 + 0xcd3) = 0x20;  /* 0x100cb97c0 */
    *(uint8_t *)(0x101d5bf40 + 0xcd4) = 0xffffff20;  /* 0x100cb97cc */
    *(uint8_t *)(0x101d5bf40 + 0xcd5) = 0xdf;  /* 0x100cb97e0 */
    *(uint8_t *)(0x101d5bf40 + 0xcd6) = 0x64;  /* 0x100cb97f4 */
    *(uint8_t *)(0x101d5bf40 + 0xcd7) = 0xffffff20;  /* 0x100cb9800 */
    *(uint8_t *)(0x101d5bf40 + 0xcd8) = 0x20;  /* 0x100cb9818 */
    *(uint8_t *)(0x101d5bf40 + 0xcd9) = 0x20;  /* 0x100cb9824 */
    *(uint8_t *)(0x101d5bf40 + 0xcda) = 0x20;  /* 0x100cb9830 */
    *(uint8_t *)(0x101d5bf40 + 0xcdb) = 0x20;  /* 0x100cb9840 */
    *(uint8_t *)(0x101d5bf40 + 0xcdc) = 0x20;  /* 0x100cb9850 */
    *(uint8_t *)(0x101d5bf40 + 0xcdd) = 0x79;  /* 0x100cb986c */
    *(uint8_t *)(0x101d5bf40 + 0xcde) = 0x0;  /* 0x100cb9878 */
    *(uint8_t *)(0x101d5b24d) = 0x58;  /* 0x100cb9890 */
    *(uint8_t *)(0x101d5b24d + 0x1) = 0x58;  /* 0x100cb98b4 */
    *(uint8_t *)(0x101d5b24d + 0x2) = 0x58;  /* 0x100cb98c0 */
    *(uint8_t *)(0x101d5b24d + 0x3) = 0x5a;  /* 0x100cb98d4 */
    *(uint8_t *)(0x101d5b24d + 0x4) = 0x0;  /* 0x100cb98e4 */
    *(uint64_t *)(0x102080a80) = 0x1;  /* 0x100cb98f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100cb9910 */
    t1 = sub_100ca0df4(a0, *(uint32_t *)(0x82 + 0xec), ((uint64_t)ax_frame) + 0x0, 0x2e, 0x34, 0x43);  /* 0x100cb9920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d7a5c0, t1));  /* table 101d7a5c0, 64 entries */  /* 0x100cb9934 */
    return 0;  /* 0x100cb9934 */
    t2 = sub_100c9f6c8(a0, ((*(uint32_t *)(a0)) == 0x2 ? 0xf5 : 0x2), ((*(uint32_t *)(a0)) == 0x2 ? 0x1b : 0x2), ((uint64_t)ax_frame) + 0x0, 0x34, 0x43);  /* 0x100cb9958 */
    *(uint64_t *)(0x82 + 0xec) = t2;  /* 0x100cb995c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100cb9a50;  /* 0x100cb9978 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x2)) {
        goto L_100cb9a00;  /* 0x100cb99bc */
    }
    t3 = sub_100ca2d40(a0, 0, *(uint16_t *)(((uint64_t)ax_frame) + 0x2), 0x7a, 0x1b, 0x101d5bf40);  /* 0x100cb99e4 */
L_100cb9a00:;
    t4 = sub_100ca2d40(a0, 0x7b, *(uint16_t *)(((uint64_t)ax_frame) + 0x2), 0x7a, 0x1b, 0x101d5bf40);  /* 0x100cb9a04 */
    /* 0x100cb9a0c: fmov s0, w8 */
    /* 0x100cb9a18: ucvtf v0.2s, v0.2s */
    /* 0x100cb9a1c: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100cb9a20: fadd v0.2s, v0.2s, v1.2s */
    /* 0x100cb9a28: fmul v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(a0 + 0x5c) = *(uint32_t *)(a0 + 0x54);  /* 0x100cb9a2c */
    return (uint64_t)t4;  /* 0x100cb9a4c */
    t5 = sub_101760de4(t4, 0x7b, *(uint16_t *)(((uint64_t)ax_frame) + 0x2), 0x7a, 0x1b, 0x101d5bf40);  /* 0x100cb9a50 */
L_100ca9a84:;  /* target 0x100ca9a84 was not a block leader */
    /* control continues at the address above */
L_100cb98f0:;  /* target 0x100cb98f0 was not a block leader */
    /* control continues at the address above */
L_100cb9a50:;  /* target 0x100cb9a50 was not a block leader */
    /* control continues at the address above */
}