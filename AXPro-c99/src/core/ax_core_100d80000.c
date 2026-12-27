/* helpers around 0x100d80000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d824d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d824d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_ftell(a0, a1, a2);  /* 0x100d82500 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x1)) goto L_100d825c8;  /* 0x100d82550 */
    t2 = (uint64_t)_fseek(a0, 0x0, 0x2);  /* 0x100d82560 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        goto L_100d825c8;  /* 0x100d82580 */
        t3 = (uint64_t)_ftell(a0, 0x0, 0x2);  /* 0x100d82588 */
        /* decoy store removed: slot never read */
        if ((t3 == 0x1)) goto L_100d825c8;  /* 0x100d825ac */
        t4 = (uint64_t)_fseek(a0, t1, 0x0);  /* 0x100d825bc */
        return (uint64_t)/* csinv */ 0;  /* 0x100d825d8 */
    }
    /* control continues at the address above */
L_100d825c8:;  /* target 0x100d825c8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d825dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d825dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* 0x100d82610: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d8281c;  /* 0x100d826bc */
L_100d826c0:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100d826e4:;
        *(uint64_t *)(a2) = 0;  /* 0x100d826e4 */
    }
    t1 = (uint64_t)_fopen(a0, a1, a2);  /* 0x100d826e8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d827a8;  /* 0x100d82708 */
L_100d8270c:;
    t2 = sub_100d824d8(t1, a1, a2, a3, a4, a5);  /* 0x100d82710 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100d8279c;  /* 0x100d8272c */
L_100d82730:;
    t3 = sub_100d7dc8c(t2 + a3, a1, a2, a3, a4, a5);  /* 0x100d82738 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100d8279c;  /* 0x100d82754 */
L_100d82758:;
    t4 = (uint64_t)_fread(t3, 0x1, t2);  /* 0x100d82768 */
    /* decoy store removed: slot never read */
    if ((t4 == t2)) goto L_100d827c8;  /* 0x100d82784 */
L_100d82788:;
    t5 = (uint64_t)_fclose(t1, 0x1, t2);  /* 0x100d8278c */
    t6 = sub_100d7dea4(t3, 0x1, t2, t1, a4, a5);  /* 0x100d82794 */
    goto L_100d827a4;  /* 0x100d82798 */
L_100d8279c:;
    _fclose(t1, 0x1, t2);  /* 0x100d827a0 */
L_100d827a4:;
L_100d827a8:;
    return (uint64_t)0x0;  /* 0x100d827c4 */
L_100d827c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + ((a3 > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d827e0 */
    return 0;  /* 0x100d827e0 */
L_100d827e4:;
    _bzero(t2 + 0x0, a3);  /* 0x100d827ec */
L_100d827f0:;
    _fclose(t1, a3, t2);  /* 0x100d827fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + ((a2 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d82810 */
    return 0;  /* 0x100d82810 */
L_100d82814:;
    goto L_100d827a8;  /* 0x100d82818 */
L_100d8281c:;
    t7 = sub_101831ba0(0, a3, t2, t1, a4, a5);  /* 0x100d8281c */
}

uint64_t sub_100d82820(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d82820 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((((a0 + a1) - 0x2) > a0)) {
        goto L_100d82968;  /* 0x100d828c4 */
    }
    /* 0x100d828d0: ccmp x21, x3, #0, ne */
    /* decoy store removed: slot never read */
    if ((a3 < 0x0)) goto L_100d828f0;  /* 0x100d828ec */
    goto L_100d82968;  /* 0x100d828ec */
L_100d828f0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == 0x0)) goto L_100d82968;  /* 0x100d8290c */
L_100d82910:;
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0x5c, a2, a3, a3, a4, a5);  /* 0x100d8291c */
    /* decoy store removed: slot never read */
    if ((a0 < ((a0 + a1) - 0x2))) {
        goto L_100d82968;  /* 0x100d82944 */
    }
    /* 0x100d8294c: ccmp x21, x22, #0, ne */
    /* decoy store removed: slot never read */
    if ((a3 < 0x0)) goto L_100d828f0;  /* 0x100d82964 */
L_100d82968:;
    *(uint16_t *)(a0) = 0;  /* 0x100d82968 */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) {
    L_100d82988:;
    }
    return (uint64_t)(((a0 - 0xa84c3ae9bd70933d) - a0) + 0xa84c3ae9bd70933d) >> 0x1;  /* 0x100d829c0 */
}

uint64_t sub_100d829c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d829c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x100d829f8: ccmp x0, x1, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < 0x0)) goto L_100d82a28;  /* 0x100d82a24 */
    goto L_100d82a80;  /* 0x100d82a24 */
L_100d82a28:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d82a80;  /* 0x100d82a44 */
L_100d82a48:;
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0x3c, a0, a1, a3, a4, a5);  /* 0x100d82a54 */
    /* 0x100d82a64: ccmp x21, x20, #0, ne */
    /* decoy store removed: slot never read */
    if ((a1 < 0x0)) goto L_100d82a28;  /* 0x100d82a7c */
L_100d82a80:;
    return (uint64_t)0x1;  /* 0x100d82a94 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x80)) {
    L_100d82b10:;
        /* decoy store removed: slot never read */
        if ((a0 < 0x800)) {
        L_100d82b2c:;
            /* decoy store removed: slot never read */
            if ((a0 < 0x10)) {
            L_100d82b48:;
                /* decoy store removed: slot never read */
                if (((a0 >> 0x10) > 0x10)) {
                L_100d82b68:;
                    *(uint8_t *)(0x1) = (a0 >> 0x12) | 0xf0;  /* 0x100d82b70 */
                    *(uint8_t *)(0x1 + 0x1) = (((a0 >> 0xc) ^ 0x40) & a0) | 0x80;  /* 0x100d82b84 */
                    /* 0x100d82b90: bfxil w9, w1, #6, #6 */
                    *(uint8_t *)(0x1 + 0x2) = 0x80;  /* 0x100d82b94 */
                    /* 0x100d82b98: bfxil w8, w1, #0, #6 */
                    *(uint8_t *)(0x1 + 0x3) = 0x80;  /* 0x100d82b9c */
                    goto L_100d82c14;  /* 0x100d82ba4 */
                }
                *(uint8_t *)(0x1) = a0;  /* 0x100d82ba8 */
                goto L_100d82c14;  /* 0x100d82bb0 */
                }
            *(uint8_t *)(0x1) = (a0 >> 0x6) | 0xc0;  /* 0x100d82bbc */
            *(uint8_t *)(0x1 + 0x1) = (a0 + (a0 | 0x3f)) - 0x7f;  /* 0x100d82bd0 */
            goto L_100d82c14;  /* 0x100d82bd8 */
                }
        *(uint8_t *)(0x1) = (a0 >> 0xc) | 0xe0;  /* 0x100d82be4 */
        /* 0x100d82bec: bfxil w8, w1, #6, #6 */
        *(uint8_t *)(0x1 + 0x1) = 0x80;  /* 0x100d82bf0 */
        *(uint8_t *)(0x1 + 0x2) = (a0 | 0x3f) & (a0 ^ 0x40) | 0x80;  /* 0x100d82c04 */
        goto L_100d82c14;  /* 0x100d82c0c */
                }
L_100d82c14:;
    *(uint8_t *)(((0x1) + (0x0))) = 0;  /* 0x100d82c14 */
    return (uint64_t)0x0;  /* 0x100d82c20 */
}

uint64_t sub_100d82c24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d82c24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0xc8, a0, a1, a3, a4, a5);  /* 0x100d82c40 */
    return (uint64_t)t1;  /* 0x100d82c4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 + a0) - 0x1) > t1)) {
        goto L_100d82f0c;  /* 0x100d82d20 */
    }
    /* 0x100d82d28: ccmp x2, x3, #0, ne */
    /* decoy store removed: slot never read */
    if ((a3 < 0x0)) goto L_100d82d48;  /* 0x100d82d44 */
    goto L_100d82f0c;  /* 0x100d82d44 */
L_100d82d48:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1)) == 0x0)) goto L_100d82f0c;  /* 0x100d82d64 */
L_100d82d68:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a1)) < 0x80)) {
    L_100d82d88:;
        /* decoy store removed: slot never read */
        if (((*(uint16_t *)(a1)) < 0x800)) {
        L_100d82dac:;
            /* decoy store removed: slot never read */
            if (((t1 + (t1 + a0)) < 0x3)) {
            L_100d82dcc:;
                *(uint8_t *)(t1) = ((*(uint16_t *)(a1)) >> 0xc) | 0xe0;  /* 0x100d82dd4 */
                *(uint8_t *)(t1 + 0x1) = (((*(uint16_t *)(a1)) >> 0x6) | 0x3f) & (((*(uint16_t *)(a1)) >> 0x6) ^ 0x40) | 0x80;  /* 0x100d82dec */
                t2 = ((*(uint16_t *)(a1)) | 0x3f) & ((*(uint16_t *)(a1)) ^ 0xffffffc0) + ((*(uint16_t *)(a1)) | 0x3f) & ((*(uint16_t *)(a1)) ^ 0xffffffc0);  /* 0x100d82e08 */
                *(uint8_t *)(((t1) + (0x2))) = (t2 - (((*(uint16_t *)(a1)) | 0x3f) & ((*(uint16_t *)(a1)) ^ 0xffffffc0) & 0x7f)) - 0x80;  /* 0x100d82e14 */
                /* decoy store removed: slot never read */
                if (((t1 + 0x3) < ((t1 + a0) - 0x1))) goto L_100d82eec;  /* 0x100d82e34 */
                goto L_100d82f0c;  /* 0x100d82e34 */
            }
            /* decoy store removed: slot never read */
            if (((t1 + 0x3) < ((t1 + a0) - 0x1))) goto L_100d82eec;  /* 0x100d82e54 */
            goto L_100d82f0c;  /* 0x100d82e54 */
            }
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dec838, 0x0));  /* table 101dec838, 64 entries */  /* 0x100d82e74 */
        return 0;  /* 0x100d82e74 */
    L_100d82e78:;
        *(uint8_t *)(t1 + 0x3) = ((ax_dispatch(0x101dec858, ((t1 + 0x3) < ((t1 + a0) - 0x1) ? 1 : 0))) >> 0x6) | 0xc0;  /* 0x100d82e80 */
        t3 = ((ax_dispatch(0x101dec858, ((t1 + 0x3) < ((t1 + a0) - 0x1) ? 1 : 0))) | 0x3f) & ((ax_dispatch(0x101dec858, ((t1 + 0x3) < ((t1 + a0) - 0x1) ? 1 : 0))) ^ 0xffffffc0);  /* 0x100d82e94 */
        *(uint8_t *)(((t1 + 0x3) + (0x1))) = (t3 + t3) - (t3 & 0x7f) - 0x80;  /* 0x100d82ea8 */
        /* decoy store removed: slot never read */
        if ((((t1 + 0x3) + 0x2) < ((t1 + a0) - 0x1))) goto L_100d82eec;  /* 0x100d82ec8 */
        goto L_100d82f0c;  /* 0x100d82ec8 */
            }
    /* decoy store removed: slot never read */
    if (((((t1 + 0x3) + 0x2) + 0x101dec858) < ((t1 + a0) - 0x1))) goto L_100d82eec;  /* 0x100d82ee8 */
    goto L_100d82f0c;  /* 0x100d82ee8 */
L_100d82eec:;
    /* 0x100d82ef0: ccmp x2, x3, #0, ne */
    /* decoy store removed: slot never read */
    if ((a3 < 0x0)) goto L_100d82d48;  /* 0x100d82f08 */
L_100d82f0c:;
    *(uint8_t *)(((t1 + 0x3) + 0x2) + 0x101dec858) = 0;  /* 0x100d82f0c */
    return (uint64_t)(((t1 + 0x3) + 0x2) + 0x101dec858) - t1;  /* 0x100d82f18 */
L_100d82f1c:;
    /* decoy store removed: slot never read */
    /* 0x100d82f38: ccmp x8, x1, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 < 0x0)) goto L_100d82f68;  /* 0x100d82f64 */
    goto L_100d82fc4;  /* 0x100d82f64 */
L_100d82f68:;
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)((((t1 + 0x3) + 0x2) + 0x101dec858) - t1)) == 0x0)) goto L_100d82fc4;  /* 0x100d82f84 */
L_100d82f88:;
    /* 0x100d82fa8: ccmp x8, x1, #0, ne */
    /* decoy store removed: slot never read */
    if ((a0 < 0x0)) goto L_100d82f68;  /* 0x100d82fc0 */
L_100d82fc4:;
    return (uint64_t)(/* csinc */ 0) + 0x0;  /* 0x100d82fc8 */
L_100d82fcc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > ((/* csinc */ 0) + 0x0))) goto L_100d83018;  /* 0x100d83014 */
    goto L_100d83064;  /* 0x100d83014 */
L_100d83018:;
    /* decoy store removed: slot never read */
    if ((((*(uint8_t *)(a0 + -0x1)) & 0xc0) == 0x80)) {
        goto L_100d83064;  /* 0x100d8303c */
    }
    /* decoy store removed: slot never read */
    if ((a0 > ((/* csinc */ 0) + 0x0))) goto L_100d83018;  /* 0x100d83060 */
L_100d83064:;
    return (uint64_t)(/* csinc */ 0) + 0x0;  /* 0x100d8306c */
}

uint64_t sub_100d83070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d83070 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d830ec:;
        /* decoy store removed: slot never read */
        if ((a1 > a0)) goto L_100d83158;  /* 0x100d8310c */
        goto L_100d8313c;  /* 0x100d8310c */
    }
    t1 = (uint64_t)_strlen(a0);  /* 0x100d83114 */
    /* decoy store removed: slot never read */
    if (((a0 + t1) > a0)) goto L_100d83158;  /* 0x100d83138 */
L_100d8313c:;
    return (uint64_t)0x0;  /* 0x100d83154 */
L_100d83158:;
L_100d83170:;
    t2 = (uint64_t)_memchr(a0, 0xa, (((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42);  /* 0x100d83180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((/* csinc */ 0) < (a0 + t1) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d831a8 */
    return 0;  /* 0x100d831a8 */
L_100d831ac:;
    goto L_100d83170;  /* 0x100d831ac */
L_100d831b0:;
    /* 0x100d831b4: ucvtf s0, w8 */
    /* 0x100d831bc: fmov s1, w8 */
    /* 0x100d831c0: fdiv s0, s0, s1 */
    /* 0x100d831d8: ucvtf s1, w8 */
    /* 0x100d831f0: scvtf s2, w8 */
    /* 0x100d831f4: fmadd s1, s2, s0, s1 */
    /* 0x100d831f8: fcvtzs w8, s1 */
    /* 0x100d831fc: dup v1.2s, w0 */
    /* 0x100d83208: ushl v1.2s, v1.2s, v2.2s */
    /* 0x100d83214: dup v4.2s, w1 */
    /* 0x100d83218: ushl v2.2s, v4.2s, v2.2s */
    /* 0x100d83220: fmov d4, d1 */
    /* 0x100d83228: movi d5, #0x0000ff000000ff */
    /* 0x100d83234: ucvtf v4.2s, v1.2s */
    /* 0x100d8323c: scvtf v1.2s, v1.2s */
    /* 0x100d83240: fmla v4.2s, v1.2s, v0.s[0] */
    /* 0x100d83244: fcvtzs v0.2s, v4.2s */
    /* 0x100d83248: ushl v0.2s, v0.2s, v3.2s */
    /* 0x100d83250: fmov w10, s0 */
    t3 = (0xd6fb0008 & ~ ((0x101dec8c8 | ((t2 - 0xfbaec708) - 0xfbaec5fe)) | 0x8)) | (((0x101dec8c8 | ((t2 - 0xfbaec708) - 0xfbaec5fe)) | 0x8) & ~ 0xd6fb0008);  /* 0x100d8326c */
    return (uint64_t)(t3 ^ 0x29fb0008) | (((0x101dec8c8 | ((t2 - 0xfbaec708) - 0xfbaec5fe)) | 0x8) & 0x8);  /* 0x100d83284 */
L_100d83288:;
    /* 0x100d83288: fmov s0, #1.00000000 */
    /* 0x100d83290: fcmp s1, s0 */
    /* 0x100d83294: fcsel s3, s0, s1, gt */
    /* 0x100d83298: fcmp s1, #0.0 */
    /* 0x100d8329c: movi d1, #0000000000000000 */
    /* 0x100d832a0: fcsel s3, s1, s3, mi */
    /* 0x100d832a8: dup v4.2s, w8 */
    /* 0x100d832ac: fmov s5, w8 */
    /* 0x100d832b0: fmov s6, #0.50000000 */
    /* 0x100d832b4: fmadd s3, s3, s5, s6 */
    /* 0x100d832b8: fcvtzs w8, s3 */
    /* 0x100d832bc: fcmp s2, s0 */
    /* 0x100d832c0: fcsel s0, s0, s2, gt */
    /* 0x100d832c4: fcmp s2, #0.0 */
    /* 0x100d832c8: fcsel s0, s1, s0, mi */
    /* 0x100d832cc: fmadd s0, s0, s5, s6 */
    /* 0x100d832d0: fcvtzs w9, s0 */
    t4 = (*(uint32_t *)((t3 ^ 0x29fb0008) | (((0x101dec8c8 | ((t2 - 0xfbaec708) - 0xfbaec5fe)) | 0x8) & 0x8))) | (t3 ^ 0x29fb0008);  /* 0x100d832d4 */
    /* 0x100d832dc: fcmlt v1.2s, v0.2s, #0.0 */
    /* 0x100d832e0: fmov v2.2s, #1.00000000 */
    /* 0x100d832e4: fcmgt v3.2s, v0.2s, v2.2s */
    /* 0x100d832e8: bit v0.8b, v2.8b, v3.8b */
    /* 0x100d832f0: movi v1.2s, #0x3f, lsl #24 */
    /* 0x100d832f4: fmla v1.2s, v4.2s, v0.2s */
    /* 0x100d832f8: fcvtzs v0.2s, v1.2s */
    /* 0x100d83304: ushl v0.2s, v0.2s, v1.2s */
    /* 0x100d8330c: fmov w10, s0 */
    return (uint64_t)(t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10;  /* 0x100d83324 */
L_100d83328:;
    /* 0x100d83328: fcmp s1, s2 */
    /* 0x100d8332c: fcsel s3, s2, s1, mi */
    /* 0x100d83330: fcsel s1, s1, s2, mi */
    /* 0x100d83334: movi d2, #0000000000000000 */
    /* 0x100d83338: fmov s4, #-1.00000000 */
    /* 0x100d8333c: fcsel s2, s4, s2, mi */
    /* 0x100d83348: fsub s4, s4, s2 */
    /* 0x100d8334c: fcmp s3, s0 */
    /* 0x100d83350: fcsel s5, s3, s0, gt */
    /* 0x100d83354: fcsel s0, s0, s3, gt */
    /* 0x100d83358: fcsel s2, s4, s2, gt */
    /* 0x100d8335c: fcmp s0, s1 */
    /* 0x100d83360: fcsel s3, s0, s1, mi */
    /* 0x100d83364: fsub s3, s5, s3 */
    /* 0x100d83368: fsub s0, s0, s1 */
    /* 0x100d83374: fmov s4, #6.00000000 */
    /* 0x100d83378: fmadd s4, s3, s4, s1 */
    /* 0x100d8337c: fdiv s0, s0, s4 */
    /* 0x100d83380: fadd s0, s2, s0 */
    /* 0x100d83384: fabs s0, s0 */
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x1e3ce508;  /* 0x100d83388 */
    /* 0x100d8338c: fadd s0, s5, s1 */
    /* 0x100d83390: fdiv s0, s3, s0 */
    *(uint64_t *)(0xa) = 0x1e3ce508;  /* 0x100d83394 */
    *(uint64_t *)((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) = 0x1e3ce508;  /* 0x100d83398 */
    return (uint64_t)(t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10;  /* 0x100d8339c */
L_100d833a0:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x60) = 0x1201ba508;  /* 0x100d833b0 */
    /* 0x100d833b4: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x50) = 0x1201a7508;  /* 0x100d833cc */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x40) = 0x1201a7508;  /* 0x100d833d8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x30) = 0x1201ba508;  /* 0x100d833ec */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x20) = 0x1201ba508;  /* 0x100d833f8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x1e3ce504) + 0x10) = 0x1201ba508;  /* 0x100d83404 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1e3ce504) = 0x1201ba508;  /* 0x100d83410 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((/* csinc */ 0) == (a0 + t1) ? 1 : 0)) {  /* table 0x1201ba508 */  /* 0x100d83460 */
    }
L_100d83464:;
    /* 0x100d83464: frintz s3, s0 */
    /* 0x100d83468: fsub s3, s0, s3 */
    /* 0x100d8346c: mvni v4.4s, #0x80, lsl #24 */
    /* 0x100d83470: bit v0.16b, v3.16b, v4.16b */
    /* 0x100d8347c: fdiv s0, s0, s3 */
    /* 0x100d83480: fcvtzs w9, s0 */
    /* 0x100d83484: fcvtzs s3, s0 */
    /* 0x100d83488: scvtf s3, s3 */
    /* 0x100d8348c: fsub s4, s0, s3 */
    /* 0x100d83490: fmov s5, #1.00000000 */
    /* 0x100d83494: fsub s0, s5, s1 */
    /* 0x100d83498: fmul s0, s0, s2 */
    /* 0x100d8349c: fmsub s3, s1, s4, s5 */
    /* 0x100d834a0: fmul s3, s3, s2 */
    /* 0x100d834a4: fsub s4, s5, s4 */
    /* 0x100d834a8: fmsub s1, s1, s4, s5 */
    /* 0x100d834ac: fmul s1, s1, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e3ce534)) + (0x0)));  /* runtime-computed target */  /* 0x100d834c8 */
    return 0;  /* 0x100d834c8 */
L_100d834cc:;
    /* decoy store removed: slot never read */
    /* 0x100d834e0: fmov s4, s0 */
    /* 0x100d834e4: fmov s5, s2 */
    /* 0x100d834e8: fmov s6, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e3ce524)) + (0x0)));  /* runtime-computed target */  /* 0x100d834f0 */
    return 0;  /* 0x100d834f0 */
L_100d834f4:;
    /* decoy store removed: slot never read */
    /* 0x100d83508: fmov s4, s0 */
    /* 0x100d8350c: fmov s5, s3 */
    /* 0x100d83510: fmov s6, s2 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e3ce514)) + (0x0)));  /* runtime-computed target */  /* 0x100d83518 */
    return 0;  /* 0x100d83518 */
L_100d8351c:;
    /* decoy store removed: slot never read */
    /* 0x100d83530: fmov s4, s2 */
    /* 0x100d83534: fmov s5, s0 */
    /* 0x100d83538: fmov s6, s3 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e3ce504)) + (0x0)));  /* runtime-computed target */  /* 0x100d83540 */
    return 0;  /* 0x100d83540 */
L_100d83544:;
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d83544 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83548 */
    *(uint64_t *)((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d8354c */
    goto L_100d835d0;  /* 0x100d83550 */
L_100d83554:;
    *(uint64_t *)((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d83554 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83558 */
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d8355c */
    goto L_100d835d0;  /* 0x100d83560 */
L_100d83564:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x1201ba508 */  /* 0x100d8357c */
    }
L_100d83580:;
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d83580 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d83584 */
    goto L_100d835cc;  /* 0x100d83588 */
L_100d8358c:;
    /* decoy store removed: slot never read */
    /* 0x100d835a0: fmov s4, s2 */
    /* 0x100d835a4: fmov s5, s0 */
    /* 0x100d835a8: fmov s6, s3 */
    switch (0x0) {  /* table 0x1201ba508 */  /* 0x100d835b0 */
    }
L_100d835b4:;
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d835b4 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d835b8 */
    *(uint64_t *)((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d835bc */
    goto L_100d835d0;  /* 0x100d835c0 */
L_100d835c4:;
    *(uint64_t *)((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) = 0x3e2aaaab;  /* 0x100d835c4 */
    *(uint64_t *)(0xa) = 0x3e2aaaab;  /* 0x100d835c8 */
L_100d835cc:;
    *(uint64_t *)((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) = 0x3e2aaaab;  /* 0x100d835cc */
L_100d835d0:;
    return (uint64_t)(t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10;  /* 0x100d835d4 */
L_100d835d8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x140096aab */  /* 0x100d8361c */
    }
L_100d83620:;
    t5 = (0x1329188ce533aaab & ~ ((/* subs */ 0) >> 0x3e2aaaab)) | ((((/* subs */ 0) >> 0x3e2aaaab) >> 0x3e2aaaab) & ~ 0x1329188ce533aaab);  /* 0x100d83648 */
    /* 0x100d8364c: eon x13, x8, x13 */
    t6 = (0x1201ba508 < ((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) ? ((/* subs */ 0) >> 0x3e2aaaab) + t5 : ((/* subs */ 0) >> 0x3e2aaaab) >> 0x3e2aaaab);  /* 0x100d83658 */
    t7 = (0x1201ba508 < ((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) ? ((t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10) + (((/* subs */ 0) >> 0x3e2aaaab) >> 0x3e2aaaab) : (t4 + (t4 ^ 0x29fb0008)) - (t4 & ~ 0x29fb0008) | 0x10);  /* 0x100d8365c */
    /* decoy store removed: slot never read */
    switch ((t6 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83678 */
    }
L_100d8367c:;
    /* 0x100d83694: eon x13, x8, x13 */
    t8 = (0x1201ba508 < ((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) ? t6 + (0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) : t6 >> 0x3e2aaaab);  /* 0x100d836a0 */
    t9 = (0x1201ba508 < ((((a0 + t1) - 0xdbe1aa48708a4c42) - a0) + 0xdbe1aa48708a4c42) ? t7 + (t6 >> 0x3e2aaaab) : t7);  /* 0x100d836a4 */
    /* decoy store removed: slot never read */
    switch ((t8 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d836c0 */
    }
L_100d836c4:;
    return (uint64_t)t9;  /* 0x100d836c8 */
L_100d836cc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(int32_t *)(t9)) > 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83708 */
    }
L_100d8370c:;
    return (uint64_t)t9;  /* 0x100d83710 */
L_100d83714:;
    { /* branch to 0x1018db154 outside this function */ }  /* 0x100d83730 */
L_100d83734:;
    return (uint64_t)/* csinc */ 0;  /* 0x100d83748 */
L_100d8374c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = 0x140096aab;  /* 0x100d83780 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(int32_t *)(/* csinc */ 0)) == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d837b4 */
    }
L_100d837b8:;
    t10 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? (*(int32_t *)(/* csinc */ 0)) + (0x3e2aaaab ^ (*(int32_t *)(/* csinc */ 0))) : (*(int32_t *)(/* csinc */ 0)) >> 0x3e2aaaab);  /* 0x100d837d4 */
    t11 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? (*(uint64_t *)((/* csinc */ 0) + 0x8)) + ((*(int32_t *)(/* csinc */ 0)) >> 0x3e2aaaab) : *(uint64_t *)((/* csinc */ 0) + 0x8));  /* 0x100d837d8 */
    /* decoy store removed: slot never read */
    switch ((t10 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d837f4 */
    }
L_100d837f8:;
    /* decoy store removed: slot never read */
    switch ((t11 == (*(uint64_t *)((/* csinc */ 0) + 0x8)) + (*(int32_t *)(/* csinc */ 0)) ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83810 */
    }
L_100d83814:;
    /* decoy store removed: slot never read */
    switch (((*(uint32_t *)(t11)) == (*(int32_t *)(t9)) ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83830 */
    }
L_100d83834:;
L_100d83838:;
    return (uint64_t)*(uint32_t *)(t11 + 0x8);  /* 0x100d83840 */
L_100d83844:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = 0x140096aab;  /* 0x100d83878 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (((*(int32_t *)(*(uint32_t *)(t11 + 0x8))) == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d838ac */
    }
L_100d838b0:;
    t12 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) + (0x3e2aaaab ^ (*(int32_t *)(*(uint32_t *)(t11 + 0x8)))) : (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) >> 0x3e2aaaab);  /* 0x100d838cc */
    t13 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? (*(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8)) + ((*(int32_t *)(*(uint32_t *)(t11 + 0x8))) >> 0x3e2aaaab) : *(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8));  /* 0x100d838d0 */
    /* decoy store removed: slot never read */
    switch ((t12 == 0x3e2aaaab ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d838ec */
    }
L_100d838f0:;
    t14 = (t13 == (*(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) ? 1 : 0);  /* 0x100d838f4 */
    /* decoy store removed: slot never read */
    switch (t14) {  /* table 0x140096aab */  /* 0x100d83908 */
    }
L_100d8390c:;
    /* decoy store removed: slot never read */
    switch (((*(uint32_t *)(t13)) == (*(int32_t *)(t9)) ? 1 : 0)) {  /* table 0x140096aab */  /* 0x100d83928 */
    }
L_100d8392c:;
L_100d83930:;
    return (uint64_t)*(uint32_t *)(t11 + 0x8);  /* 0x100d83934 */
L_100d83938:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint32_t *)(t13 + 0x8) + 0x101dec000) + (((*(int32_t *)(*(uint32_t *)(t11 + 0x8))) == (*(uint32_t *)(t13 + 0x8)) ? 1 : 0)));  /* 0x100d83960 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf4) = *(uint32_t *)(t13 + 0x8) + 0x101dec000;  /* 0x100d8396c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d839a0 */
    return 0;  /* 0x100d839a0 */
L_100d839a4:;
    t16 = (*(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) >> (*(uint32_t *)(t13 + 0x8));  /* 0x100d839a8 */
    /* 0x100d839b4: eon x10, x10, x10, lsr #1 */
    t17 = (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) + (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) & ~ (*(int32_t *)(*(uint32_t *)(t11 + 0x8)));  /* 0x100d839b8 */
    t18 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? t17 : (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) >> (*(uint32_t *)(t13 + 0x8)));  /* 0x100d839c0 */
    t19 = ((0x1329188ce533aaab & ~ t6) | ((t6 >> 0x3e2aaaab) & ~ 0x1329188ce533aaab) < (*(int32_t *)(t9)) ? t16 : *(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8));  /* 0x100d839c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t13 + 0x8) + 0x101dec000) + ((t18 == (*(uint32_t *)(t13 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d839e0 */
    return 0;  /* 0x100d839e0 */
L_100d839e4:;
    t20 = (t19 == (*(uint64_t *)((*(uint32_t *)(t11 + 0x8)) + 0x8)) + (*(int32_t *)(*(uint32_t *)(t11 + 0x8))) ? 1 : 0);  /* 0x100d839ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(t13 + 0x8) + 0x101dec000) + (t20)));  /* runtime-computed target */  /* 0x100d83a00 */
    return 0;  /* 0x100d83a00 */
L_100d83a04:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint32_t *)(t13 + 0x8) + 0x101dec000) + (((*(uint32_t *)(t19)) == (*(int32_t *)(t9)) ? 1 : 0)));  /* 0x100d83a1c */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d83a24 */
    return 0;  /* 0x100d83a24 */
L_100d83a28:;
L_100d83a2c:;
    return (uint64_t)*(uint64_t *)(t19 + 0x8);  /* 0x100d83a30 */
}

uint64_t sub_100d83a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d83a34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d83b40:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101deca58, ((w15 < a1 ? (*(int32_t *)(a0)) + (-1 ^ (*(int32_t *)(a0))) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0));  /* 0x100d83b74 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d83b7c */
        return 0;  /* 0x100d83b7c */
    }
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) == (x22 + (*(int32_t *)(a0))))) {
    L_100d83b9c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) == a1)) goto L_100d83c98;  /* 0x100d83bb8 */
    }
    /* 0x100d83bc0: ccmp x11, x10, #0, ls */
    /* decoy store removed: slot never read */
    if ((x22 < (w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) goto L_100d83d64;  /* 0x100d83bd8 */
L_100d83bdc:;
    t2 = (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) & ~ x22) << 0x1) - ((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) ^ x22);  /* 0x100d83be8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) goto L_100d83c60;  /* 0x100d83c0c */
L_100d83c10:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d83c2c;  /* 0x100d83c28 */
    goto L_100d83d14;  /* 0x100d83c28 */
L_100d83c2c:;
    _memmove((x22 + t2) + 0x10, x22 + t2, (((*(int32_t *)(a0)) - 0x465ff3ade10e3912) - (t2 >> 0x4) + 0x465ff3ade10e3912) << 0x4);  /* 0x100d83c54 */
    goto L_100d83d14;  /* 0x100d83c5c */
L_100d83c60:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101decaa8, ((((*(int32_t *)(a0)) - 0x465ff3ade10e3912) - (t2 >> 0x4) + 0x465ff3ade10e3912) == 0x0 ? 1 : 0));  /* 0x100d83c7c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d83c84 */
    return 0;  /* 0x100d83c84 */
L_100d83c88:;
    goto L_100d83ca0;  /* 0x100d83c94 */
L_100d83c98:;
    goto L_100d83d44;  /* 0x100d83c98 */
L_100d83c9c:;
L_100d83ca0:;
    t4 = (0x8 > ((((*(int32_t *)(a0)) - 0x465ff3ade10e3912) - (t2 >> 0x4) + 0x465ff3ade10e3912) + 0x1) ? 0x8 : (((*(int32_t *)(a0)) - 0x465ff3ade10e3912) - (t2 >> 0x4) + 0x465ff3ade10e3912) + 0x1);  /* 0x100d83ca4 */
    t5 = sub_100d7dc8c(0 /* unrenderable argument */, x22 + t2, (((*(int32_t *)(a0)) - 0x465ff3ade10e3912) - (t2 >> 0x4) + 0x465ff3ade10e3912) << 0x4, a3, a4, a5);  /* 0x100d83cac */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d83cd4:;
        t6 = (uint64_t)_memcpy(t5, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d83ce0 */
        t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83ce8 */
    }
    *(uint64_t *)(a0 + 0x4) = t4;  /* 0x100d83cf0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d83c2c;  /* 0x100d83d10 */
L_100d83d14:;
    *(uint64_t *)(t5 + t2) = a1;  /* 0x100d83d18 */
    *(uint64_t *)((t5 + t2) + 0x8) = a2;  /* 0x100d83d1c */
    *(uint64_t *)(a0) = (((*(uint32_t *)(a0)) - 0x12d9ba7) + 0x1) + 0x12d9ba7;  /* 0x100d83d38 */
L_100d83d44:;
    return (uint64_t)((*(uint64_t *)(a0 + 0x8)) + t2) + 0x8;  /* 0x100d83d60 */
L_100d83d64:;
    t8 = sub_101831fec(((*(uint64_t *)(a0 + 0x8)) + t2) + 0x8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83d64 */
}

uint64_t sub_100d83d68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d83d68 */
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
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* 0x100d83d8c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d83e78:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101decae8, ((w15 < a1 ? (-1 ^ (*(int32_t *)(a0))) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0));  /* 0x100d83eac */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d83eb4 */
        return 0;  /* 0x100d83eb4 */
    }
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) == (x21 + (*(int32_t *)(a0))))) {
    L_100d83ed4:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21))) == a1)) {
        }
        /* 0x100d83ef8: ccmp x11, x10, #0, ls */
        /* decoy store removed: slot never read */
        if ((x21 < (w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21))) goto L_100d840ac;  /* 0x100d83f10 */
    L_100d83f14:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
        L_100d83f3c:;
            /* decoy store removed: slot never read */
            t2 = ax_dispatch(0x101decb58, ((*(int32_t *)(a0)) > (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) >> 0x4) ? 1 : 0));  /* 0x100d83f4c */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d83f54 */
            return 0;  /* 0x100d83f54 */
        L_100d83f58:;
            goto L_100d84060;  /* 0x100d83f58 */
        }
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == 0x0)) {
        L_100d83f7c:;
            goto L_100d83f94;  /* 0x100d83f88 */
            }
        goto L_100d84088;  /* 0x100d83f8c */
        }
L_100d83f94:;
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d83fa0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d83fc8:;
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d83fd4 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d83fdc */
        *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d83fe4 */
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101decb58, ((*(int32_t *)(a0)) > (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) >> 0x4) ? 1 : 0));  /* 0x100d83ffc */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d84004 */
        return 0;  /* 0x100d84004 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d8400c */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101decb58, ((*(int32_t *)(a0)) > (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) >> 0x4) ? 1 : 0));  /* 0x100d84024 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d8402c */
    return 0;  /* 0x100d8402c */
L_100d84030:;
    t8 = ((*(int32_t *)(a0)) - 0xc77b08869ebf38fb) - (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) >> 0x4) + 0xc77b08869ebf38fb;  /* 0x100d8404c */
    _memmove((t3 + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21)) + 0x10, t3 + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21), t8 << 0x4);  /* 0x100d84058 */
L_100d84060:;
    *(uint64_t *)(t3 + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21)) = a1;  /* 0x100d84064 */
    *(uint64_t *)((t3 + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21)) + 0x8) = s8;  /* 0x100d84068 */
    *(uint64_t *)(a0) = ((*(uint32_t *)(a0)) & 0x1) + ((*(uint32_t *)(a0)) | 0x1);  /* 0x100d8407c */
L_100d84088:;
    return (uint64_t)(*(uint64_t *)(a0 + 0x8)) + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) + 0x8;  /* 0x100d840a8 */
L_100d840ac:;
    t9 = sub_101832440((*(uint64_t *)(a0 + 0x8)) + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21) + 0x8, t3 + ((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) - x21), t8 << 0x4, a3, a4, a5);  /* 0x100d840ac */
}

uint64_t sub_100d840b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d840b0 */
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
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d841bc:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101decb78, ((w15 < a1 ? (-1 ^ (*(int32_t *)(a0))) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0));  /* 0x100d841f0 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d841f8 */
        return 0;  /* 0x100d841f8 */
    }
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) == (x22 + (*(int32_t *)(a0))))) {
    L_100d84218:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) == a1)) {
        }
        /* 0x100d8423c: ccmp x11, x10, #0, ls */
        /* decoy store removed: slot never read */
        if ((x22 < (w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) goto L_100d843ec;  /* 0x100d84254 */
    L_100d84258:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
        L_100d84298:;
            t2 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da) >> 0x4) ? 1 : 0);  /* 0x100d8429c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101decbe8, t2));  /* table 101decbe8, 64 entries */  /* 0x100d842b0 */
            return 0;  /* 0x100d842b0 */
        L_100d842b4:;
            goto L_100d843ac;  /* 0x100d842b4 */
        }
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == 0x0)) {
        L_100d842e0:;
            goto L_100d842f8;  /* 0x100d842ec */
            }
        goto L_100d843cc;  /* 0x100d842f0 */
        }
L_100d842f8:;
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d84304 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d8432c:;
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d84338 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84340 */
        *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84348 */
        t6 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da) >> 0x4) ? 1 : 0);  /* 0x100d84354 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101decbe8, t6));  /* table 101decbe8, 64 entries */  /* 0x100d84368 */
        return 0;  /* 0x100d84368 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84370 */
    t7 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da) >> 0x4) ? 1 : 0);  /* 0x100d8437c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101decbe8, t7));  /* table 101decbe8, 64 entries */  /* 0x100d84390 */
    return 0;  /* 0x100d84390 */
L_100d84394:;
    t8 = (*(int32_t *)(a0)) - (((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da) >> 0x4);  /* 0x100d84398 */
    t9 = (t3 + ((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da)) + 0x10;  /* 0x100d843a0 */
    _memmove(t9, t3 + ((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da), t8 << 0x4);  /* 0x100d843a4 */
L_100d843ac:;
    *(uint64_t *)(t3 + ((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da)) = a1;  /* 0x100d843b0 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d843c0 */
    t10 = (*(uint64_t *)(a0 + 0x8)) + ((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da);  /* 0x100d843c8 */
L_100d843cc:;
    return (uint64_t)t10 + 0x8;  /* 0x100d843e8 */
L_100d843ec:;
    t11 = sub_101832894(t10 + 0x8, t3 + ((((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) + 0x80600f66f0d2f0da) - x22) - 0x80600f66f0d2f0da), t8 << 0x4, a3, a4, a5);  /* 0x100d843ec */
}

uint64_t sub_100d843f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d843f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d84504:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101decc08, ((w15 < a1 ? (*(int32_t *)(a0)) + (-1 ^ (*(int32_t *)(a0))) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0));  /* 0x100d84538 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d84540 */
        return 0;  /* 0x100d84540 */
    }
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) == (x22 + (*(int32_t *)(a0))))) {
    L_100d84560:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) == a1)) {
        }
        /* 0x100d84584: ccmp x10, x11, #0, ls */
        /* decoy store removed: slot never read */
        if ((x22 < (w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) goto L_100d84714;  /* 0x100d8459c */
    L_100d845a0:;
        t2 = ((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) & ~ x22) - (x22 & ~ (w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22));  /* 0x100d845a8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
        L_100d845d0:;
            /* decoy store removed: slot never read */
            if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d846c8;  /* 0x100d845e8 */
        L_100d845ec:;
            goto L_100d846e0;  /* 0x100d845ec */
        }
        /* decoy store removed: slot never read */
        t3 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101decc78, ((*(int32_t *)(a0)) > (t2 >> 0x4) ? 1 : 0)))) + (((*(int32_t *)(a0)) == 0x0 ? 1 : 0)));  /* 0x100d84604 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d8460c */
        return 0;  /* 0x100d8460c */
    L_100d84610:;
        goto L_100d8462c;  /* 0x100d8461c */
        }
    *(uint64_t *)(((*(int32_t *)(a0)) == 0x0 ? 1 : 0) + 0x8) = a2;  /* 0x100d84620 */
    goto L_100d846f8;  /* 0x100d84624 */
L_100d84628:;
L_100d8462c:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d84638 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d846a0;  /* 0x100d8465c */
L_100d84660:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d8466c */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84674 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d8467c */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d846c8;  /* 0x100d8469c */
    goto L_100d845ec;  /* 0x100d8469c */
L_100d846a0:;
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d846a4 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d846c8;  /* 0x100d846c4 */
    goto L_100d845ec;  /* 0x100d846c4 */
L_100d846c8:;
    _memmove((t4 + t2) + 0x10, t4 + t2, (*(int32_t *)(a0)) - (t2 >> 0x4) << 0x4);  /* 0x100d846d8 */
L_100d846e0:;
    *(uint64_t *)(t4 + t2) = a1;  /* 0x100d846e4 */
    *(uint64_t *)((t4 + t2) + 0x8) = a2;  /* 0x100d846e8 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d846f4 */
L_100d846f8:;
    return (uint64_t)0;  /* 0x100d84710 */
L_100d84714:;
    t7 = sub_101832d28(0, t4 + t2, (*(int32_t *)(a0)) - (t2 >> 0x4) << 0x4, a3, a4, a5);  /* 0x100d84714 */
}

uint64_t sub_100d84718(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d84718 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* 0x100d8473c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) goto L_100d84870;  /* 0x100d8482c */
L_100d84830:;
    t1 = (w15 < a1 ? (*(int32_t *)(a0)) & ~ (*(int32_t *)(a0)) + (*(int32_t *)(a0)) | ~ (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1);  /* 0x100d8484c */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d84870;  /* 0x100d8486c */
    goto L_100d84830;  /* 0x100d8486c */
L_100d84870:;
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) == (x21 + (*(int32_t *)(a0))))) {
    L_100d8488c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21))) == a1)) {
        }
        /* 0x100d848b0: ccmp x10, x11, #0, ls */
        /* decoy store removed: slot never read */
        if ((x21 < (w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21))) goto L_100d84a64;  /* 0x100d848c8 */
    L_100d848cc:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
        L_100d8490c:;
            t2 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5) >> 0x4) ? 1 : 0);  /* 0x100d84910 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101decd08, t2));  /* table 101decd08, 64 entries */  /* 0x100d84924 */
            return 0;  /* 0x100d84924 */
        L_100d84928:;
            goto L_100d84a24;  /* 0x100d84928 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101decd08, t2))) + (((*(int32_t *)(a0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d84950 */
        return 0;  /* 0x100d84950 */
    L_100d84954:;
        goto L_100d84970;  /* 0x100d84960 */
        }
    *(uint64_t *)(((*(int32_t *)(a0)) == 0x0 ? 1 : 0) + 0x8) = s8;  /* 0x100d84964 */
    goto L_100d84a44;  /* 0x100d84968 */
L_100d8496c:;
L_100d84970:;
    t3 = (0x8 > ((*(int32_t *)(a0)) & 0x1) + ((*(int32_t *)(a0)) | 0x1) ? 0x8 : ((*(int32_t *)(a0)) & 0x1) + ((*(int32_t *)(a0)) | 0x1));  /* 0x100d84974 */
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d8497c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d849a4:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d849b0 */
        t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d849b8 */
        *(uint64_t *)(a0 + 0x4) = t3;  /* 0x100d849c0 */
        t7 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5) >> 0x4) ? 1 : 0);  /* 0x100d849cc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101decd08, t7));  /* table 101decd08, 64 entries */  /* 0x100d849e0 */
        return 0;  /* 0x100d849e0 */
    }
    *(uint64_t *)(a0 + 0x4) = t3;  /* 0x100d849e8 */
    t8 = ((*(int32_t *)(a0)) > (((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5) >> 0x4) ? 1 : 0);  /* 0x100d849f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101decd08, t8));  /* table 101decd08, 64 entries */  /* 0x100d84a08 */
    return 0;  /* 0x100d84a08 */
L_100d84a0c:;
    t9 = (*(int32_t *)(a0)) - (((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5) >> 0x4);  /* 0x100d84a10 */
    t10 = (t4 + ((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5)) + 0x10;  /* 0x100d84a18 */
    _memmove(t10, t4 + ((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5), t9 << 0x4);  /* 0x100d84a1c */
L_100d84a24:;
    *(uint64_t *)(t4 + ((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5)) = a1;  /* 0x100d84a28 */
    *(uint64_t *)((t4 + ((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5)) + 0x8) = s8;  /* 0x100d84a2c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d84a40 */
L_100d84a44:;
    return (uint64_t)0;  /* 0x100d84a60 */
L_100d84a64:;
    t11 = sub_1018331e4(0, t4 + ((((w15 < a1 ? x21 + ((*(int32_t *)(a0)) >> 0x1) : x21) + 0xb4c8aaafdb9fefb5) - x21) - 0xb4c8aaafdb9fefb5), t9 << 0x4, a3, a4, a5);  /* 0x100d84a64 */
}

uint64_t sub_100d84a68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d84a68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) == 0x0)) {
    L_100d84b7c:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101decd28, ((w15 < a1 ? (-1 ^ (*(int32_t *)(a0))) + (*(int32_t *)(a0)) : (*(int32_t *)(a0)) >> 0x1) == 0x0 ? 1 : 0));  /* 0x100d84bb0 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d84bb8 */
        return 0;  /* 0x100d84bb8 */
    }
    /* decoy store removed: slot never read */
    if (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) == (x22 + (*(int32_t *)(a0))))) {
    L_100d84bd8:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) == a1)) {
        }
        /* 0x100d84bfc: ccmp x10, x11, #0, ls */
        /* decoy store removed: slot never read */
        if ((x22 < (w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22))) goto L_100d84d90;  /* 0x100d84c14 */
    L_100d84c18:;
        t2 = (((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) & ~ x22) << 0x1) - ((w15 < a1 ? x22 + ((*(int32_t *)(a0)) >> 0x1) : x22) ^ x22);  /* 0x100d84c24 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0)) == (*(uint32_t *)(a0 + 0x4)))) {
        L_100d84c4c:;
            /* decoy store removed: slot never read */
            if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d84d44;  /* 0x100d84c64 */
        L_100d84c68:;
            goto L_100d84d5c;  /* 0x100d84c68 */
        }
        /* decoy store removed: slot never read */
        t3 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101decd98, ((*(int32_t *)(a0)) > (t2 >> 0x4) ? 1 : 0)))) + (((*(int32_t *)(a0)) == 0x0 ? 1 : 0)));  /* 0x100d84c80 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d84c88 */
        return 0;  /* 0x100d84c88 */
    L_100d84c8c:;
        goto L_100d84ca8;  /* 0x100d84c98 */
        }
    goto L_100d84d74;  /* 0x100d84ca0 */
L_100d84ca4:;
L_100d84ca8:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d84cb4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d84d1c;  /* 0x100d84cd8 */
L_100d84cdc:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4);  /* 0x100d84ce8 */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x4, a3, a4, a5);  /* 0x100d84cf0 */
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84cf8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d84d44;  /* 0x100d84d18 */
    goto L_100d84c68;  /* 0x100d84d18 */
L_100d84d1c:;
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(int32_t *)(a0)) + 0x1) ? 0x8 : (*(int32_t *)(a0)) + 0x1);  /* 0x100d84d20 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0)) > (t2 >> 0x4))) goto L_100d84d44;  /* 0x100d84d40 */
    goto L_100d84c68;  /* 0x100d84d40 */
L_100d84d44:;
    _memmove((t4 + t2) + 0x10, t4 + t2, (*(int32_t *)(a0)) - (t2 >> 0x4) << 0x4);  /* 0x100d84d54 */
L_100d84d5c:;
    *(uint64_t *)(t4 + t2) = a1;  /* 0x100d84d60 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d84d70 */
L_100d84d74:;
    return (uint64_t)0;  /* 0x100d84d8c */
L_100d84d90:;
    t7 = sub_10183362c(0, t4 + t2, (*(int32_t *)(a0)) - (t2 >> 0x4) << 0x4, a3, a4, a5);  /* 0x100d84d90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t7)) > 0x0)) {
        goto L_100d84e44;  /* 0x100d84ddc */
    }
    *(uint64_t *)(((*(uint64_t *)(t7 + 0x8)) + 0) + 0x8) = t4 + t2;  /* 0x100d84dec */
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(t7)))) goto L_100d84e14;  /* 0x100d84e10 */
    goto L_100d84e44;  /* 0x100d84e10 */
L_100d84e14:;
    *(uint64_t *)(((*(uint64_t *)(t7 + 0x8)) + 0x1) + 0x8) = t4 + t2;  /* 0x100d84e1c */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(int32_t *)(t7)))) goto L_100d84e14;  /* 0x100d84e40 */
L_100d84e44:;
    return (uint64_t)t7;  /* 0x100d84e48 */
}

uint64_t sub_100d84e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d84e4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0) = 0;  /* 0x100d84e70 */
    *(uint64_t *)(a0 + 0x100) = 0;  /* 0x100d84e7c */
    *(uint64_t *)(a0 + 0x108) = 0;  /* 0x100d84e7c */
    *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d84e80 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d84e94:;
        _strncpy(a0, a1, 0xff);  /* 0x100d84e9c */
        *(uint8_t *)(a0 + 0xff) = 0;  /* 0x100d84ea0 */
        t1 = sub_100d84ed0(0, a1, 0xff, a3, a4, a5);  /* 0x100d84ea4 */
    }
    return (uint64_t)a0;  /* 0x100d84eb8 */
    t2 = sub_100d85288(a0 + 0x100, a1, 0xff, a3, a4, a5);  /* 0x100d84ec4 */
    __Unwind_Resume(a0, a1, 0xff);  /* 0x100d84ecc */
}

uint64_t sub_100d84ed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d84ed0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101decdd8, (*(uint32_t *)(a0 + 0x104)) >> 0x1f));  /* table 101decdd8, 64 entries */  /* 0x100d85008 */
    return 0;  /* 0x100d85008 */
L_100d8500c:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d85010 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x108)) == 0x0)) {
    L_100d85038:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x108), (*(int32_t *)(a0 + 0x100)) << 0x4);  /* 0x100d85044 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x108), *(uint64_t *)(a0 + 0x108), (*(int32_t *)(a0 + 0x100)) << 0x4, a3, a4, a5);  /* 0x100d8504c */
    }
    *(uint64_t *)(a0 + 0x104) = 0;  /* 0x100d85054 */
L_100d85058:;
    *(uint64_t *)(a0 + 0x100) = 0;  /* 0x100d85058 */
    t4 = (uint64_t)_strlen(a0);  /* 0x100d85060 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x13c) = a0;  /* 0x100d85068 */
    /* decoy store removed: slot never read */
    t5 = sub_100d853d0(((uint64_t)ax_frame) + 0x13c, 0x2c, a0 + 0x100, a3, a4, a5);  /* 0x100d85078 */
    *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d85080 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x100)) == 0x0)) goto L_100d85274;  /* 0x100d850a8 */
L_100d850ac:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) < 0x101decdf8)) goto L_100d850cc;  /* 0x100d850c8 */
    goto L_100d8514c;  /* 0x100d850c8 */
L_100d850cc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) < 0x20)) {
    L_100d850f0:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20)) {
            goto L_100d8514c;  /* 0x100d85108 */
        }
        /* decoy store removed: slot never read */
        t6 = ax_dispatch(0x101dece38, ((ax_dispatch(0x101dece28, ((*(uint8_t *)(*(uint64_t *)(*(uint64_t *)(a0 + 0x108)))) == 0x20 ? 1 : 0))) == 0x9 ? 1 : 0));  /* 0x100d8511c */
        ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d85124 */
        return 0;  /* 0x100d85124 */
        }
    *(uint64_t *)(*(uint64_t *)(a0 + 0x108)) = (*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1;  /* 0x100d8512c */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1) == 0x101decdf8)) goto L_100d8514c;  /* 0x100d85148 */
    goto L_100d850cc;  /* 0x100d85148 */
L_100d8514c:;
    /* decoy store removed: slot never read */
    if ((0x101decdf8 > ((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1))) goto L_100d8516c;  /* 0x100d85168 */
    goto L_100d851f0;  /* 0x100d85168 */
L_100d8516c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dece68, 0x0));  /* table 101dece68, 64 entries */  /* 0x100d85190 */
    return 0;  /* 0x100d85190 */
L_100d85194:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dece78, 0x0));  /* table 101dece78, 64 entries */  /* 0x100d851ac */
    return 0;  /* 0x100d851ac */
L_100d851b0:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dece78, 0x0)) == 0x9)) {
        goto L_100d851f0;  /* 0x100d851c8 */
    }
    *(uint64_t *)((*(uint64_t *)(a0 + 0x108)) + 0x8) = 0x101decdf8;  /* 0x100d851cc */
    /* decoy store removed: slot never read */
    if ((0x101decdf8 > ((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1))) goto L_100d8516c;  /* 0x100d851ec */
L_100d851f0:;
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1) == 0x101decdf8)) goto L_100d85254;  /* 0x100d85208 */
L_100d8520c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(*(uint64_t *)(a0 + 0x108))) + 0x1)) == 0x2d)) goto L_100d85254;  /* 0x100d85228 */
L_100d8522c:;
    *(uint64_t *)(a0 + 0x110) = 0x1;  /* 0x100d85230 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101decec8, (((*(uint64_t *)(a0 + 0x108)) + 0x10) == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0));  /* 0x100d85248 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d85250 */
    return 0;  /* 0x100d85250 */
L_100d85254:;
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101decec8, ((((*(uint64_t *)(a0 + 0x108)) + 0x10) + 0x10) == (*(uint64_t *)(a0 + 0x108)) + (*(int32_t *)(a0 + 0x100)) ? 1 : 0));  /* 0x100d85268 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d85270 */
    return 0;  /* 0x100d85270 */
L_100d85274:;
    return (uint64_t)t5;  /* 0x100d85284 */
}

uint64_t sub_100d85288(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d85288 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d852c8:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d852c8 */
    }
    return (uint64_t)a0;  /* 0x100d852dc */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d852e0 */
}

uint64_t sub_100d852e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d852e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x100d85308: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: ne */ 0)) {
        goto L_100d85364;  /* 0x100d85348 */
    }
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | 0x1;  /* 0x100d8535c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = s0;  /* 0x100d85360 */
L_100d85364:;
    t1 = sub_100d3b3b0(a1, a0, 0x100, 0x0, 0x0, 0x0);  /* 0x100d8537c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101decef8, t1));  /* table 101decef8, 64 entries */  /* 0x100d85394 */
    return 0;  /* 0x100d85394 */
L_100d85398:;
    t2 = sub_100d84ed0(a0, a0, 0x100, 0x0, 0x0, 0x0);  /* 0x100d8539c */
L_100d853a0:;
    return (uint64_t)t1;  /* 0x100d853b0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e08)) | 0x1;  /* 0x100d853c4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e20) = s0;  /* 0x100d853c8 */
    return (uint64_t)t1;  /* 0x100d853cc */
}

uint64_t sub_100d853d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d853d0 */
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
    ax_indirect_jump(ax_dispatch(0x101decf08, (*(uint32_t *)(a2 + 0x4)) >> 0x1f));  /* table 101decf08, 64 entries */  /* 0x100d85544 */
    return 0;  /* 0x100d85544 */
L_100d85548:;
    *(uint64_t *)(a2) = 0;  /* 0x100d85548 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) < 0x246)) goto L_100d855f8;  /* 0x100d85568 */
    goto L_100d85840;  /* 0x100d85568 */
L_100d8556c:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d85570 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0)) {
    L_100d85598:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d855a4 */
        t3 = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d855ac */
        *(uint64_t *)(a2) = 0;  /* 0x100d855b0 */
        *(uint64_t *)(a2 + 0x8) = t1;  /* 0x100d855b0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0)) < 0x101decf18)) goto L_100d855f8;  /* 0x100d855d0 */
        goto L_100d85840;  /* 0x100d855d0 */
    }
    *(uint64_t *)(a2) = 0;  /* 0x100d855d4 */
    *(uint64_t *)(a2 + 0x8) = *(uint64_t *)(a0);  /* 0x100d855d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) < 0x101decf18)) goto L_100d855f8;  /* 0x100d855f4 */
    goto L_100d85840;  /* 0x100d855f4 */
L_100d855f8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(a0))) == (a1 & 0xff))) goto L_100d85624;  /* 0x100d85620 */
    goto L_100d85734;  /* 0x100d85620 */
L_100d85624:;
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(a2 + 0x4)))) {
    L_100d85644:;
        goto L_100d856d8;  /* 0x100d85648 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101decf58, 0x1));  /* table 101decf58, 64 entries */  /* 0x100d85668 */
    return 0;  /* 0x100d85668 */
L_100d8566c:;
    goto L_100d85680;  /* 0x100d85678 */
L_100d8567c:;
L_100d85680:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d8568c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0)) {
    L_100d856b4:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d856c0 */
        t6 = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d856c8 */
    }
    *(uint64_t *)(a2 + 0x4) = 0x8;  /* 0x100d856d0 */
L_100d856d8:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) + 0x1;  /* 0x100d856e8 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0)) + 0x1) < (*(uint64_t *)(a0 + 0x8)))) goto L_100d85714;  /* 0x100d85710 */
    goto L_100d85754;  /* 0x100d85710 */
L_100d85714:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0)) + 0x1)) == (a1 & 0xff))) goto L_100d85624;  /* 0x100d85730 */
L_100d85734:;
    /* decoy store removed: slot never read */
    if (((((*(uint64_t *)(a0)) + 0x1) + 0x1) < (*(uint64_t *)(a0 + 0x8)))) goto L_100d85714;  /* 0x100d85750 */
L_100d85754:;
    /* decoy store removed: slot never read */
    if (((((*(uint64_t *)(a0)) + 0x1) + 0x1) == ((*(uint64_t *)(a0)) + 0x1))) goto L_100d85840;  /* 0x100d8576c */
L_100d85770:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a2)) + 0x1) == (*(uint32_t *)(a2 + 0x4)))) {
    L_100d85790:;
        goto L_100d8582c;  /* 0x100d85794 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a2)) + 0x1) == 0x0)) {
    L_100d857c0:;
        goto L_100d857d4;  /* 0x100d857cc */
    }
L_100d857d4:;
    t7 = (0x8 > (((*(uint32_t *)(a2)) + 0x1) & 0x1) + (((*(uint32_t *)(a2)) + 0x1) | 0x1) ? 0x8 : (((*(uint32_t *)(a2)) + 0x1) & 0x1) + (((*(uint32_t *)(a2)) + 0x1) | 0x1));  /* 0x100d857d8 */
    t8 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d857e0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a2 + 0x8)) == 0x0)) {
    L_100d85808:;
        t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4);  /* 0x100d85814 */
        t10 = sub_100d7dea4(*(uint64_t *)(a2 + 0x8), *(uint64_t *)(a2 + 0x8), (*(int32_t *)(a2)) << 0x4, a3, a4, a5);  /* 0x100d8581c */
    }
    *(uint64_t *)(a2 + 0x4) = t7;  /* 0x100d85824 */
L_100d8582c:;
    *(uint64_t *)(a2) = (*(uint32_t *)(a2)) + 0x1;  /* 0x100d8583c */
L_100d85840:;
    return (uint64_t)t10;  /* 0x100d8585c */
}

uint64_t sub_100d85860(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d85860 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(int32_t *)(a0 + 0x100)) == 0x0)) goto L_100d85a04;  /* 0x100d85900 */
L_100d85904:;
    /* ldp x2, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a3)) goto L_100d85998;  /* 0x100d85940 */
    goto L_100d859d8;  /* 0x100d85940 */
L_100d85944:;
    t1 = sub_100d7e0d0((a1 == 0x0 ? 0x10191c0c2 : a1), (a1 == 0x0 ? 0x10191c0c2 : a2), x0 + 0x1, a3, a4, a5);  /* 0x100d85950 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d85998;  /* 0x100d8596c */
    goto L_100d85a04;  /* 0x100d8596c */
L_100d85970:;
    t2 = sub_100d7e0d0((a1 == 0x0 ? 0x10191c0c2 : a1), (a1 == 0x0 ? 0x10191c0c2 : a2), x0 + 0x1, a3, a4, a5);  /* 0x100d85978 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100d85998;  /* 0x100d85994 */
    goto L_100d85a04;  /* 0x100d85994 */
L_100d85998:;
    /* decoy store removed: slot never read */
    if (((x23 + 0x10) == (x23 + (*(int32_t *)(a0 + 0x100))))) goto L_100d859f8;  /* 0x100d859b4 */
L_100d859b8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x23 + 0x10)) == a3)) goto L_100d85998;  /* 0x100d859d4 */
L_100d859d8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(x23 + 0x10))) != 0x2d)) goto L_100d85970;  /* 0x100d859f4 */
    goto L_100d85944;  /* 0x100d859f4 */
L_100d859f8:;
L_100d85a04:;
    return (uint64_t)((*(uint32_t *)(a0 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100d85a1c */
}

uint64_t sub_100d85a20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d85a20 */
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
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
    L_100d85b34:;
        /* decoy store removed: slot never read */
        if (((/* csinc */ 0) + (a2 & ~ a1) - (a1 & ~ a2) < (a1 & ~ a2))) goto L_100d85bcc;  /* 0x100d85b68 */
        goto L_100d85ba4;  /* 0x100d85b68 */
    }
    t1 = (uint64_t)_strlen(a1);  /* 0x100d85b70 */
    /* decoy store removed: slot never read */
    if ((((/* csinc */ 0) + t1) < (a1 & ~ a2))) goto L_100d85bcc;  /* 0x100d85ba0 */
L_100d85ba4:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101ded048, ((a1 & ~ a2) < (((/* csinc */ 0) + t1) > (a1 & ~ a2) ? (/* csinc */ 0) + t1 : (a1 & ~ a2) << 0x1) ? 1 : 0));  /* 0x100d85bc0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d85bc8 */
    return 0;  /* 0x100d85bc8 */
L_100d85bcc:;
    /* decoy store removed: slot never read */
    if (((a1 & ~ a2) < ((/* csinc */ 0) + t1))) {
    L_100d85be8:;
        *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85be8 */
        /* 0x100d85bf0: ccmp w23, #1, #8, ge */
        /* decoy store removed: slot never read */
        if ((t1 < 0x0)) goto L_100d85da0;  /* 0x100d85c08 */
    L_100d85c0c:;
        _memcpy((*(uint64_t *)(a0 + 0x8)) + ((/* csinc */ 0) - 0x1), a1, t1 & 0x7fffffff);  /* 0x100d85c20 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) > (((/* csinc */ 0) - 0x1) + t1))) {
            goto L_100d85dcc;  /* 0x100d85c44 */
        }
        *(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (((/* csinc */ 0) - 0x1) + t1))) = 0;  /* 0x100d85c4c */
        return (uint64_t)0;  /* 0x100d85c6c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (((((/* csinc */ 0) - 0x1) + t1) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85c88 */
    return 0;  /* 0x100d85c88 */
L_100d85c8c:;
    goto L_100d85d08;  /* 0x100d85c98 */
L_100d85c9c:;
    t3 = sub_100d7dc8c((((/* csinc */ 0) + t1) > (a1 & ~ a2) ? (/* csinc */ 0) + t1 : (a1 & ~ a2) << 0x1), a1, t1 & 0x7fffffff, a3, a4, a5);  /* 0x100d85ca0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d85cc8:;
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d85cd0 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85cd8 */
        *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85ce0 */
        *(uint64_t *)(a0 + 0x8) = (((/* csinc */ 0) + t1) > (a1 & ~ a2) ? (/* csinc */ 0) + t1 : (a1 & ~ a2) << 0x1);  /* 0x100d85ce0 */
        /* 0x100d85ce8: ccmp w23, #1, #8, ge */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((t1 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85d00 */
        return 0;  /* 0x100d85d00 */
    L_100d85d04:;
    L_100d85d08:;
        t6 = sub_100d7dc8c((0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85d14 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85d38 */
        return 0;  /* 0x100d85d38 */
    L_100d85d3c:;
        t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d85d44 */
        t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85d4c */
        *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85d54 */
        *(uint64_t *)(a0 + 0x8) = (0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1);  /* 0x100d85d54 */
        /* 0x100d85d5c: ccmp w23, #1, #8, ge */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((t1 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85d74 */
        return 0;  /* 0x100d85d74 */
    L_100d85d78:;
        *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85d7c */
        *(uint64_t *)(a0 + 0x8) = (0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1);  /* 0x100d85d7c */
        /* 0x100d85d84: ccmp w23, #1, #8, ge */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((t1 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85d9c */
        return 0;  /* 0x100d85d9c */
    L_100d85da0:;
        t9 = sub_101833e50(t8, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85da0 */
    }
    *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85da8 */
    *(uint64_t *)(a0 + 0x8) = (((/* csinc */ 0) + t1) > (a1 & ~ a2) ? (/* csinc */ 0) + t1 : (a1 & ~ a2) << 0x1);  /* 0x100d85da8 */
    /* 0x100d85db0: ccmp w23, #1, #8, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + ((t1 < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d85dc8 */
    return 0;  /* 0x100d85dc8 */
L_100d85dcc:;
    t10 = sub_101833ab4(t9, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d85dcc */
}

uint64_t sub_100d85dd0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d85dd0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d85dfc(a0, a1, ((uint64_t)ax_frame) + 0x18, a3, a4, a5);  /* 0x100d85dec */
    return (uint64_t)t1;  /* 0x100d85df8 */
}

uint64_t sub_100d85dfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d85dfc */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_vsnprintf(0x0, 0x0, a1);  /* 0x100d85e4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 < 0x1)) goto L_100d86010;  /* 0x100d85f20 */
    /* decoy store removed: slot never read */
    if ((((/* csinc */ 0) + t1) < (ax_dispatch(0x101ded0b8, (t1 < 0x1 ? 1 : 0))))) goto L_100d85f84;  /* 0x100d85f58 */
    t2 = (((/* csinc */ 0) + t1) > (ax_dispatch(0x101ded0b8, (t1 < 0x1 ? 1 : 0))) ? (/* csinc */ 0) + t1 : (ax_dispatch(0x101ded0b8, (t1 < 0x1 ? 1 : 0))) << 0x1);  /* 0x100d85f64 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101ded0b8, (t1 < 0x1 ? 1 : 0))) < t2)) goto L_100d8605c;  /* 0x100d85f80 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101ded0b8, (t1 < 0x1 ? 1 : 0))) < ((/* csinc */ 0) + t1))) goto L_100d86030;  /* 0x100d85f9c */
    *(uint64_t *)(a0) = (/* csinc */ 0) + t1;  /* 0x100d85fa0 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < 0x1)) goto L_100d86154;  /* 0x100d85fbc */
    _vsnprintf((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1, t1 + 0x1, a1);  /* 0x100d85fe0 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) == 0x0)) goto L_100d86010;  /* 0x100d85ffc */
L_100d86000:;
    /* 0x100d86004: ccmn w0, #1, #4, lt */
    *(uint8_t *)((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + ((0 != (t1 + 0x1) ? 0 : t1)))) = 0;  /* 0x100d8600c */
L_100d86010:;
    return (uint64_t)0;  /* 0x100d8602c */
    /* decoy store removed: slot never read */
    if (((0 != (t1 + 0x1) ? 0 : t1) == 0x0)) goto L_100d860c0;  /* 0x100d86048 */
    goto L_100d860c4;  /* 0x100d86058 */
L_100d8605c:;
    t3 = sub_100d7dc8c(t2, t1 + 0x1, a1, a2, a4, a5);  /* 0x100d86060 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) == 0x0)) {
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1));  /* 0x100d86090 */
        t5 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1), a2, a4, a5);  /* 0x100d86098 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1)) = (/* csinc */ 0) + t1;  /* 0x100d860a0 */
        *(uint64_t *)((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) = t2;  /* 0x100d860a0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d860bc */
        return 0;  /* 0x100d860bc */
    L_100d860c4:;
        t6 = sub_100d7dc8c((0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1), *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1), a2, a4, a5);  /* 0x100d860d0 */
        /* decoy store removed: slot never read */
        t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) == 0x0 ? 1 : 0)));  /* 0x100d860ec */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d860f4 */
        return 0;  /* 0x100d860f4 */
        t8 = (uint64_t)_memcpy(t6, *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1));  /* 0x100d86100 */
        t9 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1), a2, a4, a5);  /* 0x100d86108 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1)) = (/* csinc */ 0) + t1;  /* 0x100d86110 */
        *(uint64_t *)((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) = (0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1);  /* 0x100d86110 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8612c */
        return 0;  /* 0x100d8612c */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1)) = (/* csinc */ 0) + t1;  /* 0x100d86134 */
        *(uint64_t *)((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) = (0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1);  /* 0x100d86134 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d86150 */
        return 0;  /* 0x100d86150 */
        t10 = sub_101834230(t9, *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8), *(int32_t *)((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1), a2, a4, a5);  /* 0x100d86154 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1)) = (/* csinc */ 0) + t1;  /* 0x100d8615c */
        *(uint64_t *)((((*(uint64_t *)(a0 + 0x8)) + (/* csinc */ 0) - 0x1) + 0x8)) = (0x8 > ((/* csinc */ 0) + t1) ? 0x8 : (/* csinc */ 0) + t1);  /* 0x100d8615c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d86178 */
        return 0;  /* 0x100d86178 */
    L_100d85f84:;  /* target 0x100d85f84 was not a block leader */
        /* control continues at the address above */
    L_100d86030:;  /* target 0x100d86030 was not a block leader */
        /* control continues at the address above */
    L_100d860c0:;  /* target 0x100d860c0 was not a block leader */
        /* control continues at the address above */
    L_100d86154:;  /* target 0x100d86154 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d8617c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8617c */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* 0x100d861b8: ccmp w3, w2, #8, ge */
    /* 0x100d861bc: ccmp w8, w3, #0, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 > 0x0)) goto L_100d86490;  /* 0x100d862f0 */
L_100d862f4:;
    /* decoy store removed: slot never read */
    if ((a2 == a3)) goto L_100d865c8;  /* 0x100d86314 */
L_100d86318:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == 0x0)) goto L_100d86364;  /* 0x100d86338 */
L_100d8633c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((a1 + (*(uint32_t *)(a0 + 0x10))) + -0x1)) == 0xa)) goto L_100d86364;  /* 0x100d86360 */
    goto L_100d8642c;  /* 0x100d86360 */
L_100d86364:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x101ded178)) {
    L_100d86384:;
        goto L_100d8641c;  /* 0x100d86388 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100d863ac:;
        goto L_100d863c0;  /* 0x100d863b8 */
    }
L_100d863c0:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d863cc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d863f4:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100d86400 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d86408 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d86410 */
L_100d8641c:;
    *(uint64_t *)(((t1) + (*(uint32_t *)(a0)))) = *(uint32_t *)(a0 + 0x10);  /* 0x100d8641c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d86428 */
L_100d8642c:;
    t4 = (uint64_t)_memchr(a1 + a2, 0xa, a3 - a2);  /* 0x100d8643c */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_100d865b8;  /* 0x100d86458 */
L_100d8645c:;
    /* decoy store removed: slot never read */
    if (((t4 + 0x1) < (a1 + a3))) goto L_100d8658c;  /* 0x100d8648c */
    goto L_100d86540;  /* 0x100d8648c */
L_100d86490:;
    t5 = sub_10183463c(t4, 0xa, a3 - a2, a3, a4, a5);  /* 0x100d86490 */
L_100d86494:;
    goto L_100d864d0;  /* 0x100d864a0 */
L_100d864a4:;
    t6 = ((ax_dispatch(0x101ded1c8, ((t4 + 0x1) < (a1 + a3) ? 1 : 0))) + (/* cinc */ 0) & 0x1) + ((ax_dispatch(0x101ded1c8, ((t4 + 0x1) < (a1 + a3) ? 1 : 0))) + (/* cinc */ 0) | 0x1);  /* 0x100d864ac */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101ded1e8, ((ax_dispatch(0x101ded1c8, ((t4 + 0x1) < (a1 + a3) ? 1 : 0))) + (/* cinc */ 0) == 0x0 ? 1 : 0));  /* 0x100d864c0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d864c8 */
    return 0;  /* 0x100d864c8 */
L_100d864cc:;
L_100d864d0:;
    t8 = sub_100d7dc8c(0 /* unrenderable argument */, 0xa, a3 - a2, a3, a4, a5);  /* 0x100d864dc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d86504:;
        t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2);  /* 0x100d86510 */
        t10 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d86518 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > t6 ? 0x8 : t6);  /* 0x100d86520 */
    goto L_100d86530;  /* 0x100d86528 */
L_100d8652c:;
L_100d86530:;
    *(uint64_t *)(((t8) + (*(uint32_t *)(a0)))) = w27;  /* 0x100d86530 */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0)) + 0x1;  /* 0x100d8653c */
L_100d86540:;
    t11 = (uint64_t)_memchr(t4 + 0x1, 0xa, (a1 + a3) - (t4 + 0x1));  /* 0x100d8654c */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_100d865b8;  /* 0x100d86568 */
L_100d8656c:;
    /* decoy store removed: slot never read */
    if (((t11 + 0x1) < (a1 + a3))) goto L_100d8658c;  /* 0x100d86588 */
    goto L_100d86540;  /* 0x100d86588 */
L_100d8658c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x101ded1c8)) goto L_100d864a4;  /* 0x100d865b4 */
    goto L_100d8652c;  /* 0x100d865b4 */
L_100d865b8:;
    *(uint64_t *)(a0 + 0x10) = ((*(uint32_t *)(a0 + 0x10)) > a3 ? *(uint32_t *)(a0 + 0x10) : a3);  /* 0x100d865c4 */
L_100d865c8:;
    return (uint64_t)t11;  /* 0x100d865e4 */
    *(uint64_t *)(t11 + 0x30) = 0;  /* 0x100d865e8 */
    /* 0x100d865ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t11 + 0x10) = q0;  /* 0x100d865f0 */
    *(uint64_t *)(t11 + 0x18) = q0;  /* 0x100d865f0 */
    *(uint64_t *)(t11) = q0;  /* 0x100d865f4 */
    return (uint64_t)t11;  /* 0x100d865f8 */
}

uint64_t sub_100d865fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d865fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_100d86628(a0, a1, a2, a3, a4, a5);  /* 0x100d86610 */
    return (uint64_t)a0;  /* 0x100d86620 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d86624 */
}

uint64_t sub_100d86628(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d86628 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081830)) == 0x0)) {
        *(uint64_t *)(0x102081830) = 0x1;  /* 0x100d8670c */
        /* decoy store removed: slot never read */
        if ((x20 == 0x0)) goto L_100d86a58;  /* 0x100d8672c */
        goto L_100d86960;  /* 0x100d8672c */
        *(uint8_t *)(0x101dbb540) = 0x67;  /* 0x100d86754 */
        *(uint8_t *)(0x101dbb540 + 0x1) = 0x6c;  /* 0x100d86770 */
        *(uint8_t *)(0x101dbb540 + 0x2) = 0x79;  /* 0x100d86784 */
        *(uint8_t *)(0x101dbb540 + 0x3) = 0x70;  /* 0x100d86794 */
        *(uint8_t *)(0x101dbb540 + 0x4) = 0x70;  /* 0x100d867a4 */
        *(uint8_t *)(0x101dbb540 + 0x5) = 0x11111165;  /* 0x100d867b0 */
        *(uint8_t *)(0x101dbb540 + 0x6) = 0x72;  /* 0x100d867c0 */
        *(uint8_t *)(0x101dbb540 + 0x7) = 0x3a;  /* 0x100d867cc */
        *(uint8_t *)(0x101dbb540 + 0x8) = 0x20;  /* 0x100d867e8 */
        *(uint8_t *)(0x101dbb540 + 0x9) = 0xba;  /* 0x100d86808 */
        *(uint8_t *)(0x101dbb540 + 0xa) = 0x6e;  /* 0x100d86818 */
        *(uint8_t *)(0x101dbb540 + 0xb) = 0x77;  /* 0x100d86830 */
        *(uint8_t *)(0x101dbb540 + 0xc) = 0xd7;  /* 0x100d86850 */
        *(uint8_t *)(0x101dbb540 + 0xd) = 0x29;  /* 0x100d86874 */
        *(uint8_t *)(0x101dbb540 + 0xe) = 0xdf;  /* 0x100d86894 */
        *(uint8_t *)(0x101dbb540 + 0xf) = 0x79;  /* 0x100d868ac */
        *(uint8_t *)(0x101dbb540 + 0x10) = 0x6e;  /* 0x100d868bc */
        *(uint8_t *)(0x101dbb540 + 0x11) = 0xb9;  /* 0x100d868d8 */
        *(uint8_t *)(0x101dbb540 + 0x12) = 0x27;  /* 0x100d868e8 */
        *(uint8_t *)(0x101dbb540 + 0x13) = 0xffffff25;  /* 0x100d868f4 */
        *(uint8_t *)(0x101dbb540 + 0x14) = 0x73;  /* 0x100d86904 */
        *(uint8_t *)(0x101dbb540 + 0x15) = 0x27;  /* 0x100d86914 */
        *(uint8_t *)(0x101dbb540 + 0x16) = 0xcccccc0a;  /* 0x100d86920 */
        *(uint8_t *)(0x101dbb540 + 0x17) = 0xfffffffffffffff7;  /* 0x100d86934 */
        *(uint64_t *)(ax_dispatch(0x101ded228, (x20 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d8693c */
        /* decoy store removed: slot never read */
        if ((x20 == 0x0)) goto L_100d86a58;  /* 0x100d8695c */
        /* ldr w9, [x21 + 0x27f4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x20)) goto L_100d86a74;  /* 0x100d86980 */
        /* ldr x8, [x21 + 0x1460] (untracked base) */
        /* decoy store removed: slot never read */
        t1 = sub_100d7ccb8(0x101dbb540, a1, a2, a3, a4, a5);  /* 0x100d86998 */
        /* 0x100d869ac: ccmp w8, #0, #8, lo */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff)) {
            goto L_100d86aa0;  /* 0x100d869c4 */
            t2 = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d869cc */
            /* ldr x8, [x200] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == a0)) {
                goto L_100d86ac0;  /* 0x100d869ec */
                /* ldr w8, [x20 + 0x18] (untracked base) */
                /* [x20 + 0xc] = x0; (untracked base) */  /* 0x100d869f4 */
                /* ldr w8, [x21 + 0x2280] (untracked base) */
                /* [x21 + 0x2280] = /* subs */ 0; (untracked base) */  /* 0x100d86a00 */
                /* decoy store removed: slot never read */
                if ((x0 > a0)) {
                    goto L_100d86a54;  /* 0x100d86a18 */
                    /* ldr w9, [x21 + 0x2288] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 > (x0 - 0x2))) {
                        goto L_100d86ac4;  /* 0x100d86a3c */
                        /* ldr x9, [x21 + 0x2290] (untracked base) */
                        /* 0x100d86a48: umaddl x8, w8, w10, x9 */
                        *(uint64_t *)((*(uint64_t *)(x0 - 0x2)) + 0x28) = x0 - 0x2;  /* 0x100d86a50 */
                        *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d86a54 */
                        *(uint64_t *)(a0 + 0x10) = -1;  /* 0x100d86a5c */
                        return (uint64_t)t2;  /* 0x100d86a70 */
                        /* 0x100d86a84: ccmp w8, #0, #8, lo */
                        /* decoy store removed: slot never read */
                        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x178)) + (((*(uint32_t *)(a0 + 0x10)) >= 0x7fffffff ? 1 : 0))));  /* runtime-computed target */  /* 0x100d86a9c */
                        return 0;  /* 0x100d86a9c */
                        /* ldr x8, [x200] (untracked base) */
                        /* decoy store removed: slot never read */
                        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x158)) + ((x0 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d86abc */
                        return 0;  /* 0x100d86abc */
                        t3 = sub_101834d38(t2, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d86ac0 */
                        t4 = sub_101835128(t3, *(uint32_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100d86ac4 */
                    }
                    /* control continues at the address above */
                L_100d86960:;  /* target 0x100d86960 was not a block leader */
                    /* control continues at the address above */
                    }
                /* control continues at the address above */
                    }
            /* control continues at the address above */
                    }
        /* control continues at the address above */
                    }
    /* control continues at the address above */
L_100d86a54:;  /* target 0x100d86a54 was not a block leader */
    /* control continues at the address above */
L_100d86a58:;  /* target 0x100d86a58 was not a block leader */
    /* control continues at the address above */
L_100d86a74:;  /* target 0x100d86a74 was not a block leader */
    /* control continues at the address above */
L_100d86aa0:;  /* target 0x100d86aa0 was not a block leader */
    /* control continues at the address above */
L_100d86ac0:;  /* target 0x100d86ac0 was not a block leader */
    /* control continues at the address above */
L_100d86ac4:;  /* target 0x100d86ac4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d86ac8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d86ac8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_100d86628(a0, a1, a2, a3, a4, a5);  /* 0x100d86adc */
    return (uint64_t)a0;  /* 0x100d86aec */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d86af0 */
}

uint64_t sub_100d86af4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d86af4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* 0x100d86b20: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081834)) == 0x0)) goto L_100d86cc4;  /* 0x100d86c4c */
    *(uint64_t *)(0x102081834) = 0x1;  /* 0x100d86c54 */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100d86fc4;  /* 0x100d86c7c */
    /* ldr w8, [x24 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x20)) goto L_100d86ca4;  /* 0x100d86ca0 */
    goto L_100d86ff4;  /* 0x100d86ca0 */
    /* ldr x0, [x24 + 0x2298] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d87054;  /* 0x100d86cc0 */
    goto L_100d8703c;  /* 0x100d86cc0 */
    *(uint8_t *)(0x101dbb590) = 0xb4;  /* 0x100d86cf0 */
    *(uint8_t *)(0x101dbb590 + 0x1) = 0x6c;  /* 0x100d86d0c */
    *(uint8_t *)(0x101dbb590 + 0x2) = 0x79;  /* 0x100d86d24 */
    *(uint8_t *)(0x101dbb590 + 0x3) = 0x7c;  /* 0x100d86d3c */
    *(uint8_t *)(0x101dbb590 + 0x4) = 0xfffffffffffffffc;  /* 0x100d86d50 */
    *(uint8_t *)(0x101dbb590 + 0x5) = 0x65;  /* 0x100d86d60 */
    *(uint8_t *)(0x101dbb590 + 0x6) = 0x72;  /* 0x100d86d70 */
    *(uint8_t *)(0x101dbb590 + 0x7) = 0x3a;  /* 0x100d86d80 */
    *(uint8_t *)(0x101dbb590 + 0x8) = 0x20;  /* 0x100d86d90 */
    *(uint8_t *)(0x101dbb590 + 0x9) = 0x42;  /* 0x100d86d9c */
    *(uint8_t *)(0x101dbb590 + 0xa) = 0x9a;  /* 0x100d86dbc */
    *(uint8_t *)(0x101dbb590 + 0xb) = 0x67;  /* 0x100d86dc8 */
    *(uint8_t *)(0x101dbb590 + 0xc) = 0xa5;  /* 0x100d86de4 */
    *(uint8_t *)(0x101dbb590 + 0xd) = 0xffffff6e;  /* 0x100d86e04 */
    *(uint8_t *)(0x101dbb590 + 0xe) = 0x78;  /* 0x100d86e18 */
    *(uint8_t *)(0x101dbb590 + 0xf) = 0xc5;  /* 0x100d86e34 */
    *(uint8_t *)(0x101dbb590 + 0x10) = 0x64;  /* 0x100d86e44 */
    /* 0x100d86e54: bfxil w14, w15, #0, #3 */
    *(uint8_t *)(0x101dbb590 + 0x11) = 0x2a;  /* 0x100d86e60 */
    *(uint8_t *)(0x101dbb590 + 0x12) = 0x25;  /* 0x100d86e78 */
    *(uint8_t *)(0x101dbb590 + 0x13) = 0x2e;  /* 0x100d86e88 */
    *(uint8_t *)(0x101dbb590 + 0x14) = 0x32;  /* 0x100d86e98 */
    *(uint8_t *)(0x101dbb590 + 0x15) = 0x66;  /* 0x100d86ea8 */
    *(uint8_t *)(0x101dbb590 + 0x16) = 0x29;  /* 0x100d86ec4 */
    *(uint8_t *)(0x101dbb590 + 0x17) = 0x33333320;  /* 0x100d86ee4 */
    *(uint8_t *)(0x101dbb590 + 0x18) = 0x69;  /* 0x100d86f04 */
    *(uint8_t *)(0x101dbb590 + 0x19) = 0x6e;  /* 0x100d86f18 */
    *(uint8_t *)(0x101dbb590 + 0x1a) = 0x20;  /* 0x100d86f34 */
    *(uint8_t *)(0x101dbb590 + 0x1b) = 0x27;  /* 0x100d86f44 */
    *(uint8_t *)(0x101dbb590 + 0x1c) = 0x25;  /* 0x100d86f50 */
    *(uint8_t *)(0x101dbb590 + 0x1d) = 0x7b;  /* 0x100d86f68 */
    *(uint8_t *)(0x101dbb590 + 0x1e) = 0x27;  /* 0x100d86f74 */
    *(uint8_t *)(0x101dbb590 + 0x1f) = 0xa;  /* 0x100d86f84 */
    *(uint8_t *)(0x101dbb590 + 0x20) = 0x0;  /* 0x100d86f90 */
    *(uint64_t *)(ax_dispatch(0x101ded2b8, (x0 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d86f98 */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100d86fc4;  /* 0x100d86fc0 */
    goto L_100d86c80;  /* 0x100d86fc0 */
    /* ldr w8, [x24 + 0x27f4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x20)) goto L_100d86ca4;  /* 0x100d86ff0 */
    /* 0x100d86ff4: fcvt d0, s8 */
    /* ldr x8, [x25 + 0x8] (untracked base) */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x10) = x0;  /* 0x100d87000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = d0;  /* 0x100d87004 */
    t1 = sub_100d7ccb8(0x101dbb590, a1, a2, a3, a4, a5);  /* 0x100d87014 */
    /* ldr x0, [x24 + 0x2298] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d87054;  /* 0x100d87038 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded2c8, *(uint8_t *)(x0 + 0x238)));  /* table 101ded2c8, 64 entries */  /* 0x100d87050 */
    return 0;  /* 0x100d87050 */
    /* ldr s0, [x25 + 0x11c] (untracked base) */
    /* 0x100d87058: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x18) = x0;  /* 0x100d8705c */
    *(uint64_t *)(a0 + 0x14) = x0;  /* 0x100d87060 */
    *(uint64_t *)(a0 + 0x10) = a1;  /* 0x100d87064 */
    /* 0x100d87068: movi d0, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100d8706c */
    /* ldr w27, [x24 + 0x2280] (untracked base) */
    /* [x24 + 0x2280] = x0 + x0; (untracked base) */  /* 0x100d87078 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) goto L_100d8715c;  /* 0x100d87098 */
L_100d8709c:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x20) = 0;  /* 0x100d8709c */
    /* 0x100d870a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = x0;  /* 0x100d870a4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = x0;  /* 0x100d870a4 */
    /* ldr w9, [x24 + 0x228c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) {
    L_100d870c8:;
        /* decoy store removed: slot never read */
        if ((x0 == x0)) goto L_100d871d4;  /* 0x100d870e0 */
    L_100d870e4:;
        goto L_100d871d8;  /* 0x100d870f0 */
    }
    /* decoy store removed: slot never read */
    if (((x0 + (/* cinc */ 0)) > x0)) goto L_100d872a4;  /* 0x100d8710c */
    goto L_100d87254;  /* 0x100d8710c */
L_100d87110:;
    t2 = sub_100cf723c(x0, a1, a2, a3, a4, a5);  /* 0x100d87110 */
    /* ldr s0, [x25 + 0x11c] (untracked base) */
    /* 0x100d87118: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x18) = x0;  /* 0x100d8711c */
    *(uint64_t *)(a0 + 0x14) = x0;  /* 0x100d87120 */
    *(uint64_t *)(a0 + 0x10) = a1;  /* 0x100d87124 */
    /* 0x100d87128: movi d0, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x8) = x0;  /* 0x100d8712c */
    /* ldr w27, [x24 + 0x2280] (untracked base) */
    /* [x24 + 0x2280] = x0 + x0; (untracked base) */  /* 0x100d87138 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < x0)) goto L_100d8715c;  /* 0x100d87158 */
    goto L_100d8709c;  /* 0x100d87158 */
L_100d8715c:;
    /* 0x100d87160: ccmp w8, w26, #8, ge */
    /* decoy store removed: slot never read */
    if (((x0 + x0) < x0)) goto L_100d872cc;  /* 0x100d8717c */
L_100d87180:;
    /* ldr x9, [x24 + 0x2290] (untracked base) */
    /* 0x100d87188: umaddl x22, w8, w10, x9 */
    t3 = sub_100d8734c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) - x0, a0, a2, a3, a4, a5);  /* 0x100d87198 */
    /* ldr s0, [x25 + 0x16c] (untracked base) */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + -0x20) = x0;  /* 0x100d871a0 */
    /* 0x100d871a8: fcvt d0, s0 */
    *(uint64_t *)(a0 + 0x20) = x0;  /* 0x100d871ac */
    return (uint64_t)t3;  /* 0x100d871d0 */
L_100d871d4:;
L_100d871d8:;
    /* 0x100d871e4: smull x0, w23, w8 */
    t4 = sub_100d7dc8c(t3, a0, a2, a3, a4, a5);  /* 0x100d871e8 */
    /* ldr x1, [x24 + 0x2290] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d87210:;
        /* ldrsw x8, [x24 + 0x2288] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, (x0 + x0) << x0);  /* 0x100d87220 */
        /* ldr x0, [x24 + 0x2290] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d87228 */
    }
    /* [x24 + 0x228c] = (x0 > (x0 + x0) ? x0 : x0 + x0); (untracked base) */  /* 0x100d87230 */
    /* ldr w8, [x24 + 0x2288] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100d872a4;  /* 0x100d87250 */
L_100d87254:;
L_100d87260:;
    /* ldr x11, [x24 + 0x2290] (untracked base) */
    *(uint64_t *)((x0 * x0 + x0) + 0x20) = *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x20);  /* 0x100d87270 */
    *(uint64_t *)(x0 * x0 + x0) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x100d87274 */
    *(uint64_t *)((x0 * x0 + x0) + 0x8) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x100d87274 */
    t7 = ((x0 & (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30))) + (x0 | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30))) == (x0 + x0) ? 1 : 0);  /* 0x100d87288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded328, t7));  /* table 101ded328, 64 entries */  /* 0x100d8729c */
    return 0;  /* 0x100d8729c */
L_100d872a0:;
    goto L_100d87260;  /* 0x100d872a0 */
L_100d872a4:;
    /* [x24 + 0x2288] = x0 + x0; (untracked base) */  /* 0x100d872a4 */
    /* ldr w8, [x24 + 0x2280] (untracked base) */
    /* 0x100d872b0: ccmp w26, w8, #8, ge */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30)))) goto L_100d872cc;  /* 0x100d872c8 */
    goto L_100d87180;  /* 0x100d872c8 */
L_100d872cc:;
    t8 = sub_101835484(t6, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d872cc */
    t9 = sub_100d872f0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, x0, (x0 + x0) << x0, a3, a4, a5);  /* 0x100d872d8 */
    t10 = (uint64_t)__Unwind_Resume(t8, x0, (x0 + x0) << x0);  /* 0x100d872e0 */
    return (uint64_t)*(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100d872ec */
L_100d86c80:;  /* target 0x100d86c80 was not a block leader */
    /* control continues at the address above */
L_100d86ca4:;  /* target 0x100d86ca4 was not a block leader */
    /* control continues at the address above */
L_100d86cc4:;  /* target 0x100d86cc4 was not a block leader */
    /* control continues at the address above */
L_100d86fc4:;  /* target 0x100d86fc4 was not a block leader */
    /* control continues at the address above */
L_100d86ff4:;  /* target 0x100d86ff4 was not a block leader */
    /* control continues at the address above */
L_100d8703c:;  /* target 0x100d8703c was not a block leader */
    /* control continues at the address above */
L_100d87054:;  /* target 0x100d87054 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d872f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d872f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) == 0x0)) {
    L_100d87330:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100d87330 */
    }
    return (uint64_t)a0;  /* 0x100d87344 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d87348 */
}

uint64_t sub_100d8734c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8734c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0) = a1;  /* 0x100d87370 */
    *(uint64_t *)(a0 + 0xc) = 0;  /* 0x100d87374 */
    *(uint64_t *)(a0 + 0x14) = 0;  /* 0x100d87374 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded358, (*(uint32_t *)(a0 + 0x1c)) >> 0x1f));  /* table 101ded358, 64 entries */  /* 0x100d873b8 */
    return 0;  /* 0x100d873b8 */
L_100d873bc:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d873c0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) == 0x0)) {
    L_100d873e8:;
        /* 0x100d873f8: smull x9, w9, w10 */
        /* 0x100d87404: smaddl x2, w8, w10, x9 */
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x20), a2);  /* 0x100d8740c */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x20), *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d87414 */
    }
    *(uint64_t *)(a0 + 0x1c) = 0;  /* 0x100d8741c */
L_100d87420:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d87420 */
    return (uint64_t)t3;  /* 0x100d87430 */
}

uint64_t sub_100d87434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d87434 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* 0x100d87464: fadd d1, d0, d1 */
    /* 0x100d87468: scvtf d2, w1 */
    /* 0x100d87470: fcvt d3, s0 */
    /* 0x100d87474: fmadd d1, d2, d3, d1 */
    /* 0x100d87478: fcvt s1, d1 */
    /* ldr s2, [x21 + 0x11c] (untracked base) */
    /* [x21 + 0x11c] = x0; (untracked base) */  /* 0x100d8748c */
    /* ldr s3, [x21 + 0x134] (untracked base) */
    /* 0x100d87498: fsub s5, s1, s4 */
    /* 0x100d8749c: fcmp s3, s5 */
    /* 0x100d874a0: fcsel s3, s3, s5, ge */
    /* [x21 + 0x134] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874a4 */
    /* 0x100d874a8: fsub s3, s1, s0 */
    /* [x21 + 0x124] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874ac */
    /* 0x100d874b0: fsub s3, s0, s4 */
    /* [x21 + 0x14c] = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0); (untracked base) */  /* 0x100d874b4 */
    /* ldr x9, [x21 + 0x1c8] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)))) {
    L_100d8753c:;
        *(uint64_t *)(x0 + 0x1c) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0);  /* 0x100d8753c */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + ((x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100d87554 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d8755c */
        return 0;  /* 0x100d8755c */
    }
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + ((x20 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100d87574 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d8757c */
    return 0;  /* 0x100d8757c */
L_100d87580:;
    /* 0x100d87580: fsub s1, s1, s2 */
    /* ldrb w8, [x20 + 0x238] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d87594: fdiv s8, s1, s0 */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x0)));  /* runtime-computed target */  /* 0x100d8759c */
    return 0;  /* 0x100d8759c */
L_100d875a0:;
    /* 0x100d875a0: fmov s0, #0.50000000 */
    /* 0x100d875a4: fadd s0, s8, s0 */
    /* 0x100d875a8: fcvtzs w8, s0 */
    t3 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x0))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d875b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (t3)));  /* runtime-computed target */  /* 0x100d875c4 */
    return 0;  /* 0x100d875c4 */
L_100d875c8:;
    t4 = sub_100cf723c(x20, a1, a2, a3, a4, a5);  /* 0x100d875cc */
    /* 0x100d875d0: fmov s0, #0.50000000 */
    /* 0x100d875d4: fadd s0, s8, s0 */
    /* 0x100d875d8: fcvtzs w8, s0 */
    t5 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x0))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0);  /* 0x100d875e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (t5)));  /* runtime-computed target */  /* 0x100d875f4 */
    return 0;  /* 0x100d875f4 */
L_100d875f8:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (((*(uint32_t *)(a0 + 0x30)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0)) ? 1 : 0)));  /* 0x100d8760c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d87614 */
    return 0;  /* 0x100d87614 */
L_100d87618:;
    /* ldr w9, [x20 + 0x70] (untracked base) */
    /* [x20 + 0x70] = x0 + (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x0))); (untracked base) */  /* 0x100d87620 */
    /* ldr w9, [x20 + 0x98] (untracked base) */
    t7 = ((x0 - 0xaa6e0000) + 0xaa6e0000) + (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xca0) + 0x101ded000) + (x0)));  /* 0x100d87638 */
    /* [x20 + 0x98] = t7; (untracked base) */  /* 0x100d8763c */
L_100d87640:;
    /* ldr s0, [x21 + 0x11c] (untracked base) */
    /* [x20 + 0x80] = x0; (untracked base) */  /* 0x100d87644 */
L_100d87648:;
    return (uint64_t)t4;  /* 0x100d8765c */
}

uint64_t sub_100d87660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d87660 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded3c8, (*(uint32_t *)(a0 + 0x8)) >> 0x1f));  /* table 101ded3c8, 64 entries */  /* 0x100d87720 */
    return 0;  /* 0x100d87720 */
L_100d87724:;
    /* decoy store removed: slot never read */
    if ((a1 > a2)) goto L_100d87864;  /* 0x100d8773c */
L_100d87740:;
    /* decoy store removed: slot never read */
    if ((a1 < a2)) {
        goto L_100d8784c;  /* 0x100d87758 */
    }
    /* ldp w8, [x20 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (a1 < a2 ? 1 : 0))) {
    L_100d87784:;
        goto L_100d87820;  /* 0x100d87788 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d877ac:;
        goto L_100d877c0;  /* 0x100d877b8 */
    }
L_100d877c0:;
    /* 0x100d877cc: smull x0, w22, w8 */
    t1 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d877d0 */
    /* ldr x1, [x20 + 0x20] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d877f8:;
        /* ldrsw x8, [x20 + 0x18] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, (x0 + x0) << 0x2);  /* 0x100d87808 */
        /* ldr x0, [x20 + 0x20] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87810 */
    }
    /* [x20 + 0x1c] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d87818 */
    /* ldr w8, [x20 + 0x18] (untracked base) */
L_100d87820:;
    /* 0x100d87824: smaddl x8, w8, w9, x19 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d8782c */
    /* ldr w8, [x20 + 0x18] (untracked base) */
    /* [x20 + 0x18] = ((x0 - 0x502d1e15) + 0x1) + 0x502d1e15; (untracked base) */  /* 0x100d87848 */
L_100d8784c:;
    return (uint64_t)t3;  /* 0x100d8785c */
L_100d87860:;
    t4 = sub_101835d24(t3, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87860 */
L_100d87864:;
    t5 = sub_101835838(t4, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d87864 */
}

uint64_t sub_100d87868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d87868 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0)) == w10)) {
    L_100d878f4:;
        goto L_100d879a4;  /* 0x100d878f4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100d87918:;
        goto L_100d8792c;  /* 0x100d87924 */
    }
L_100d8792c:;
    t1 = ((0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1) & 0xfffffffffffffff3) * ((0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1) & 0xc);  /* 0x100d87944 */
    /* 0x100d87950: smaddl x0, w8, w10, x9 */
    t2 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d87954 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d8797c:;
        t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2);  /* 0x100d8798c */
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x2, a3, a4, a5);  /* 0x100d87994 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d8799c */
L_100d879a4:;
    /* 0x100d879ac: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)(a0)) + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d879b8 */
    *(uint64_t *)(*(uint32_t *)(a0)) = *(uint64_t *)(a1);  /* 0x100d879bc */
    *(uint64_t *)(a0) = (((*(uint32_t *)(a0)) - 0x7abbb18) + 0x1) + 0x7abbb18;  /* 0x100d879d8 */
    return (uint64_t)t4;  /* 0x100d879ec */
}

uint64_t sub_100d879f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d879f0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x760];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081838)) == 0x0)) goto L_100d87f9c;  /* 0x100d87f98 */
    goto L_100d88af4;  /* 0x100d87f98 */
    *(uint8_t *)(0x101dbb700) = 0x5f;  /* 0x100d87fc0 */
    *(uint8_t *)(0x101dbb700 + 0x1) = 0x6c;  /* 0x100d87fd0 */
    *(uint8_t *)(0x101dbb700 + 0x2) = 0x69;  /* 0x100d87fec */
    *(uint8_t *)(0x101dbb700 + 0x3) = 0x70;  /* 0x100d87ffc */
    *(uint8_t *)(0x101dbb700 + 0x4) = 0x78;  /* 0x100d88010 */
    *(uint8_t *)(0x101dbb700 + 0x5) = 0x65;  /* 0x100d88020 */
    *(uint8_t *)(0x101dbb700 + 0x6) = 0x72;  /* 0x100d8803c */
    *(uint8_t *)(0x101dbb700 + 0x7) = 0x3a;  /* 0x100d8804c */
    *(uint8_t *)(0x101dbb700 + 0x8) = 0xdf;  /* 0x100d8806c */
    *(uint8_t *)(0x101dbb700 + 0x9) = 0x53;  /* 0x100d8807c */
    *(uint8_t *)(0x101dbb700 + 0xa) = 0x74;  /* 0x100d8808c */
    *(uint8_t *)(0x101dbb700 + 0xb) = 0x65;  /* 0x100d880a8 */
    *(uint8_t *)(0x101dbb700 + 0xc) = 0x4e;  /* 0x100d880c4 */
    *(uint8_t *)(0x101dbb700 + 0xd) = 0x28;  /* 0x100d880d4 */
    *(uint8_t *)(0x101dbb700 + 0xe) = 0x29;  /* 0x100d880e4 */
    *(uint8_t *)(0x101dbb700 + 0xf) = 0x7e;  /* 0x100d880f8 */
    *(uint8_t *)(0x101dbb700 + 0x10) = 0x20;  /* 0x100d88104 */
    *(uint8_t *)(0x101dbb700 + 0x11) = 0x84;  /* 0x100d8811c */
    *(uint8_t *)(0x101dbb700 + 0x12) = 0x7e;  /* 0x100d88134 */
    *(uint8_t *)(0x101dbb700 + 0x13) = 0x64;  /* 0x100d88150 */
    *(uint8_t *)(0x101dbb700 + 0x14) = 0x7e;  /* 0x100d88164 */
    *(uint8_t *)(0x101dbb700 + 0x15) = 0xa;  /* 0x100d88170 */
    *(uint8_t *)(0x101dbb700 + 0x16) = 0x0;  /* 0x100d88180 */
    *(uint8_t *)(0x101dbb6b0) = 0xffffff43;  /* 0x100d8819c */
    *(uint8_t *)(0x101dbb6b0 + 0x1) = 0x6c;  /* 0x100d881a4 */
    *(uint8_t *)(0x101dbb6b0 + 0x2) = 0xffffff69;  /* 0x100d881b0 */
    *(uint8_t *)(0x101dbb6b0 + 0x3) = 0x70;  /* 0x100d881bc */
    *(uint8_t *)(0x101dbb6b0 + 0x4) = 0x70;  /* 0x100d881cc */
    *(uint8_t *)(0x101dbb6b0 + 0x5) = 0x65;  /* 0x100d881f0 */
    *(uint8_t *)(0x101dbb6b0 + 0x6) = 0x72;  /* 0x100d88208 */
    *(uint8_t *)(0x101dbb6b0 + 0x7) = 0x3a;  /* 0x100d88214 */
    *(uint8_t *)(0x101dbb6b0 + 0x8) = 0x20;  /* 0x100d88224 */
    *(uint8_t *)(0x101dbb6b0 + 0x9) = 0x53;  /* 0x100d88234 */
    *(uint8_t *)(0x101dbb6b0 + 0xa) = 0x74;  /* 0x100d88240 */
    *(uint8_t *)(0x101dbb6b0 + 0xb) = 0x65;  /* 0x100d88250 */
    *(uint8_t *)(0x101dbb6b0 + 0xc) = 0x70;  /* 0x100d88260 */
    *(uint8_t *)(0x101dbb6b0 + 0xd) = 0x2c;  /* 0x100d88274 */
    *(uint8_t *)(0x101dbb6b0 + 0xe) = 0x29;  /* 0x100d88284 */
    *(uint8_t *)(0x101dbb6b0 + 0xf) = 0x3a;  /* 0x100d88294 */
    *(uint8_t *)(0x101dbb6b0 + 0x10) = 0x20;  /* 0x100d882a4 */
    *(uint8_t *)(0x101dbb6b0 + 0x11) = 0x64;  /* 0x100d882b0 */
    *(uint8_t *)(0x101dbb6b0 + 0x12) = 0x69;  /* 0x100d882bc */
    *(uint8_t *)(0x101dbb6b0 + 0x13) = 0x73;  /* 0x100d882d8 */
    *(uint8_t *)(0x101dbb6b0 + 0x14) = 0x70;  /* 0x100d882f4 */
    *(uint8_t *)(0x101dbb6b0 + 0x15) = 0x6c;  /* 0x100d88300 */
    *(uint8_t *)(0x101dbb6b0 + 0x16) = 0xffffff61;  /* 0x100d8830c */
    *(uint8_t *)(0x101dbb6b0 + 0x17) = 0x79;  /* 0x100d88318 */
    *(uint8_t *)(0x101dbb6b0 + 0x18) = 0x20;  /* 0x100d88328 */
    *(uint8_t *)(0x101dbb6b0 + 0x19) = 0x25;  /* 0x100d8834c */
    /* 0x100d8835c: bfxil w14, w15, #0, #3 */
    *(uint8_t *)(0x101dbb6b0 + 0x1a) = 0x98;  /* 0x100d88364 */
    *(uint8_t *)(0x101dbb6b0 + 0x1b) = 0x20;  /* 0x100d88380 */
    *(uint8_t *)(0x101dbb6b0 + 0x1c) = 0x74;  /* 0x100d8839c */
    *(uint8_t *)(0x101dbb6b0 + 0x1d) = 0x6f;  /* 0x100d883b8 */
    *(uint8_t *)(0x101dbb6b0 + 0x1e) = 0x20;  /* 0x100d883c8 */
    *(uint8_t *)(0x101dbb6b0 + 0x1f) = 0xffffff25;  /* 0x100d883d4 */
    *(uint8_t *)(0x101dbb6b0 + 0x20) = 0x64;  /* 0x100d883e4 */
    *(uint8_t *)(0x101dbb6b0 + 0x21) = 0x2e;  /* 0x100d88400 */
    *(uint8_t *)(0x101dbb6b0 + 0x22) = 0xa;  /* 0x100d8840c */
    *(uint8_t *)(0x101dbb6b0 + 0x23) = 0x0;  /* 0x100d8841c */
    *(uint8_t *)(0x101dbb650) = 0x43;  /* 0x100d88440 */
    *(uint8_t *)(0x101dbb650 + 0x1) = 0x6c;  /* 0x100d8844c */
    *(uint8_t *)(0x101dbb650 + 0x2) = 0x69;  /* 0x100d88458 */
    *(uint8_t *)(0x101dbb650 + 0x3) = 0x70;  /* 0x100d88468 */
    *(uint8_t *)(0x101dbb650 + 0x4) = 0x70;  /* 0x100d88484 */
    *(uint8_t *)(0x101dbb650 + 0x5) = 0x65;  /* 0x100d88494 */
    *(uint8_t *)(0x101dbb650 + 0x6) = 0x72;  /* 0x100d884a0 */
    *(uint8_t *)(0x101dbb650 + 0x7) = 0xbbbbbb3a;  /* 0x100d884ac */
    *(uint8_t *)(0x101dbb650 + 0x8) = 0x5f;  /* 0x100d884c8 */
    *(uint8_t *)(0x101dbb650 + 0x9) = 0x53;  /* 0x100d884e0 */
    *(uint8_t *)(0x101dbb650 + 0xa) = 0x74;  /* 0x100d884f0 */
    *(uint8_t *)(0x101dbb650 + 0xb) = 0x65;  /* 0x100d88508 */
    *(uint8_t *)(0x101dbb650 + 0xc) = 0x70;  /* 0x100d88518 */
    *(uint8_t *)(0x101dbb650 + 0xd) = 0x28;  /* 0x100d88534 */
    *(uint8_t *)(0x101dbb650 + 0xe) = 0x7d;  /* 0x100d88548 */
    *(uint8_t *)(0x101dbb650 + 0xf) = 0x3a;  /* 0x100d88558 */
    *(uint8_t *)(0x101dbb650 + 0x10) = 0x74;  /* 0x100d8856c */
    *(uint8_t *)(0x101dbb650 + 0x11) = 0x63;  /* 0x100d88578 */
    *(uint8_t *)(0x101dbb650 + 0x12) = 0x6f;  /* 0x100d88598 */
    *(uint8_t *)(0x101dbb650 + 0x13) = 0x7d;  /* 0x100d885ac */
    *(uint8_t *)(0x101dbb650 + 0x14) = 0x7;  /* 0x100d885c8 */
    *(uint8_t *)(0x101dbb650 + 0x15) = 0xffffff75;  /* 0x100d885d4 */
    *(uint8_t *)(0x101dbb650 + 0x16) = 0x30;  /* 0x100d885f0 */
    *(uint8_t *)(0x101dbb650 + 0x17) = 0x65;  /* 0x100d8860c */
    *(uint8_t *)(0x101dbb650 + 0x18) = 0x64;  /* 0x100d8861c */
    *(uint8_t *)(0x101dbb650 + 0x19) = 0x20;  /* 0x100d88638 */
    *(uint8_t *)(0x101dbb650 + 0x1a) = 0x49;  /* 0x100d88648 */
    *(uint8_t *)(0x101dbb650 + 0x1b) = 0x74;  /* 0x100d88664 */
    *(uint8_t *)(0x101dbb650 + 0x1c) = 0x1a;  /* 0x100d8867c */
    *(uint8_t *)(0x101dbb650 + 0x1d) = 0x6d;  /* 0x100d88694 */
    *(uint8_t *)(0x101dbb650 + 0x1e) = 0x84;  /* 0x100d886ac */
    *(uint8_t *)(0x101dbb650 + 0x1f) = 0x6f;  /* 0x100d886c0 */
    *(uint8_t *)(0x101dbb650 + 0x20) = 0x65;  /* 0x100d886cc */
    *(uint8_t *)(0x101dbb650 + 0x21) = 0x69;  /* 0x100d886e4 */
    *(uint8_t *)(0x101dbb650 + 0x22) = 0x67;  /* 0x100d886f8 */
    *(uint8_t *)(0x101dbb650 + 0x23) = 0x68;  /* 0x100d8870c */
    *(uint8_t *)(0x101dbb650 + 0x24) = 0x74;  /* 0x100d8871c */
    *(uint8_t *)(0x101dbb650 + 0x25) = 0x3a;  /* 0x100d88738 */
    *(uint8_t *)(0x101dbb650 + 0x26) = 0x20;  /* 0x100d88744 */
    *(uint8_t *)(0x101dbb650 + 0x27) = 0x25;  /* 0x100d88760 */
    *(uint8_t *)(0x101dbb650 + 0x28) = 0x2e;  /* 0x100d8876c */
    *(uint8_t *)(0x101dbb650 + 0x29) = 0x32;  /* 0x100d8877c */
    *(uint8_t *)(0x101dbb650 + 0x2a) = 0xaa;  /* 0x100d88794 */
    *(uint8_t *)(0x101dbb650 + 0x2b) = 0x2e;  /* 0x100d887a0 */
    *(uint8_t *)(0x101dbb650 + 0x2c) = 0xa;  /* 0x100d887b0 */
    *(uint8_t *)(0x101dbb650 + 0x2d) = 0x0;  /* 0x100d887bc */
    *(uint8_t *)(0x101dbb5f0) = 0x43;  /* 0x100d887d8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1) = 0x6c;  /* 0x100d887e4 */
    *(uint8_t *)(0x101dbb5f0 + 0x2) = 0x69;  /* 0x100d887f8 */
    *(uint8_t *)(0x101dbb5f0 + 0x3) = 0x70;  /* 0x100d88808 */
    *(uint8_t *)(0x101dbb5f0 + 0x4) = 0xffffff70;  /* 0x100d88814 */
    *(uint8_t *)(0x101dbb5f0 + 0x5) = 0x75;  /* 0x100d88828 */
    /* 0x100d88838: bfxil w4, w20, #0, #2 */
    *(uint8_t *)(0x101dbb5f0 + 0x6) = 0x8c;  /* 0x100d88840 */
    *(uint8_t *)(0x101dbb5f0 + 0x7) = 0x3f;  /* 0x100d88858 */
    *(uint8_t *)(0x101dbb5f0 + 0x8) = 0x20;  /* 0x100d88868 */
    *(uint8_t *)(0x101dbb5f0 + 0x9) = 0x53;  /* 0x100d88884 */
    *(uint8_t *)(0x101dbb5f0 + 0xa) = 0x74;  /* 0x100d88890 */
    *(uint8_t *)(0x101dbb5f0 + 0xb) = 0x65;  /* 0x100d8889c */
    *(uint8_t *)(0x101dbb5f0 + 0xc) = 0x73;  /* 0x100d888b0 */
    *(uint8_t *)(0x101dbb5f0 + 0xd) = 0x28;  /* 0x100d888c4 */
    *(uint8_t *)(0x101dbb5f0 + 0xe) = 0x29;  /* 0x100d888d4 */
    *(uint8_t *)(0x101dbb5f0 + 0xf) = 0xffffff3a;  /* 0x100d888e0 */
    *(uint8_t *)(0x101dbb5f0 + 0x10) = 0x33;  /* 0x100d888f4 */
    *(uint8_t *)(0x101dbb5f0 + 0x11) = 0x96;  /* 0x100d88910 */
    *(uint8_t *)(0x101dbb5f0 + 0x12) = 0x6e;  /* 0x100d8891c */
    *(uint8_t *)(0x101dbb5f0 + 0x13) = 0x73;  /* 0x100d88928 */
    *(uint8_t *)(0x101dbb5f0 + 0x14) = 0xfffffffffffffffb;  /* 0x100d8893c */
    *(uint8_t *)(0x101dbb5f0 + 0x15) = 0x2;  /* 0x100d88954 */
    *(uint8_t *)(0x101dbb5f0 + 0x16) = 0x65;  /* 0x100d88964 */
    *(uint8_t *)(0x101dbb5f0 + 0x17) = 0x20;  /* 0x100d88980 */
    *(uint8_t *)(0x101dbb5f0 + 0x18) = 0x66;  /* 0x100d88990 */
    *(uint8_t *)(0x101dbb5f0 + 0x19) = 0x72;  /* 0x100d8899c */
    *(uint8_t *)(0x101dbb5f0 + 0x1a) = 0x6f;  /* 0x100d889a8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1b) = 0x7a;  /* 0x100d889b4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1c) = 0xffffff65;  /* 0x100d889d4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1d) = 0x6e;  /* 0x100d889e8 */
    *(uint8_t *)(0x101dbb5f0 + 0x1e) = 0x20;  /* 0x100d889f4 */
    *(uint8_t *)(0x101dbb5f0 + 0x1f) = 0xffffff74;  /* 0x100d88a00 */
    *(uint8_t *)(0x101dbb5f0 + 0x20) = 0x61;  /* 0x100d88a1c */
    *(uint8_t *)(0x101dbb5f0 + 0x21) = 0xffffff62;  /* 0x100d88a28 */
    *(uint8_t *)(0x101dbb5f0 + 0x22) = 0x6c;  /* 0x100d88a38 */
    *(uint8_t *)(0x101dbb5f0 + 0x23) = 0x47;  /* 0x100d88a54 */
    *(uint8_t *)(0x101dbb5f0 + 0x24) = 0x20;  /* 0x100d88a68 */
    *(uint8_t *)(0x101dbb5f0 + 0x25) = 0x7f;  /* 0x100d88a7c */
    *(uint8_t *)(0x101dbb5f0 + 0x26) = 0x6f;  /* 0x100d88a98 */
    *(uint8_t *)(0x101dbb5f0 + 0x27) = 0x77;  /* 0x100d88aa8 */
    *(uint8_t *)(0x101dbb5f0 + 0x28) = 0xd1;  /* 0x100d88ac8 */
    *(uint8_t *)(0x101dbb5f0 + 0x29) = 0xa;  /* 0x100d88ae0 */
    *(uint8_t *)(0x101dbb5f0 + 0x2a) = 0xffffff00;  /* 0x100d88aec */
    *(uint64_t *)(0x102081838) = 0x1;  /* 0x100d88af8 */
    /* decoy store removed: slot never read */
    if ((0x9a == (*(uint32_t *)(a0 + 0x14)))) goto L_100d89f08;  /* 0x100d88b5c */
    /* decoy store removed: slot never read */
    if ((0x27 != (*(uint32_t *)(a0 + 0x14)))) goto L_100d88b84;  /* 0x100d88b80 */
    goto L_100d88b9c;  /* 0x100d88b80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded488, *(uint8_t *)(0x27 + 0x238)));  /* table 101ded488, 64 entries */  /* 0x100d88b98 */
    return 0;  /* 0x100d88b98 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)))) goto L_100d89c3c;  /* 0x100d88bbc */
    goto L_100d88c20;  /* 0x100d88bbc */
    /* decoy store removed: slot never read */
    t1 = sub_100cf723c(0x27, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d88bdc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x14)))) goto L_100d89c3c;  /* 0x100d88c1c */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101ded4a8, ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100d88c3c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d88c44 */
    return 0;  /* 0x100d88c44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded4b8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x24a)));  /* table 101ded4b8, 64 entries */  /* 0x100d88c60 */
    return 0;  /* 0x100d88c60 */
    t3 = *(uint64_t *)((ax_dispatch(0x101ded4b8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2298)) + 0x24a))) + 0x1460);  /* 0x100d88c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded4b8, *(uint8_t *)(t3 + 0xd1)));  /* table 101ded4b8, 64 entries */  /* 0x100d88c80 */
    return 0;  /* 0x100d88c80 */
    t4 = (0x27 != (*(uint32_t *)(a0 + 0x14)) ? 1 : 0) ^ ((*(uint32_t *)(0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0) ^ (*(uint32_t *)(a0 + 0x14));  /* 0x100d88c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded4c8, (/* csinc */ 0) & t4));  /* table 101ded4c8, 64 entries */  /* 0x100d88cb8 */
    return 0;  /* 0x100d88cb8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)))) goto L_100d88dd8;  /* 0x100d88cd8 */
    /* 0x100d88cdc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0xc)) > (*(uint32_t *)(a0 + 0x14)))) goto L_100d88ef8;  /* 0x100d88cf4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0xc)) == (*(uint32_t *)(a0 + 0x14)))) goto L_100d88d14;  /* 0x100d88d10 */
    goto L_100d89f2c;  /* 0x100d88d10 */
    /* decoy store removed: slot never read */
    if ((0x27 != (*(uint32_t *)(a0 + 0x14)))) goto L_100d88f34;  /* 0x100d88d2c */
    /* 0x100d88d34: fcvt s0, d1 */
    /* 0x100d88d38: fabs s0, s0 */
    /* 0x100d88d40: fmov s2, w9 */
    /* 0x100d88d44: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if ((0x27 < (*(uint32_t *)(a0 + 0x14)))) goto L_100d88fac;  /* 0x100d88d5c */
    goto L_100d88fd8;  /* 0x100d88d5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded4d8, *(uint8_t *)(0x27 + 0x243)));  /* table 101ded4d8, 64 entries */  /* 0x100d88d74 */
    return 0;  /* 0x100d88d74 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(0x9a + 0x10);  /* 0x100d88d88 */
    *(uint64_t *)(a0 + 0x10) = /* csinc */ 0;  /* 0x100d88d88 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) > (*(uint32_t *)(0x9a + 0x10)))) goto L_100d88da8;  /* 0x100d88da4 */
    goto L_100d89cec;  /* 0x100d88da4 */
    *(uint64_t *)(0x9a + 0x10) = (*(uint32_t *)(0x9a + 0x10)) + (*(uint32_t *)(a0 + 0x18));  /* 0x100d88da8 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d88dcc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d88dd4 */
    return 0;  /* 0x100d88dd4 */
    /* 0x100d88ddc: fcvt d1, s1 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(t1 + 0x11c);  /* 0x100d88de0 */
    /* 0x100d88de4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101ded508, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d88df4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d88dfc */
    return 0;  /* 0x100d88dfc */
    /* 0x100d88e08: fcvt d1, s1 */
    *(uint64_t *)(a0 + 0x18) = *(uint32_t *)(t1 + 0x11c);  /* 0x100d88e0c */
    /* 0x100d88e10: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101ded508, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d88e20 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d88e28 */
    return 0;  /* 0x100d88e28 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = (*(uint32_t *)(0x9a + 0x10)) | (*(uint32_t *)(0x9a + 0x10)) + (*(uint32_t *)(t1 + 0x11c));  /* 0x100d88e3c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0;  /* 0x100d88e40 */
    t8 = sub_100e40714(*(uint32_t *)(t1 + 0x11c) + 0x9a, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d88e4c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) < (*(uint32_t *)(t1 + 0x11c)))) goto L_100d89f24;  /* 0x100d88e6c */
    t9 = ((*(uint32_t *)(*(uint64_t *)(0x9a + 0x20))) > (*(uint32_t *)(0x9a + 0x10)) ? *(uint32_t *)(*(uint64_t *)(0x9a + 0x20)) : *(uint32_t *)(0x9a + 0x10));  /* 0x100d88e80 */
    *(uint64_t *)(a0 + 0x8) = t9;  /* 0x100d88e88 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) < (*(uint32_t *)(t1 + 0x11c)))) goto L_100d89f28;  /* 0x100d88ea8 */
    t10 = ((*(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4)) < (*(uint32_t *)(a0 + 0x10)) ? *(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4) : *(uint32_t *)(a0 + 0x10));  /* 0x100d88ebc */
    *(uint64_t *)(a0 + 0xc) = t10;  /* 0x100d88ec0 */
    *(uint64_t *)(0x9a + 0xc) = *(uint32_t *)(t1 + 0x11c);  /* 0x100d88ec8 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == (*(uint32_t *)(t1 + 0x11c)) ? 1 : 0));  /* 0x100d88eec */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d88ef4 */
    return 0;  /* 0x100d88ef4 */
    /* 0x100d88f0c: umull x9, w23, w9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89b34;  /* 0x100d88f30 */
    goto L_100d89bdc;  /* 0x100d88f30 */
    /* 0x100d88f38: fcvt d0, s0 */
    /* 0x100d88f40: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == (*(uint32_t *)(0x9a + 0xc)))) goto L_100d88f5c;  /* 0x100d88f58 */
    goto L_100d89f30;  /* 0x100d88f58 */
    /* 0x100d88f64: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == (*(uint32_t *)(0x9a + 0xc)))) goto L_100d88f80;  /* 0x100d88f7c */
    goto L_100d89f30;  /* 0x100d88f7c */
    /* 0x100d88f80: fcvt s0, d1 */
    /* 0x100d88f84: fabs s0, s0 */
    /* 0x100d88f8c: fmov s2, w9 */
    /* 0x100d88f90: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) < (*(uint32_t *)(0x9a + 0xc)))) goto L_100d88fac;  /* 0x100d88fa8 */
    goto L_100d88fd8;  /* 0x100d88fa8 */
    /* 0x100d88fb0: fabs s2, s0 */
    /* 0x100d88fb8: fmov s3, w9 */
    /* 0x100d88fbc: fcmp s2, s3 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) < (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89024;  /* 0x100d88fd4 */
    /* 0x100d88fe8: fadd s0, s0, s2 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t8 + 0x14c)));  /* 0x100d88fec */
    /* 0x100d88ff0: fcvt d2, s0 */
    /* 0x100d88ff4: fadd d1, d1, d2 */
    /* 0x100d88ff8: fcvt s1, d1 */
    *(uint64_t *)(t8 + 0x11c) = *(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t8 + 0x14c)));  /* 0x100d88ffc */
    /* 0x100d89000: fcmp s0, #0.0 */
    /* 0x100d89008: ccmp w8, w9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89c3c;  /* 0x100d89020 */
    goto L_100d8906c;  /* 0x100d89020 */
    /* 0x100d89028: fcvt d0, s0 */
    /* 0x100d8902c: fsub d0, d0, d1 */
    /* 0x100d89030: fcvt s0, d0 */
    t12 = (ax_dispatch(0x101ded5a8, ((*(uint32_t *)(0x9a + 0x18)) == (*(uint32_t *)(0x9a + 0xc)) ? 1 : 0))) - (*(uint32_t *)(a0 + 0x8));  /* 0x100d89038 */
    /* 0x100d8903c: scvtf s1, w9 */
    /* 0x100d89040: fdiv s0, s0, s1 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t8 + 0x14c)));  /* 0x100d89044 */
    /* 0x100d89048: fcmp s0, #0.0 */
    /* 0x100d89050: ccmp w8, w9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89c3c;  /* 0x100d89068 */
    /* 0x100d8906c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) <= (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89f34;  /* 0x100d89084 */
    /* 0x100d89094: fcvt d1, s1 */
    /* 0x100d8909c: scvtf d2, w9 */
    /* 0x100d890a0: fcvt d0, s0 */
    /* 0x100d890a4: fmsub d0, d2, d0, d1 */
    *(uint64_t *)(a0 + 0x14) = *(uint32_t *)(0x9a + 0x8);  /* 0x100d890a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded5c8, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x760)));  /* table 101ded5c8, 64 entries */  /* 0x100d890c0 */
    return 0;  /* 0x100d890c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded608, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x49)));  /* table 101ded608, 64 entries */  /* 0x100d890dc */
    return 0;  /* 0x100d890dc */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101ded618, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x48)) == (*(uint32_t *)(0x9a + 0x8)) ? 1 : 0));  /* 0x100d890f8 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d89100 */
    return 0;  /* 0x100d89100 */
    t14 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x48)) + 0x3d8)) == (*(uint64_t *)(t8 + 0x3d8)) ? 1 : 0);  /* 0x100d89114 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded628, t14));  /* table 101ded628, 64 entries */  /* 0x100d89128 */
    return 0;  /* 0x100d89128 */
    /* 0x100d89134: fcvtzs w8, s0 */
    /* 0x100d89138: fcvtzs w9, s1 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = ((ax_dispatch(0x101ded628, t14)) | 0x101ded628) & ~ ((ax_dispatch(0x101ded628, t14)) & ~ 0x101ded628);  /* 0x100d8914c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70);  /* 0x100d89154 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = sub_100d87868(*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70) + 0x9a, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89164 */
    /* 0x100d89170: fcvtzs w8, s0 */
    /* 0x100d8917c: fcvtzs w9, s0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) | (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14));  /* 0x100d89184 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70);  /* 0x100d89188 */
    t16 = sub_100d87868(*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80) + 0x9a, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89194 */
    t17 = (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x4c)) | (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80));  /* 0x100d891ac */
    t18 = (((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x4c)) + t17) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80)) ? 1 : 0);  /* 0x100d891b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded638, t18));  /* table 101ded638, 64 entries */  /* 0x100d891cc */
    return 0;  /* 0x100d891cc */
    t19 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x88)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x80)) ? 1 : 0);  /* 0x100d891d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded648, t19));  /* table 101ded648, 64 entries */  /* 0x100d891ec */
    return 0;  /* 0x100d891ec */
    /* 0x100d891f8: fadd s0, s1, s0 */
    /* 0x100d89200: fadd s1, s1, s2 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101ded658, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) == (*(uint32_t *)(t16 + 0x404)) ? 1 : 0));  /* 0x100d89218 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d89220 */
    return 0;  /* 0x100d89220 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101ded668, ((*(uint32_t *)(t16 + 0x3f0)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + -0x4c)) ? 1 : 0));  /* 0x100d89238 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d89240 */
    return 0;  /* 0x100d89240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded678, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354)));  /* table 101ded678, 64 entries */  /* 0x100d89260 */
    return 0;  /* 0x100d89260 */
    t22 = (ax_dispatch(0x101ded678, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354))) << (*(uint32_t *)(t16 + 0x26c));  /* 0x100d89264 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == 0x101ded678)) goto L_100d892d0;  /* 0x100d89284 */
    /* 0x100d89290: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x18)) + 0x8) = 0;  /* 0x100d89298 */
    *(uint64_t *)(0x9a + 0x18) = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)(t16 + 0x26c));  /* 0x100d892a4 */
    t23 = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)(t16 + 0x26c)) * (*(uint32_t *)(t16 + 0x26c)) + (*(uint64_t *)(0x9a + 0x20));  /* 0x100d892ac */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101ded6e8, ((*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)(t16 + 0x26c)) == (*(uint32_t *)(t16 + 0x26c)) ? 1 : 0));  /* 0x100d892c0 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100d892cc */
    return 0;  /* 0x100d892cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x9a + 0x20)) == (*(uint32_t *)(t16 + 0x26c)))) {
        goto L_100d893e4;  /* 0x100d89314 */
    L_100d89318:;
        /* 0x100d89318: fcvtzs w8, s0 */
        /* 0x100d8931c: fcvtzs w9, s1 */
        t25 = (((*(uint64_t *)(0x9a + 0x20)) - 0x3c730000) + (/* cinc */ 0) + 0x3c730000) | (*(uint64_t *)(0x9a + 0x20)) + (*(uint32_t *)(t16 + 0x26c));  /* 0x100d89320 */
        *(uint64_t *)(t22) = t25;  /* 0x100d89324 */
        *(uint64_t *)(t22 + 0x8) = *(uint32_t *)(t16 + 0x26c);  /* 0x100d8932c */
        t26 = sub_100d87868(*(uint32_t *)(t16 + 0x26c) + 0x9a, t22, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89344 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101ded678, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x354)));  /* table 101ded678, 64 entries */  /* 0x100d89374 */
        return 0;  /* 0x100d89374 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x378)) == t16)) goto L_100d89398;  /* 0x100d89394 */
        goto L_100d893c0;  /* 0x100d89394 */
        /* 0x100d893a0: fsub s9, s9, s0 */
        /* 0x100d893a4: fadd s10, s10, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101ded698, *(uint8_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x380)));  /* table 101ded698, 64 entries */  /* 0x100d893bc */
        return 0;  /* 0x100d893bc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101ded6a8, *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x70)));  /* table 101ded6a8, 64 entries */  /* 0x100d893d0 */
        return 0;  /* 0x100d893d0 */
        goto L_100d894f0;  /* 0x100d893dc */
    }
L_100d893e4:;
    t27 = ((*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c)))) > (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c)))) ? *(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c))) : *(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c))));  /* 0x100d893e8 */
    /* 0x100d893f0: smull x0, w28, w25 */
    t28 = sub_100d7dc8c(t16, t22, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d893f4 */
    t29 = ((*(uint64_t *)(0x9a + 0x20)) == (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c)))) ? 1 : 0);  /* 0x100d89404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded5f8, t29));  /* table 101ded5f8, 64 entries */  /* 0x100d89418 */
    return 0;  /* 0x100d89418 */
    t30 = (*(int32_t *)(0x9a + 0x18)) + (*(int32_t *)(0x9a + 0x18)) << (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c))));  /* 0x100d89424 */
    t31 = (uint64_t)_memcpy(t28, *(uint64_t *)(0x9a + 0x20), t30);  /* 0x100d8942c */
    t32 = sub_100d7dea4(*(uint64_t *)(0x9a + 0x20), *(uint64_t *)(0x9a + 0x20), t30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89434 */
    *(uint64_t *)(0x9a + 0x1c) = t27;  /* 0x100d8943c */
    /* 0x100d89444: smaddl x8, w8, w25, x23 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x18)) + 0x8) = 0;  /* 0x100d8944c */
    t33 = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c))));  /* 0x100d89454 */
    *(uint64_t *)(0x9a + 0x18) = t33;  /* 0x100d89458 */
    t34 = t33 * (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c)))) + (*(uint64_t *)(0x9a + 0x20));  /* 0x100d89460 */
    t35 = (t33 == (*(uint32_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14))) + (*(uint32_t *)(t16 + 0x26c)))) ? 1 : 0);  /* 0x100d89468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded6e8, t35));  /* table 101ded6e8, 64 entries */  /* 0x100d89484 */
    return 0;  /* 0x100d89484 */
    /* 0x100d89490: fcvtzs w8, s0 */
    /* 0x100d89494: fcvtzs w9, s1 */
    *(uint64_t *)(t28) = (*(uint64_t *)(0x9a + 0x20)) | t34;  /* 0x100d8949c */
    *(uint64_t *)(t28 + 0x8) = *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390);  /* 0x100d894a4 */
    t36 = sub_100d87868(*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390) + 0x9a, t28, t30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d894b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded6a8, t27));  /* table 101ded6a8, 64 entries */  /* 0x100d894d8 */
    return 0;  /* 0x100d894d8 */
    t37 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x60)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d894e4 */
    t38 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x60)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d894ec */
L_100d894f0:;
    /* 0x100d894f0: fcvtzs w10, s9 */
    /* 0x100d894f4: fcvtzs w11, s10 */
    t39 = ((t37 + (t37 | (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)))) + t38) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d8950c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) == t38)) goto L_100d89578;  /* 0x100d8952c */
    /* 0x100d89538: smaddl x8, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x18)) + 0x8) = t39;  /* 0x100d89540 */
    *(uint64_t *)(0x9a + 0x18) = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d8954c */
    t40 = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) * (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) + (*(uint64_t *)(0x9a + 0x20));  /* 0x100d89554 */
    t41 = ((*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d8955c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded6e8, t41));  /* table 101ded6e8, 64 entries */  /* 0x100d89574 */
    return 0;  /* 0x100d89574 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101ded6c8, ((*(uint64_t *)(0x9a + 0x20)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0));  /* 0x100d8958c */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d89594 */
    return 0;  /* 0x100d89594 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_100d895bc;  /* 0x100d895ac */
L_100d895b0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d895bc:;
    t43 = ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) > (*(uint64_t *)(0x9a + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? *(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390) : (*(uint64_t *)(0x9a + 0x20)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)));  /* 0x100d895c0 */
    /* 0x100d895d4: smull x8, w8, w10 */
    /* 0x100d895e0: smaddl x0, w9, w10, x8 */
    t44 = sub_100d7dc8c(t16, t28, a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d895e4 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101ded6d8, ((*(uint64_t *)(0x9a + 0x20)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0));  /* 0x100d89600 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100d89608 */
    return 0;  /* 0x100d89608 */
    /* 0x100d8961c: smull x9, w9, w10 */
    /* 0x100d89628: smaddl x2, w8, w10, x9 */
    t46 = (uint64_t)_memcpy(t44, *(uint64_t *)(0x9a + 0x20), a0);  /* 0x100d89630 */
    t47 = sub_100d7dea4(*(uint64_t *)(0x9a + 0x20), *(uint64_t *)(0x9a + 0x20), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89638 */
    *(uint64_t *)(0x9a + 0x1c) = t43;  /* 0x100d89640 */
    /* 0x100d8964c: smaddl x8, w8, w9, x23 */
    *(uint64_t *)((*(uint32_t *)(0x9a + 0x18)) + 0x8) = t39;  /* 0x100d89654 */
    *(uint64_t *)(0x9a + 0x18) = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390));  /* 0x100d89660 */
    t48 = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) * (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) + (*(uint64_t *)(0x9a + 0x20));  /* 0x100d89668 */
    t49 = ((*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) == (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) ? 1 : 0);  /* 0x100d89670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded6e8, t49));  /* table 101ded6e8, 64 entries */  /* 0x100d8968c */
    return 0;  /* 0x100d8968c */
    /* 0x100d89694: fcvt d0, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded818, *(uint8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x8)));  /* table 101ded818, 64 entries */  /* 0x100d896b4 */
    return 0;  /* 0x100d896b4 */
    /* 0x100d896bc: scvtf d1, w13 */
    /* 0x100d896c4: fcvt d2, s2 */
    /* 0x100d896c8: fsub d1, d1, d2 */
    /* 0x100d896d0: fcvt d3, s3 */
    /* 0x100d896d4: fsub d1, d1, d3 */
    /* 0x100d896d8: fdiv d1, d1, d0 */
    /* 0x100d896dc: fcvtzs w13, d1 */
    /* 0x100d896e0: scvtf d1, w14 */
    /* 0x100d896e4: fsub d1, d1, d2 */
    /* 0x100d896e8: fsub d1, d1, d3 */
    /* 0x100d896ec: fdiv d1, d1, d0 */
    /* 0x100d896f8: fadd d1, d1, d2 */
    /* 0x100d896fc: fcvtzs w14, d1 */
    t50 = (*(int8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x9)) + (*(uint32_t *)(a0 + 0xc)) + (*(uint32_t *)(*(uint64_t *)(0x9a + 0x20)));  /* 0x100d89708 */
    t51 = (t50 < (*(uint32_t *)(a0 + 0x10)) - (*(uint32_t *)(a0 + 0x14)) ? t50 : (*(uint32_t *)(a0 + 0x10)) - (*(uint32_t *)(a0 + 0x14)));  /* 0x100d89710 */
    t52 = (*(uint32_t *)(a0 + 0xc)) & (*(int8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0xa)) + (*(uint32_t *)(a0 + 0xc)) | (*(int8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0xa));  /* 0x100d89728 */
    t53 = ((t50 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : t51) & 0xe0000000) + ((t50 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : t51) | 0xe0000000);  /* 0x100d89738 */
    t54 = ((t52 + 0x1018ec000) > (t50 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : t51) ? ((t52 + 0x1018ec000) < (*(uint32_t *)(a0 + 0x10)) ? t52 + 0x1018ec000 : *(uint32_t *)(a0 + 0x10)) : t53);  /* 0x100d89748 */
    *(uint64_t *)(*(uint64_t *)(0x9a + 0x20)) = (t50 < (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)(a0 + 0xc) : t51);  /* 0x100d8974c */
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x8) = t54;  /* 0x100d8974c */
    *(uint8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x8) = 0;  /* 0x100d89750 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x9a + 0x20)) + 0xe0000000) == t48)) goto L_100d89774;  /* 0x100d89770 */
    goto L_100d89f58;  /* 0x100d89770 */
    t55 = (*(int32_t *)(0x9a + 0x18)) + (*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x390)) - (*(uint32_t *)(0x9a + 0xc));  /* 0x100d89778 */
    /* decoy store removed: slot never read */
    if ((t55 < 0xe0000000)) goto L_100d89b04;  /* 0x100d89794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded708, (*(uint32_t *)(0x9a + 0xc)) >> 0xe0000000));  /* table 101ded708, 64 entries */  /* 0x100d897b4 */
    return 0;  /* 0x100d897b4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d897ec;  /* 0x100d897e8 */
    goto L_100d89ef4;  /* 0x100d897e8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d89810;  /* 0x100d8980c */
    goto L_100d89ef8;  /* 0x100d8980c */
    t56 = ((*(uint32_t *)((*(uint32_t *)(0x9a + 0xc)) * 0xe0000000 + (*(uint64_t *)(0x9a + 0x20)))) > (*(uint32_t *)(((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) * 0xe0000000 + (*(uint64_t *)(0x9a + 0x20)))) ? 1 : 0);  /* 0x100d8982c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded758, t56));  /* table 101ded758, 64 entries */  /* 0x100d89840 */
    return 0;  /* 0x100d89840 */
    t57 = (((t55 - 0xe0000000) - 0xb0950000) + ((*(uint32_t *)(0x9a + 0xc)) + 0xb0950000) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) ? 1 : 0);  /* 0x100d89848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded768, t57));  /* table 101ded768, 64 entries */  /* 0x100d8985c */
    return 0;  /* 0x100d8985c */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)))) = *(uint64_t *)(ax_dispatch(0x101ded768, t57));  /* 0x100d89864 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x8)) = *(uint32_t *)((ax_dispatch(0x101ded768, t57)) + 0x8);  /* 0x100d8986c */
    *(uint64_t *)(ax_dispatch(0x101ded768, t57)) = 0x8008b5f200d898c8;  /* 0x100d89878 */
    *(uint64_t *)((ax_dispatch(0x101ded768, t57)) + 0x8) = 0xd898a4;  /* 0x100d8987c */
    *(uint64_t *)(0x101ded768) = *(uint64_t *)(ax_dispatch(0x101ded768, t57));  /* 0x100d89880 */
    *(uint64_t *)(0x101ded768 + 0x8) = *(uint32_t *)((ax_dispatch(0x101ded768, t57)) + 0x8);  /* 0x100d89884 */
    t58 = (((t55 - 0xe0000000) - 0xb0950000) + ((*(uint32_t *)(0x9a + 0xc)) + 0xb0950000) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) ? 1 : 0);  /* 0x100d8988c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded768, t58));  /* table 101ded768, 64 entries */  /* 0x100d898a0 */
    return 0;  /* 0x100d898a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d897ec;  /* 0x100d898c4 */
    goto L_100d89ef4;  /* 0x100d898c4 */
    /* decoy store removed: slot never read */
    if ((t55 > 0xe0000000)) goto L_100d897b8;  /* 0x100d898e4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) < (*(uint32_t *)(0x9a + 0x18)))) goto L_100d8990c;  /* 0x100d89908 */
    goto L_100d89ad0;  /* 0x100d89908 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0xc)) < 0xe0000000)) goto L_100d89f14;  /* 0x100d89924 */
    /* 0x100d89930: umaddl x0, w8, w11, x10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded788, *(uint8_t *)(0x8008b5f200d898c8 + 0x8)));  /* table 101ded788, 64 entries */  /* 0x100d89948 */
    return 0;  /* 0x100d89948 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0xc)) == 0xe0000000)) goto L_100d89f10;  /* 0x100d89964 */
    /* 0x100d8996c: umaddl x10, w23, w11, x10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded7a8, *(uint8_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x8)));  /* table 101ded7a8, 64 entries */  /* 0x100d89984 */
    return 0;  /* 0x100d89984 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d899a8;  /* 0x100d899a4 */
    goto L_100d89f0c;  /* 0x100d899a4 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101ded7c8, ((*(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4)) < (*(uint32_t *)(0x8008b5f200d898c8)) ? 1 : 0));  /* 0x100d899bc */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x100d899c4 */
    return 0;  /* 0x100d899c4 */
    t60 = ((*(uint32_t *)(*(uint64_t *)(0x9a + 0x20))) < (*(uint32_t *)(0x8008b5f200d898c8)) ? *(uint32_t *)(*(uint64_t *)(0x9a + 0x20)) : *(uint32_t *)(0x8008b5f200d898c8));  /* 0x100d899d0 */
    *(uint64_t *)(*(uint64_t *)(0x9a + 0x20)) = t60;  /* 0x100d899d4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d899f8;  /* 0x100d899f4 */
    goto L_100d89f18;  /* 0x100d899f4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d89a14;  /* 0x100d89a10 */
    goto L_100d89f20;  /* 0x100d89a10 */
    t61 = ((*(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4)) > (*(uint32_t *)(0x8008b5f200d898c8 + 0x4)) ? *(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4) : *(uint32_t *)(0x8008b5f200d898c8 + 0x4));  /* 0x100d89a1c */
    *(uint64_t *)((*(uint64_t *)(0x9a + 0x20)) + 0x4) = t61;  /* 0x100d89a20 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d89a44;  /* 0x100d89a40 */
    goto L_100d89f1c;  /* 0x100d89a40 */
    t62 = (((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) + (*(uint32_t *)(0x9a + 0x18)) & 0xe0000000) * (((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) + (*(uint32_t *)(0x9a + 0x18)) & 0xe0000000);  /* 0x100d89a60 */
    t63 = (((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) + (*(uint32_t *)(0x9a + 0x18)) | 0xe0000000) * (((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) + (*(uint32_t *)(0x9a + 0x18)) & 0xe0000000) + t62;  /* 0x100d89a6c */
    _memmove(0x8008b5f200d898c8, 0x8008b5f2e0d898c8, t63);  /* 0x100d89a74 */
    *(uint64_t *)(0x9a + 0x18) = (*(uint32_t *)(0x9a + 0x18)) - 0xe0000000;  /* 0x100d89a80 */
    /* decoy store removed: slot never read */
    t64 = ax_dispatch(0x101ded808, (((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) < ((*(uint32_t *)(0x9a + 0x18)) - 0xe0000000) ? 1 : 0));  /* 0x100d89a98 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x100d89aa8 */
    return 0;  /* 0x100d89aa8 */
    /* decoy store removed: slot never read */
    t65 = ax_dispatch(0x101ded808, ((((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) + 0xe0000000) < ((*(uint32_t *)(0x9a + 0x18)) - 0xe0000000) ? 1 : 0));  /* 0x100d89ac4 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100d89acc */
    return 0;  /* 0x100d89acc */
    /* 0x100d89adc: umull x9, w23, w9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89b34;  /* 0x100d89b00 */
    goto L_100d89bdc;  /* 0x100d89b00 */
    /* 0x100d89b0c: umull x9, w23, w9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89b34;  /* 0x100d89b30 */
    goto L_100d89bdc;  /* 0x100d89b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded848, (*(uint32_t *)(0x9a + 0xc)) >> 0xe0000000));  /* table 101ded848, 64 entries */  /* 0x100d89b48 */
    return 0;  /* 0x100d89b48 */
    t66 = ((*(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + (0xe0000000))) > (*(uint32_t *)(a0 + 0xc)) ? *(uint32_t *)((*(uint64_t *)(0x9a + 0x20)) + (0xe0000000)) : *(uint32_t *)(a0 + 0xc));  /* 0x100d89b58 */
    *(uint64_t *)(a0 + 0x8) = t66;  /* 0x100d89b5c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > (*(uint32_t *)(0x9a + 0xc)))) goto L_100d89b80;  /* 0x100d89b7c */
    goto L_100d89efc;  /* 0x100d89b7c */
    t67 = ((*(uint32_t *)(((*(uint64_t *)(0x9a + 0x20)) + 0xe0000000) + 0x4)) < (*(uint32_t *)(a0 + 0x10)) ? *(uint32_t *)(((*(uint64_t *)(0x9a + 0x20)) + 0xe0000000) + 0x4) : *(uint32_t *)(a0 + 0x10));  /* 0x100d89b8c */
    *(uint64_t *)(a0) = t67;  /* 0x100d89b90 */
    *(uint64_t *)(0x9a + 0xc) = (*(uint32_t *)(0x9a + 0xc)) + 0xe0000000;  /* 0x100d89b98 */
    /* decoy store removed: slot never read */
    if ((t66 < t67)) goto L_100d89cd0;  /* 0x100d89bb4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000))) goto L_100d89b34;  /* 0x100d89bd8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == 0xe0000000)) goto L_100d89c3c;  /* 0x100d89c00 */
    t68 = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89c0c */
    /* decoy store removed: slot never read */
    t69 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0));  /* 0x100d89c30 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100d89c38 */
    return 0;  /* 0x100d89c38 */
    /* decoy store removed: slot never read */
    t70 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0));  /* 0x100d89c50 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x100d89c58 */
    return 0;  /* 0x100d89c58 */
    t71 = ((*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) + 0x243)) == 0xe0000000 ? 1 : 0);  /* 0x100d89c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded8a8, t71));  /* table 101ded8a8, 64 entries */  /* 0x100d89c78 */
    return 0;  /* 0x100d89c78 */
    /* decoy store removed: slot never read */
    t72 = ax_dispatch(0x101ded8b8, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == 0xe0000000 ? 1 : 0));  /* 0x100d89c90 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100d89c98 */
    return 0;  /* 0x100d89c98 */
    t73 = sub_100d7ccb8(0x1e1dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89ca8 */
    /* 0x100d89cb4: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    t74 = ax_dispatch(0x101ded8c8, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) > 0xe0000000 ? 1 : 0));  /* 0x100d89cc4 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x100d89ccc */
    return 0;  /* 0x100d89ccc */
    t75 = ((ax_dispatch(0x101ded838, ((*(uint32_t *)(0x9a + 0x18)) > ((*(uint32_t *)(0x9a + 0xc)) + 0xe0000000) ? 1 : 0))) > 0xe0000000 ? 1 : 0);  /* 0x100d89cd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded878, t75));  /* table 101ded878, 64 entries */  /* 0x100d89ce8 */
    return 0;  /* 0x100d89ce8 */
    /* decoy store removed: slot never read */
    t76 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0));  /* 0x100d89d0c */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x100d89d14 */
    return 0;  /* 0x100d89d14 */
    t77 = sub_100d87434(a0, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89d20 */
    /* decoy store removed: slot never read */
    t78 = ax_dispatch(0x101ded898, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) == 0xe0000000 ? 1 : 0));  /* 0x100d89d4c */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x100d89d54 */
    return 0;  /* 0x100d89d54 */
    /* 0x100d89d58: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    t79 = ax_dispatch(0x101ded8c8, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0));  /* 0x100d89d68 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100d89d70 */
    return 0;  /* 0x100d89d70 */
    /* 0x100d89d78: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t80 = ax_dispatch(0x101ded8d8, ((*(uint64_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x298)) > 0xe0000000 ? 1 : 0));  /* 0x100d89d88 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x100d89d90 */
    return 0;  /* 0x100d89d90 */
    /* decoy store removed: slot never read */
    t81 = ax_dispatch(0x101ded8e8, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100d89da8 */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100d89db0 */
    return 0;  /* 0x100d89db0 */
    /* 0x100d89db4: fcvt d0, s0 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint32_t *)(a0 + 0x14);  /* 0x100d89db8 */
    t82 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89dc8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < t76)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d89de8 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100d89de8 */
    /* decoy store removed: slot never read */
    t83 = ax_dispatch(0x101ded8f8, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100d89dfc */
    ax_indirect_jump(t83);  /* runtime-computed target */  /* 0x100d89e04 */
    return 0;  /* 0x100d89e04 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d89e0c */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + -0x8) = 0x101ded8f8;  /* 0x100d89e0c */
    t84 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e18 */
    goto L_100d89e70;  /* 0x100d89e20 */
L_100d89e24:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) < t76)) goto L_100d89e24;  /* 0x100d89e38 */
    goto L_100d89db4;  /* 0x100d89e38 */
    /* decoy store removed: slot never read */
    t85 = ax_dispatch(0x101ded908, ((*(uint32_t *)((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + 0x7f4)) == (*(uint32_t *)(a0 + 0x14)) ? 1 : 0));  /* 0x100d89e4c */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100d89e54 */
    return 0;  /* 0x100d89e54 */
    t86 = sub_100d7ccb8(*(uint32_t *)(a0 + 0x14) + 0x101dbb000, *(uint32_t *)(a0 + 0x10), a0, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e60 */
    t87 = sub_100d86628(0x101dd9c30, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89e6c */
L_100d89e70:;
    return (uint64_t)((*(uint32_t *)(a0 + 0x8)) < t76 ? 1 : 0);  /* 0x100d89e98 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x10)) = (*(uint32_t *)(a0 + 0x14) - 0xd7a36c) | 0xd7a36c;  /* 0x100d89ea8 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x10)) + 0x8) = 0;  /* 0x100d89eac */
    t88 = sub_100d87868((*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)) + (*(uint32_t *)(a0 + 0x14)), *(uint32_t *)(a0 + 0x10), 0x101dd9c30, (*(uint64_t *)(a0)) + (*(uint32_t *)(a0 + 0x14)), 0x37, 0x3d);  /* 0x100d89eb4 */
    /* 0x100d89ec8: fadd s0, s1, s0 */
    /* 0x100d89ed0: fadd s1, s1, s2 */
    /* decoy store removed: slot never read */
    t89 = ax_dispatch(0x101ded658, ((*(uint32_t *)(a0 + -0x4c)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x404)) ? 1 : 0));  /* 0x100d89ee8 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x100d89ef0 */
    return 0;  /* 0x100d89ef0 */
    t90 = sub_10183a8a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89ef4 */
    t91 = sub_101838484(t90, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89ef8 */
    t92 = sub_10183ac4c(t91, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89efc */
    t93 = sub_10183b038(t92, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f00 */
    t94 = sub_101839b70(t93, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f04 */
    t95 = sub_10183b3f4(t94, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f08 */
    t96 = sub_101838864(t95, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f0c */
    t97 = sub_1018397f4(t96, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f10 */
    t98 = sub_10183a4c4(t97, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f14 */
    t99 = sub_101838c24(t98, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f18 */
    t100 = sub_101839374(t99, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f1c */
    t101 = sub_101838ff4(t100, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f20 */
    t102 = sub_1018380e0(t101, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f24 */
    t103 = sub_101837d28(t102, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f28 */
    t104 = sub_10183615c(t103, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f2c */
    t105 = sub_101836710(t104, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f30 */
    t106 = sub_1018370d8(t105, *(uint32_t *)(a0 + 0x10), 0x101dd9c30, a0, 0x37, 0x3d);  /* 0x100d89f34 */
    /* decoy store removed: slot never read */
    t107 = ax_dispatch(0x101ded828, ((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x404)) == t89 ? 1 : 0));  /* 0x100d89f4c */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100d89f54 */
    return 0;  /* 0x100d89f54 */
    /* decoy store removed: slot never read */
    t108 = ax_dispatch(0x101ded818, *(uint8_t *)((*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x404)) + 0x8));  /* 0x100d89f64 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x100d89f6c */
    return 0;  /* 0x100d89f6c */
    /* 0x100d89f78: fsub s1, s1, s2 */
    /* 0x100d89f7c: fdiv s1, s1, s0 */
    /* 0x100d89f80: fcvtzs w8, s1 */
    t109 = (*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x404)) & ~ (*(uint32_t *)(a0 + -0x4c)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x404));  /* 0x100d89f84 */
    *(uint64_t *)(0x101dd9c30) = t109;  /* 0x100d89f88 */
    /* 0x100d89f90: fsub s1, s1, s2 */
    /* 0x100d89f94: fdiv s0, s1, s0 */
    /* 0x100d89f98: fcvtps w9, s0 */
    *(uint64_t *)(a0) = (t89 > t109 ? t89 : t109);  /* 0x100d89fa4 */
    return (uint64_t)t106;  /* 0x100d89fa8 */
L_100d87f9c:;  /* target 0x100d87f9c was not a block leader */
    /* control continues at the address above */
L_100d88af4:;  /* target 0x100d88af4 was not a block leader */
    /* control continues at the address above */
L_100d88b84:;  /* target 0x100d88b84 was not a block leader */
    /* control continues at the address above */
L_100d88b9c:;  /* target 0x100d88b9c was not a block leader */
    /* control continues at the address above */
L_100d88c20:;  /* target 0x100d88c20 was not a block leader */
    /* control continues at the address above */
L_100d88d14:;  /* target 0x100d88d14 was not a block leader */
    /* control continues at the address above */
L_100d88da8:;  /* target 0x100d88da8 was not a block leader */
    /* control continues at the address above */
L_100d88dd8:;  /* target 0x100d88dd8 was not a block leader */
    /* control continues at the address above */
L_100d88ef8:;  /* target 0x100d88ef8 was not a block leader */
    /* control continues at the address above */
L_100d88f34:;  /* target 0x100d88f34 was not a block leader */
    /* control continues at the address above */
L_100d88f5c:;  /* target 0x100d88f5c was not a block leader */
    /* control continues at the address above */
L_100d88f80:;  /* target 0x100d88f80 was not a block leader */
    /* control continues at the address above */
L_100d88fac:;  /* target 0x100d88fac was not a block leader */
    /* control continues at the address above */
L_100d88fd8:;  /* target 0x100d88fd8 was not a block leader */
    /* control continues at the address above */
L_100d89024:;  /* target 0x100d89024 was not a block leader */
    /* control continues at the address above */
L_100d8906c:;  /* target 0x100d8906c was not a block leader */
    /* control continues at the address above */
L_100d892d0:;  /* target 0x100d892d0 was not a block leader */
    /* control continues at the address above */
L_100d89398:;  /* target 0x100d89398 was not a block leader */
    /* control continues at the address above */
L_100d893c0:;  /* target 0x100d893c0 was not a block leader */
    /* control continues at the address above */
L_100d89578:;  /* target 0x100d89578 was not a block leader */
    /* control continues at the address above */
L_100d89774:;  /* target 0x100d89774 was not a block leader */
    /* control continues at the address above */
L_100d897b8:;  /* target 0x100d897b8 was not a block leader */
    /* control continues at the address above */
L_100d897ec:;  /* target 0x100d897ec was not a block leader */
    /* control continues at the address above */
L_100d89810:;  /* target 0x100d89810 was not a block leader */
    /* control continues at the address above */
L_100d8990c:;  /* target 0x100d8990c was not a block leader */
    /* control continues at the address above */
L_100d899a8:;  /* target 0x100d899a8 was not a block leader */
    /* control continues at the address above */
L_100d899f8:;  /* target 0x100d899f8 was not a block leader */
    /* control continues at the address above */
L_100d89a14:;  /* target 0x100d89a14 was not a block leader */
    /* control continues at the address above */
L_100d89a44:;  /* target 0x100d89a44 was not a block leader */
    /* control continues at the address above */
L_100d89ad0:;  /* target 0x100d89ad0 was not a block leader */
    /* control continues at the address above */
L_100d89b04:;  /* target 0x100d89b04 was not a block leader */
    /* control continues at the address above */
L_100d89b34:;  /* target 0x100d89b34 was not a block leader */
    /* control continues at the address above */
L_100d89b80:;  /* target 0x100d89b80 was not a block leader */
    /* control continues at the address above */
L_100d89bdc:;  /* target 0x100d89bdc was not a block leader */
    /* control continues at the address above */
L_100d89c3c:;  /* target 0x100d89c3c was not a block leader */
    /* control continues at the address above */
L_100d89cd0:;  /* target 0x100d89cd0 was not a block leader */
    /* control continues at the address above */
L_100d89cec:;  /* target 0x100d89cec was not a block leader */
    /* control continues at the address above */
L_100d89db4:;  /* target 0x100d89db4 was not a block leader */
    /* control continues at the address above */
L_100d89ef4:;  /* target 0x100d89ef4 was not a block leader */
    /* control continues at the address above */
L_100d89ef8:;  /* target 0x100d89ef8 was not a block leader */
    /* control continues at the address above */
L_100d89efc:;  /* target 0x100d89efc was not a block leader */
    /* control continues at the address above */
L_100d89f08:;  /* target 0x100d89f08 was not a block leader */
    /* control continues at the address above */
L_100d89f0c:;  /* target 0x100d89f0c was not a block leader */
    /* control continues at the address above */
L_100d89f10:;  /* target 0x100d89f10 was not a block leader */
    /* control continues at the address above */
L_100d89f14:;  /* target 0x100d89f14 was not a block leader */
    /* control continues at the address above */
L_100d89f18:;  /* target 0x100d89f18 was not a block leader */
    /* control continues at the address above */
L_100d89f1c:;  /* target 0x100d89f1c was not a block leader */
    /* control continues at the address above */
L_100d89f20:;  /* target 0x100d89f20 was not a block leader */
    /* control continues at the address above */
L_100d89f24:;  /* target 0x100d89f24 was not a block leader */
    /* control continues at the address above */
L_100d89f28:;  /* target 0x100d89f28 was not a block leader */
    /* control continues at the address above */
L_100d89f2c:;  /* target 0x100d89f2c was not a block leader */
    /* control continues at the address above */
L_100d89f30:;  /* target 0x100d89f30 was not a block leader */
    /* control continues at the address above */
L_100d89f34:;  /* target 0x100d89f34 was not a block leader */
    /* control continues at the address above */
L_100d89f58:;  /* target 0x100d89f58 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d89fac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d89fac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0)) {
    L_100d89fe8:;
        return (uint64_t)(*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc40;  /* 0x100d89ff4 */
    }
    t1 = sub_10183bff0((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc40, a1, a2, a3, a4, a5);  /* 0x100d89ff8 */
}

uint64_t sub_100d89ffc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d89ffc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100d8a024: fmul s0, s1, s0 */
    /* 0x100d8a02c: fmul s0, s1, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100d8a030 */
    t1 = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100d8a038 */
    return (uint64_t)t1;  /* 0x100d8a044 */
}

uint64_t sub_100d8a048(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8a048 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100d8a070: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)(((uint64_t)ax_frame) + 0xc);  /* 0x100d8a074 */
    t1 = sub_100d83288(sp, a1, a2, a3, a4, a5);  /* 0x100d8a07c */
    return (uint64_t)t1;  /* 0x100d8a088 */
    return (uint64_t)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + t1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc));  /* 0x100d8a09c */
L_100d8a0a0:;
    /* decoy store removed: slot never read */
    /* 0x100d8a0bc: fmul s0, s1, s0 */
    /* 0x100d8a0c0: fmov s1, #1.00000000 */
    /* 0x100d8a0c4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0xc) + 0x101ded000) + ((/* flags not traced: lt */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a0ec */
    return 0;  /* 0x100d8a0ec */
L_100d8a0f0:;
    goto L_100d8a108;  /* 0x100d8a0f0 */
L_100d8a0f4:;
    t2 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + t1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc4c));  /* 0x100d8a0f4 */
    /* 0x100d8a0f8: ucvtf s1, w8 */
    /* 0x100d8a0fc: fmul s0, s0, s1 */
    /* 0x100d8a100: fcvtzu w8, s0 */
    /* 0x100d8a104: bfi w0, w8, #0x18, #8 */
L_100d8a108:;
    return (uint64_t)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + t1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0xc));  /* 0x100d8a10c */
}

uint64_t sub_100d8a110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8a110 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* ldr w10, [x23 + 0x1f14] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d8a1d8:;
        /* ldr x9, [x23 + 0x1f18] (untracked base) */
        /* 0x100d8a1e0: smaddl x8, w8, w10, x9 */
        *(uint64_t *)(x0) = a0;  /* 0x100d8a1e4 */
        *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a1ec */
        /* ldr w8, [x23 + 0x1f10] (untracked base) */
        /* [x23 + 0x1f10] = x0 + (*(uint32_t *)((x23 + a0) + 0xd60)); (untracked base) */  /* 0x100d8a1f8 */
        /* ldr w8, [x23 + 0x1f0c] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a218 */
        return 0;  /* 0x100d8a218 */
    }
    t1 = (*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == a0 ? 1 : 0)))) + (*(uint32_t *)((x23 + a0) + 0xd60));  /* 0x100d8a21c */
    t2 = ((*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == a0 ? 1 : 0)))) == (*(uint32_t *)((x23 + a0) + 0xd60)) ? 1 : 0);  /* 0x100d8a224 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + (t2)));  /* runtime-computed target */  /* 0x100d8a238 */
    return 0;  /* 0x100d8a238 */
L_100d8a23c:;
    t3 = ((*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == a0 ? 1 : 0)))) - 0x64300000) + (/* cinc */ 0);  /* 0x100d8a250 */
    goto L_100d8a260;  /* 0x100d8a258 */
L_100d8a25c:;
L_100d8a260:;
    /* 0x100d8a26c: smull x0, w24, w8 */
    t4 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d8a270 */
    /* ldr x1, [x23 + 0x1f18] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == (*(uint32_t *)((x23 + a0) + 0xd60)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a294 */
    return 0;  /* 0x100d8a294 */
L_100d8a298:;
    /* ldrsw x8, [x23 + 0x1f10] (untracked base) */
    /* 0x100d8a2c0: smaddl x2, w8, w11, x9 */
    t5 = (uint64_t)_memcpy(t4, x0, a2);  /* 0x100d8a2c8 */
    /* ldr x0, [x23 + 0x1f18] (untracked base) */
    t6 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8a2d0 */
L_100d8a2d4:;
    /* [x23 + 0x1f14] = ((*(uint32_t *)((x23 + a0) + 0xd60)) > t1 ? *(uint32_t *)((x23 + a0) + 0xd60) : t1); (untracked base) */  /* 0x100d8a2d8 */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* 0x100d8a2e4: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8a2e8 */
    *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a2f0 */
    /* ldr w8, [x23 + 0x1f10] (untracked base) */
    /* [x23 + 0x1f10] = x0 + (*(uint32_t *)((x23 + a0) + 0xd60)); (untracked base) */  /* 0x100d8a2fc */
    /* ldr w8, [x23 + 0x1f0c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)((x23 + a0) + 0xd60) + 0x101ded000) + ((x0 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a31c */
    return 0;  /* 0x100d8a31c */
L_100d8a320:;
    /* 0x100d8a328: fmov s0, w19 */
    /* 0x100d8a334: dup v1.4s, w19 */
    /* 0x100d8a33c: movi v2.2d, #0x0000ff000000ff */
    /* 0x100d8a344: ushr v1.4s, v1.4s, #0x18 */
    /* 0x100d8a34c: ucvtf v0.4s, v0.4s */
    /* 0x100d8a358: dup v1.4s, w9 */
    /* 0x100d8a35c: fmul v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(((x23 + a0) + (*(uint32_t *)((x23 + a0) + 0xd60)))) = *(uint32_t *)((x23 + a0) + 0xd60);  /* 0x100d8a360 */
L_100d8a364:;
    return (uint64_t)t6;  /* 0x100d8a378 */
}

uint64_t sub_100d8a37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8a37c */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f14)) ? 1 : 0);  /* 0x100d8a3d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ded988, t1));  /* table 101ded988, 64 entries */  /* 0x100d8a44c */
    return 0;  /* 0x100d8a44c */
L_100d8a450:;
    t2 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + 0x8);  /* 0x100d8a450 */
    /* 0x100d8a458: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) = a0;  /* 0x100d8a45c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) + 0x4) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60);  /* 0x100d8a464 */
    t3 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)));  /* 0x100d8a468 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)))) = t3 + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60));  /* 0x100d8a470 */
    t4 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + -0x4);  /* 0x100d8a474 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60) + 0x101ded000) + ((t4 == a0 ? 1 : 0)));  /* 0x100d8a488 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d8a490 */
    return 0;  /* 0x100d8a490 */
L_100d8a494:;
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)))) = *(uint32_t *)(a1);  /* 0x100d8a49c */
L_100d8a4a0:;
    return (uint64_t)a0;  /* 0x100d8a4b8 */
L_100d8a4bc:;
    t6 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + (*(uint32_t *)(a1));  /* 0x100d8a4bc */
    t7 = (((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x100d8a4c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (t7)));  /* runtime-computed target */  /* 0x100d8a4d8 */
    return 0;  /* 0x100d8a4d8 */
L_100d8a4dc:;
    t8 = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + (/* cinc */ 0);  /* 0x100d8a4e4 */
    goto L_100d8a4f0;  /* 0x100d8a4e8 */
L_100d8a4ec:;
L_100d8a4f0:;
    /* 0x100d8a4fc: smull x0, w24, w25 */
    t9 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d8a500 */
    t10 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + 0x8);  /* 0x100d8a508 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + ((t10 == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a524 */
    return 0;  /* 0x100d8a524 */
L_100d8a528:;
    t11 = *(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)));  /* 0x100d8a528 */
    /* 0x100d8a550: smaddl x2, w8, w11, x9 */
    t12 = (uint64_t)_memcpy(t9, t10, a2);  /* 0x100d8a558 */
    t13 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + 0x8);  /* 0x100d8a55c */
    t14 = sub_100d7dea4(t13, t10, a2, a3, a4, a5);  /* 0x100d8a560 */
L_100d8a564:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + 0x4)) = ((*(uint32_t *)(a1)) > t6 ? *(uint32_t *)(a1) : t6);  /* 0x100d8a568 */
    t15 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)));  /* 0x100d8a56c */
    /* 0x100d8a570: smaddl x8, w8, w25, x21 */
    *(uint64_t *)(t15) = a0;  /* 0x100d8a574 */
    *(uint64_t *)(t15 + 0x4) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60);  /* 0x100d8a57c */
    t16 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)));  /* 0x100d8a580 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)))) = t16 + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60));  /* 0x100d8a588 */
    t17 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + a0) + 0xd60)) + -0x4);  /* 0x100d8a58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + ((t17 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8a5a8 */
    return 0;  /* 0x100d8a5a8 */
}

uint64_t sub_100d8a5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8a5ac */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208183c)) == 0x0)) {
        *(uint64_t *)(0x10208183c) = 0x1;  /* 0x100d8a674 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) < a0)) {
            /* decoy store removed: slot never read */
            if ((a0 > 0x0)) goto L_100d8aa9c;  /* 0x100d8a6bc */
            goto L_100d8aa8c;  /* 0x100d8a6bc */
            *(uint8_t *)(0x101dbb750) = 0x43;  /* 0x100d8a6f0 */
            *(uint8_t *)(0x101dbb750 + 0x1) = 0x63;  /* 0x100d8a708 */
            *(uint8_t *)(0x101dbb750 + 0x2) = 0x7c;  /* 0x100d8a720 */
            *(uint8_t *)(0x101dbb750 + 0x3) = 0x6c;  /* 0x100d8a730 */
            *(uint8_t *)(0x101dbb750 + 0x4) = 0x69;  /* 0x100d8a74c */
            *(uint8_t *)(0x101dbb750 + 0x5) = 0x6e;  /* 0x100d8a75c */
            *(uint8_t *)(0x101dbb750 + 0x6) = 0x67;  /* 0x100d8a768 */
            *(uint8_t *)(0x101dbb750 + 0x7) = 0x20;  /* 0x100d8a784 */
            *(uint8_t *)(0x101dbb750 + 0x8) = 0xffffff50;  /* 0x100d8a790 */
            *(uint8_t *)(0x101dbb750 + 0x9) = 0x6f;  /* 0x100d8a7a0 */
            *(uint8_t *)(0x101dbb750 + 0xa) = 0x70;  /* 0x100d8a7c4 */
            *(uint8_t *)(0x101dbb750 + 0xb) = 0x53;  /* 0x100d8a7e4 */
            *(uint8_t *)(0x101dbb750 + 0xc) = 0x74;  /* 0x100d8a7f4 */
            /* 0x100d8a804: bfxil w15, w14, #0, #4 */
            *(uint8_t *)(0x101dbb750 + 0xd) = 0x7a;  /* 0x100d8a810 */
            *(uint8_t *)(0x101dbb750 + 0xe) = 0x6d;  /* 0x100d8a828 */
            *(uint8_t *)(0x101dbb750 + 0xf) = 0x65;  /* 0x100d8a834 */
            *(uint8_t *)(0x101dbb750 + 0x10) = 0x7;  /* 0x100d8a850 */
            *(uint8_t *)(0x101dbb750 + 0x11) = 0x6f;  /* 0x100d8a860 */
            *(uint8_t *)(0x101dbb750 + 0x12) = 0x7e;  /* 0x100d8a878 */
            *(uint8_t *)(0x101dbb750 + 0x13) = 0x6f;  /* 0x100d8a888 */
            *(uint8_t *)(0x101dbb750 + 0x14) = 0x72;  /* 0x100d8a898 */
            *(uint8_t *)(0x101dbb750 + 0x15) = 0x28;  /* 0x100d8a8b4 */
            *(uint8_t *)(0x101dbb750 + 0x16) = 0xd6;  /* 0x100d8a8cc */
            *(uint8_t *)(0x101dbb750 + 0x17) = 0xffffff20;  /* 0x100d8a8d8 */
            *(uint8_t *)(0x101dbb750 + 0x18) = 0x8b;  /* 0x100d8a8f8 */
            *(uint8_t *)(0x101dbb750 + 0x19) = 0x80;  /* 0x100d8a910 */
            *(uint8_t *)(0x101dbb750 + 0x1a) = 0x6f;  /* 0x100d8a920 */
            *(uint8_t *)(0x101dbb750 + 0x1b) = 0x20;  /* 0x100d8a92c */
            *(uint8_t *)(0x101dbb750 + 0x1c) = 0x6d;  /* 0x100d8a93c */
            *(uint8_t *)(0x101dbb750 + 0x1d) = 0x61;  /* 0x100d8a954 */
            *(uint8_t *)(0x101dbb750 + 0x1e) = 0x6e;  /* 0x100d8a964 */
            *(uint8_t *)(0x101dbb750 + 0x1f) = 0x86;  /* 0x100d8a984 */
            *(uint8_t *)(0x101dbb750 + 0x20) = 0xffffff20;  /* 0x100d8a990 */
            *(uint8_t *)(0x101dbb750 + 0x21) = 0xffffff74;  /* 0x100d8a99c */
            *(uint8_t *)(0x101dbb750 + 0x22) = 0x69;  /* 0x100d8a9ac */
            *(uint8_t *)(0x101dbb750 + 0x23) = 0x6f;  /* 0x100d8a9c0 */
            *(uint8_t *)(0x101dbb750 + 0x24) = 0x65;  /* 0x100d8a9d0 */
            *(uint8_t *)(0x101dbb750 + 0x25) = 0x73;  /* 0x100d8a9dc */
            *(uint8_t *)(0x101dbb750 + 0x26) = 0x99999921;  /* 0x100d8a9f8 */
            *(uint8_t *)(0x101dbb750 + 0x27) = 0x0;  /* 0x100d8aa10 */
            *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10)) = 0x1;  /* 0x100d8aa18 */
            /* decoy store removed: slot never read */
            t1 = ax_dispatch(0x101ded9d8, ((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) < a0 ? 1 : 0));  /* 0x100d8aa3c */
            ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d8aa44 */
            return 0;  /* 0x100d8aa44 */
            t2 = sub_100d8ab40(0x101dbb750, a1, a2, a3, a4, a5);  /* 0x100d8aa50 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101ded9e8, t2));  /* table 101ded9e8, 64 entries */  /* 0x100d8aa64 */
            return 0;  /* 0x100d8aa64 */
            /* decoy store removed: slot never read */
            t3 = ax_dispatch(0x101ded9f8, ((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) > 0x0 ? 1 : 0));  /* 0x100d8aa7c */
            ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d8aa88 */
            return 0;  /* 0x100d8aa88 */
            return (uint64_t)*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10);  /* 0x100d8aa98 */
            /* decoy store removed: slot never read */
            t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0)));  /* 0x100d8aab4 */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d8aabc */
            return 0;  /* 0x100d8aabc */
            /* 0x100d8aac8: umaddl x8, w8, w11, x10 */
            *(uint64_t *)(((((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10) + -4528) + (*(int32_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) + -0x14)))) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) + -0x10);  /* 0x100d8aad4 */
            /* decoy store removed: slot never read */
            t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + (((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) < 0x1 ? 1 : 0)));  /* 0x100d8aaec */
            ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d8aaf4 */
            return 0;  /* 0x100d8aaf4 */
            *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10) = /* subs */ 0;  /* 0x100d8aaf8 */
            /* decoy store removed: slot never read */
            t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + (((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) > 0x1 ? 1 : 0)));  /* 0x100d8ab0c */
            ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d8ab14 */
            return 0;  /* 0x100d8ab14 */
            t7 = ((/* subs */ 0) < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101ded9f8, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f10)) + -0x10)) ? 1 : 0);  /* 0x100d8ab1c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (t7)));  /* runtime-computed target */  /* 0x100d8ab30 */
            return 0;  /* 0x100d8ab30 */
            t8 = sub_10183cdcc(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d8ab34 */
            t9 = sub_10183cac0(t8, a1, a2, a3, a4, a5);  /* 0x100d8ab38 */
            t10 = sub_10183d048(t9, a1, a2, a3, a4, a5);  /* 0x100d8ab3c */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100d8aa8c:;  /* target 0x100d8aa8c was not a block leader */
    /* control continues at the address above */
L_100d8aa9c:;  /* target 0x100d8aa9c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d8ab40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8ab40 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081840)) == 0x0)) goto L_100d8ace4;  /* 0x100d8ace0 */
    goto L_100d8b7c4;  /* 0x100d8ace0 */
    *(uint8_t *)(0x101dbb8e0) = 0x28;  /* 0x100d8ad00 */
    *(uint8_t *)(0x101dbb8e0 + 0x1) = 0x79;  /* 0x100d8ad14 */
    *(uint8_t *)(0x101dbb8e0 + 0x2) = 0x6e;  /* 0x100d8ad24 */
    *(uint8_t *)(0x101dbb8e0 + 0x3) = 0x64;  /* 0x100d8ad34 */
    *(uint8_t *)(0x101dbb8e0 + 0x4) = 0x20;  /* 0x100d8ad40 */
    *(uint8_t *)(0x101dbb8e0 + 0x5) = 0x6d;  /* 0x100d8ad58 */
    *(uint8_t *)(0x101dbb8e0 + 0x6) = 0x6f;  /* 0x100d8ad74 */
    *(uint8_t *)(0x101dbb8e0 + 0x7) = 0x72;  /* 0x100d8ad84 */
    *(uint8_t *)(0x101dbb8e0 + 0x8) = 0x67;  /* 0x100d8ad98 */
    *(uint8_t *)(0x101dbb8e0 + 0x9) = 0xdf;  /* 0x100d8adb8 */
    *(uint8_t *)(0x101dbb8e0 + 0xa) = 0x65;  /* 0x100d8add0 */
    *(uint8_t *)(0x101dbb8e0 + 0xb) = 0x72;  /* 0x100d8adec */
    *(uint8_t *)(0x101dbb8e0 + 0xc) = 0x72;  /* 0x100d8ae0c */
    *(uint8_t *)(0x101dbb8e0 + 0xd) = 0x6f;  /* 0x100d8ae1c */
    *(uint8_t *)(0x101dbb8e0 + 0xe) = 0x7e;  /* 0x100d8ae30 */
    *(uint8_t *)(0x101dbb8e0 + 0xf) = 0x73;  /* 0x100d8ae40 */
    *(uint8_t *)(0x101dbb8e0 + 0x10) = 0x29;  /* 0x100d8ae50 */
    *(uint8_t *)(0x101dbb8e0 + 0x11) = 0x0;  /* 0x100d8ae60 */
    *(uint8_t *)(0x101dbb877) = 0x4e;  /* 0x100d8ae80 */
    *(uint8_t *)(0x101dbb877 + 0x1) = 0xffffff55;  /* 0x100d8aea0 */
    *(uint8_t *)(0x101dbb877 + 0x2) = 0x4c;  /* 0x100d8aeb0 */
    *(uint8_t *)(0x101dbb877 + 0x3) = 0x4c;  /* 0x100d8aec0 */
    *(uint8_t *)(0x101dbb877 + 0x4) = 0x0;  /* 0x100d8aed8 */
    *(uint8_t *)(0x101dbb8a0) = 0x49;  /* 0x100d8af04 */
    *(uint8_t *)(0x101dbb8a0 + 0x1) = 0x6e;  /* 0x100d8af10 */
    *(uint8_t *)(0x101dbb8a0 + 0x2) = 0xdf;  /* 0x100d8af30 */
    *(uint8_t *)(0x101dbb8a0 + 0x3) = 0x77;  /* 0x100d8af40 */
    *(uint8_t *)(0x101dbb8a0 + 0x4) = 0x69;  /* 0x100d8af50 */
    *(uint8_t *)(0x101dbb8a0 + 0x5) = 0xffffff6e;  /* 0x100d8af5c */
    *(uint8_t *)(0x101dbb8a0 + 0x6) = 0x74;  /* 0x100d8af70 */
    *(uint8_t *)(0x101dbb8a0 + 0x7) = 0x6f;  /* 0x100d8af80 */
    *(uint8_t *)(0x101dbb8a0 + 0x8) = 0x77;  /* 0x100d8af90 */
    *(uint8_t *)(0x101dbb8a0 + 0x9) = 0x20;  /* 0x100d8af9c */
    *(uint8_t *)(0x101dbb8a0 + 0xa) = 0x1f;  /* 0x100d8afb8 */
    *(uint8_t *)(0x101dbb8a0 + 0xb) = 0x25;  /* 0x100d8afc8 */
    *(uint8_t *)(0x101dbb8a0 + 0xc) = 0x73;  /* 0x100d8afd8 */
    *(uint8_t *)(0x101dbb8a0 + 0xd) = 0x27;  /* 0x100d8afe4 */
    *(uint8_t *)(0x101dbb8a0 + 0xe) = 0x3a;  /* 0x100d8aff0 */
    *(uint8_t *)(0x101dbb8a0 + 0xf) = 0x35;  /* 0x100d8b008 */
    *(uint8_t *)(0x101dbb8a0 + 0x10) = 0x25;  /* 0x100d8b024 */
    *(uint8_t *)(0x101dbb8a0 + 0x11) = 0x73;  /* 0x100d8b034 */
    *(uint8_t *)(0x101dbb8a0 + 0x12) = 0x0;  /* 0x100d8b054 */
    *(uint8_t *)(0x101dbb850) = 0x5b;  /* 0x100d8b074 */
    *(uint8_t *)(0x101dbb850 + 0x1) = 0xee;  /* 0x100d8b090 */
    *(uint8_t *)(0x101dbb850 + 0x2) = 0x6d;  /* 0x100d8b0ac */
    *(uint8_t *)(0x101dbb850 + 0x3) = 0x67;  /* 0x100d8b0bc */
    *(uint8_t *)(0x101dbb850 + 0x4) = 0x75;  /* 0x100d8b0cc */
    *(uint8_t *)(0x101dbb850 + 0x5) = 0x69;  /* 0x100d8b0d8 */
    *(uint8_t *)(0x101dbb850 + 0x6) = 0x35;  /* 0x100d8b0f0 */
    *(uint8_t *)(0x101dbb850 + 0x7) = 0x65;  /* 0x100d8b10c */
    *(uint8_t *)(0x101dbb850 + 0x8) = 0x72;  /* 0x100d8b11c */
    *(uint8_t *)(0x101dbb850 + 0x9) = 0x72;  /* 0x100d8b128 */
    *(uint8_t *)(0x101dbb850 + 0xa) = 0x6f;  /* 0x100d8b134 */
    *(uint8_t *)(0x101dbb850 + 0xb) = 0x72;  /* 0x100d8b144 */
    *(uint8_t *)(0x101dbb850 + 0xc) = 0x5d;  /* 0x100d8b154 */
    *(uint8_t *)(0x101dbb850 + 0xd) = 0x20;  /* 0x100d8b16c */
    *(uint8_t *)(0x101dbb850 + 0xe) = 0x49;  /* 0x100d8b17c */
    *(uint8_t *)(0x101dbb850 + 0xf) = 0x6e;  /* 0x100d8b18c */
    *(uint8_t *)(0x101dbb850 + 0x10) = 0x20;  /* 0x100d8b19c */
    *(uint8_t *)(0x101dbb850 + 0x11) = 0x7f;  /* 0x100d8b1b0 */
    *(uint8_t *)(0x101dbb850 + 0x12) = 0x69;  /* 0x100d8b1c0 */
    *(uint8_t *)(0x101dbb850 + 0x13) = 0x6e;  /* 0x100d8b1dc */
    *(uint8_t *)(0x101dbb850 + 0x14) = 0x64;  /* 0x100d8b200 */
    *(uint8_t *)(0x101dbb850 + 0x15) = 0xffffffffffffffff;  /* 0x100d8b214 */
    *(uint8_t *)(0x101dbb850 + 0x16) = 0x7f;  /* 0x100d8b22c */
    *(uint8_t *)(0x101dbb850 + 0x17) = 0x20;  /* 0x100d8b250 */
    *(uint8_t *)(0x101dbb850 + 0x18) = 0x11111127;  /* 0x100d8b25c */
    *(uint8_t *)(0x101dbb850 + 0x19) = 0x25;  /* 0x100d8b26c */
    *(uint8_t *)(0x101dbb850 + 0x1a) = 0x26;  /* 0x100d8b288 */
    *(uint8_t *)(0x101dbb850 + 0x1b) = 0x27;  /* 0x100d8b298 */
    *(uint8_t *)(0x101dbb850 + 0x1c) = 0x3a;  /* 0x100d8b2a4 */
    *(uint8_t *)(0x101dbb850 + 0x1d) = 0x22222220;  /* 0x100d8b2b0 */
    *(uint8_t *)(0x101dbb850 + 0x1e) = 0x25;  /* 0x100d8b2c0 */
    *(uint8_t *)(0x101dbb850 + 0x1f) = 0x77;  /* 0x100d8b2d8 */
    *(uint8_t *)(0x101dbb850 + 0x20) = 0xa;  /* 0x100d8b2f4 */
    *(uint8_t *)(0x101dbb850 + 0x21) = 0x0;  /* 0x100d8b300 */
    *(uint8_t *)(0x101dbb7d0) = 0x5b;  /* 0x100d8b32c */
    *(uint8_t *)(0x101dbb7d0 + 0x1) = 0x7f;  /* 0x100d8b340 */
    *(uint8_t *)(0x101dbb7d0 + 0x2) = 0x6d;  /* 0x100d8b350 */
    *(uint8_t *)(0x101dbb7d0 + 0x3) = 0x67;  /* 0x100d8b35c */
    *(uint8_t *)(0x101dbb7d0 + 0x4) = 0x75;  /* 0x100d8b36c */
    *(uint8_t *)(0x101dbb7d0 + 0x5) = 0x69;  /* 0x100d8b37c */
    *(uint8_t *)(0x101dbb7d0 + 0x6) = 0x2d;  /* 0x100d8b388 */
    *(uint8_t *)(0x101dbb7d0 + 0x7) = 0x6d;  /* 0x100d8b39c */
    *(uint8_t *)(0x101dbb7d0 + 0x8) = 0x91;  /* 0x100d8b3bc */
    *(uint8_t *)(0x101dbb7d0 + 0x9) = 0x72;  /* 0x100d8b3cc */
    *(uint8_t *)(0x101dbb7d0 + 0xa) = 0x6f;  /* 0x100d8b3d8 */
    *(uint8_t *)(0x101dbb7d0 + 0xb) = 0x72;  /* 0x100d8b3e4 */
    *(uint8_t *)(0x101dbb7d0 + 0xc) = 0x5d;  /* 0x100d8b3f4 */
    *(uint8_t *)(0x101dbb7d0 + 0xd) = 0x20;  /* 0x100d8b404 */
    *(uint8_t *)(0x101dbb7d0 + 0xe) = 0xffffffffffffffbb;  /* 0x100d8b418 */
    *(uint8_t *)(0x101dbb7d0 + 0xf) = 0x63;  /* 0x100d8b428 */
    *(uint8_t *)(0x101dbb7d0 + 0x10) = 0x75;  /* 0x100d8b440 */
    *(uint8_t *)(0x101dbb7d0 + 0x11) = 0x72;  /* 0x100d8b454 */
    *(uint8_t *)(0x101dbb7d0 + 0x12) = 0x72;  /* 0x100d8b468 */
    *(uint8_t *)(0x101dbb7d0 + 0x13) = 0x65;  /* 0x100d8b488 */
    *(uint8_t *)(0x101dbb7d0 + 0x14) = 0x6e;  /* 0x100d8b494 */
    *(uint8_t *)(0x101dbb7d0 + 0x15) = 0xffffff74;  /* 0x100d8b4b4 */
    *(uint8_t *)(0x101dbb7d0 + 0x16) = 0x33;  /* 0x100d8b4c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x17) = 0x73;  /* 0x100d8b4d8 */
    *(uint8_t *)(0x101dbb7d0 + 0x18) = 0x6d;  /* 0x100d8b4f0 */
    *(uint8_t *)(0x101dbb7d0 + 0x19) = 0x74;  /* 0x100d8b50c */
    *(uint8_t *)(0x101dbb7d0 + 0x1a) = 0x74;  /* 0x100d8b518 */
    *(uint8_t *)(0x101dbb7d0 + 0x1b) = 0x69;  /* 0x100d8b528 */
    *(uint8_t *)(0x101dbb7d0 + 0x1c) = 0xffffff6e;  /* 0x100d8b534 */
    *(uint8_t *)(0x101dbb7d0 + 0x1d) = 0x67;  /* 0x100d8b540 */
    *(uint8_t *)(0x101dbb7d0 + 0x1e) = 0x7b;  /* 0x100d8b554 */
    *(uint8_t *)(0x101dbb7d0 + 0x1f) = 0x7f;  /* 0x100d8b568 */
    *(uint8_t *)(0x101dbb7d0 + 0x20) = 0x20;  /* 0x100d8b578 */
    *(uint8_t *)(0x101dbb7d0 + 0x21) = 0x41;  /* 0x100d8b588 */
    *(uint8_t *)(0x101dbb7d0 + 0x22) = 0x73;  /* 0x100d8b598 */
    *(uint8_t *)(0x101dbb7d0 + 0x23) = 0x8c;  /* 0x100d8b5b8 */
    *(uint8_t *)(0x101dbb7d0 + 0x24) = 0x65;  /* 0x100d8b5c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x25) = 0x72;  /* 0x100d8b5d4 */
    *(uint8_t *)(0x101dbb7d0 + 0x26) = 0xcf;  /* 0x100d8b5ec */
    *(uint8_t *)(0x101dbb7d0 + 0x27) = 0x7777773d;  /* 0x100d8b5f8 */
    *(uint8_t *)(0x101dbb7d0 + 0x28) = 0x25;  /* 0x100d8b614 */
    *(uint8_t *)(0x101dbb7d0 + 0x29) = 0x64;  /* 0x100d8b624 */
    *(uint8_t *)(0x101dbb7d0 + 0x2a) = 0xd3;  /* 0x100d8b644 */
    *(uint8_t *)(0x101dbb7d0 + 0x2b) = 0x20;  /* 0x100d8b650 */
    *(uint8_t *)(0x101dbb7d0 + 0x2c) = 0x4c;  /* 0x100d8b660 */
    *(uint8_t *)(0x101dbb7d0 + 0x2d) = 0xffffff6f;  /* 0x100d8b66c */
    *(uint8_t *)(0x101dbb7d0 + 0x2e) = 0x67;  /* 0x100d8b678 */
    *(uint8_t *)(0x101dbb7d0 + 0x2f) = 0x7d;  /* 0x100d8b68c */
    *(uint8_t *)(0x101dbb7d0 + 0x30) = 0x25;  /* 0x100d8b69c */
    *(uint8_t *)(0x101dbb7d0 + 0x31) = 0x64;  /* 0x100d8b6b0 */
    *(uint8_t *)(0x101dbb7d0 + 0x32) = 0x2c;  /* 0x100d8b6bc */
    *(uint8_t *)(0x101dbb7d0 + 0x33) = 0x55555520;  /* 0x100d8b6c8 */
    *(uint8_t *)(0x101dbb7d0 + 0x34) = 0x54;  /* 0x100d8b6e0 */
    *(uint8_t *)(0x101dbb7d0 + 0x35) = 0x6f;  /* 0x100d8b6ec */
    /* 0x100d8b6f8: bfxil w13, w9, #0, #4 */
    *(uint8_t *)(0x101dbb7d0 + 0x36) = 0x9f;  /* 0x100d8b6fc */
    *(uint8_t *)(0x101dbb7d0 + 0x37) = 0x6c;  /* 0x100d8b70c */
    *(uint8_t *)(0x101dbb7d0 + 0x38) = 0x74;  /* 0x100d8b71c */
    *(uint8_t *)(0x101dbb7d0 + 0x39) = 0x69;  /* 0x100d8b72c */
    *(uint8_t *)(0x101dbb7d0 + 0x3a) = 0x33333370;  /* 0x100d8b738 */
    *(uint8_t *)(0x101dbb7d0 + 0x3b) = 0x3d;  /* 0x100d8b750 */
    *(uint8_t *)(0x101dbb7d0 + 0x3c) = 0x25;  /* 0x100d8b768 */
    *(uint8_t *)(0x101dbb7d0 + 0x3d) = 0x9b;  /* 0x100d8b77c */
    *(uint8_t *)(0x101dbb7d0 + 0x3e) = 0x29;  /* 0x100d8b798 */
    *(uint8_t *)(0x101dbb7d0 + 0x3f) = 0xfd;  /* 0x100d8b7b4 */
    *(uint8_t *)(0x101dbb7d0 + 0x40) = 0x0;  /* 0x100d8b7c0 */
    *(uint64_t *)(0x102081840) = 0x1;  /* 0x100d8b7c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda48, *(uint8_t *)(0x54 + 0x7e)));  /* table 101deda48, 64 entries */  /* 0x100d8b7f8 */
    return 0;  /* 0x100d8b7f8 */
    *(uint8_t *)(((0x54) + (0x27c8))) = 0;  /* 0x100d8b7fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda98, *(uint8_t *)(0x54 + 0x7f)));  /* table 101deda98, 64 entries */  /* 0x100d8b814 */
    return 0;  /* 0x100d8b814 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0)) goto L_100d8b848;  /* 0x100d8b834 */
    /* indirect call through *(uint64_t *)(0x54 + 0x27b0) */  /* 0x100d8b844 */
    return (uint64_t)*(uint8_t *)(0x54 + 0x7d);  /* 0x100d8b868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda58, *(uint8_t *)((0x54) + (0x27c8))));  /* table 101deda58, 64 entries */  /* 0x100d8b880 */
    return 0;  /* 0x100d8b880 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1)) goto L_100d8b994;  /* 0x100d8b8a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda88, 0x0));  /* table 101deda88, 64 entries */  /* 0x100d8b8bc */
    return 0;  /* 0x100d8b8bc */
    goto L_100d8b938;  /* 0x100d8b8c4 */
L_100d8b8c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1)) goto L_100d8b968;  /* 0x100d8b8e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d7ccb8(0x101dbb7d0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b908 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1)) goto L_100d8b994;  /* 0x100d8b92c */
    goto L_100d8b8a4;  /* 0x100d8b92c */
L_100d8b938:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d7ccb8(0x101dbb850, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b944 */
    *(uint8_t *)(((0x54) + (0x27c8))) = 0;  /* 0x100d8b94c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda98, *(uint8_t *)(0x54 + 0x7f)));  /* table 101deda98, 64 entries */  /* 0x100d8b964 */
    return 0;  /* 0x100d8b964 */
    *(uint64_t *)(0x54 + 0x2820) = (*(uint32_t *)(0x54 + 0x2820)) + 0x1;  /* 0x100d8b970 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x54 + 0x27f4)) == 0x1)) goto L_100d8b994;  /* 0x100d8b990 */
    goto L_100d8b8a4;  /* 0x100d8b990 */
    *(uint8_t *)(((0x54) + (0x27c8))) = 0;  /* 0x100d8b99c */
    *(uint64_t *)(0x54 + 0x2820) = (*(uint32_t *)(0x54 + 0x2820)) + 0x1;  /* 0x100d8b9a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deda98, *(uint8_t *)(0x54 + 0x7f)));  /* table 101deda98, 64 entries */  /* 0x100d8b9b8 */
    return 0;  /* 0x100d8b9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedaa8, *(uint8_t *)((0x54) + (0x13b8))));  /* table 101dedaa8, 64 entries */  /* 0x100d8b9d4 */
    return 0;  /* 0x100d8b9d4 */
    t3 = sub_100def118(t2, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8b9d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedab8, t3));  /* table 101dedab8, 64 entries */  /* 0x100d8b9ec */
    return 0;  /* 0x100d8b9ec */
    *(uint64_t *)(0x54 + 0x27cc) = (*(uint32_t *)(0x54 + 0x27cc)) + 0x1;  /* 0x100d8b9f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8ba18 */
    { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8ba18 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x54 + 0x27cc)) < 0x14)) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8ba54 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8ba54 */
        t4 = sub_100d108dc(0x101dbb8e0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8ba60 */
        t5 = sub_100dc5250(t4, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8ba64 */
        *(uint64_t *)(0x54 + 0x27cc) = (*(uint32_t *)(0x54 + 0x27cc)) + 0x1;  /* 0x100d8ba70 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(0x54 + 0x27b0)) == 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8ba90 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8ba90 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dedad8, 0x0));  /* table 101dedad8, 64 entries */  /* 0x100d8baac */
        return 0;  /* 0x100d8baac */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_100d108dc(0x101dbb8a0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bac0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dedae8, 0x0));  /* table 101dedae8, 64 entries */  /* 0x100d8badc */
        return 0;  /* 0x100d8badc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dedaf8, 0x25));  /* table 101dedaf8, 64 entries */  /* 0x100d8baf4 */
        return 0;  /* 0x100d8baf4 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8bb14 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8bb14 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_100d108dc(0x101dbb8a0, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bb2c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x14)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8bb50 */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8bb50 */
        t8 = sub_100da2164(t7, *(uint64_t *)(0x54 + 0x27b8), a0, 0x74, 0x101dbb780, 0x101dbb7d0);  /* 0x100d8bb54 */
        /* 0x100d8bb5c: fadd v0.2s, v0.2s, v1.2s */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x0;  /* 0x100d8bb60 */
        /* 0x100d8bb64: movi d0, #0000000000000000 */
        /* 0x100d8bb68: fmov s1, #1.00000000 */
        t9 = sub_100c53ed0(t8, 0x101dbb820, ((uint64_t)ax_frame) + 0x0, 0x0, 0x0, 0x101dbb7d0);  /* 0x100d8bb7c */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x54 + 0x27cc)) == 0x0)) { /* branch to 0x100d7a208 outside this function */ }  /* 0x100d8bb9c */
        { /* branch to 0x100d79fec outside this function */ }  /* 0x100d8bb9c */
    L_100d8ace4:;  /* target 0x100d8ace4 was not a block leader */
        /* control continues at the address above */
    L_100d8b7c4:;  /* target 0x100d8b7c4 was not a block leader */
        /* control continues at the address above */
    L_100d8b848:;  /* target 0x100d8b848 was not a block leader */
        /* control continues at the address above */
    L_100d8b8a4:;  /* target 0x100d8b8a4 was not a block leader */
        /* control continues at the address above */
    L_100d8b968:;  /* target 0x100d8b968 was not a block leader */
        /* control continues at the address above */
    L_100d8b994:;  /* target 0x100d8b994 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d8bba0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8bba0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) {
    L_100d8bbd4:;
        return (uint64_t)a0 + 0x1018ecca0;  /* 0x100d8bbe8 */
    }
    t1 = sub_10183d73c(a0 + 0x1018ecca0, a1, a2, a3, a4, a5);  /* 0x100d8bbec */
}

uint64_t sub_100d8bbf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8bbf0 */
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
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* 0x100d8bc14: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081848)) == 0x0)) goto L_100d8bd6c;  /* 0x100d8bce8 */
    *(uint64_t *)(0x102081848) = 0x1;  /* 0x100d8bcf0 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8c190;  /* 0x100d8bd10 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dedb58, ((*(uint32_t *)((0x1018ecca0) + (a0))) + ((*(uint32_t *)((0x1018ecca0) + (a0))) | 0xffff) == 0x800 ? 1 : 0));  /* 0x100d8bd3c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d8bd44 */
    return 0;  /* 0x100d8bd44 */
    t2 = sub_100d8ab40(0x101dbb930, a1, a2, a3, a4, a5);  /* 0x100d8bd50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedb68, t2));  /* table 101dedb68, 64 entries */  /* 0x100d8bd64 */
    return 0;  /* 0x100d8bd64 */
    t3 = sub_10183dd34(t2, a1, a2, a3, a4, a5);  /* 0x100d8bd68 */
    *(uint8_t *)(0x101dbb930) = 0xffffff43;  /* 0x100d8bd84 */
    *(uint8_t *)(0x101dbb930 + 0x1) = 0x61;  /* 0x100d8bda0 */
    *(uint8_t *)(0x101dbb930 + 0x2) = 0x93;  /* 0x100d8bdc0 */
    *(uint8_t *)(0x101dbb930 + 0x3) = 0x6c;  /* 0x100d8bdd0 */
    *(uint8_t *)(0x101dbb930 + 0x4) = 0xffffff69;  /* 0x100d8bdf0 */
    *(uint8_t *)(0x101dbb930 + 0x5) = 0x6e;  /* 0x100d8be00 */
    *(uint8_t *)(0x101dbb930 + 0x6) = 0x67;  /* 0x100d8be24 */
    *(uint8_t *)(0x101dbb930 + 0x7) = 0x2f;  /* 0x100d8be38 */
    *(uint8_t *)(0x101dbb930 + 0x8) = 0x70;  /* 0x100d8be4c */
    *(uint8_t *)(0x101dbb930 + 0x9) = 0x75;  /* 0x100d8be5c */
    *(uint8_t *)(0x101dbb930 + 0xa) = 0x73;  /* 0x100d8be6c */
    *(uint8_t *)(0x101dbb930 + 0xb) = 0x68;  /* 0x100d8be7c */
    *(uint8_t *)(0x101dbb930 + 0xc) = 0x53;  /* 0x100d8be88 */
    *(uint8_t *)(0x101dbb930 + 0xd) = 0x74;  /* 0x100d8be98 */
    *(uint8_t *)(0x101dbb930 + 0xe) = 0x79;  /* 0x100d8bea8 */
    *(uint8_t *)(0x101dbb930 + 0xf) = 0x93;  /* 0x100d8bec8 */
    *(uint8_t *)(0x101dbb930 + 0x10) = 0x9a;  /* 0x100d8bee4 */
    *(uint8_t *)(0x101dbb930 + 0x11) = 0x5e;  /* 0x100d8bef8 */
    *(uint8_t *)(0x101dbb930 + 0x12) = 0x61;  /* 0x100d8bf1c */
    *(uint8_t *)(0x101dbb930 + 0x13) = 0x72;  /* 0x100d8bf38 */
    *(uint8_t *)(0x101dbb930 + 0x14) = 0x7e;  /* 0x100d8bf50 */
    *(uint8_t *)(0x101dbb930 + 0x15) = 0x7b;  /* 0x100d8bf64 */
    *(uint8_t *)(0x101dbb930 + 0x16) = 0x7c;  /* 0x100d8bf78 */
    *(uint8_t *)(0x101dbb930 + 0x17) = 0x7e;  /* 0x100d8bf90 */
    *(uint8_t *)(0x101dbb930 + 0x18) = 0x61;  /* 0x100d8bfa0 */
    *(uint8_t *)(0x101dbb930 + 0x19) = 0x72;  /* 0x100d8bfb0 */
    *(uint8_t *)(0x101dbb930 + 0x1a) = 0x79;  /* 0x100d8bfc8 */
    *(uint8_t *)(0x101dbb930 + 0x1b) = 0xda;  /* 0x100d8bfe0 */
    *(uint8_t *)(0x101dbb930 + 0x1c) = 0x6e;  /* 0x100d8bfec */
    *(uint8_t *)(0x101dbb930 + 0x1d) = 0x76;  /* 0x100d8c004 */
    *(uint8_t *)(0x101dbb930 + 0x1e) = 0x68;  /* 0x100d8c01c */
    *(uint8_t *)(0x101dbb930 + 0x1f) = 0x77;  /* 0x100d8c02c */
    *(uint8_t *)(0x101dbb930 + 0x20) = 0x69;  /* 0x100d8c03c */
    *(uint8_t *)(0x101dbb930 + 0x21) = 0xffffff74;  /* 0x100d8c05c */
    *(uint8_t *)(0x101dbb930 + 0x22) = 0x68;  /* 0x100d8c06c */
    *(uint8_t *)(0x101dbb930 + 0x23) = 0x20;  /* 0x100d8c088 */
    *(uint8_t *)(0x101dbb930 + 0x24) = 0x77;  /* 0x100d8c098 */
    *(uint8_t *)(0x101dbb930 + 0x25) = 0x72;  /* 0x100d8c0ac */
    *(uint8_t *)(0x101dbb930 + 0x26) = 0x6f;  /* 0x100d8c0bc */
    *(uint8_t *)(0x101dbb930 + 0x27) = 0x91;  /* 0x100d8c0c8 */
    *(uint8_t *)(0x101dbb930 + 0x28) = 0x67;  /* 0x100d8c0e4 */
    *(uint8_t *)(0x101dbb930 + 0x29) = 0x20;  /* 0x100d8c0f4 */
    *(uint8_t *)(0x101dbb930 + 0x2a) = 0x7f;  /* 0x100d8c108 */
    *(uint8_t *)(0x101dbb930 + 0x2b) = 0x79;  /* 0x100d8c114 */
    *(uint8_t *)(0x101dbb930 + 0x2c) = 0x7a;  /* 0x100d8c12c */
    *(uint8_t *)(0x101dbb930 + 0x2d) = 0x77;  /* 0x100d8c144 */
    *(uint8_t *)(0x101dbb930 + 0x2e) = 0x21;  /* 0x100d8c154 */
    *(uint8_t *)(0x101dbb930 + 0x2f) = 0x0;  /* 0x100d8c164 */
    *(uint64_t *)(ax_dispatch(0x101dedb68, t2)) = 0x1;  /* 0x100d8c16c */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8c190;  /* 0x100d8c18c */
    goto L_100d8bd14;  /* 0x100d8c18c */
    t4 = sub_10183e3bc(0x98, a1, a2, a3, a4, a5);  /* 0x100d8c190 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d8c274;  /* 0x100d8c1c8 */
    }
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101dedb88, (x0 == (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))) ? 1 : 0));  /* 0x100d8c1e0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d8c1e8 */
    return 0;  /* 0x100d8c1e8 */
    goto L_100d8c200;  /* 0x100d8c1f8 */
L_100d8c1fc:;
L_100d8c200:;
    t6 = ((*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))) > (x0 + (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10)))) ? *(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10)) : x0 + (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))));  /* 0x100d8c204 */
    /* 0x100d8c20c: smull x0, w24, w8 */
    t7 = sub_100d7dc8c(t4, a1, a2, a3, a4, a5);  /* 0x100d8c210 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101dedb98, (x0 == (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))) ? 1 : 0));  /* 0x100d8c22c */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d8c234 */
    return 0;  /* 0x100d8c234 */
    /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
    t9 = (x0 & (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10)))) * (x0 & (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))));  /* 0x100d8c248 */
    /* 0x100d8c254: smaddl x2, w8, w10, x9 */
    t10 = (uint64_t)_memcpy(t7, x0, a2);  /* 0x100d8c25c */
    /* ldr x0, [x21 + 0x1f28] (untracked base) */
    t11 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8c264 */
    /* [x21 + 0x1f24] = t6; (untracked base) */  /* 0x100d8c26c */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
L_100d8c274:;
    /* 0x100d8c278: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = a0;  /* 0x100d8c27c */
    *(uint64_t *)(x0 + 0x4) = *(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10));  /* 0x100d8c280 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* [x21 + 0x1f20] = x0 + (*(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))); (untracked base) */  /* 0x100d8c28c */
    *(uint64_t *)(((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10))) = *(uint32_t *)((x21 + 0xc40) + ((ax_dispatch(0x101dedb48, (a0 > 0x26 ? 1 : 0))) >> 0x10));  /* 0x100d8c290 */
    return (uint64_t)t11;  /* 0x100d8c2b0 */
L_100d8bd14:;  /* target 0x100d8bd14 was not a block leader */
    /* control continues at the address above */
L_100d8bd6c:;  /* target 0x100d8bd6c was not a block leader */
    /* control continues at the address above */
L_100d8c190:;  /* target 0x100d8c190 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d8c2b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8c2b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* 0x100d8c2d8: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208184c)) == 0x0)) goto L_100d8c428;  /* 0x100d8c3ac */
    *(uint64_t *)(0x10208184c) = 0x1;  /* 0x100d8c3b4 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8c898;  /* 0x100d8c3d4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((0x1018ecca0) + (a0))) & 0xffff) == 0x802)) goto L_100d8c89c;  /* 0x100d8c400 */
    t1 = sub_100d8ab40(0x101dbb990, a1, a2, a3, a4, a5);  /* 0x100d8c40c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedbd8, t1));  /* table 101dedbd8, 64 entries */  /* 0x100d8c420 */
    return 0;  /* 0x100d8c420 */
    t2 = sub_10183e92c(t1, a1, a2, a3, a4, a5);  /* 0x100d8c424 */
    *(uint8_t *)(0x101dbb990) = 0x43;  /* 0x100d8c440 */
    *(uint8_t *)(0x101dbb990 + 0x1) = 0x79;  /* 0x100d8c454 */
    *(uint8_t *)(0x101dbb990 + 0x2) = 0x6b;  /* 0x100d8c46c */
    *(uint8_t *)(0x101dbb990 + 0x3) = 0x6f;  /* 0x100d8c480 */
    *(uint8_t *)(0x101dbb990 + 0x4) = 0x69;  /* 0x100d8c490 */
    *(uint8_t *)(0x101dbb990 + 0x5) = 0x7f;  /* 0x100d8c4a4 */
    *(uint8_t *)(0x101dbb990 + 0x6) = 0x67;  /* 0x100d8c4c8 */
    *(uint8_t *)(0x101dbb990 + 0x7) = 0x20;  /* 0x100d8c4d8 */
    *(uint8_t *)(0x101dbb990 + 0x8) = 0x50;  /* 0x100d8c4e8 */
    *(uint8_t *)(0x101dbb990 + 0x9) = 0x75;  /* 0x100d8c504 */
    *(uint8_t *)(0x101dbb990 + 0xa) = 0x73;  /* 0x100d8c51c */
    *(uint8_t *)(0x101dbb990 + 0xb) = 0x68;  /* 0x100d8c52c */
    *(uint8_t *)(0x101dbb990 + 0xc) = 0x53;  /* 0x100d8c53c */
    *(uint8_t *)(0x101dbb990 + 0xd) = 0x74;  /* 0x100d8c54c */
    *(uint8_t *)(0x101dbb990 + 0xe) = 0x86;  /* 0x100d8c56c */
    *(uint8_t *)(0x101dbb990 + 0xf) = 0x6c;  /* 0x100d8c57c */
    /* 0x100d8c588: bfxil w15, w12, #0, #3 */
    *(uint8_t *)(0x101dbb990 + 0x10) = 0x9d;  /* 0x100d8c58c */
    *(uint8_t *)(0x101dbb990 + 0x11) = 0xa9;  /* 0x100d8c5ac */
    *(uint8_t *)(0x101dbb990 + 0x12) = 0x61;  /* 0x100d8c5bc */
    *(uint8_t *)(0x101dbb990 + 0x13) = 0x8d;  /* 0x100d8c5dc */
    *(uint8_t *)(0x101dbb990 + 0x14) = 0x28;  /* 0x100d8c5f8 */
    *(uint8_t *)(0x101dbb990 + 0x15) = 0x29;  /* 0x100d8c614 */
    *(uint8_t *)(0x101dbb990 + 0x16) = 0x20;  /* 0x100d8c624 */
    *(uint8_t *)(0x101dbb990 + 0x17) = 0x89;  /* 0x100d8c644 */
    *(uint8_t *)(0x101dbb990 + 0x18) = 0x61;  /* 0x100d8c654 */
    *(uint8_t *)(0x101dbb990 + 0x19) = 0x95;  /* 0x100d8c670 */
    *(uint8_t *)(0x101dbb990 + 0x1a) = 0x69;  /* 0x100d8c694 */
    *(uint8_t *)(0x101dbb990 + 0x1b) = 0x61;  /* 0x100d8c6b4 */
    *(uint8_t *)(0x101dbb990 + 0x1c) = 0x7f;  /* 0x100d8c6c8 */
    *(uint8_t *)(0x101dbb990 + 0x1d) = 0x74;  /* 0x100d8c6d8 */
    *(uint8_t *)(0x101dbb990 + 0x1e) = 0x20;  /* 0x100d8c6f4 */
    *(uint8_t *)(0x101dbb990 + 0x1f) = 0x77;  /* 0x100d8c710 */
    *(uint8_t *)(0x101dbb990 + 0x20) = 0x69;  /* 0x100d8c720 */
    *(uint8_t *)(0x101dbb990 + 0x21) = 0x74;  /* 0x100d8c740 */
    *(uint8_t *)(0x101dbb990 + 0x22) = 0x97;  /* 0x100d8c760 */
    *(uint8_t *)(0x101dbb990 + 0x23) = 0x20;  /* 0x100d8c76c */
    *(uint8_t *)(0x101dbb990 + 0x24) = 0x77;  /* 0x100d8c784 */
    *(uint8_t *)(0x101dbb990 + 0x25) = 0x8d;  /* 0x100d8c7a4 */
    *(uint8_t *)(0x101dbb990 + 0x26) = 0x7f;  /* 0x100d8c7bc */
    *(uint8_t *)(0x101dbb990 + 0x27) = 0x7f;  /* 0x100d8c7d0 */
    *(uint8_t *)(0x101dbb990 + 0x28) = 0x67;  /* 0x100d8c7dc */
    *(uint8_t *)(0x101dbb990 + 0x29) = 0x20;  /* 0x100d8c7f8 */
    *(uint8_t *)(0x101dbb990 + 0x2a) = 0x74;  /* 0x100d8c808 */
    *(uint8_t *)(0x101dbb990 + 0x2b) = 0x79;  /* 0x100d8c818 */
    *(uint8_t *)(0x101dbb990 + 0x2c) = 0xeeeeee70;  /* 0x100d8c824 */
    *(uint8_t *)(0x101dbb990 + 0x2d) = 0x6f;  /* 0x100d8c838 */
    *(uint8_t *)(0x101dbb990 + 0x2e) = 0x37;  /* 0x100d8c850 */
    *(uint8_t *)(0x101dbb990 + 0x2f) = 0x77;  /* 0x100d8c86c */
    *(uint64_t *)(ax_dispatch(0x101dedbd8, t1)) = 0x1;  /* 0x100d8c874 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8c898;  /* 0x100d8c894 */
    goto L_100d8c3d8;  /* 0x100d8c894 */
    t3 = sub_10183f06c(t2, a1, a2, a3, a4, a5);  /* 0x100d8c898 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d8c968;  /* 0x100d8c8d0 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d8c908;  /* 0x100d8c900 */
    }
L_100d8c908:;
    /* 0x100d8c914: smull x0, w24, w8 */
    t4 = sub_100d7dc8c(t3, a1, a2, a3, a4, a5);  /* 0x100d8c918 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, (x0 + x0) << 0x2);  /* 0x100d8c950 */
        /* ldr x0, [x21 + 0x1f28] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d8c958 */
        /* [x21 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8c960 */
        /* ldr w8, [x21 + 0x1f20] (untracked base) */
    L_100d8c968:;
        /* 0x100d8c96c: smaddl x8, w8, w9, x20 */
        *(uint64_t *)(x0) = a0;  /* 0x100d8c970 */
        *(uint64_t *)(x0 + 0x4) = d9;  /* 0x100d8c974 */
        /* ldr w8, [x21 + 0x1f20] (untracked base) */
        /* [x21 + 0x1f20] = x0 + 0x1; (untracked base) */  /* 0x100d8c988 */
        *(uint64_t *)(((x21 + 0xc40) + ((ax_dispatch(0x101dedbb8, (a0 > 0x26 ? 1 : 0))) >> 0x10))) = s8;  /* 0x100d8c98c */
        return (uint64_t)t6;  /* 0x100d8c9ac */
    L_100d8c3d8:;  /* target 0x100d8c3d8 was not a block leader */
        /* control continues at the address above */
    L_100d8c428:;  /* target 0x100d8c428 was not a block leader */
        /* control continues at the address above */
    L_100d8c898:;  /* target 0x100d8c898 was not a block leader */
        /* control continues at the address above */
    L_100d8c89c:;  /* target 0x100d8c89c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d8c9b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8c9b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* 0x100d8c9d0: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081850)) == 0x0)) goto L_100d8cb20;  /* 0x100d8caa4 */
    *(uint64_t *)(0x102081850) = 0x1;  /* 0x100d8caac */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8cf48;  /* 0x100d8cacc */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((0x1018ecca0) + (a0))) & 0xffff) == 0x802)) goto L_100d8cf4c;  /* 0x100d8caf8 */
    t1 = sub_100d8ab40(0x101dbb9f0, a1, a2, a3, a4, a5);  /* 0x100d8cb04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedc48, t1));  /* table 101dedc48, 64 entries */  /* 0x100d8cb18 */
    return 0;  /* 0x100d8cb18 */
    t2 = sub_10183f638(t1, a1, a2, a3, a4, a5);  /* 0x100d8cb1c */
    *(uint8_t *)(0x101dbb9f0) = 0x43;  /* 0x100d8cb48 */
    *(uint8_t *)(0x101dbb9f0 + 0x1) = 0x61;  /* 0x100d8cb58 */
    *(uint8_t *)(0x101dbb9f0 + 0x2) = 0x6c;  /* 0x100d8cb70 */
    *(uint8_t *)(0x101dbb9f0 + 0x3) = 0x6d;  /* 0x100d8cb88 */
    *(uint8_t *)(0x101dbb9f0 + 0x4) = 0x69;  /* 0x100d8cbac */
    *(uint8_t *)(0x101dbb9f0 + 0x5) = 0x7e;  /* 0x100d8cbc4 */
    *(uint8_t *)(0x101dbb9f0 + 0x6) = 0x67;  /* 0x100d8cbe4 */
    *(uint8_t *)(0x101dbb9f0 + 0x7) = 0x31;  /* 0x100d8cbf8 */
    *(uint8_t *)(0x101dbb9f0 + 0x8) = 0x50;  /* 0x100d8cc14 */
    *(uint8_t *)(0x101dbb9f0 + 0x9) = 0x75;  /* 0x100d8cc24 */
    *(uint8_t *)(0x101dbb9f0 + 0xa) = 0x73;  /* 0x100d8cc40 */
    *(uint8_t *)(0x101dbb9f0 + 0xb) = 0x7a;  /* 0x100d8cc58 */
    *(uint8_t *)(0x101dbb9f0 + 0xc) = 0x57;  /* 0x100d8cc70 */
    *(uint8_t *)(0x101dbb9f0 + 0xd) = 0x55555574;  /* 0x100d8cc7c */
    *(uint8_t *)(0x101dbb9f0 + 0xe) = 0x86;  /* 0x100d8cc9c */
    *(uint8_t *)(0x101dbb9f0 + 0xf) = 0x6c;  /* 0x100d8ccb8 */
    *(uint8_t *)(0x101dbb9f0 + 0x10) = 0x7d;  /* 0x100d8cccc */
    *(uint8_t *)(0x101dbb9f0 + 0x11) = 0x56;  /* 0x100d8ccd8 */
    *(uint8_t *)(0x101dbb9f0 + 0x12) = 0x79;  /* 0x100d8ccec */
    *(uint8_t *)(0x101dbb9f0 + 0x13) = 0x72;  /* 0x100d8ccf8 */
    *(uint8_t *)(0x101dbb9f0 + 0x14) = 0x28;  /* 0x100d8cd08 */
    *(uint8_t *)(0x101dbb9f0 + 0x15) = 0x29;  /* 0x100d8cd18 */
    *(uint8_t *)(0x101dbb9f0 + 0x16) = 0x10;  /* 0x100d8cd30 */
    *(uint8_t *)(0x101dbb9f0 + 0x17) = 0x7f;  /* 0x100d8cd48 */
    *(uint8_t *)(0x101dbb9f0 + 0x18) = 0x71;  /* 0x100d8cd60 */
    *(uint8_t *)(0x101dbb9f0 + 0x19) = 0x72;  /* 0x100d8cd6c */
    *(uint8_t *)(0x101dbb9f0 + 0x1a) = 0x69;  /* 0x100d8cd7c */
    *(uint8_t *)(0x101dbb9f0 + 0x1b) = 0xffffff61;  /* 0x100d8cd88 */
    *(uint8_t *)(0x101dbb9f0 + 0x1c) = 0x6e;  /* 0x100d8cd98 */
    *(uint8_t *)(0x101dbb9f0 + 0x1d) = 0x74;  /* 0x100d8cda4 */
    *(uint8_t *)(0x101dbb9f0 + 0x1e) = 0x20;  /* 0x100d8cdc0 */
    *(uint8_t *)(0x101dbb9f0 + 0x1f) = 0x77;  /* 0x100d8cdcc */
    *(uint8_t *)(0x101dbb9f0 + 0x20) = 0x96;  /* 0x100d8cde8 */
    *(uint8_t *)(0x101dbb9f0 + 0x21) = 0x74;  /* 0x100d8cdf4 */
    *(uint8_t *)(0x101dbb9f0 + 0x22) = 0x68;  /* 0x100d8ce04 */
    *(uint8_t *)(0x101dbb9f0 + 0x23) = 0xa8;  /* 0x100d8ce1c */
    *(uint8_t *)(0x101dbb9f0 + 0x24) = 0x77;  /* 0x100d8ce28 */
    *(uint8_t *)(0x101dbb9f0 + 0x25) = 0x72;  /* 0x100d8ce38 */
    *(uint8_t *)(0x101dbb9f0 + 0x26) = 0x6f;  /* 0x100d8ce50 */
    *(uint8_t *)(0x101dbb9f0 + 0x27) = 0x6e;  /* 0x100d8ce60 */
    *(uint8_t *)(0x101dbb9f0 + 0x28) = 0x67;  /* 0x100d8ce70 */
    *(uint8_t *)(0x101dbb9f0 + 0x29) = 0x20;  /* 0x100d8ce84 */
    *(uint8_t *)(0x101dbb9f0 + 0x2a) = 0x74;  /* 0x100d8cea0 */
    *(uint8_t *)(0x101dbb9f0 + 0x2b) = 0xffffffffffffffff;  /* 0x100d8ceb4 */
    *(uint8_t *)(0x101dbb9f0 + 0x2c) = 0x70;  /* 0x100d8cecc */
    *(uint8_t *)(0x101dbb9f0 + 0x2d) = 0x65;  /* 0x100d8cee8 */
    *(uint8_t *)(0x101dbb9f0 + 0x2e) = 0x21;  /* 0x100d8cf04 */
    *(uint8_t *)(0x101dbb9f0 + 0x2f) = 0x40;  /* 0x100d8cf1c */
    *(uint64_t *)(ax_dispatch(0x101dedc48, t1)) = 0x1;  /* 0x100d8cf24 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8cf48;  /* 0x100d8cf44 */
    goto L_100d8cad0;  /* 0x100d8cf44 */
    t3 = sub_10183fd58(0x18, 0xd9, a2, a3, a4, a5);  /* 0x100d8cf48 */
    /* ldr w8, [x21 + 0x1f20] (untracked base) */
    /* ldr w9, [x21 + 0x1f24] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d8d030;  /* 0x100d8cf80 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d8cfb8;  /* 0x100d8cfb0 */
    }
L_100d8cfb8:;
    /* 0x100d8cfd0: smull x8, w8, w10 */
    /* 0x100d8cfdc: smaddl x0, w9, w10, x8 */
    t4 = sub_100d7dc8c(t3, 0xd9, a2, a3, a4, a5);  /* 0x100d8cfe0 */
    /* ldr x1, [x21 + 0x1f28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x21 + 0x1f20] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, (x0 + x0) << 0x2);  /* 0x100d8d018 */
        /* ldr x0, [x21 + 0x1f28] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d8d020 */
        /* [x21 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8d028 */
        /* ldr w8, [x21 + 0x1f20] (untracked base) */
    L_100d8d030:;
        /* 0x100d8d034: smaddl x8, w8, w9, x20 */
        *(uint64_t *)(x0) = a0;  /* 0x100d8d038 */
        *(uint64_t *)(x0 + 0x4) = d9;  /* 0x100d8d03c */
        /* ldr w8, [x21 + 0x1f20] (untracked base) */
        /* [x21 + 0x1f20] = x0 + 0x1; (untracked base) */  /* 0x100d8d048 */
        *(uint64_t *)(((x21 + (ax_dispatch(0x101dedc28, (a0 > 0x26 ? 1 : 0)))) + 0xc40) + 0x4) = s8;  /* 0x100d8d04c */
        return (uint64_t)t6;  /* 0x100d8d068 */
    L_100d8cad0:;  /* target 0x100d8cad0 was not a block leader */
        /* control continues at the address above */
    L_100d8cb20:;  /* target 0x100d8cb20 was not a block leader */
        /* control continues at the address above */
    L_100d8cf48:;  /* target 0x100d8cf48 was not a block leader */
        /* control continues at the address above */
    L_100d8cf4c:;  /* target 0x100d8cf4c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d8d06c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8d06c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081854)) == 0x0)) goto L_100d8d1e8;  /* 0x100d8d164 */
    *(uint64_t *)(0x102081854) = 0x1;  /* 0x100d8d16c */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8d64c;  /* 0x100d8d18c */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dedca8, ((*(uint32_t *)((0x1018ecca0) + (a0))) + ((*(uint32_t *)((0x1018ecca0) + (a0))) | 0xffff) == 0x801 ? 1 : 0));  /* 0x100d8d1b8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d8d1c0 */
    return 0;  /* 0x100d8d1c0 */
    t2 = sub_100d8ab40(0x101dbba50, a1, a2, a3, a4, a5);  /* 0x100d8d1cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedcb8, t2));  /* table 101dedcb8, 64 entries */  /* 0x100d8d1e0 */
    return 0;  /* 0x100d8d1e0 */
    t3 = sub_10184030c(t2, a1, a2, a3, a4, a5);  /* 0x100d8d1e4 */
    *(uint8_t *)(0x101dbba50) = 0xbc;  /* 0x100d8d214 */
    *(uint8_t *)(0x101dbba50 + 0x1) = 0x7;  /* 0x100d8d22c */
    *(uint8_t *)(0x101dbba50 + 0x2) = 0x6c;  /* 0x100d8d250 */
    *(uint8_t *)(0x101dbba50 + 0x3) = 0x7c;  /* 0x100d8d264 */
    *(uint8_t *)(0x101dbba50 + 0x4) = 0x69;  /* 0x100d8d274 */
    *(uint8_t *)(0x101dbba50 + 0x5) = 0x6e;  /* 0x100d8d284 */
    *(uint8_t *)(0x101dbba50 + 0x6) = 0x67;  /* 0x100d8d298 */
    *(uint8_t *)(0x101dbba50 + 0x7) = 0x20;  /* 0x100d8d2a8 */
    *(uint8_t *)(0x101dbba50 + 0x8) = 0xffffffab;  /* 0x100d8d2c4 */
    *(uint8_t *)(0x101dbba50 + 0x9) = 0x77;  /* 0x100d8d2dc */
    *(uint8_t *)(0x101dbba50 + 0xa) = 0x77;  /* 0x100d8d2f4 */
    *(uint8_t *)(0x101dbba50 + 0xb) = 0xfffffffffffffffb;  /* 0x100d8d308 */
    *(uint8_t *)(0x101dbba50 + 0xc) = 0x53;  /* 0x100d8d318 */
    *(uint8_t *)(0x101dbba50 + 0xd) = 0x74;  /* 0x100d8d328 */
    *(uint8_t *)(0x101dbba50 + 0xe) = 0x79;  /* 0x100d8d338 */
    *(uint8_t *)(0x101dbba50 + 0xf) = 0x6c;  /* 0x100d8d348 */
    *(uint8_t *)(0x101dbba50 + 0x10) = 0xaaaaaa65;  /* 0x100d8d354 */
    *(uint8_t *)(0x101dbba50 + 0x11) = 0x56;  /* 0x100d8d378 */
    *(uint8_t *)(0x101dbba50 + 0x12) = 0x61;  /* 0x100d8d38c */
    *(uint8_t *)(0x101dbba50 + 0x13) = 0x7a;  /* 0x100d8d3a0 */
    *(uint8_t *)(0x101dbba50 + 0x14) = 0x2e;  /* 0x100d8d3b4 */
    *(uint8_t *)(0x101dbba50 + 0x15) = 0x29;  /* 0x100d8d3d0 */
    *(uint8_t *)(0x101dbba50 + 0x16) = 0x38;  /* 0x100d8d3e4 */
    *(uint8_t *)(0x101dbba50 + 0x17) = 0xffffffffffffffff;  /* 0x100d8d3f8 */
    *(uint8_t *)(0x101dbba50 + 0x18) = 0x75;  /* 0x100d8d40c */
    *(uint8_t *)(0x101dbba50 + 0x19) = 0x72;  /* 0x100d8d41c */
    *(uint8_t *)(0x101dbba50 + 0x1a) = 0x69;  /* 0x100d8d42c */
    *(uint8_t *)(0x101dbba50 + 0x1b) = 0x61;  /* 0x100d8d43c */
    *(uint8_t *)(0x101dbba50 + 0x1c) = 0x91;  /* 0x100d8d45c */
    *(uint8_t *)(0x101dbba50 + 0x1d) = 0x74;  /* 0x100d8d46c */
    *(uint8_t *)(0x101dbba50 + 0x1e) = 0x3a;  /* 0x100d8d484 */
    *(uint8_t *)(0x101dbba50 + 0x1f) = 0xf4;  /* 0x100d8d4a0 */
    *(uint8_t *)(0x101dbba50 + 0x20) = 0x69;  /* 0x100d8d4bc */
    *(uint8_t *)(0x101dbba50 + 0x21) = 0x44444474;  /* 0x100d8d4c8 */
    *(uint8_t *)(0x101dbba50 + 0x22) = 0x3d;  /* 0x100d8d4e0 */
    *(uint8_t *)(0x101dbba50 + 0x23) = 0x20;  /* 0x100d8d4f8 */
    *(uint8_t *)(0x101dbba50 + 0x24) = 0x77;  /* 0x100d8d514 */
    *(uint8_t *)(0x101dbba50 + 0x25) = 0x8d;  /* 0x100d8d534 */
    *(uint8_t *)(0x101dbba50 + 0x26) = 0x7f;  /* 0x100d8d548 */
    *(uint8_t *)(0x101dbba50 + 0x27) = 0x91;  /* 0x100d8d568 */
    /* 0x100d8d578: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101dbba50 + 0x28) = 0x64;  /* 0x100d8d580 */
    *(uint8_t *)(0x101dbba50 + 0x29) = 0xcf;  /* 0x100d8d5a0 */
    *(uint8_t *)(0x101dbba50 + 0x2a) = 0x74;  /* 0x100d8d5bc */
    *(uint8_t *)(0x101dbba50 + 0x2b) = 0x7b;  /* 0x100d8d5d4 */
    *(uint8_t *)(0x101dbba50 + 0x2c) = 0x70;  /* 0x100d8d5e0 */
    *(uint8_t *)(0x101dbba50 + 0x2d) = 0x65;  /* 0x100d8d5f0 */
    *(uint8_t *)(0x101dbba50 + 0x2e) = 0x21;  /* 0x100d8d600 */
    *(uint8_t *)(0x101dbba50 + 0x2f) = 0xffffff00;  /* 0x100d8d620 */
    *(uint64_t *)(ax_dispatch(0x101dedcb8, t2)) = 0x1;  /* 0x100d8d628 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x26)) goto L_100d8d64c;  /* 0x100d8d648 */
    goto L_100d8d190;  /* 0x100d8d648 */
    t4 = sub_101840a00(t3, a1, a2, a3, a4, a5);  /* 0x100d8d64c */
    /* ldr w8, [x22 + 0x1f20] (untracked base) */
    /* ldr w9, [x22 + 0x1f24] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d8d748;  /* 0x100d8d684 */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d8d6bc;  /* 0x100d8d6b4 */
    }
L_100d8d6bc:;
    /* 0x100d8d6e0: smaddl x0, w8, w10, x9 */
    t5 = sub_100d7dc8c(t4, a1, a2, a3, a4, a5);  /* 0x100d8d6e4 */
    /* ldr x1, [x22 + 0x1f28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        /* ldrsw x8, [x22 + 0x1f20] (untracked base) */
        /* 0x100d8d71c: smull x9, w9, w10 */
        /* 0x100d8d728: smaddl x2, w8, w10, x9 */
        t6 = (uint64_t)_memcpy(t5, x0, a2);  /* 0x100d8d730 */
        /* ldr x0, [x22 + 0x1f28] (untracked base) */
        t7 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d8d738 */
        /* [x22 + 0x1f24] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d8d740 */
        /* ldr w8, [x22 + 0x1f20] (untracked base) */
    L_100d8d748:;
        /* 0x100d8d74c: smaddl x8, w8, w9, x21 */
        *(uint64_t *)(x0) = a0;  /* 0x100d8d750 */
        *(uint64_t *)(x0 + 0x4) = d8;  /* 0x100d8d754 */
        /* ldr w8, [x22 + 0x1f20] (untracked base) */
        /* [x22 + 0x1f20] = x0 + 0x1; (untracked base) */  /* 0x100d8d760 */
        *(uint64_t *)(((x22 + 0xc40) + ((ax_dispatch(0x101dedc98, (a0 > 0x26 ? 1 : 0))) >> 0x10))) = *(uint64_t *)(a1);  /* 0x100d8d768 */
        return (uint64_t)t7;  /* 0x100d8d788 */
    L_100d8d190:;  /* target 0x100d8d190 was not a block leader */
        /* control continues at the address above */
    L_100d8d1e8:;  /* target 0x100d8d1e8 was not a block leader */
        /* control continues at the address above */
    L_100d8d64c:;  /* target 0x100d8d64c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_100d8d78c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8d78c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081858)) == 0x0)) goto L_100d8d8e8;  /* 0x100d8d894 */
    *(uint64_t *)(0x102081858) = 0x1;  /* 0x100d8d89c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20)) < a0)) goto L_100d8dbf0;  /* 0x100d8d8c8 */
    /* decoy store removed: slot never read */
    if ((a0 > 0x0)) goto L_100d8dc48;  /* 0x100d8d8e4 */
    goto L_100d8dc34;  /* 0x100d8d8e4 */
    *(uint8_t *)(0x101dbbab0) = 0x43;  /* 0x100d8d904 */
    /* 0x100d8d914: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dbbab0 + 0x1) = 0x80;  /* 0x100d8d91c */
    *(uint8_t *)(0x101dbbab0 + 0x2) = 0x6c;  /* 0x100d8d938 */
    *(uint8_t *)(0x101dbbab0 + 0x3) = 0x6c;  /* 0x100d8d948 */
    *(uint8_t *)(0x101dbbab0 + 0x4) = 0xffffff69;  /* 0x100d8d954 */
    *(uint8_t *)(0x101dbbab0 + 0x5) = 0x91;  /* 0x100d8d974 */
    *(uint8_t *)(0x101dbbab0 + 0x6) = 0x67;  /* 0x100d8d980 */
    *(uint8_t *)(0x101dbbab0 + 0x7) = 0x20;  /* 0x100d8d990 */
    *(uint8_t *)(0x101dbbab0 + 0x8) = 0x30;  /* 0x100d8d9ac */
    *(uint8_t *)(0x101dbbab0 + 0x9) = 0x68;  /* 0x100d8d9c4 */
    *(uint8_t *)(0x101dbbab0 + 0xa) = 0x70;  /* 0x100d8d9e0 */
    *(uint8_t *)(0x101dbbab0 + 0xb) = 0xffffff53;  /* 0x100d8d9ec */
    *(uint8_t *)(0x101dbbab0 + 0xc) = 0x74;  /* 0x100d8d9fc */
    *(uint8_t *)(0x101dbbab0 + 0xd) = 0x79;  /* 0x100d8da0c */
    *(uint8_t *)(0x101dbbab0 + 0xe) = 0x6c;  /* 0x100d8da18 */
    *(uint8_t *)(0x101dbbab0 + 0xf) = 0xaaaaaa65;  /* 0x100d8da24 */
    *(uint8_t *)(0x101dbbab0 + 0x10) = 0x56;  /* 0x100d8da34 */
    *(uint8_t *)(0x101dbbab0 + 0x11) = 0x9e;  /* 0x100d8da54 */
    *(uint8_t *)(0x101dbbab0 + 0x12) = 0x72;  /* 0x100d8da6c */
    *(uint8_t *)(0x101dbbab0 + 0x13) = 0x28;  /* 0x100d8da7c */
    *(uint8_t *)(0x101dbbab0 + 0x14) = 0xffffff29;  /* 0x100d8da88 */
    *(uint8_t *)(0x101dbbab0 + 0x15) = 0x20;  /* 0x100d8da94 */
    *(uint8_t *)(0x101dbbab0 + 0x16) = 0x74;  /* 0x100d8daa0 */
    *(uint8_t *)(0x101dbbab0 + 0x17) = 0x6f;  /* 0x100d8dabc */
    *(uint8_t *)(0x101dbbab0 + 0x18) = 0x7f;  /* 0x100d8dad0 */
    *(uint8_t *)(0x101dbbab0 + 0x19) = 0x20;  /* 0x100d8dae0 */
    *(uint8_t *)(0x101dbbab0 + 0x1a) = 0x6d;  /* 0x100d8daf0 */
    *(uint8_t *)(0x101dbbab0 + 0x1b) = 0x61;  /* 0x100d8db0c */
    *(uint8_t *)(0x101dbbab0 + 0x1c) = 0x6e;  /* 0x100d8db1c */
    *(uint8_t *)(0x101dbbab0 + 0x1d) = 0x79;  /* 0x100d8db2c */
    *(uint8_t *)(0x101dbbab0 + 0x1e) = 0x20;  /* 0x100d8db3c */
    *(uint8_t *)(0x101dbbab0 + 0x1f) = 0x74;  /* 0x100d8db4c */
    /* 0x100d8db58: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101dbbab0 + 0x20) = 0x95;  /* 0x100d8db5c */
    *(uint8_t *)(0x101dbbab0 + 0x21) = 0x6d;  /* 0x100d8db6c */
    *(uint8_t *)(0x101dbbab0 + 0x22) = 0x65;  /* 0x100d8db7c */
    *(uint8_t *)(0x101dbbab0 + 0x23) = 0x73;  /* 0x100d8db98 */
    *(uint8_t *)(0x101dbbab0 + 0x24) = 0x21;  /* 0x100d8dba8 */
    *(uint8_t *)(0x101dbbab0 + 0x25) = 0x0;  /* 0x100d8dbb8 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20)) = 0x1;  /* 0x100d8dbc0 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dedd08, ((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20)) < a0 ? 1 : 0));  /* 0x100d8dbe4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d8dbec */
    return 0;  /* 0x100d8dbec */
    t2 = sub_100d8ab40(0x101dbbab0, a1, a2, a3, a4, a5);  /* 0x100d8dbf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedd18, t2));  /* table 101dedd18, 64 entries */  /* 0x100d8dc0c */
    return 0;  /* 0x100d8dc0c */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101dedd28, ((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20)) > 0x0 ? 1 : 0));  /* 0x100d8dc24 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d8dc30 */
    return 0;  /* 0x100d8dc30 */
    return (uint64_t)*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20);  /* 0x100d8dc44 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dedd38, ((*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20)) < 0x1 ? 1 : 0));  /* 0x100d8dc60 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d8dc68 */
    return 0;  /* 0x100d8dc68 */
    /* 0x100d8dc74: umaddl x10, w8, w11, x10 */
    t5 = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0xc);  /* 0x100d8dc78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0)) + ((t5 > 0x26 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d8dc94 */
    return 0;  /* 0x100d8dc94 */
    t6 = (((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + -4832) + (*(uint32_t *)((0x1018ecca0) + (t5)));  /* 0x100d8dca4 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((((*(uint32_t *)((0x1018ecca0) + (t5))) & 0xffff) < 0x802 ? 1 : 0)));  /* 0x100d8dcc0 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d8dcc8 */
    return 0;  /* 0x100d8dcc8 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + ((((*(uint32_t *)((0x1018ecca0) + (t5))) & 0xffff) == 0x802 ? 1 : 0)));  /* 0x100d8dcdc */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d8dce4 */
    return 0;  /* 0x100d8dce4 */
    *(uint64_t *)(t6) = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x8);  /* 0x100d8dcec */
    *(uint64_t *)(t6 + 0x4) = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4);  /* 0x100d8dcf4 */
    goto L_100d8dd18;  /* 0x100d8dcf8 */
L_100d8dcfc:;
    t9 = (t8 == (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd00 */
    /* decoy store removed: slot never read */
    t10 = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4);  /* 0x100d8dd10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (t9)));  /* runtime-computed target */  /* 0x100d8dd14 */
    return 0;  /* 0x100d8dd14 */
L_100d8dd18:;
    t11 = (*(uint32_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20)) - (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4));  /* 0x100d8dd18 */
    *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) = t11;  /* 0x100d8dd1c */
    t12 = (t8 > (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd24 */
    /* decoy store removed: slot never read */
    t13 = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4);  /* 0x100d8dd34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t12)));  /* runtime-computed target */  /* 0x100d8dd38 */
    return 0;  /* 0x100d8dd38 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t12))) + -0x8);  /* 0x100d8dd40 */
    *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) = t11 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t12))) + -0x8));  /* 0x100d8dd48 */
    t14 = (t8 > (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)((ax_dispatch(0x101dedd28, (a0 > 0x0 ? 1 : 0))) + 0x6a0)) + 0x1f20) + 0x8)) + -0x4)) ? 1 : 0);  /* 0x100d8dd50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t14)));  /* runtime-computed target */  /* 0x100d8dd64 */
    return 0;  /* 0x100d8dd64 */
    t15 = ((t11 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t12))) + -0x8))) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + (t12))) + -0x8)) ? 1 : 0);  /* 0x100d8dd6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedd38, t15));  /* table 101dedd38, 64 entries */  /* 0x100d8dd80 */
    return 0;  /* 0x100d8dd80 */
    t16 = sub_101841584(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d8dd84 */
    t17 = sub_101840fa4(t16, a1, a2, a3, a4, a5);  /* 0x100d8dd88 */
    t18 = sub_1018417dc(t17, a1, a2, a3, a4, a5);  /* 0x100d8dd8c */
L_100d8d8e8:;  /* target 0x100d8d8e8 was not a block leader */
    /* control continues at the address above */
L_100d8dbf0:;  /* target 0x100d8dbf0 was not a block leader */
    /* control continues at the address above */
L_100d8dc34:;  /* target 0x100d8dc34 was not a block leader */
    /* control continues at the address above */
L_100d8dc48:;  /* target 0x100d8dc48 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d8dd90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d8dd90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208185c)) == 0x0)) goto L_100d8de08;  /* 0x100d8de04 */
    goto L_100d91fec;  /* 0x100d8de04 */
    *(uint8_t *)(0x101dbc278) = 0x42;  /* 0x100d8de24 */
    *(uint8_t *)(0x101dbc278 + 0x1) = 0x77;  /* 0x100d8de38 */
    *(uint8_t *)(0x101dbc278 + 0x2) = 0x74;  /* 0x100d8de4c */
    *(uint8_t *)(0x101dbc278 + 0x3) = 0x74;  /* 0x100d8de5c */
    *(uint8_t *)(0x101dbc278 + 0x4) = 0x6f;  /* 0x100d8de70 */
    *(uint8_t *)(0x101dbc278 + 0x5) = 0x7e;  /* 0x100d8de8c */
    *(uint8_t *)(0x101dbc278 + 0x6) = 0x41;  /* 0x100d8de9c */
    *(uint8_t *)(0x101dbc278 + 0x7) = 0x14;  /* 0x100d8deb4 */
    *(uint8_t *)(0x101dbc278 + 0x8) = 0x74;  /* 0x100d8dec0 */
    *(uint8_t *)(0x101dbc278 + 0x9) = 0x69;  /* 0x100d8dee0 */
    *(uint8_t *)(0x101dbc278 + 0xa) = 0x7e;  /* 0x100d8def8 */
    *(uint8_t *)(0x101dbc278 + 0xb) = 0x65;  /* 0x100d8df08 */
    *(uint8_t *)(0x101dbc278 + 0xc) = 0x0;  /* 0x100d8df18 */
    *(uint8_t *)(0x101dbc25d) = 0x42;  /* 0x100d8df44 */
    *(uint8_t *)(0x101dbc25d + 0x1) = 0x75;  /* 0x100d8df54 */
    *(uint8_t *)(0x101dbc25d + 0x2) = 0x75;  /* 0x100d8df68 */
    *(uint8_t *)(0x101dbc25d + 0x3) = 0x74;  /* 0x100d8df78 */
    *(uint8_t *)(0x101dbc25d + 0x4) = 0x6f;  /* 0x100d8df90 */
    *(uint8_t *)(0x101dbc25d + 0x5) = 0x6e;  /* 0x100d8df9c */
    *(uint8_t *)(0x101dbc25d + 0x6) = 0x48;  /* 0x100d8dfac */
    *(uint8_t *)(0x101dbc25d + 0x7) = 0x6f;  /* 0x100d8dfbc */
    *(uint8_t *)(0x101dbc25d + 0x8) = 0xffffff76;  /* 0x100d8dfc8 */
    *(uint8_t *)(0x101dbc25d + 0x9) = 0x9a;  /* 0x100d8dfe8 */
    *(uint8_t *)(0x101dbc25d + 0xa) = 0xffffff72;  /* 0x100d8dff4 */
    *(uint8_t *)(0x101dbc25d + 0xb) = 0x65;  /* 0x100d8e008 */
    *(uint8_t *)(0x101dbc25d + 0xc) = 0x64;  /* 0x100d8e018 */
    *(uint8_t *)(0x101dbc25d + 0xd) = 0x0;  /* 0x100d8e03c */
    *(uint8_t *)(0x101dbc248) = 0x77777742;  /* 0x100d8e058 */
    *(uint8_t *)(0x101dbc248 + 0x1) = 0x7f;  /* 0x100d8e06c */
    *(uint8_t *)(0x101dbc248 + 0x2) = 0x7f;  /* 0x100d8e084 */
    *(uint8_t *)(0x101dbc248 + 0x3) = 0x8b;  /* 0x100d8e0a4 */
    *(uint8_t *)(0x101dbc248 + 0x4) = 0xffffff6f;  /* 0x100d8e0b0 */
    *(uint8_t *)(0x101dbc248 + 0x5) = 0x6e;  /* 0x100d8e0c4 */
    *(uint8_t *)(0x101dbc248 + 0x6) = 0xff;  /* 0x100d8e0ec */
    *(uint8_t *)(0x101dbc190) = 0x42;  /* 0x100d8e120 */
    *(uint8_t *)(0x101dbc190 + 0x1) = 0x9c;  /* 0x100d8e140 */
    *(uint8_t *)(0x101dbc190 + 0x2) = 0x72;  /* 0x100d8e15c */
    *(uint8_t *)(0x101dbc190 + 0x3) = 0x6f;  /* 0x100d8e16c */
    *(uint8_t *)(0x101dbc190 + 0x4) = 0x6e;  /* 0x100d8e180 */
    *(uint8_t *)(0x101dbc190 + 0x5) = 0x6c;  /* 0x100d8e194 */
    *(uint8_t *)(0x101dbc190 + 0x6) = 0x62;  /* 0x100d8e1a0 */
    *(uint8_t *)(0x101dbc190 + 0x7) = 0x61;  /* 0x100d8e1ac */
    *(uint8_t *)(0x101dbc190 + 0x8) = 0x72;  /* 0x100d8e1c0 */
    *(uint8_t *)(0x101dbc190 + 0x9) = 0x47;  /* 0x100d8e1d0 */
    *(uint8_t *)(0x101dbc190 + 0xa) = 0xffffff72;  /* 0x100d8e1dc */
    *(uint8_t *)(0x101dbc190 + 0xb) = 0x61;  /* 0x100d8e1fc */
    /* 0x100d8e208: bfxil w12, w8, #0, #6 */
    *(uint8_t *)(0x101dbc190 + 0xc) = 0xa2;  /* 0x100d8e20c */
    *(uint8_t *)(0x101dbc190 + 0xd) = 0x48;  /* 0x100d8e22c */
    *(uint8_t *)(0x101dbc190 + 0xe) = 0x6f;  /* 0x100d8e238 */
    *(uint8_t *)(0x101dbc190 + 0xf) = 0x76;  /* 0x100d8e248 */
    *(uint8_t *)(0x101dbc190 + 0x10) = 0x9a;  /* 0x100d8e268 */
    *(uint8_t *)(0x101dbc190 + 0x11) = 0x72;  /* 0x100d8e278 */
    *(uint8_t *)(0x101dbc190 + 0x12) = 0x65;  /* 0x100d8e290 */
    *(uint8_t *)(0x101dbc190 + 0x13) = 0x9b;  /* 0x100d8e2b4 */
    *(uint8_t *)(0x101dbc190 + 0x14) = 0xffffff00;  /* 0x100d8e2c0 */
    *(uint8_t *)(0x101dbc15b) = 0x5b;  /* 0x100d8e2e4 */
    *(uint8_t *)(0x101dbc15b + 0x1) = 0x63;  /* 0x100d8e2f0 */
    *(uint8_t *)(0x101dbc15b + 0x2) = 0x72;  /* 0x100d8e304 */
    *(uint8_t *)(0x101dbc15b + 0x3) = 0x6f;  /* 0x100d8e314 */
    *(uint8_t *)(0x101dbc15b + 0x4) = 0xeeeeee6c;  /* 0x100d8e320 */
    *(uint8_t *)(0x101dbc15b + 0x5) = 0x6c;  /* 0x100d8e338 */
    *(uint8_t *)(0x101dbc15b + 0x6) = 0x73;  /* 0x100d8e34c */
    *(uint8_t *)(0x101dbc15b + 0x7) = 0x9e;  /* 0x100d8e36c */
    *(uint8_t *)(0x101dbc15b + 0x8) = 0x8d;  /* 0x100d8e390 */
    *(uint8_t *)(0x101dbc15b + 0x9) = 0x47;  /* 0x100d8e3ac */
    *(uint8_t *)(0x101dbc15b + 0xa) = 0x72;  /* 0x100d8e3b8 */
    *(uint8_t *)(0x101dbc15b + 0xb) = 0x71;  /* 0x100d8e3d4 */
    *(uint8_t *)(0x101dbc15b + 0xc) = 0x62;  /* 0x100d8e3ec */
    *(uint8_t *)(0x101dbc15b + 0xd) = 0x0;  /* 0x100d8e3f8 */
    *(uint8_t *)(0x101dbc110) = 0x5f;  /* 0x100d8e41c */
    *(uint8_t *)(0x101dbc110 + 0x1) = 0x69;  /* 0x100d8e428 */
    *(uint8_t *)(0x101dbc110 + 0x2) = 0x8b;  /* 0x100d8e450 */
    *(uint8_t *)(0x101dbc110 + 0x3) = 0x6d;  /* 0x100d8e464 */
    *(uint8_t *)(0x101dbc110 + 0x4) = 0x65;  /* 0x100d8e474 */
    *(uint8_t *)(0x101dbc110 + 0x5) = 0x42;  /* 0x100d8e484 */
    *(uint8_t *)(0x101dbc110 + 0x6) = 0x77;  /* 0x100d8e498 */
    *(uint8_t *)(0x101dbc110 + 0x7) = 0x43;  /* 0x100d8e4a8 */
    *(uint8_t *)(0x101dbc110 + 0x8) = 0x6f;  /* 0x100d8e4b4 */
    *(uint8_t *)(0x101dbc110 + 0x9) = 0x6c;  /* 0x100d8e4c8 */
    *(uint8_t *)(0x101dbc110 + 0xa) = 0x7f;  /* 0x100d8e4dc */
    *(uint8_t *)(0x101dbc110 + 0xb) = 0x61;  /* 0x100d8e4f8 */
    *(uint8_t *)(0x101dbc110 + 0xc) = 0x70;  /* 0x100d8e504 */
    *(uint8_t *)(0x101dbc110 + 0xd) = 0x8c;  /* 0x100d8e524 */
    *(uint8_t *)(0x101dbc110 + 0xe) = 0x65;  /* 0x100d8e53c */
    *(uint8_t *)(0x101dbc110 + 0xf) = 0x9b;  /* 0x100d8e560 */
    *(uint8_t *)(0x101dbc110 + 0x10) = 0x0;  /* 0x100d8e574 */
    *(uint8_t *)(0x101dbc141) = 0x53;  /* 0x100d8e594 */
    *(uint8_t *)(0x101dbc141 + 0x1) = 0x77;  /* 0x100d8e5a8 */
    /* 0x100d8e5b8: bfxil w12, w14, #0, #5 */
    *(uint8_t *)(0x101dbc141 + 0x2) = 0x80;  /* 0x100d8e5c0 */
    *(uint8_t *)(0x101dbc141 + 0x3) = 0x6f;  /* 0x100d8e5cc */
    *(uint8_t *)(0x101dbc141 + 0x4) = 0x6c;  /* 0x100d8e5f4 */
    *(uint8_t *)(0x101dbc141 + 0x5) = 0x6c;  /* 0x100d8e60c */
    *(uint8_t *)(0x101dbc141 + 0x6) = 0x62;  /* 0x100d8e61c */
    *(uint8_t *)(0x101dbc141 + 0x7) = 0x61;  /* 0x100d8e640 */
    *(uint8_t *)(0x101dbc141 + 0x8) = 0x73;  /* 0x100d8e654 */
    *(uint8_t *)(0x101dbc141 + 0x9) = 0x42;  /* 0x100d8e664 */
    *(uint8_t *)(0x101dbc141 + 0xa) = 0x67;  /* 0x100d8e670 */
    *(uint8_t *)(0x101dbc141 + 0xb) = 0x0;  /* 0x100d8e67c */
    *(uint8_t *)(0x101dbc08a) = 0x46;  /* 0x100d8e6a4 */
    *(uint8_t *)(0x101dbc08a + 0x1) = 0x8d;  /* 0x100d8e6c4 */
    *(uint8_t *)(0x101dbc08a + 0x2) = 0x61;  /* 0x100d8e6e0 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101dbc08a + 0x3) = 0x6d;  /* 0x100d8e6f8 */
    *(uint8_t *)(0x101dbc08a + 0x4) = 0x67;  /* 0x100d8e710 */
    *(uint8_t *)(0x101dbc08a + 0x5) = 0x6b;  /* 0x100d8e728 */
    *(uint8_t *)(0x101dbc08a + 0x6) = 0x67;  /* 0x100d8e744 */
    *(uint8_t *)(0x101dbc08a + 0x7) = 0x44444448;  /* 0x100d8e750 */
    *(uint8_t *)(0x101dbc08a + 0x8) = 0x6f;  /* 0x100d8e75c */
    *(uint8_t *)(0x101dbc08a + 0x9) = 0x76;  /* 0x100d8e770 */
    *(uint8_t *)(0x101dbc08a + 0xa) = 0x75;  /* 0x100d8e784 */
    *(uint8_t *)(0x101dbc08a + 0xb) = 0x72;  /* 0x100d8e790 */
    *(uint8_t *)(0x101dbc08a + 0xc) = 0x21;  /* 0x100d8e7b0 */
    *(uint8_t *)(0x101dbc08a + 0xd) = 0x64;  /* 0x100d8e7c0 */
    *(uint8_t *)(0x101dbc08a + 0xe) = 0x63;  /* 0x100d8e7dc */
    *(uint8_t *)(0x101dbc02b) = 0x43;  /* 0x100d8e7f4 */
    *(uint8_t *)(0x101dbc02b + 0x1) = 0x68;  /* 0x100d8e810 */
    *(uint8_t *)(0x101dbc02b + 0x2) = 0x69;  /* 0x100d8e81c */
    *(uint8_t *)(0x101dbc02b + 0x3) = 0x6c;  /* 0x100d8e82c */
    *(uint8_t *)(0x101dbc02b + 0x4) = 0x64;  /* 0x100d8e848 */
    *(uint8_t *)(0x101dbc02b + 0x5) = 0xffffffffffffffdf;  /* 0x100d8e85c */
    *(uint8_t *)(0x101dbc02b + 0x6) = 0xffffff67;  /* 0x100d8e868 */
    *(uint8_t *)(0x101dbc02b + 0x7) = 0xffffffffffffff99;  /* 0x100d8e87c */
    *(uint8_t *)(0x101dbc01a) = 0x57;  /* 0x100d8e8b0 */
    *(uint8_t *)(0x101dbc01a + 0x1) = 0x7f;  /* 0x100d8e8c0 */
    *(uint8_t *)(0x101dbc01a + 0x2) = 0x6e;  /* 0x100d8e8cc */
    *(uint8_t *)(0x101dbc01a + 0x3) = 0x64;  /* 0x100d8e8d8 */
    *(uint8_t *)(0x101dbc01a + 0x4) = 0x7f;  /* 0x100d8e8ec */
    *(uint8_t *)(0x101dbc01a + 0x5) = 0x77;  /* 0x100d8e8f8 */
    *(uint8_t *)(0x101dbc01a + 0x6) = 0x42;  /* 0x100d8e908 */
    *(uint8_t *)(0x101dbc01a + 0x7) = 0x67;  /* 0x100d8e918 */
    *(uint8_t *)(0x101dbc01a + 0x8) = 0x0;  /* 0x100d8e934 */
    *(uint8_t *)(0x101dbc0a7) = 0x46;  /* 0x100d8e950 */
    *(uint8_t *)(0x101dbc0a7 + 0x1) = 0x8d;  /* 0x100d8e96c */
    *(uint8_t *)(0x101dbc0a7 + 0x2) = 0x69;  /* 0x100d8e980 */
    *(uint8_t *)(0x101dbc0a7 + 0x3) = 0x6d;  /* 0x100d8e98c */
    *(uint8_t *)(0x101dbc0a7 + 0x4) = 0x77;  /* 0x100d8e9a4 */
    *(uint8_t *)(0x101dbc0a7 + 0x5) = 0x42;  /* 0x100d8e9c8 */
    *(uint8_t *)(0x101dbc0a7 + 0x6) = 0x67;  /* 0x100d8e9e4 */
    *(uint8_t *)(0x101dbc0a7 + 0x7) = 0x73;  /* 0x100d8ea00 */
    *(uint8_t *)(0x101dbc0a7 + 0x8) = 0x63;  /* 0x100d8ea28 */
    *(uint8_t *)(0x101dbc0a7 + 0x9) = 0x74;  /* 0x100d8ea3c */
    *(uint8_t *)(0x101dbc0a7 + 0xa) = 0x96;  /* 0x100d8ea54 */
    *(uint8_t *)(0x101dbc0a7 + 0xb) = 0x76;  /* 0x100d8ea6c */
    *(uint8_t *)(0x101dbc0a7 + 0xc) = 0x65;  /* 0x100d8ea8c */
    *(uint8_t *)(0x101dbc0a7 + 0xd) = 0x34;  /* 0x100d8eaa4 */
    *(uint8_t *)(0x101dbc004) = 0xab;  /* 0x100d8ead0 */
    *(uint8_t *)(0x101dbc004 + 0x1) = 0x65;  /* 0x100d8eae0 */
    *(uint8_t *)(0x101dbc004 + 0x2) = 0xb4;  /* 0x100d8eaf8 */
    *(uint8_t *)(0x101dbc004 + 0x3) = 0x74;  /* 0x100d8eb08 */
    *(uint8_t *)(0x101dbc004 + 0x4) = 0x44;  /* 0x100d8eb18 */
    *(uint8_t *)(0x101dbc004 + 0x5) = 0x69;  /* 0x100d8eb38 */
    *(uint8_t *)(0x101dbc004 + 0x6) = 0x73;  /* 0x100d8eb44 */
    *(uint8_t *)(0x101dbc004 + 0x7) = 0x61;  /* 0x100d8eb50 */
    *(uint8_t *)(0x101dbc004 + 0x8) = 0xad;  /* 0x100d8eb68 */
    *(uint8_t *)(0x101dbc004 + 0x9) = 0x93;  /* 0x100d8eb88 */
    *(uint8_t *)(0x101dbc004 + 0xa) = 0x65;  /* 0x100d8eb94 */
    *(uint8_t *)(0x101dbc004 + 0xb) = 0x64;  /* 0x100d8eba4 */
    *(uint8_t *)(0x101dbc004 + 0xc) = 0x7e;  /* 0x100d8ebb8 */
    *(uint8_t *)(0x101dbbe00) = 0x54;  /* 0x100d8ebe4 */
    *(uint8_t *)(0x101dbbe00 + 0x1) = 0x61;  /* 0x100d8ec04 */
    *(uint8_t *)(0x101dbbe00 + 0x2) = 0x62;  /* 0x100d8ec14 */
    *(uint8_t *)(0x101dbbe00 + 0x3) = 0x6d;  /* 0x100d8ec2c */
    *(uint8_t *)(0x101dbbe00 + 0x4) = 0x65;  /* 0x100d8ec38 */
    *(uint8_t *)(0x101dbbe00 + 0x5) = 0x43;  /* 0x100d8ec4c */
    *(uint8_t *)(0x101dbbe00 + 0x6) = 0x6f;  /* 0x100d8ec5c */
    *(uint8_t *)(0x101dbbe00 + 0x7) = 0xffffff72;  /* 0x100d8ec68 */
    *(uint8_t *)(0x101dbbe00 + 0x8) = 0x64;  /* 0x100d8ec74 */
    *(uint8_t *)(0x101dbbe00 + 0x9) = 0x6f;  /* 0x100d8ec8c */
    *(uint8_t *)(0x101dbbe00 + 0xa) = 0x72;  /* 0x100d8ecac */
    *(uint8_t *)(0x101dbbe00 + 0xb) = 0x53;  /* 0x100d8ecb8 */
    *(uint8_t *)(0x101dbbe00 + 0xc) = 0x74;  /* 0x100d8ecc8 */
    *(uint8_t *)(0x101dbbe00 + 0xd) = 0x72;  /* 0x100d8ecdc */
    *(uint8_t *)(0x101dbbe00 + 0xe) = 0x90;  /* 0x100d8ece8 */
    *(uint8_t *)(0x101dbbe00 + 0xf) = 0x6e;  /* 0x100d8ed0c */
    *(uint8_t *)(0x101dbbe00 + 0x10) = 0x67;  /* 0x100d8ed24 */
    *(uint8_t *)(0x101dbbe00 + 0x11) = 0xcc;  /* 0x100d8ed40 */
    *(uint8_t *)(0x101dbc05e) = 0x42;  /* 0x100d8ed60 */
    *(uint8_t *)(0x101dbc05e + 0x1) = 0x6f;  /* 0x100d8ed70 */
    *(uint8_t *)(0x101dbc05e + 0x2) = 0x72;  /* 0x100d8ed80 */
    *(uint8_t *)(0x101dbc05e + 0x3) = 0x75;  /* 0x100d8ed94 */
    *(uint8_t *)(0x101dbc05e + 0x4) = 0x77;  /* 0x100d8edac */
    *(uint8_t *)(0x101dbc05e + 0x5) = 0x72;  /* 0x100d8edc8 */
    *(uint8_t *)(0x101dbc05e + 0x6) = 0xac;  /* 0x100d8ede4 */
    *(uint8_t *)(0x101dbc05e + 0x7) = 0x68;  /* 0x100d8edec */
    *(uint8_t *)(0x101dbc05e + 0x8) = 0x61;  /* 0x100d8edfc */
    *(uint8_t *)(0x101dbc05e + 0x9) = 0x64;  /* 0x100d8ee08 */
    *(uint8_t *)(0x101dbc05e + 0xa) = 0x6f;  /* 0x100d8ee18 */
    *(uint8_t *)(0x101dbc05e + 0xb) = 0x77;  /* 0x100d8ee28 */
    *(uint8_t *)(0x101dbc05e + 0xc) = 0x0;  /* 0x100d8ee34 */
    *(uint8_t *)(0x101dbbff2) = 0x54;  /* 0x100d8ee54 */
    *(uint8_t *)(0x101dbbff2 + 0x1) = 0x65;  /* 0x100d8ee60 */
    *(uint8_t *)(0x101dbbff2 + 0x2) = 0x78;  /* 0x100d8ee74 */
    *(uint8_t *)(0x101dbbff2 + 0x3) = 0x74;  /* 0x100d8ee88 */
    *(uint8_t *)(0x101dbbff2 + 0x4) = 0x81;  /* 0x100d8eea0 */
    *(uint8_t *)(0x101dbbfdf) = 0x48;  /* 0x100d8eec0 */
    *(uint8_t *)(0x101dbbfdf + 0x1) = 0x65;  /* 0x100d8eed0 */
    *(uint8_t *)(0x101dbbfdf + 0x2) = 0x61;  /* 0x100d8eedc */
    *(uint8_t *)(0x101dbbfdf + 0x3) = 0xab;  /* 0x100d8eefc */
    *(uint8_t *)(0x101dbbfdf + 0x4) = 0x25;  /* 0x100d8ef18 */
    *(uint8_t *)(0x101dbbfdf + 0x5) = 0x72;  /* 0x100d8ef24 */
    *(uint8_t *)(0x101dbbfdf + 0x6) = 0x48;  /* 0x100d8ef34 */
    *(uint8_t *)(0x101dbbfdf + 0x7) = 0x90;  /* 0x100d8ef54 */
    *(uint8_t *)(0x101dbbfdf + 0x8) = 0xffffff76;  /* 0x100d8ef60 */
    *(uint8_t *)(0x101dbbfdf + 0x9) = 0xffffff65;  /* 0x100d8ef6c */
    *(uint8_t *)(0x101dbbfdf + 0xa) = 0x8d;  /* 0x100d8ef8c */
    *(uint8_t *)(0x101dbbfdf + 0xb) = 0x65;  /* 0x100d8ef9c */
    *(uint8_t *)(0x101dbbfdf + 0xc) = 0x64;  /* 0x100d8efac */
    *(uint8_t *)(0x101dbbfdf + 0xd) = 0x0;  /* 0x100d8efc4 */
    *(uint8_t *)(0x101dbbfc0) = 0xffffff4d;  /* 0x100d8efd8 */
    *(uint8_t *)(0x101dbbfc0 + 0x1) = 0x6f;  /* 0x100d8efe4 */
    *(uint8_t *)(0x101dbbfc0 + 0x2) = 0x64;  /* 0x100d8effc */
    *(uint8_t *)(0x101dbbfc0 + 0x3) = 0x9e;  /* 0x100d8f018 */
    *(uint8_t *)(0x101dbbfc0 + 0x4) = 0x6c;  /* 0x100d8f034 */
    *(uint8_t *)(0x101dbbfc0 + 0x5) = 0x57;  /* 0x100d8f040 */
    *(uint8_t *)(0x101dbbfc0 + 0x6) = 0x69;  /* 0x100d8f060 */
    *(uint8_t *)(0x101dbbfc0 + 0x7) = 0x6e;  /* 0x100d8f078 */
    *(uint8_t *)(0x101dbbfc0 + 0x8) = 0x9b;  /* 0x100d8f098 */
    *(uint8_t *)(0x101dbbfc0 + 0x9) = 0xffffff6f;  /* 0x100d8f0a4 */
    *(uint8_t *)(0x101dbbfc0 + 0xa) = 0x77;  /* 0x100d8f0b0 */
    *(uint8_t *)(0x101dbbfc0 + 0xb) = 0xbb;  /* 0x100d8f0cc */
    *(uint8_t *)(0x101dbbfc0 + 0xc) = 0xea;  /* 0x100d8f0e4 */
    *(uint8_t *)(0x101dbbfc0 + 0xd) = 0x7d;  /* 0x100d8f0f8 */
    /* 0x100d8f108: bfxil w1, w4, #0, #6 */
    *(uint8_t *)(0x101dbbfc0 + 0xe) = 0xffffff43;  /* 0x100d8f110 */
    *(uint8_t *)(0x101dbbfc0 + 0xf) = 0x67;  /* 0x100d8f124 */
    *(uint8_t *)(0x101dbbfc0 + 0x10) = 0xff;  /* 0x100d8f148 */
    *(uint8_t *)(0x101dbbef3) = 0xb6;  /* 0x100d8f174 */
    *(uint8_t *)(0x101dbbef3 + 0x1) = 0xe6;  /* 0x100d8f190 */
    *(uint8_t *)(0x101dbbef3 + 0x2) = 0x8c;  /* 0x100d8f1a8 */
    *(uint8_t *)(0x101dbbef3 + 0x3) = 0x61;  /* 0x100d8f1c0 */
    *(uint8_t *)(0x101dbbef3 + 0x4) = 0xffffff76;  /* 0x100d8f1cc */
    *(uint8_t *)(0x101dbbef3 + 0x5) = 0x9a;  /* 0x100d8f1ec */
    *(uint8_t *)(0x101dbbef3 + 0x6) = 0x64;  /* 0x100d8f204 */
    *(uint8_t *)(0x101dbbef3 + 0x7) = 0x4d;  /* 0x100d8f214 */
    *(uint8_t *)(0x101dbbef3 + 0x8) = 0x61;  /* 0x100d8f234 */
    *(uint8_t *)(0x101dbbef3 + 0x9) = 0x72;  /* 0x100d8f24c */
    *(uint8_t *)(0x101dbbef3 + 0xa) = 0x6b;  /* 0x100d8f268 */
    *(uint8_t *)(0x101dbbef3 + 0xb) = 0x65;  /* 0x100d8f288 */
    *(uint8_t *)(0x101dbbef3 + 0xc) = 0x72;  /* 0x100d8f29c */
    *(uint8_t *)(0x101dbbef3 + 0xd) = 0x0;  /* 0x100d8f2ac */
    *(uint8_t *)(0x101dbbed6) = 0x44;  /* 0x100d8f2cc */
    *(uint8_t *)(0x101dbbed6 + 0x1) = 0x77;  /* 0x100d8f2e0 */
    *(uint8_t *)(0x101dbbed6 + 0x2) = 0x75;  /* 0x100d8f2f8 */
    *(uint8_t *)(0x101dbbed6 + 0x3) = 0x98;  /* 0x100d8f310 */
    *(uint8_t *)(0x101dbbed6 + 0x4) = 0xffffff44;  /* 0x100d8f31c */
    *(uint8_t *)(0x101dbbed6 + 0x5) = 0x72;  /* 0x100d8f334 */
    *(uint8_t *)(0x101dbbed6 + 0x6) = 0x6f;  /* 0x100d8f35c */
    *(uint8_t *)(0x101dbbed6 + 0x7) = 0x8f;  /* 0x100d8f378 */
    *(uint8_t *)(0x101dbbed6 + 0x8) = 0xffffff54;  /* 0x100d8f384 */
    *(uint8_t *)(0x101dbbed6 + 0x9) = 0x7f;  /* 0x100d8f398 */
    *(uint8_t *)(0x101dbbed6 + 0xa) = 0x72;  /* 0x100d8f3a4 */
    *(uint8_t *)(0x101dbbed6 + 0xb) = 0xffffff67;  /* 0x100d8f3b0 */
    *(uint8_t *)(0x101dbbed6 + 0xc) = 0x65;  /* 0x100d8f3bc */
    *(uint8_t *)(0x101dbbed6 + 0xd) = 0x68;  /* 0x100d8f3d8 */
    *(uint8_t *)(0x101dbbed6 + 0xe) = 0x0;  /* 0x100d8f3e8 */
    *(uint8_t *)(0x101dbc03b) = 0x50;  /* 0x100d8f410 */
    *(uint8_t *)(0x101dbc03b + 0x1) = 0x6f;  /* 0x100d8f420 */
    *(uint8_t *)(0x101dbc03b + 0x2) = 0x70;  /* 0x100d8f42c */
    *(uint8_t *)(0x101dbc03b + 0x3) = 0xffffff75;  /* 0x100d8f438 */
    *(uint8_t *)(0x101dbc03b + 0x4) = 0xffffff70;  /* 0x100d8f444 */
    *(uint8_t *)(0x101dbc03b + 0x5) = 0x42;  /* 0x100d8f454 */
    *(uint8_t *)(0x101dbc03b + 0x6) = 0x67;  /* 0x100d8f464 */
    *(uint8_t *)(0x101dbc03b + 0x7) = 0x0;  /* 0x100d8f478 */
    *(uint8_t *)(0x101dbbea4) = 0x54;  /* 0x100d8f494 */
    *(uint8_t *)(0x101dbbea4 + 0x1) = 0x65;  /* 0x100d8f4a4 */
    *(uint8_t *)(0x101dbbea4 + 0x2) = 0x78;  /* 0x100d8f4b0 */
    *(uint8_t *)(0x101dbbea4 + 0x3) = 0x74;  /* 0x100d8f4cc */
    *(uint8_t *)(0x101dbbea4 + 0x4) = 0x53;  /* 0x100d8f4dc */
    *(uint8_t *)(0x101dbbea4 + 0x5) = 0x65;  /* 0x100d8f4ec */
    *(uint8_t *)(0x101dbbea4 + 0x6) = 0x6c;  /* 0x100d8f4fc */
    *(uint8_t *)(0x101dbbea4 + 0x7) = 0x65;  /* 0x100d8f508 */
    *(uint8_t *)(0x101dbbea4 + 0x8) = 0xffffff63;  /* 0x100d8f520 */
    *(uint8_t *)(0x101dbbea4 + 0x9) = 0xffffff74;  /* 0x100d8f534 */
    *(uint8_t *)(0x101dbbea4 + 0xa) = 0x88888865;  /* 0x100d8f540 */
    *(uint8_t *)(0x101dbbea4 + 0xb) = 0x64;  /* 0x100d8f558 */
    *(uint8_t *)(0x101dbbea4 + 0xc) = 0x42;  /* 0x100d8f570 */
    *(uint8_t *)(0x101dbbea4 + 0xd) = 0x67;  /* 0x100d8f594 */
    *(uint8_t *)(0x101dbbea4 + 0xe) = 0x0;  /* 0x100d8f5a4 */
    *(uint8_t *)(0x101dbbe8c) = 0x54;  /* 0x100d8f5bc */
    *(uint8_t *)(0x101dbbe8c + 0x1) = 0x75;  /* 0x100d8f5d0 */
    *(uint8_t *)(0x101dbbe8c + 0x2) = 0x8f;  /* 0x100d8f5ec */
    *(uint8_t *)(0x101dbbe8c + 0x3) = 0x74;  /* 0x100d8f60c */
    *(uint8_t *)(0x101dbbe8c + 0x4) = 0x4c;  /* 0x100d8f61c */
    *(uint8_t *)(0x101dbbe8c + 0x5) = 0x69;  /* 0x100d8f62c */
    *(uint8_t *)(0x101dbbe8c + 0x6) = 0x6e;  /* 0x100d8f63c */
    *(uint8_t *)(0x101dbbe8c + 0x7) = 0x6b;  /* 0x100d8f654 */
    *(uint8_t *)(0x101dbbe8c + 0x8) = 0x3a;  /* 0x100d8f668 */
    *(uint8_t *)(0x101dbc230) = 0x53;  /* 0x100d8f67c */
    *(uint8_t *)(0x101dbc230 + 0x1) = 0x6e;  /* 0x100d8f690 */
    *(uint8_t *)(0x101dbc230 + 0x2) = 0x69;  /* 0x100d8f69c */
    *(uint8_t *)(0x101dbc230 + 0x3) = 0x64;  /* 0x100d8f6ac */
    *(uint8_t *)(0x101dbc230 + 0x4) = 0x65;  /* 0x100d8f6b8 */
    *(uint8_t *)(0x101dbc230 + 0x5) = 0x7f;  /* 0x100d8f6cc */
    *(uint8_t *)(0x101dbc230 + 0x6) = 0x47;  /* 0x100d8f6e8 */
    *(uint8_t *)(0x101dbc230 + 0x7) = 0x7e;  /* 0x100d8f6fc */
    *(uint8_t *)(0x101dbc230 + 0x8) = 0x61;  /* 0x100d8f70c */
    *(uint8_t *)(0x101dbc230 + 0x9) = 0x62;  /* 0x100d8f720 */
    *(uint8_t *)(0x101dbc230 + 0xa) = 0x63;  /* 0x100d8f738 */
    *(uint8_t *)(0x101dbc230 + 0xb) = 0x77;  /* 0x100d8f74c */
    /* 0x100d8f75c: bfxil w14, w10, #0, #1 */
    *(uint8_t *)(0x101dbc230 + 0xc) = 0x55555575;  /* 0x100d8f764 */
    *(uint8_t *)(0x101dbc230 + 0xd) = 0x69;  /* 0x100d8f778 */
    *(uint8_t *)(0x101dbc230 + 0xe) = 0x76;  /* 0x100d8f794 */
    *(uint8_t *)(0x101dbc230 + 0xf) = 0x65;  /* 0x100d8f7ac */
    *(uint8_t *)(0x101dbc230 + 0x10) = 0x0;  /* 0x100d8f7bc */
    *(uint8_t *)(0x101dbbcc0) = 0xab;  /* 0x100d8f7e8 */
    *(uint8_t *)(0x101dbbcc0 + 0x1) = 0x55555561;  /* 0x100d8f7f4 */
    *(uint8_t *)(0x101dbbcc0 + 0x2) = 0x9d;  /* 0x100d8f818 */
    *(uint8_t *)(0x101dbbcc0 + 0x3) = 0x44;  /* 0x100d8f83c */
    *(uint8_t *)(0x101dbbcc0 + 0x4) = 0x69;  /* 0x100d8f850 */
    *(uint8_t *)(0x101dbbcc0 + 0x5) = 0x92;  /* 0x100d8f860 */
    *(uint8_t *)(0x101dbbcc0 + 0x6) = 0xffffff6d;  /* 0x100d8f86c */
    *(uint8_t *)(0x101dbbcc0 + 0x7) = 0x7f;  /* 0x100d8f884 */
    *(uint8_t *)(0x101dbbcc0 + 0x8) = 0x64;  /* 0x100d8f8a0 */
    *(uint8_t *)(0x101dbbcc0 + 0x9) = 0x53;  /* 0x100d8f8ac */
    *(uint8_t *)(0x101dbbcc0 + 0xa) = 0x65;  /* 0x100d8f8b8 */
    *(uint8_t *)(0x101dbbcc0 + 0xb) = 0x6c;  /* 0x100d8f8c4 */
    *(uint8_t *)(0x101dbbcc0 + 0xc) = 0x65;  /* 0x100d8f8e0 */
    *(uint8_t *)(0x101dbbcc0 + 0xd) = 0x63;  /* 0x100d8f8fc */
    *(uint8_t *)(0x101dbbcc0 + 0xe) = 0x74;  /* 0x100d8f920 */
    *(uint8_t *)(0x101dbbcc0 + 0xf) = 0x65;  /* 0x100d8f930 */
    *(uint8_t *)(0x101dbbcc0 + 0x10) = 0x9b;  /* 0x100d8f944 */
    *(uint8_t *)(0x101dbbcc0 + 0x11) = 0x0;  /* 0x100d8f950 */
    *(uint8_t *)(0x101dbbe75) = 0x54;  /* 0x100d8f96c */
    *(uint8_t *)(0x101dbbe75 + 0x1) = 0x61;  /* 0x100d8f97c */
    *(uint8_t *)(0x101dbbe75 + 0x2) = 0x62;  /* 0x100d8f988 */
    *(uint8_t *)(0x101dbbe75 + 0x3) = 0x6c;  /* 0x100d8f9b4 */
    *(uint8_t *)(0x101dbbe75 + 0x4) = 0x96;  /* 0x100d8f9d0 */
    *(uint8_t *)(0x101dbbe75 + 0x5) = 0xad;  /* 0x100d8f9e4 */
    *(uint8_t *)(0x101dbbe75 + 0x6) = 0x7f;  /* 0x100d8f9fc */
    *(uint8_t *)(0x101dbbe75 + 0x7) = 0xffffff77;  /* 0x100d8fa08 */
    /* 0x100d8fa18: bfxil w14, w11, #0, #5 */
    *(uint8_t *)(0x101dbbe75 + 0x8) = 0x4c;  /* 0x100d8fa24 */
    *(uint8_t *)(0x101dbbe75 + 0x9) = 0x67;  /* 0x100d8fa30 */
    *(uint8_t *)(0x101dbbe75 + 0xa) = 0xffffff41;  /* 0x100d8fa3c */
    /* 0x100d8fa4c: bfxil w11, w14, #0, #6 */
    *(uint8_t *)(0x101dbbe75 + 0xb) = 0x53;  /* 0x100d8fa58 */
    *(uint8_t *)(0x101dbbe75 + 0xc) = 0x77;  /* 0x100d8fa6c */
    *(uint8_t *)(0x101dbbe75 + 0xd) = 0x0;  /* 0x100d8fa88 */
    *(uint8_t *)(0x101dbbc1c) = 0x54;  /* 0x100d8faa4 */
    *(uint8_t *)(0x101dbbc1c + 0x1) = 0x61;  /* 0x100d8fabc */
    *(uint8_t *)(0x101dbbc1c + 0x2) = 0x62;  /* 0x100d8facc */
    *(uint8_t *)(0x101dbbc1c + 0x3) = 0x48;  /* 0x100d8fadc */
    /* 0x100d8fae4: bfxil w10, w5, #0, #2 */
    *(uint8_t *)(0x101dbbc1c + 0x4) = 0x6d;  /* 0x100d8faec */
    *(uint8_t *)(0x101dbbc1c + 0x5) = 0x76;  /* 0x100d8fafc */
    *(uint8_t *)(0x101dbbc1c + 0x6) = 0xffffff65;  /* 0x100d8fb08 */
    *(uint8_t *)(0x101dbbc1c + 0x7) = 0x72;  /* 0x100d8fb1c */
    *(uint8_t *)(0x101dbbc1c + 0x8) = 0x65;  /* 0x100d8fb38 */
    *(uint8_t *)(0x101dbbc1c + 0x9) = 0x64;  /* 0x100d8fb48 */
    *(uint8_t *)(0x101dbbc1c + 0xa) = 0x0;  /* 0x100d8fb60 */
    *(uint8_t *)(0x101dbbafa) = 0x53;  /* 0x100d8fb78 */
    *(uint8_t *)(0x101dbbafa + 0x1) = 0xeeeeee65;  /* 0x100d8fb84 */
    *(uint8_t *)(0x101dbbafa + 0x2) = 0x70;  /* 0x100d8fba8 */
    *(uint8_t *)(0x101dbbafa + 0x3) = 0x61;  /* 0x100d8fbb4 */
    *(uint8_t *)(0x101dbbafa + 0x4) = 0x22222272;  /* 0x100d8fbc4 */
    *(uint8_t *)(0x101dbbafa + 0x5) = 0x9e;  /* 0x100d8fbe8 */
    *(uint8_t *)(0x101dbbafa + 0x6) = 0x74;  /* 0x100d8fbf4 */
    *(uint8_t *)(0x101dbbafa + 0x7) = 0x6f;  /* 0x100d8fc10 */
    *(uint8_t *)(0x101dbbafa + 0x8) = 0x72;  /* 0x100d8fc20 */
    *(uint8_t *)(0x101dbbafa + 0x9) = 0x0;  /* 0x100d8fc30 */
    *(uint8_t *)(0x101dbbe5c) = 0x54;  /* 0x100d8fc60 */
    *(uint8_t *)(0x101dbbe5c + 0x1) = 0x75;  /* 0x100d8fc80 */
    *(uint8_t *)(0x101dbbe5c + 0x2) = 0x9d;  /* 0x100d8fc9c */
    *(uint8_t *)(0x101dbbe5c + 0x3) = 0x6e;  /* 0x100d8fcb4 */
    *(uint8_t *)(0x101dbbe5c + 0x4) = 0x65;  /* 0x100d8fcc4 */
    *(uint8_t *)(0x101dbbe5c + 0x5) = 0x52;  /* 0x100d8fcd4 */
    *(uint8_t *)(0x101dbbe5c + 0x6) = 0x6f;  /* 0x100d8fce4 */
    *(uint8_t *)(0x101dbbe5c + 0x7) = 0x77;  /* 0x100d8fcf0 */
    *(uint8_t *)(0x101dbbe5c + 0x8) = 0xbd;  /* 0x100d8fd1c */
    *(uint8_t *)(0x101dbbe5c + 0x9) = 0xffffff67;  /* 0x100d8fd28 */
    *(uint8_t *)(0x101dbbe5c + 0xa) = 0x28;  /* 0x100d8fd3c */
    *(uint8_t *)(0x101dbbf40) = 0x4e;  /* 0x100d8fd54 */
    *(uint8_t *)(0x101dbbf40 + 0x1) = 0x61;  /* 0x100d8fd6c */
    *(uint8_t *)(0x101dbbf40 + 0x2) = 0x89;  /* 0x100d8fd90 */
    *(uint8_t *)(0x101dbbf40 + 0x3) = 0x57;  /* 0x100d8fdac */
    *(uint8_t *)(0x101dbbf40 + 0x4) = 0x69;  /* 0x100d8fdc4 */
    *(uint8_t *)(0x101dbbf40 + 0x5) = 0x7e;  /* 0x100d8fddc */
    *(uint8_t *)(0x101dbbf40 + 0x6) = 0x64;  /* 0x100d8fdec */
    *(uint8_t *)(0x101dbbf40 + 0x7) = 0x6f;  /* 0x100d8fdfc */
    *(uint8_t *)(0x101dbbf40 + 0x8) = 0x77;  /* 0x100d8fe08 */
    *(uint8_t *)(0x101dbbf40 + 0x9) = 0x69;  /* 0x100d8fe18 */
    *(uint8_t *)(0x101dbbf40 + 0xa) = 0x91;  /* 0x100d8fe34 */
    *(uint8_t *)(0x101dbbf40 + 0xb) = 0x67;  /* 0x100d8fe44 */
    *(uint8_t *)(0x101dbbf40 + 0xc) = 0x69;  /* 0x100d8fe58 */
    *(uint8_t *)(0x101dbbf40 + 0xd) = 0x69;  /* 0x100d8fe6c */
    *(uint8_t *)(0x101dbbf40 + 0xe) = 0x67;  /* 0x100d8fe90 */
    *(uint8_t *)(0x101dbbf40 + 0xf) = 0x68;  /* 0x100d8fe9c */
    *(uint8_t *)(0x101dbbf40 + 0x10) = 0x7f;  /* 0x100d8feb4 */
    *(uint8_t *)(0x101dbbf40 + 0x11) = 0x69;  /* 0x100d8fed0 */
    *(uint8_t *)(0x101dbbf40 + 0x12) = 0x67;  /* 0x100d8fee0 */
    *(uint8_t *)(0x101dbbf40 + 0x13) = 0x68;  /* 0x100d8fef0 */
    *(uint8_t *)(0x101dbbf40 + 0x14) = 0x74;  /* 0x100d8ff00 */
    *(uint8_t *)(0x101dbbf40 + 0x15) = 0x0;  /* 0x100d8ff0c */
    *(uint8_t *)(0x101dbbc3b) = 0x54;  /* 0x100d8ff30 */
    *(uint8_t *)(0x101dbbc3b + 0x1) = 0x77;  /* 0x100d8ff44 */
    *(uint8_t *)(0x101dbbc3b + 0x2) = 0x62;  /* 0x100d8ff58 */
    *(uint8_t *)(0x101dbbc3b + 0x3) = 0x77;  /* 0x100d8ff70 */
    *(uint8_t *)(0x101dbbc3b + 0x4) = 0x1b;  /* 0x100d8ff8c */
    *(uint8_t *)(0x101dbbc3b + 0x5) = 0x6c;  /* 0x100d8ffa4 */
    *(uint8_t *)(0x101dbbc3b + 0x6) = 0x65;  /* 0x100d8ffb0 */
    *(uint8_t *)(0x101dbbc3b + 0x7) = 0x77;  /* 0x100d8ffc8 */
    *(uint8_t *)(0x101dbbc3b + 0x8) = 0x74;  /* 0x100d8ffe8 */
    *(uint8_t *)(0x101dbbc3b + 0x9) = 0x65;  /* 0x100d90004 */
    *(uint8_t *)(0x101dbbc3b + 0xa) = 0x6f;  /* 0x100d90018 */
    *(uint8_t *)(0x101dbbc3b + 0xb) = 0x0;  /* 0x100d90024 */
    *(uint8_t *)(0x101dbbb30) = 0x53;  /* 0x100d90044 */
    *(uint8_t *)(0x101dbbb30 + 0x1) = 0x65;  /* 0x100d90054 */
    *(uint8_t *)(0x101dbbb30 + 0x2) = 0xffffff07;  /* 0x100d90078 */
    *(uint8_t *)(0x101dbbb30 + 0x3) = 0x61;  /* 0x100d90084 */
    /* 0x100d90090: bfxil w11, w21, #0, #5 */
    *(uint8_t *)(0x101dbbb30 + 0x4) = 0x6d;  /* 0x100d90094 */
    *(uint8_t *)(0x101dbbb30 + 0x5) = 0x9e;  /* 0x100d900a4 */
    *(uint8_t *)(0x101dbbb30 + 0x6) = 0x74;  /* 0x100d900b4 */
    *(uint8_t *)(0x101dbbb30 + 0x7) = 0x6f;  /* 0x100d900c4 */
    *(uint8_t *)(0x101dbbb30 + 0x8) = 0xffffffffffffffff;  /* 0x100d900d8 */
    *(uint8_t *)(0x101dbbb30 + 0x9) = 0x48;  /* 0x100d900f0 */
    *(uint8_t *)(0x101dbbb30 + 0xa) = 0x6f;  /* 0x100d900fc */
    *(uint8_t *)(0x101dbbb30 + 0xb) = 0xffffff76;  /* 0x100d90108 */
    *(uint8_t *)(0x101dbbb30 + 0xc) = 0x84;  /* 0x100d90120 */
    *(uint8_t *)(0x101dbbb30 + 0xd) = 0xb3;  /* 0x100d90138 */
    *(uint8_t *)(0x101dbbb30 + 0xe) = 0x65;  /* 0x100d90144 */
    *(uint8_t *)(0x101dbbb30 + 0xf) = 0x7c;  /* 0x100d9015c */
    *(uint8_t *)(0x101dbbb30 + 0x10) = 0x26;  /* 0x100d90174 */
    *(uint8_t *)(0x101dbc0d3) = 0x54;  /* 0x100d90194 */
    *(uint8_t *)(0x101dbc0d3 + 0x1) = 0x6d;  /* 0x100d901a8 */
    *(uint8_t *)(0x101dbc0d3 + 0x2) = 0xffffff74;  /* 0x100d901b4 */
    *(uint8_t *)(0x101dbc0d3 + 0x3) = 0x6c;  /* 0x100d901d0 */
    *(uint8_t *)(0x101dbc0d3 + 0x4) = 0x65;  /* 0x100d901e4 */
    *(uint8_t *)(0x101dbc0d3 + 0x5) = 0xf9;  /* 0x100d901fc */
    *(uint8_t *)(0x101dbc0d3 + 0x6) = 0x67;  /* 0x100d9021c */
    *(uint8_t *)(0x101dbc0d3 + 0x7) = 0xbe;  /* 0x100d9022c */
    *(uint8_t *)(0x101dbc0d3 + 0x8) = 0x6f;  /* 0x100d90244 */
    *(uint8_t *)(0x101dbc0d3 + 0x9) = 0x7c;  /* 0x100d90264 */
    *(uint8_t *)(0x101dbc0d3 + 0xa) = 0x69;  /* 0x100d90270 */
    *(uint8_t *)(0x101dbc0d3 + 0xb) = 0xffffff76;  /* 0x100d9029c */
    *(uint8_t *)(0x101dbc0d3 + 0xc) = 0x65;  /* 0x100d902ac */
    *(uint8_t *)(0x101dbc0d3 + 0xd) = 0x0;  /* 0x100d902bc */
    *(uint8_t *)(0x101dbbdc3) = 0xab;  /* 0x100d902d0 */
    *(uint8_t *)(0x101dbbdc3 + 0x1) = 0x61;  /* 0x100d902e0 */
    *(uint8_t *)(0x101dbbdc3 + 0x2) = 0x6e;  /* 0x100d902f8 */
    *(uint8_t *)(0x101dbbdc3 + 0x3) = 0x6c;  /* 0x100d90304 */
    *(uint8_t *)(0x101dbbdc3 + 0x4) = 0x65;  /* 0x100d90314 */
    *(uint8_t *)(0x101dbbdc3 + 0x5) = 0x48;  /* 0x100d90320 */
    *(uint8_t *)(0x101dbbdc3 + 0x6) = 0x65;  /* 0x100d9033c */
    *(uint8_t *)(0x101dbbdc3 + 0x7) = 0x7d;  /* 0x100d90350 */
    *(uint8_t *)(0x101dbbdc3 + 0x8) = 0x67;  /* 0x100d90364 */
    *(uint8_t *)(0x101dbbdc3 + 0x9) = 0x65;  /* 0x100d90374 */
    *(uint8_t *)(0x101dbbdc3 + 0xa) = 0x72;  /* 0x100d9038c */
    *(uint8_t *)(0x101dbbdc3 + 0xb) = 0x42;  /* 0x100d903ac */
    *(uint8_t *)(0x101dbbdc3 + 0xc) = 0x67;  /* 0x100d903c0 */
    *(uint8_t *)(0x101dbbdc3 + 0xd) = 0x0;  /* 0x100d903d4 */
    *(uint8_t *)(0x101dbbd24) = 0xffffff50;  /* 0x100d903f0 */
    *(uint8_t *)(0x101dbbd24 + 0x1) = 0x6c;  /* 0x100d90408 */
    *(uint8_t *)(0x101dbbd24 + 0x2) = 0x6f;  /* 0x100d90420 */
    *(uint8_t *)(0x101dbbd24 + 0x3) = 0x74;  /* 0x100d90430 */
    /* 0x100d9043c: bfxil w15, w6, #0, #2 */
    *(uint8_t *)(0x101dbbd24 + 0x4) = 0x4f;  /* 0x100d90440 */
    *(uint8_t *)(0x101dbbd24 + 0x5) = 0x69;  /* 0x100d9044c */
    *(uint8_t *)(0x101dbbd24 + 0x6) = 0x6e;  /* 0x100d9045c */
    *(uint8_t *)(0x101dbbd24 + 0x7) = 0x65;  /* 0x100d9046c */
    *(uint8_t *)(0x101dbbd24 + 0x8) = 0x73;  /* 0x100d90478 */
    *(uint8_t *)(0x101dbbd24 + 0x9) = 0x0;  /* 0x100d90488 */
    *(uint8_t *)(0x101dbc203) = 0x53;  /* 0x100d904ac */
    *(uint8_t *)(0x101dbc203 + 0x1) = 0x6c;  /* 0x100d904c4 */
    *(uint8_t *)(0x101dbc203 + 0x2) = 0x96;  /* 0x100d904d8 */
    *(uint8_t *)(0x101dbc203 + 0x3) = 0x64;  /* 0x100d904e8 */
    *(uint8_t *)(0x101dbc203 + 0x4) = 0x65;  /* 0x100d904f4 */
    *(uint8_t *)(0x101dbc203 + 0x5) = 0x72;  /* 0x100d90504 */
    *(uint8_t *)(0x101dbc203 + 0x6) = 0x57;  /* 0x100d9051c */
    *(uint8_t *)(0x101dbc203 + 0x7) = 0x72;  /* 0x100d9052c */
    *(uint8_t *)(0x101dbc203 + 0x8) = 0x61;  /* 0x100d9053c */
    *(uint8_t *)(0x101dbc203 + 0x9) = 0x62;  /* 0x100d90568 */
    *(uint8_t *)(0x101dbc203 + 0xa) = 0x0;  /* 0x100d90578 */
    *(uint8_t *)(0x101dbbd6f) = 0x50;  /* 0x100d90590 */
    *(uint8_t *)(0x101dbbd6f + 0x1) = 0x6c;  /* 0x100d905ac */
    *(uint8_t *)(0x101dbbd6f + 0x2) = 0x90;  /* 0x100d905b8 */
    *(uint8_t *)(0x101dbbd6f + 0x3) = 0x74;  /* 0x100d905c8 */
    *(uint8_t *)(0x101dbbd6f + 0x4) = 0x48;  /* 0x100d905e4 */
    *(uint8_t *)(0x101dbbd6f + 0x5) = 0x69;  /* 0x100d90600 */
    *(uint8_t *)(0x101dbbd6f + 0x6) = 0x8c;  /* 0x100d90610 */
    *(uint8_t *)(0x101dbbd6f + 0x7) = 0x74;  /* 0x100d90620 */
    *(uint8_t *)(0x101dbbd6f + 0x8) = 0x6f;  /* 0x100d90634 */
    *(uint8_t *)(0x101dbbd6f + 0x9) = 0x67;  /* 0x100d90644 */
    *(uint8_t *)(0x101dbbd6f + 0xa) = 0x72;  /* 0x100d9065c */
    *(uint8_t *)(0x101dbbd6f + 0xb) = 0x61;  /* 0x100d9066c */
    *(uint8_t *)(0x101dbbd6f + 0xc) = 0x6d;  /* 0x100d90680 */
    *(uint8_t *)(0x101dbbd6f + 0xd) = 0x0;  /* 0x100d90690 */
    *(uint8_t *)(0x101dbbc8e) = 0x54;  /* 0x100d906b0 */
    *(uint8_t *)(0x101dbbc8e + 0x1) = 0x61;  /* 0x100d906bc */
    *(uint8_t *)(0x101dbbc8e + 0x2) = 0x62;  /* 0x100d906cc */
    *(uint8_t *)(0x101dbbc8e + 0x3) = 0x44;  /* 0x100d906e0 */
    *(uint8_t *)(0x101dbbc8e + 0x4) = 0x69;  /* 0x100d906f4 */
    *(uint8_t *)(0x101dbbc8e + 0x5) = 0x6d;  /* 0x100d90700 */
    *(uint8_t *)(0x101dbbc8e + 0x6) = 0xffffff6d;  /* 0x100d90714 */
    *(uint8_t *)(0x101dbbc8e + 0x7) = 0x65;  /* 0x100d90730 */
    *(uint8_t *)(0x101dbbc8e + 0x8) = 0x64;  /* 0x100d90740 */
    *(uint8_t *)(0x101dbbc8e + 0x9) = 0x0;  /* 0x100d90750 */
    *(uint8_t *)(0x101dbbc70) = 0x54;  /* 0x100d90784 */
    *(uint8_t *)(0x101dbbc70 + 0x1) = 0x61;  /* 0x100d90794 */
    *(uint8_t *)(0x101dbbc70 + 0x2) = 0x9d;  /* 0x100d907b4 */
    *(uint8_t *)(0x101dbbc70 + 0x3) = 0x53;  /* 0x100d907cc */
    *(uint8_t *)(0x101dbbc70 + 0x4) = 0x65;  /* 0x100d907d8 */
    *(uint8_t *)(0x101dbbc70 + 0x5) = 0x6c;  /* 0x100d907e4 */
    *(uint8_t *)(0x101dbbc70 + 0x6) = 0x65;  /* 0x100d907fc */
    *(uint8_t *)(0x101dbbc70 + 0x7) = 0x9c;  /* 0x100d90814 */
    *(uint8_t *)(0x101dbbc70 + 0x8) = 0x74;  /* 0x100d90820 */
    *(uint8_t *)(0x101dbbc70 + 0x9) = 0x65;  /* 0x100d90830 */
    *(uint8_t *)(0x101dbbc70 + 0xa) = 0x77;  /* 0x100d90844 */
    *(uint8_t *)(0x101dbbc70 + 0xb) = 0x4f;  /* 0x100d90850 */
    *(uint8_t *)(0x101dbbc70 + 0xc) = 0x76;  /* 0x100d90860 */
    *(uint8_t *)(0x101dbbc70 + 0xd) = 0x65;  /* 0x100d9086c */
    *(uint8_t *)(0x101dbbc70 + 0xe) = 0x55555572;  /* 0x100d90878 */
    *(uint8_t *)(0x101dbbc70 + 0xf) = 0xffffff6c;  /* 0x100d90890 */
    *(uint8_t *)(0x101dbbc70 + 0x10) = 0x69;  /* 0x100d908a0 */
    *(uint8_t *)(0x101dbbc70 + 0x11) = 0x6e;  /* 0x100d908b0 */
    *(uint8_t *)(0x101dbbc70 + 0x12) = 0x7b;  /* 0x100d908cc */
    *(uint8_t *)(0x101dbbc70 + 0x13) = 0xffffff00;  /* 0x100d908d8 */
    *(uint8_t *)(0x101dbc1ee) = 0x43;  /* 0x100d90908 */
    *(uint8_t *)(0x101dbc1ee + 0x1) = 0x55555568;  /* 0x100d9092c */
    *(uint8_t *)(0x101dbc1ee + 0x2) = 0x7d;  /* 0x100d90940 */
    *(uint8_t *)(0x101dbc1ee + 0x3) = 0x9c;  /* 0x100d90958 */
    *(uint8_t *)(0x101dbc1ee + 0x4) = 0x6b;  /* 0x100d90968 */
    *(uint8_t *)(0x101dbc1ee + 0x5) = 0xa3;  /* 0x100d90980 */
    *(uint8_t *)(0x101dbc1ee + 0x6) = 0x61;  /* 0x100d90990 */
    *(uint8_t *)(0x101dbc1ee + 0x7) = 0x72;  /* 0x100d909b0 */
    *(uint8_t *)(0x101dbc1ee + 0x8) = 0x6b;  /* 0x100d909cc */
    *(uint8_t *)(0x101dbc1ee + 0x9) = 0x0;  /* 0x100d909e0 */
    *(uint8_t *)(0x101dbc0bd) = 0x5c;  /* 0x100d909f8 */
    *(uint8_t *)(0x101dbc0bd + 0x1) = 0x69;  /* 0x100d90a24 */
    *(uint8_t *)(0x101dbc0bd + 0x2) = 0xbbbbbb74;  /* 0x100d90a30 */
    *(uint8_t *)(0x101dbc0bd + 0x3) = 0x6e;  /* 0x100d90a44 */
    *(uint8_t *)(0x101dbc0bd + 0x4) = 0x9a;  /* 0x100d90a54 */
    *(uint8_t *)(0x101dbc0bd + 0x5) = 0x42;  /* 0x100d90a74 */
    *(uint8_t *)(0x101dbc0bd + 0x6) = 0x67;  /* 0x100d90a8c */
    *(uint8_t *)(0x101dbc0bd + 0x7) = 0x87;  /* 0x100d90aa0 */
    *(uint8_t *)(0x101dbc04a) = 0x42;  /* 0x100d90ab8 */
    *(uint8_t *)(0x101dbc04a + 0x1) = 0x6f;  /* 0x100d90ad0 */
    *(uint8_t *)(0x101dbc04a + 0x2) = 0x72;  /* 0x100d90aec */
    *(uint8_t *)(0x101dbc04a + 0x3) = 0x64;  /* 0x100d90af8 */
    *(uint8_t *)(0x101dbc04a + 0x4) = 0x65;  /* 0x100d90b14 */
    *(uint8_t *)(0x101dbc04a + 0x5) = 0xfd;  /* 0x100d90b2c */
    *(uint8_t *)(0x101dbc04a + 0x6) = 0xbbbbbb00;  /* 0x100d90b48 */
    *(uint8_t *)(0x101dbbda0) = 0x50;  /* 0x100d90b54 */
    *(uint8_t *)(0x101dbbda0 + 0x1) = 0x6c;  /* 0x100d90b60 */
    *(uint8_t *)(0x101dbbda0 + 0x2) = 0x6f;  /* 0x100d90b78 */
    *(uint8_t *)(0x101dbbda0 + 0x3) = 0x7f;  /* 0x100d90b98 */
    *(uint8_t *)(0x101dbbda0 + 0x4) = 0xb4;  /* 0x100d90bb4 */
    *(uint8_t *)(0x101dbbda0 + 0x5) = 0x69;  /* 0x100d90bc4 */
    *(uint8_t *)(0x101dbbda0 + 0x6) = 0x73;  /* 0x100d90bd0 */
    *(uint8_t *)(0x101dbbda0 + 0x7) = 0x74;  /* 0x100d90bf0 */
    *(uint8_t *)(0x101dbbda0 + 0x8) = 0xeeeeee6f;  /* 0x100d90c04 */
    *(uint8_t *)(0x101dbbda0 + 0x9) = 0xffffff67;  /* 0x100d90c10 */
    *(uint8_t *)(0x101dbbda0 + 0xa) = 0x72;  /* 0x100d90c1c */
    *(uint8_t *)(0x101dbbda0 + 0xb) = 0x61;  /* 0x100d90c2c */
    *(uint8_t *)(0x101dbbda0 + 0xc) = 0x7f;  /* 0x100d90c44 */
    *(uint8_t *)(0x101dbbda0 + 0xd) = 0x7c;  /* 0x100d90c58 */
    *(uint8_t *)(0x101dbbda0 + 0xe) = 0x7f;  /* 0x100d90c6c */
    *(uint8_t *)(0x101dbbda0 + 0xf) = 0x76;  /* 0x100d90c84 */
    *(uint8_t *)(0x101dbbda0 + 0x10) = 0x9a;  /* 0x100d90ca0 */
    *(uint8_t *)(0x101dbbda0 + 0x11) = 0x72;  /* 0x100d90cac */
    *(uint8_t *)(0x101dbbda0 + 0x12) = 0x65;  /* 0x100d90cbc */
    *(uint8_t *)(0x101dbbda0 + 0x13) = 0x64;  /* 0x100d90ccc */
    *(uint8_t *)(0x101dbbda0 + 0x14) = 0x0;  /* 0x100d90ce8 */
    *(uint8_t *)(0x101dbbe40) = 0x54;  /* 0x100d90d08 */
    *(uint8_t *)(0x101dbbe40 + 0x1) = 0x61;  /* 0x100d90d14 */
    *(uint8_t *)(0x101dbbe40 + 0x2) = 0x62;  /* 0x100d90d20 */
    *(uint8_t *)(0x101dbbe40 + 0x3) = 0x6c;  /* 0x100d90d30 */
    *(uint8_t *)(0x101dbbe40 + 0x4) = 0x9d;  /* 0x100d90d4c */
    *(uint8_t *)(0x101dbbe40 + 0x5) = 0x42;  /* 0x100d90d5c */
    *(uint8_t *)(0x101dbbe40 + 0x6) = 0x6f;  /* 0x100d90d68 */
    *(uint8_t *)(0x101dbbe40 + 0x7) = 0xffffffffffffffff;  /* 0x100d90d7c */
    *(uint8_t *)(0x101dbbe40 + 0x8) = 0x64;  /* 0x100d90d94 */
    *(uint8_t *)(0x101dbbe40 + 0x9) = 0x7d;  /* 0x100d90da8 */
    *(uint8_t *)(0x101dbbe40 + 0xa) = 0xc9;  /* 0x100d90db8 */
    *(uint8_t *)(0x101dbbe40 + 0xb) = 0x4c;  /* 0x100d90dc8 */
    *(uint8_t *)(0x101dbbe40 + 0xc) = 0x69;  /* 0x100d90de8 */
    *(uint8_t *)(0x101dbbe40 + 0xd) = 0x67;  /* 0x100d90df4 */
    *(uint8_t *)(0x101dbbe40 + 0xe) = 0x68;  /* 0x100d90e00 */
    *(uint8_t *)(0x101dbbe40 + 0xf) = 0x66666674;  /* 0x100d90e0c */
    *(uint8_t *)(0x101dbbe40 + 0x10) = 0x0;  /* 0x100d90e18 */
    *(uint8_t *)(0x101dbbf80) = 0x4e;  /* 0x100d90e38 */
    *(uint8_t *)(0x101dbbf80 + 0x1) = 0x61;  /* 0x100d90e48 */
    *(uint8_t *)(0x101dbbf80 + 0x2) = 0x76;  /* 0x100d90e58 */
    *(uint8_t *)(0x101dbbf80 + 0x3) = 0x57;  /* 0x100d90e68 */
    *(uint8_t *)(0x101dbbf80 + 0x4) = 0x69;  /* 0x100d90e78 */
    *(uint8_t *)(0x101dbbf80 + 0x5) = 0x6e;  /* 0x100d90e88 */
    *(uint8_t *)(0x101dbbf80 + 0x6) = 0x64;  /* 0x100d90ea0 */
    *(uint8_t *)(0x101dbbf80 + 0x7) = 0x6f;  /* 0x100d90eac */
    *(uint8_t *)(0x101dbbf80 + 0x8) = 0x88;  /* 0x100d90ec0 */
    *(uint8_t *)(0x101dbbf80 + 0x9) = 0x69;  /* 0x100d90ecc */
    *(uint8_t *)(0x101dbbf80 + 0xa) = 0x7f;  /* 0x100d90ee4 */
    *(uint8_t *)(0x101dbbf80 + 0xb) = 0x67;  /* 0x100d90ef8 */
    /* 0x100d90f00: bfxil w11, w14, #0, #3 */
    *(uint8_t *)(0x101dbbf80 + 0xc) = 0x42;  /* 0x100d90f0c */
    *(uint8_t *)(0x101dbbf80 + 0xd) = 0x69;  /* 0x100d90f18 */
    *(uint8_t *)(0x101dbbf80 + 0xe) = 0x6d;  /* 0x100d90f30 */
    *(uint8_t *)(0x101dbbf80 + 0xf) = 0xffffff42;  /* 0x100d90f3c */
    *(uint8_t *)(0x101dbbf80 + 0x10) = 0x67;  /* 0x100d90f48 */
    *(uint8_t *)(0x101dbbf80 + 0x11) = 0x0;  /* 0x100d90f58 */
    *(uint8_t *)(0x101dbbbe0) = 0x52;  /* 0x100d90f78 */
    *(uint8_t *)(0x101dbbbe0 + 0x1) = 0xcccccc65;  /* 0x100d90f84 */
    *(uint8_t *)(0x101dbbbe0 + 0x2) = 0x73;  /* 0x100d90f94 */
    *(uint8_t *)(0x101dbbbe0 + 0x3) = 0x6f;  /* 0x100d90fac */
    *(uint8_t *)(0x101dbbbe0 + 0x4) = 0x7a;  /* 0x100d90fbc */
    *(uint8_t *)(0x101dbbbe0 + 0x5) = 0x65;  /* 0x100d90fe0 */
    *(uint8_t *)(0x101dbbbe0 + 0x6) = 0x47;  /* 0x100d90ff4 */
    *(uint8_t *)(0x101dbbbe0 + 0x7) = 0x72;  /* 0x100d91008 */
    *(uint8_t *)(0x101dbbbe0 + 0x8) = 0x6d;  /* 0x100d9101c */
    *(uint8_t *)(0x101dbbbe0 + 0x9) = 0x70;  /* 0x100d9102c */
    *(uint8_t *)(0x101dbbbe0 + 0xa) = 0x41;  /* 0x100d91048 */
    *(uint8_t *)(0x101dbbbe0 + 0xb) = 0x7b;  /* 0x100d91060 */
    *(uint8_t *)(0x101dbbbe0 + 0xc) = 0x70;  /* 0x100d91078 */
    *(uint8_t *)(0x101dbbbe0 + 0xd) = 0x79;  /* 0x100d9108c */
    *(uint8_t *)(0x101dbbbe0 + 0xe) = 0xaaaaaa76;  /* 0x100d91098 */
    *(uint8_t *)(0x101dbbbe0 + 0xf) = 0x7b;  /* 0x100d910cc */
    *(uint8_t *)(0x101dbbbe0 + 0x10) = 0x0;  /* 0x100d910e8 */
    *(uint8_t *)(0x101dbbc01) = 0x49;  /* 0x100d910f8 */
    *(uint8_t *)(0x101dbbc01 + 0x1) = 0x6e;  /* 0x100d91104 */
    *(uint8_t *)(0x101dbbc01 + 0x2) = 0x8f;  /* 0x100d91120 */
    *(uint8_t *)(0x101dbbc01 + 0x3) = 0x75;  /* 0x100d91130 */
    *(uint8_t *)(0x101dbbc01 + 0x4) = 0x74;  /* 0x100d91140 */
    *(uint8_t *)(0x101dbbc01 + 0x5) = 0x54;  /* 0x100d9114c */
    *(uint8_t *)(0x101dbbc01 + 0x6) = 0x65;  /* 0x100d91168 */
    *(uint8_t *)(0x101dbbc01 + 0x7) = 0x78;  /* 0x100d9117c */
    *(uint8_t *)(0x101dbbc01 + 0x8) = 0x74;  /* 0x100d91198 */
    *(uint8_t *)(0x101dbbc01 + 0x9) = 0x43;  /* 0x100d911ac */
    *(uint8_t *)(0x101dbbc01 + 0xa) = 0xffffff75;  /* 0x100d911b8 */
    *(uint8_t *)(0x101dbbc01 + 0xb) = 0x8d;  /* 0x100d911d4 */
    *(uint8_t *)(0x101dbbc01 + 0xc) = 0x73;  /* 0x100d911f0 */
    *(uint8_t *)(0x101dbbc01 + 0xd) = 0x7f;  /* 0x100d91204 */
    *(uint8_t *)(0x101dbbc01 + 0xe) = 0x7b;  /* 0x100d9121c */
    *(uint8_t *)(0x101dbbc01 + 0xf) = 0x0;  /* 0x100d9122c */
    *(uint8_t *)(0x101dbc073) = 0x46;  /* 0x100d91254 */
    *(uint8_t *)(0x101dbc073 + 0x1) = 0x72;  /* 0x100d91260 */
    *(uint8_t *)(0x101dbc073 + 0x2) = 0x7f;  /* 0x100d91274 */
    *(uint8_t *)(0x101dbc073 + 0x3) = 0x7f;  /* 0x100d91294 */
    *(uint8_t *)(0x101dbc073 + 0x4) = 0x65;  /* 0x100d912b0 */
    *(uint8_t *)(0x101dbc073 + 0x5) = 0xbd;  /* 0x100d912c4 */
    *(uint8_t *)(0x101dbc073 + 0x6) = 0x67;  /* 0x100d912f0 */
    *(uint8_t *)(0x101dbc073 + 0x7) = 0x0;  /* 0x100d91308 */
    *(uint8_t *)(0x101dbbba0) = 0x52;  /* 0x100d9131c */
    *(uint8_t *)(0x101dbbba0 + 0x1) = 0x9a;  /* 0x100d91338 */
    *(uint8_t *)(0x101dbbba0 + 0x2) = 0xffffff73;  /* 0x100d91344 */
    *(uint8_t *)(0x101dbbba0 + 0x3) = 0x69;  /* 0x100d91354 */
    *(uint8_t *)(0x101dbbba0 + 0x4) = 0x7a;  /* 0x100d91364 */
    *(uint8_t *)(0x101dbbba0 + 0x5) = 0x65;  /* 0x100d91370 */
    *(uint8_t *)(0x101dbbba0 + 0x6) = 0xb8;  /* 0x100d9138c */
    *(uint8_t *)(0x101dbbba0 + 0x7) = 0x72;  /* 0x100d9139c */
    *(uint8_t *)(0x101dbbba0 + 0x8) = 0x69;  /* 0x100d913ac */
    *(uint8_t *)(0x101dbbba0 + 0x9) = 0x70;  /* 0x100d913c4 */
    *(uint8_t *)(0x101dbbba0 + 0xa) = 0x48;  /* 0x100d913d0 */
    /* 0x100d913e0: bfxil w16, w14, #0, #1 */
    *(uint8_t *)(0x101dbbba0 + 0xb) = 0x6f;  /* 0x100d913ec */
    *(uint8_t *)(0x101dbbba0 + 0xc) = 0x76;  /* 0x100d91400 */
    *(uint8_t *)(0x101dbbba0 + 0xd) = 0x65;  /* 0x100d9140c */
    *(uint8_t *)(0x101dbbba0 + 0xe) = 0x72;  /* 0x100d91428 */
    *(uint8_t *)(0x101dbbba0 + 0xf) = 0x65;  /* 0x100d91454 */
    *(uint8_t *)(0x101dbbba0 + 0x10) = 0x64;  /* 0x100d91464 */
    *(uint8_t *)(0x101dbbba0 + 0x11) = 0x0;  /* 0x100d91470 */
    *(uint8_t *)(0x101dbbd00) = 0x57;  /* 0x100d91484 */
    *(uint8_t *)(0x101dbbd00 + 0x1) = 0x61;  /* 0x100d914a0 */
    *(uint8_t *)(0x101dbbd00 + 0x2) = 0x62;  /* 0x100d914ac */
    *(uint8_t *)(0x101dbbd00 + 0x3) = 0x44;  /* 0x100d914bc */
    *(uint8_t *)(0x101dbbd00 + 0x4) = 0x69;  /* 0x100d914c8 */
    *(uint8_t *)(0x101dbbd00 + 0x5) = 0x6d;  /* 0x100d914d8 */
    *(uint8_t *)(0x101dbbd00 + 0x6) = 0x6d;  /* 0x100d914f0 */
    *(uint8_t *)(0x101dbbd00 + 0x7) = 0xffffff65;  /* 0x100d914fc */
    *(uint8_t *)(0x101dbbd00 + 0x8) = 0x64;  /* 0x100d9150c */
    *(uint8_t *)(0x101dbbd00 + 0x9) = 0x53;  /* 0x100d91528 */
    *(uint8_t *)(0x101dbbd00 + 0xa) = 0x65;  /* 0x100d91534 */
    *(uint8_t *)(0x101dbbd00 + 0xb) = 0x6c;  /* 0x100d91550 */
    *(uint8_t *)(0x101dbbd00 + 0xc) = 0x65;  /* 0x100d9155c */
    /* 0x100d91568: bfxil w13, w12, #0, #7 */
    *(uint8_t *)(0x101dbbd00 + 0xd) = 0x59;  /* 0x100d91574 */
    *(uint8_t *)(0x101dbbd00 + 0xe) = 0x77;  /* 0x100d91588 */
    *(uint8_t *)(0x101dbbd00 + 0xf) = 0x6d;  /* 0x100d915a0 */
    /* 0x100d915ac: bfxil w12, w13, #0, #3 */
    *(uint8_t *)(0x101dbbd00 + 0x10) = 0x63;  /* 0x100d915b0 */
    *(uint8_t *)(0x101dbbd00 + 0x11) = 0x7f;  /* 0x100d915c4 */
    *(uint8_t *)(0x101dbbd00 + 0x12) = 0x76;  /* 0x100d915d0 */
    *(uint8_t *)(0x101dbbd00 + 0x13) = 0x77;  /* 0x100d915e8 */
    *(uint8_t *)(0x101dbbd00 + 0x14) = 0x72;  /* 0x100d915f4 */
    *(uint8_t *)(0x101dbbd00 + 0x15) = 0x6c;  /* 0x100d91610 */
    *(uint8_t *)(0x101dbbd00 + 0x16) = 0x69;  /* 0x100d91624 */
    *(uint8_t *)(0x101dbbd00 + 0x17) = 0x6e;  /* 0x100d91630 */
    *(uint8_t *)(0x101dbbd00 + 0x18) = 0x65;  /* 0x100d9163c */
    *(uint8_t *)(0x101dbbd00 + 0x19) = 0x0;  /* 0x100d9164c */
    *(uint8_t *)(0x101dbc28c) = 0x48;  /* 0x100d91668 */
    *(uint8_t *)(0x101dbc28c + 0x1) = 0x9a;  /* 0x100d91684 */
    *(uint8_t *)(0x101dbc28c + 0x2) = 0x61;  /* 0x100d916a0 */
    *(uint8_t *)(0x101dbc28c + 0x3) = 0x9b;  /* 0x100d916b8 */
    *(uint8_t *)(0x101dbc28c + 0x4) = 0x65;  /* 0x100d916c8 */
    *(uint8_t *)(0x101dbc28c + 0x5) = 0x72;  /* 0x100d916d4 */
    *(uint8_t *)(0x101dbc28c + 0x6) = 0x0;  /* 0x100d916e4 */
    *(uint8_t *)(0x101dbbc2b) = 0x54;  /* 0x100d91704 */
    *(uint8_t *)(0x101dbbc2b + 0x1) = 0x61;  /* 0x100d91710 */
    *(uint8_t *)(0x101dbbc2b + 0x2) = 0x62;  /* 0x100d91724 */
    *(uint8_t *)(0x101dbbc2b + 0x3) = 0x66;  /* 0x100d9173c */
    *(uint8_t *)(0x101dbbb6c) = 0x76;  /* 0x100d9176c */
    *(uint8_t *)(0x101dbbb6c + 0x1) = 0x65;  /* 0x100d9177c */
    *(uint8_t *)(0x101dbbb6c + 0x2) = 0x77;  /* 0x100d91794 */
    *(uint8_t *)(0x101dbbb6c + 0x3) = 0x69;  /* 0x100d917a4 */
    *(uint8_t *)(0x101dbbb6c + 0x4) = 0x7a;  /* 0x100d917b0 */
    *(uint8_t *)(0x101dbbb6c + 0x5) = 0x65;  /* 0x100d917c0 */
    *(uint8_t *)(0x101dbbb6c + 0x6) = 0x47;  /* 0x100d917d0 */
    *(uint8_t *)(0x101dbbb6c + 0x7) = 0x72;  /* 0x100d917e0 */
    *(uint8_t *)(0x101dbbb6c + 0x8) = 0x69;  /* 0x100d917ec */
    *(uint8_t *)(0x101dbbb6c + 0x9) = 0x70;  /* 0x100d91808 */
    *(uint8_t *)(0x101dbbb6c + 0xa) = 0xff;  /* 0x100d91828 */
    *(uint8_t *)(0x101dbbf0b) = 0x4e;  /* 0x100d91844 */
    *(uint8_t *)(0x101dbbf0b + 0x1) = 0x61;  /* 0x100d91854 */
    *(uint8_t *)(0x101dbbf0b + 0x2) = 0x76;  /* 0x100d91864 */
    *(uint8_t *)(0x101dbbf0b + 0x3) = 0x43;  /* 0x100d91874 */
    *(uint8_t *)(0x101dbbf0b + 0x4) = 0x7d;  /* 0x100d91888 */
    *(uint8_t *)(0x101dbbf0b + 0x5) = 0x8d;  /* 0x100d91894 */
    *(uint8_t *)(0x101dbbf0b + 0x6) = 0x73;  /* 0x100d918a0 */
    *(uint8_t *)(0x101dbbf0b + 0x7) = 0x6f;  /* 0x100d918c4 */
    *(uint8_t *)(0x101dbbf0b + 0x8) = 0x72;  /* 0x100d918d4 */
    *(uint8_t *)(0x101dbbf0b + 0x9) = 0x0;  /* 0x100d918e4 */
    *(uint8_t *)(0x101dbbae3) = 0x88888848;  /* 0x100d918f8 */
    *(uint8_t *)(0x101dbbae3 + 0x1) = 0x65;  /* 0x100d91918 */
    *(uint8_t *)(0x101dbbae3 + 0x2) = 0x61;  /* 0x100d91928 */
    *(uint8_t *)(0x101dbbae3 + 0x3) = 0x9b;  /* 0x100d91944 */
    *(uint8_t *)(0x101dbbae3 + 0x4) = 0x9a;  /* 0x100d91958 */
    *(uint8_t *)(0x101dbbae3 + 0x5) = 0x27;  /* 0x100d91974 */
    *(uint8_t *)(0x101dbbae3 + 0x6) = 0x41;  /* 0x100d91990 */
    *(uint8_t *)(0x101dbbae3 + 0x7) = 0x63;  /* 0x100d919ac */
    *(uint8_t *)(0x101dbbae3 + 0x8) = 0x55555574;  /* 0x100d919b8 */
    *(uint8_t *)(0x101dbbae3 + 0x9) = 0x69;  /* 0x100d919c4 */
    *(uint8_t *)(0x101dbbae3 + 0xa) = 0x7e;  /* 0x100d919dc */
    *(uint8_t *)(0x101dbbae3 + 0xb) = 0xffffff65;  /* 0x100d919e8 */
    *(uint8_t *)(0x101dbbae3 + 0xc) = 0x71;  /* 0x100d919fc */
    *(uint8_t *)(0x101dbc12b) = 0xb2;  /* 0x100d91a2c */
    *(uint8_t *)(0x101dbc12b + 0x1) = 0x65;  /* 0x100d91a38 */
    *(uint8_t *)(0x101dbc12b + 0x2) = 0x6e;  /* 0x100d91a48 */
    *(uint8_t *)(0x101dbc12b + 0x3) = 0xb6;  /* 0x100d91a58 */
    *(uint8_t *)(0x101dbc12b + 0x4) = 0xffffff42;  /* 0x100d91a64 */
    *(uint8_t *)(0x101dbc12b + 0x5) = 0x61;  /* 0x100d91a70 */
    *(uint8_t *)(0x101dbc12b + 0x6) = 0x72;  /* 0x100d91a7c */
    *(uint8_t *)(0x101dbc12b + 0x7) = 0x42;  /* 0x100d91aa0 */
    *(uint8_t *)(0x101dbc12b + 0x8) = 0x67;  /* 0x100d91ab0 */
    *(uint8_t *)(0x101dbc12b + 0x9) = 0x5e;  /* 0x100d91ac8 */
    *(uint8_t *)(0x101dbbebd) = 0x54;  /* 0x100d91adc */
    *(uint8_t *)(0x101dbbebd + 0x1) = 0x72;  /* 0x100d91af0 */
    *(uint8_t *)(0x101dbbebd + 0x2) = 0x65;  /* 0x100d91b08 */
    *(uint8_t *)(0x101dbbebd + 0x3) = 0x65;  /* 0x100d91b20 */
    *(uint8_t *)(0x101dbbebd + 0x4) = 0xad;  /* 0x100d91b34 */
    *(uint8_t *)(0x101dbbebd + 0x5) = 0x69;  /* 0x100d91b50 */
    *(uint8_t *)(0x101dbbebd + 0x6) = 0x6e;  /* 0x100d91b60 */
    *(uint8_t *)(0x101dbbebd + 0x7) = 0x65;  /* 0x100d91b70 */
    *(uint8_t *)(0x101dbbebd + 0x8) = 0x73;  /* 0x100d91b80 */
    *(uint8_t *)(0x101dbbebd + 0x9) = 0x0;  /* 0x100d91b9c */
    *(uint8_t *)(0x101dbc1d0) = 0x73;  /* 0x100d91bc0 */
    *(uint8_t *)(0x101dbc1d0 + 0x1) = 0x67;  /* 0x100d91bd8 */
    *(uint8_t *)(0x101dbc1d0 + 0x2) = 0x72;  /* 0x100d91bf8 */
    *(uint8_t *)(0x101dbc1d0 + 0x3) = 0x6f;  /* 0x100d91c04 */
    *(uint8_t *)(0x101dbc1d0 + 0x4) = 0x6c;  /* 0x100d91c14 */
    *(uint8_t *)(0x101dbc1d0 + 0x5) = 0xe4;  /* 0x100d91c2c */
    *(uint8_t *)(0x101dbc1d0 + 0x6) = 0x62;  /* 0x100d91c38 */
    *(uint8_t *)(0x101dbc1d0 + 0x7) = 0x61;  /* 0x100d91c44 */
    *(uint8_t *)(0x101dbc1d0 + 0x8) = 0x7f;  /* 0x100d91c58 */
    *(uint8_t *)(0x101dbc1d0 + 0x9) = 0x47;  /* 0x100d91c74 */
    *(uint8_t *)(0x101dbc1d0 + 0xa) = 0x72;  /* 0x100d91c80 */
    *(uint8_t *)(0x101dbc1d0 + 0xb) = 0x61;  /* 0x100d91c8c */
    *(uint8_t *)(0x101dbc1d0 + 0xc) = 0x62;  /* 0x100d91c98 */
    *(uint8_t *)(0x101dbc1d0 + 0xd) = 0x41;  /* 0x100d91ca4 */
    *(uint8_t *)(0x101dbc1d0 + 0xe) = 0xffffff63;  /* 0x100d91cb0 */
    *(uint8_t *)(0x101dbc1d0 + 0xf) = 0x74;  /* 0x100d91cc0 */
    *(uint8_t *)(0x101dbc1d0 + 0x10) = 0x69;  /* 0x100d91cd0 */
    *(uint8_t *)(0x101dbc1d0 + 0x11) = 0x76;  /* 0x100d91cdc */
    *(uint8_t *)(0x101dbc1d0 + 0x12) = 0x65;  /* 0x100d91ce8 */
    *(uint8_t *)(0x101dbc1d0 + 0x13) = 0xee;  /* 0x100d91d04 */
    *(uint8_t *)(0x101dbbd50) = 0x50;  /* 0x100d91d38 */
    *(uint8_t *)(0x101dbbd50 + 0x1) = 0x6e;  /* 0x100d91d4c */
    *(uint8_t *)(0x101dbbd50 + 0x2) = 0x6f;  /* 0x100d91d5c */
    *(uint8_t *)(0x101dbbd50 + 0x3) = 0x74;  /* 0x100d91d70 */
    *(uint8_t *)(0x101dbbd50 + 0x4) = 0x4c;  /* 0x100d91d9c */
    *(uint8_t *)(0x101dbbd50 + 0x5) = 0x69;  /* 0x100d91db0 */
    *(uint8_t *)(0x101dbbd50 + 0x6) = 0x91;  /* 0x100d91dc0 */
    *(uint8_t *)(0x101dbbd50 + 0x7) = 0x65;  /* 0x100d91dcc */
    *(uint8_t *)(0x101dbbd50 + 0x8) = 0x8c;  /* 0x100d91de8 */
    *(uint8_t *)(0x101dbbd50 + 0x9) = 0x48;  /* 0x100d91e08 */
    *(uint8_t *)(0x101dbbd50 + 0xa) = 0x90;  /* 0x100d91e20 */
    *(uint8_t *)(0x101dbbd50 + 0xb) = 0x76;  /* 0x100d91e40 */
    *(uint8_t *)(0x101dbbd50 + 0xc) = 0x67;  /* 0x100d91e54 */
    *(uint8_t *)(0x101dbbd50 + 0xd) = 0x72;  /* 0x100d91e60 */
    *(uint8_t *)(0x101dbbd50 + 0xe) = 0x67;  /* 0x100d91e74 */
    *(uint8_t *)(0x101dbbd50 + 0xf) = 0x64;  /* 0x100d91e84 */
    *(uint8_t *)(0x101dbbd50 + 0x10) = 0xffffff00;  /* 0x100d91e90 */
    *(uint8_t *)(0x101dbbb51) = 0x35;  /* 0x100d91eb8 */
    *(uint8_t *)(0x101dbbb51 + 0x1) = 0x22222265;  /* 0x100d91ed8 */
    *(uint8_t *)(0x101dbbb51 + 0x2) = 0x70;  /* 0x100d91eec */
    *(uint8_t *)(0x101dbbb51 + 0x3) = 0x9e;  /* 0x100d91efc */
    *(uint8_t *)(0x101dbbb51 + 0x4) = 0x72;  /* 0x100d91f0c */
    *(uint8_t *)(0x101dbbb51 + 0x5) = 0xbbbbbb61;  /* 0x100d91f24 */
    *(uint8_t *)(0x101dbbb51 + 0x6) = 0x76;  /* 0x100d91f3c */
    *(uint8_t *)(0x101dbbb51 + 0x7) = 0x90;  /* 0x100d91f50 */
    *(uint8_t *)(0x101dbbb51 + 0x8) = 0x72;  /* 0x100d91f6c */
    *(uint8_t *)(0x101dbbb51 + 0x9) = 0x41;  /* 0x100d91f7c */
    *(uint8_t *)(0x101dbbb51 + 0xa) = 0xffffff63;  /* 0x100d91f88 */
    *(uint8_t *)(0x101dbbb51 + 0xb) = 0x74;  /* 0x100d91f94 */
    *(uint8_t *)(0x101dbbb51 + 0xc) = 0x7b;  /* 0x100d91fac */
    *(uint8_t *)(0x101dbbb51 + 0xd) = 0x7e;  /* 0x100d91fc4 */
    *(uint8_t *)(0x101dbbb51 + 0xe) = 0x65;  /* 0x100d91fd4 */
    *(uint8_t *)(0x101dbbb51 + 0xf) = 0x0;  /* 0x100d91fe8 */
    *(uint64_t *)(0x10208185c) = 0x1;  /* 0x100d91ff0 */
    /* decoy store removed: slot never read */
    if ((a0 < 0x3b)) goto L_100d92010;  /* 0x100d9200c */
    goto L_100d9203c;  /* 0x100d9200c */
    return (uint64_t)ax_dispatch(0x101933068, a0);  /* 0x100d92038 */
    t1 = sub_101841e9c(ax_dispatch(0x101933068, a0), 0xf4, 0x98, 0x6f, 0xc9, 0xa0);  /* 0x100d9203c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) > t1)) {
        goto L_100d92194;  /* 0x100d920c8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1)) < 0x23)) goto L_100d920f0;  /* 0x100d920ec */
    goto L_100d9210c;  /* 0x100d920ec */
L_100d920f0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1)) == 0x0)) goto L_100d92194;  /* 0x100d92108 */
    goto L_100d92148;  /* 0x100d92108 */
L_100d9210c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dedde8, ((*(uint8_t *)(t1)) == 0x0 ? 1 : 0))) == 0x23)) {
        goto L_100d92148;  /* 0x100d92124 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1 + 0x1)) == 0x23)) goto L_100d92194;  /* 0x100d92144 */
L_100d92148:;
    /* decoy store removed: slot never read */
    if (((t1 + 0x1) == (/* csinv */ 0))) goto L_100d92194;  /* 0x100d92168 */
L_100d9216c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1 + 0x1)) < 0x23)) goto L_100d920f0;  /* 0x100d92190 */
    goto L_100d9210c;  /* 0x100d92190 */
L_100d92194:;
    return (uint64_t)t1 + 0x1;  /* 0x100d92198 */
L_100d8de08:;  /* target 0x100d8de08 was not a block leader */
    /* control continues at the address above */
L_100d91fec:;  /* target 0x100d91fec was not a block leader */
    /* control continues at the address above */
L_100d92010:;  /* target 0x100d92010 was not a block leader */
    /* control continues at the address above */
L_100d9203c:;  /* target 0x100d9203c was not a block leader */
    /* control continues at the address above */
}