/* helpers around 0x100d90000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d9219c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9219c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dede18, a2));  /* table 101dede18, 64 entries */  /* 0x100d92298 */
    return 0;  /* 0x100d92298 */
L_100d9229c:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
        goto L_100d923e0;  /* 0x100d922b4 */
    }
    t1 = (uint64_t)_strlen(a0);  /* 0x100d922bc */
    /* decoy store removed: slot never read */
    if (((a0 + t1) == a0)) goto L_100d9247c;  /* 0x100d922dc */
    goto L_100d923fc;  /* 0x100d922dc */
L_100d922e0:;
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) > a0)) {
        goto L_100d9247c;  /* 0x100d92300 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) < 0x23)) goto L_100d9233c;  /* 0x100d92338 */
    goto L_100d923a4;  /* 0x100d92338 */
L_100d9233c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d923e0;  /* 0x100d92354 */
L_100d92358:;
    /* decoy store removed: slot never read */
    if (((a0 + 0x1) == (/* csinv */ 0))) goto L_100d923e0;  /* 0x100d92378 */
L_100d9237c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x23)) goto L_100d9233c;  /* 0x100d923a0 */
L_100d923a4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x23)) goto L_100d923c0;  /* 0x100d923bc */
    goto L_100d92358;  /* 0x100d923bc */
L_100d923c0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((a0 + 0x1) + 0x1)) == 0x23)) goto L_100d923e0;  /* 0x100d923dc */
    goto L_100d92358;  /* 0x100d923dc */
L_100d923e0:;
    /* decoy store removed: slot never read */
    if (((a0 + 0x1) == a0)) goto L_100d9247c;  /* 0x100d923f8 */
L_100d923fc:;
    /* ldr s8, [x23 + 0x1150] (untracked base) */
    /* ldr q0, [x23 + 0xd60] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr s0, [x23 + 0xc4c] (untracked base) */
    /* 0x100d92418: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe0);  /* 0x100d9241c */
    t2 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)), a1, a2, a3, a4, a5);  /* 0x100d92424 */
    /* 0x100d92430: movi d1, #0000000000000000 */
    /* 0x100d9243c: fmov s0, s8 */
    t3 = sub_100c562a0(x21, x22, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)), t2, a0, a0 + 0x1);  /* 0x100d9244c */
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedea8, x0));  /* table 101dedea8, 64 entries */  /* 0x100d92468 */
    return 0;  /* 0x100d92468 */
L_100d9246c:;
    t4 = sub_100d9249c(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe0)), a0, a0 + 0x1, t2, a0, a0 + 0x1);  /* 0x100d92478 */
L_100d9247c:;
    return (uint64_t)t4;  /* 0x100d92498 */
}

uint64_t sub_100d9249c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9249c */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081860)) == 0x0)) goto L_100d92628;  /* 0x100d92624 */
    goto L_100d92718;  /* 0x100d92624 */
    *(uint8_t *)(0x101dbc29f) = 0x25;  /* 0x100d92650 */
    *(uint8_t *)(0x101dbc29f + 0x1) = 0x2a;  /* 0x100d92660 */
    *(uint8_t *)(0x101dbc29f + 0x2) = 0x73;  /* 0x100d92674 */
    *(uint8_t *)(0x101dbc29f + 0x3) = 0xffffffffffffffff;  /* 0x100d92688 */
    *(uint8_t *)(0x101dbc29f + 0x4) = 0x2e;  /* 0x100d92694 */
    *(uint8_t *)(0x101dbc29f + 0x5) = 0x3a;  /* 0x100d926ac */
    *(uint8_t *)(0x101dbc29f + 0x6) = 0x73;  /* 0x100d926c8 */
    *(uint8_t *)(0x101dbc29f + 0x7) = 0x0;  /* 0x100d926d8 */
    *(uint8_t *)(0x101dbc295) = 0xa;  /* 0x100d926f8 */
    *(uint8_t *)(0x101dbc295 + 0x1) = 0x0;  /* 0x100d92714 */
    *(uint64_t *)(0x102081860) = 0x1;  /* 0x100d9272c */
    /* ldr x8, [x27 + 0x2790] (untracked base) */
    /* 0x100d92748: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = q0; (untracked base) */  /* 0x100d92750 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d929f0;  /* 0x100d9276c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d927c4;  /* 0x100d92788 */
    /* ldr s1, [x27 + 0x2798] (untracked base) */
    /* ldr s2, [x27 + 0xc90] (untracked base) */
    /* 0x100d92798: fadd s1, s1, s2 */
    /* 0x100d9279c: fmov s2, #1.00000000 */
    /* 0x100d927a0: fadd s1, s1, s2 */
    /* 0x100d927a4: fcmp s0, s1 */
    /* [x27 + 0x2798] = x0; (untracked base) */  /* 0x100d927ac */
    /* decoy store removed: slot never read */
    if ((a0 > 0x0)) {
        /* decoy store removed: slot never read */
        if ((x23 == x0)) goto L_100d9285c;  /* 0x100d927dc */
        t1 = (uint64_t)_strlen(x23);  /* 0x100d927e4 */
        t2 = sub_100d9249c(a0, x23, x23 + t1, a3, a4, a5);  /* 0x100d927f4 */
        /* ldr w9, [x27 + 0x27a0] (untracked base) */
        /* ldr w8, [x28 + 0x1a0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 > x0)) goto L_100d9281c;  /* 0x100d92818 */
        goto L_100d92880;  /* 0x100d92818 */
        /* [x27 + 0x27a0] = x0; (untracked base) */  /* 0x100d9281c */
        goto L_100d92880;  /* 0x100d92824 */
    }
    t3 = sub_100dfc25c(x0 + 0x101dbc000, x23, x23 + t1, a3, a4, a5);  /* 0x100d92830 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d9283c */
    /* decoy store removed: slot never read */
    if ((x23 == x0)) goto L_100d9285c;  /* 0x100d92858 */
    goto L_100d927e0;  /* 0x100d92858 */
    /* ldr w9, [x27 + 0x27a0] (untracked base) */
    /* ldr w8, [x28 + 0x1a0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > x0)) goto L_100d9281c;  /* 0x100d9287c */
L_100d92880:;
L_100d9288c:;
    t4 = (uint64_t)_memchr(a1, x0, a2 - a1);  /* 0x100d92898 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101dedf78, (/* csinc */ 0) & (((t4 == x0 ? a2 : t4) != a2 ? 0 : (a1 == (t4 == x0 ? a2 : t4) ? 1 : 0)) ^ x0));  /* 0x100d928cc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d928d4 */
    return 0;  /* 0x100d928d4 */
    /* ldrb w9, [x270] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = sub_100dfc25c(x0 + 0x101dbc000, x0, a2 - a1, a3, a4, a5);  /* 0x100d92908 */
    /* [x27 + 0x0] = 0; (untracked base) */  /* 0x100d9290c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((t4 == x0 ? a2 : t4))) == x0)) goto L_100d92950;  /* 0x100d9292c */
    /* decoy store removed: slot never read */
    if (((t4 == x0 ? a2 : t4) != a2)) goto L_100d92984;  /* 0x100d9294c */
    goto L_100d92988;  /* 0x100d9294c */
    t7 = sub_100dfc25c(x0 + 0x101dbc000, x0, a2 - a1, a3, a4, a5);  /* 0x100d92958 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d92960 */
    /* decoy store removed: slot never read */
    if (((t4 == x0 ? a2 : t4) != a2)) goto L_100d92984;  /* 0x100d92980 */
    goto L_100d92988;  /* 0x100d92980 */
    goto L_100d9288c;  /* 0x100d92984 */
L_100d92988:;
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d92ac0;  /* 0x100d929a0 */
    t8 = (uint64_t)_strlen(x0);  /* 0x100d929a8 */
    /* ldr x8, [x27 + 0x2790] (untracked base) */
    /* 0x100d929c8: movi v0.2d, #0000000000000000 */
    /* [x27 + 0x0] = x0; (untracked base) */  /* 0x100d929d0 */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d929f0;  /* 0x100d929ec */
    goto L_100d92770;  /* 0x100d929ec */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d92770;  /* 0x100d92a14 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x0)) < x0)) goto L_100d92a7c;  /* 0x100d92a38 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x0)) == x0)) goto L_100d92a58;  /* 0x100d92a54 */
    goto L_100d92a9c;  /* 0x100d92a54 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(x0 + 0x1)) == x0)) goto L_100d92770;  /* 0x100d92a78 */
    goto L_100d92a9c;  /* 0x100d92a78 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dedf18, ((*(uint8_t *)(x0 + 0x1)) == x0 ? 1 : 0))) == x0)) goto L_100d92770;  /* 0x100d92a98 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == x0)) goto L_100d92770;  /* 0x100d92abc */
    goto L_100d92a18;  /* 0x100d92abc */
    return (uint64_t)t8;  /* 0x100d92adc */
L_100d92628:;  /* target 0x100d92628 was not a block leader */
    /* control continues at the address above */
L_100d92718:;  /* target 0x100d92718 was not a block leader */
    /* control continues at the address above */
L_100d92770:;  /* target 0x100d92770 was not a block leader */
    /* control continues at the address above */
L_100d927c4:;  /* target 0x100d927c4 was not a block leader */
    /* control continues at the address above */
L_100d927e0:;  /* target 0x100d927e0 was not a block leader */
    /* control continues at the address above */
L_100d9281c:;  /* target 0x100d9281c was not a block leader */
    /* control continues at the address above */
L_100d9285c:;  /* target 0x100d9285c was not a block leader */
    /* control continues at the address above */
L_100d92950:;  /* target 0x100d92950 was not a block leader */
    /* control continues at the address above */
L_100d92984:;  /* target 0x100d92984 was not a block leader */
    /* control continues at the address above */
L_100d929f0:;  /* target 0x100d929f0 was not a block leader */
    /* control continues at the address above */
L_100d92a18:;  /* target 0x100d92a18 was not a block leader */
    /* control continues at the address above */
L_100d92a58:;  /* target 0x100d92a58 was not a block leader */
    /* control continues at the address above */
L_100d92a7c:;  /* target 0x100d92a7c was not a block leader */
    /* control continues at the address above */
L_100d92a9c:;  /* target 0x100d92a9c was not a block leader */
    /* control continues at the address above */
L_100d92ac0:;  /* target 0x100d92ac0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d92ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d92ae0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* 0x100d92b00: fmov s8, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d92b74:;
        /* decoy store removed: slot never read */
        if ((a1 == a0)) goto L_100d92c3c;  /* 0x100d92b90 */
        goto L_100d92bbc;  /* 0x100d92b90 */
    }
    t1 = (uint64_t)_strlen(a0);  /* 0x100d92b98 */
    /* decoy store removed: slot never read */
    if (((a0 + t1) == a0)) goto L_100d92c3c;  /* 0x100d92bb8 */
L_100d92bbc:;
    /* ldr s9, [x23 + 0x1150] (untracked base) */
    /* ldr q0, [x23 + 0xd60] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr s0, [x23 + 0xc4c] (untracked base) */
    /* 0x100d92bd8: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint32_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100d92bdc */
    t2 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x50)), a1, a2, a3, a4, a5);  /* 0x100d92be4 */
    /* 0x100d92bf8: fmov s0, s9 */
    /* 0x100d92c04: fmov s1, s8 */
    t3 = sub_100c562a0(x21, x22, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x50)), t2, a0, a0 + t1);  /* 0x100d92c0c */
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dedfd8, x0));  /* table 101dedfd8, 64 entries */  /* 0x100d92c28 */
    return 0;  /* 0x100d92c28 */
L_100d92c2c:;
    t4 = sub_100d9249c(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x50)), a0, a0 + t1, t2, a0, a0 + t1);  /* 0x100d92c38 */
L_100d92c3c:;
    return (uint64_t)t4;  /* 0x100d92c54 */
}

uint64_t sub_100d92c58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d92c58 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d92ce0: fmov s9, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d92cf8: fmov s8, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100d92e40;  /* 0x100d92d88 */
L_100d92d8c:;
    /* 0x100d92da0: fadd s3, s0, s9 */
    /* 0x100d92da8: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if ((a7 < (*(uint32_t *)(a5)))) goto L_100d92dc4;  /* 0x100d92dc0 */
    goto L_100d92e88;  /* 0x100d92dc0 */
L_100d92dc4:;
    /* 0x100d92dc4: fadd s3, s1, s8 */
    /* 0x100d92dcc: fcmp s3, s4 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dee008, (a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0));  /* 0x100d92de4 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d92dec */
    return 0;  /* 0x100d92dec */
L_100d92df0:;
    /* 0x100d92df4: fcmp s3, s9 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101dee018, (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0));  /* 0x100d92e04 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d92e0c */
    return 0;  /* 0x100d92e0c */
L_100d92e10:;
    /* 0x100d92e14: fcmp s3, s8 */
    t3 = (a7 >= (*(uint32_t *)(a5)) ? 1 : 0) | (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0);  /* 0x100d92e1c */
    /* 0x100d92e24: fcmp s3, #0.0 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dee028, (a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a5)) ? a2 : a7 + (*(uint32_t *)(a5))) + 0x4)) ? 1 : 0));  /* 0x100d92e34 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d92e3c */
    return 0;  /* 0x100d92e3c */
L_100d92e40:;
    /* 0x100d92e40: movi d0, #0000000000000000 */
    t5 = sub_100d93044(a3, a4, *(uint32_t *)(a6), a3, a4, a5);  /* 0x100d92e50 */
    /* 0x100d92e64: fadd s3, s0, s9 */
    /* 0x100d92e6c: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if ((a7 < (*(uint32_t *)(a6)))) goto L_100d92dc4;  /* 0x100d92e84 */
L_100d92e88:;
    /* decoy store removed: slot never read */
    if ((a7 == (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))))) goto L_100d92ea8;  /* 0x100d92ea4 */
    goto L_100d92df0;  /* 0x100d92ea4 */
L_100d92ea8:;
    /* 0x100d92eac: fcmp s3, #0.0 */
    /* decoy store removed: slot never read */
    if ((a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))))) {
        goto L_100d92ee4;  /* 0x100d92ec4 */
    }
    /* 0x100d92ecc: fsub s4, s4, s9 */
    /* 0x100d92ed0: fsub s0, s4, s0 */
    /* 0x100d92ed4: fmadd s0, s0, s3, s9 */
    /* 0x100d92ed8: fcmp s0, s9 */
    /* 0x100d92edc: fcsel s0, s9, s0, ls */
    /* decoy store removed: slot never read */
L_100d92ee4:;
    /* 0x100d92ee8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))))) {
    L_100d92f04:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dee048, *(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))));  /* table 101dee048, 64 entries */  /* 0x100d92f14 */
        return 0;  /* 0x100d92f14 */
    L_100d92f18:;
        /* decoy store removed: slot never read */
        /* 0x100d92f30: fmul s0, s0, s1 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = *(uint32_t *)(((uint64_t)ax_frame) + 0x110);  /* 0x100d92f34 */
        t6 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), a4, *(uint32_t *)(a6), a3, a4, a5);  /* 0x100d92f3c */
        /* 0x100d92f44: movi d0, #0000000000000000 */
        /* 0x100d92f4c: movi d1, #0000000000000000 */
        goto L_100d92ff4;  /* 0x100d92f64 */
    }
    /* 0x100d92f6c: fsub s3, s3, s8 */
    /* 0x100d92f70: fsub s1, s3, s1 */
    /* 0x100d92f74: fmadd s0, s1, s0, s8 */
    /* 0x100d92f78: fcmp s0, s8 */
    /* 0x100d92f7c: fcsel s0, s8, s0, ls */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101dee048, ax_dispatch(0x101dee048, *(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))));  /* 0x100d92f8c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d92f94 */
    return 0;  /* 0x100d92f94 */
L_100d92f98:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d92fc0: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = *(uint32_t *)(((uint64_t)ax_frame) + 0x110);  /* 0x100d92fc4 */
    t8 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), *(uint32_t *)(((uint64_t)ax_frame) + 0x110), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), t6, a3, a4);  /* 0x100d92fcc */
    /* 0x100d92fd4: movi d0, #0000000000000000 */
    /* 0x100d92fdc: movi d1, #0000000000000000 */
L_100d92ff4:;
    t9 = sub_100c562a0(a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x110), fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x110)), t8, a3, a4);  /* 0x100d92ff4 */
    return (uint64_t)t9;  /* 0x100d93018 */
L_100d9301c:;
    /* 0x100d93028: fcmp s3, #0.0 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + ((a7 > (*(uint32_t *)((a7 == (*(uint32_t *)(a6)) ? a2 : a7 + (*(uint32_t *)(a6))))) ? 1 : 0)));  /* 0x100d93038 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d93040 */
    return 0;  /* 0x100d93040 */
}

uint64_t sub_100d93044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d93044 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* 0x100d93054: fmov s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee058, a2));  /* table 101dee058, 64 entries */  /* 0x100d9310c */
    return 0;  /* 0x100d9310c */
L_100d93110:;
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) > a0)) {
    L_100d93134:;
        goto L_100d931d8;  /* 0x100d93138 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)))) goto L_100d93164;  /* 0x100d93160 */
    goto L_100d93208;  /* 0x100d93160 */
L_100d93164:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150)))) {
        goto L_100d93224;  /* 0x100d9317c */
    }
    /* decoy store removed: slot never read */
    if ((a0 == a0)) goto L_100d931d8;  /* 0x100d9319c */
L_100d931a0:;
    /* 0x100d931a8: fmov s3, w9 */
    /* 0x100d931ac: fmov s0, s1 */
    /* 0x100d931b0: fmov s1, s3 */
    t1 = sub_100ce3520(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1140), a0, a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1150), a4, a5);  /* 0x100d931bc */
    /* 0x100d931c8: fadd s0, s0, s2 */
    /* 0x100d931cc: fcvtzs s0, s0 */
    /* 0x100d931d0: scvtf s0, s0 */
    goto L_100d931dc;  /* 0x100d931d4 */
L_100d931d8:;
    /* 0x100d931d8: movi d0, #0000000000000000 */
L_100d931dc:;
    return (uint64_t)t1;  /* 0x100d931e4 */
L_100d931e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (0x0)));  /* runtime-computed target */  /* 0x100d93204 */
    return 0;  /* 0x100d93204 */
L_100d93208:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (0x0))) == 0x3f7fff58 ? 1 : 0)));  /* 0x100d93218 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d93220 */
    return 0;  /* 0x100d93220 */
L_100d93224:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((0x1410ebf58 == (ax_dispatch(0x101dee0c8, (a0 == a0 ? 1 : 0))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d93244 */
    return 0;  /* 0x100d93244 */
L_100d93248:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x1410ebf58)) < 0x3f7fff58)) goto L_100d93164;  /* 0x100d9326c */
    goto L_100d93208;  /* 0x100d9326c */
}

uint64_t sub_100d93270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d93270 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* csinv */ 0) > a2)) {
    L_100d93368:;
        /* decoy store removed: slot never read */
        if ((((a2 - a2) ^ 0xffffffff00000000) == (a2 - a2))) goto L_100d934c0;  /* 0x100d9338c */
        goto L_100d93484;  /* 0x100d9338c */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dee138, (((a2 - a2) ^ 0xffffffff00000000) == (a2 - a2) ? 1 : 0)))) + (((*(uint8_t *)((a2 + 0x1) + -0x1)) < 0x23 ? 1 : 0)));  /* 0x100d933b0 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d933b8 */
    return 0;  /* 0x100d933b8 */
L_100d933bc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((a2 + 0x1) + -0x1)) == 0x0)) goto L_100d93460;  /* 0x100d933d4 */
    goto L_100d93440;  /* 0x100d933d4 */
L_100d933d8:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dee138, (((a2 - a2) ^ 0xffffffff00000000) == (a2 - a2) ? 1 : 0)))) + (((*(uint8_t *)(((a2 + 0x1) + 0x1) + -0x1)) < 0x23 ? 1 : 0)));  /* 0x100d933f8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d93400 */
    return 0;  /* 0x100d93400 */
L_100d93404:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((a2 + 0x1) + 0x1) + -0x1)) == 0x23)) {
        goto L_100d93440;  /* 0x100d9341c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((a2 + 0x1) + 0x1)) == 0x23)) goto L_100d93460;  /* 0x100d9343c */
L_100d93440:;
    /* decoy store removed: slot never read */
    if ((((a2 + 0x1) + 0x1) == 0x101dee138)) goto L_100d93460;  /* 0x100d9345c */
    goto L_100d933d8;  /* 0x100d9345c */
L_100d93460:;
    /* decoy store removed: slot never read */
    if ((((a2 - 0x101dee138) ^ 0xffffffff00000000) == (a2 - 0x101dee138))) goto L_100d934c0;  /* 0x100d93480 */
L_100d93484:;
    /* ldr x8, [x22 + 0x1460] (untracked base) */
    t3 = sub_100d92c58(*(uint64_t *)(x0 + 0x2c8), a0, a1, a2, 0x101dee138, a4);  /* 0x100d934a0 */
    /* ldrb w8, [x220] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee148, x0));  /* table 101dee148, 64 entries */  /* 0x100d934bc */
    return 0;  /* 0x100d934bc */
L_100d934c0:;
    return (uint64_t)t3;  /* 0x100d934d4 */
L_100d934d8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d93504:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d93504 */
    }
    { /* branch to 0x100d9249c outside this function */ }  /* 0x100d93508 */
}

uint64_t sub_100d9350c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9350c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* 0x100d93544: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a4 == 0x0)) {
        goto L_100d93748;  /* 0x100d93678 */
    }
    /* decoy store removed: slot never read */
    if ((a3 == 0x1)) goto L_100d93748;  /* 0x100d9369c */
L_100d936a0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a3)) < 0x23)) {
    L_100d936c4:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a3)) == 0x23)) {
            goto L_100d93724;  /* 0x100d936dc */
        }
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a3 + 0x1)) == 0x23)) goto L_100d93748;  /* 0x100d93700 */
        goto L_100d93724;  /* 0x100d93700 */
    }
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101dee1a8, ((*(uint8_t *)(a3 + 0x1)) == 0x23 ? 1 : 0))) == 0x0)) goto L_100d93748;  /* 0x100d93720 */
L_100d93724:;
    /* decoy store removed: slot never read */
    if (((a3 + 0x1) == 0x1)) goto L_100d93748;  /* 0x100d93744 */
    goto L_100d936a0;  /* 0x100d93744 */
L_100d93748:;
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) goto L_100d939b0;  /* 0x100d93760 */
L_100d93764:;
    /* decoy store removed: slot never read */
    /* 0x100d9376c: fmov s0, w8 */
    /* 0x100d93778: fsub s1, s1, s2 */
    /* 0x100d9377c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((a5 > 0x0)) goto L_100d93798;  /* 0x100d93794 */
    goto L_100d939f0;  /* 0x100d93794 */
L_100d93798:;
    /* decoy store removed: slot never read */
    /* 0x100d937a8: fmov s1, #-1.00000000 */
    /* 0x100d937b0: fmov s0, s9 */
    t1 = sub_100ca1744(x24, a1, a2, a3, a4, a5);  /* 0x100d937b4 */
    /* ldrh w1, [x24 + 0x30] (untracked base) */
    t2 = sub_100ce2190(t1, x0, a2, a3, a4, a5);  /* 0x100d937bc */
    /* 0x100d937c0: fmul s0, s10, s0 */
    /* 0x100d937c8: fcmp s1, s8 */
    /* 0x100d937cc: fcsel s1, s1, s8, ge */
    /* 0x100d937d0: fsub s0, s1, s0 */
    /* 0x100d937d8: fsub s0, s0, s1 */
    /* 0x100d937dc: fmov s1, #1.00000000 */
    /* 0x100d937e0: fmaxnm s1, s0, s1 */
    /* 0x100d937e4: movi d2, #0000000000000000 */
    /* 0x100d937f0: fmov s0, s9 */
    t3 = sub_100ce3520(x24, a3, -1, fp - (*(uint32_t *)(a1)), a4, a5);  /* 0x100d937fc */
    /* 0x100d93800: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if ((0 > a3)) goto L_100d93824;  /* 0x100d93820 */
    goto L_100d938cc;  /* 0x100d93820 */
L_100d93824:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0 + -0x1)) < (*(uint32_t *)(a1)))) {
    L_100d9384c:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)))) {
            goto L_100d938cc;  /* 0x100d93864 */
        }
        /* decoy store removed: slot never read */
        t4 = ax_dispatch(0x101dee218, ((ax_dispatch(0x101dee208, ((*(uint8_t *)(0 + -0x1)) == (*(uint32_t *)(a1)) ? 1 : 0))) == (*(uint32_t *)(a1)) ? 1 : 0));  /* 0x100d93878 */
        ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d93880 */
        return 0;  /* 0x100d93880 */
        }
    /* decoy store removed: slot never read */
    /* 0x100d9388c: fmov s1, w8 */
    /* 0x100d93890: movi d2, #0000000000000000 */
    /* 0x100d93898: fmov s0, s9 */
    t5 = sub_100ce3520(x24, 0, 0, *(uint32_t *)(a1), 0, a5);  /* 0x100d938a4 */
    /* 0x100d938a8: fsub s8, s8, s0 */
    /* decoy store removed: slot never read */
    if ((0 > a3)) goto L_100d93824;  /* 0x100d938c8 */
L_100d938cc:;
    /* decoy store removed: slot never read */
    t6 = sub_100d92c58(a0, a1, a2, a3, 0, fp - (*(uint32_t *)(a1)));  /* 0x100d938ec */
    /* decoy store removed: slot never read */
    /* 0x100d93904: fadd s1, s8, s0 */
    /* 0x100d9390c: fcvtzs v0.2s, v0.2s */
    /* 0x100d93910: scvtf v0.2s, v0.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d9392c: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x100d93930 */
    t7 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)), a1, a2, a3, 0, fp - (*(uint32_t *)(a1)));  /* 0x100d93938 */
    /* ldrh w4, [x24 + 0x30] (untracked base) */
    /* 0x100d93954: fmov s0, s9 */
    t8 = sub_100ce3534(x24, a0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)), t7, x0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)));  /* 0x100d93958 */
    /* ldrb w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee238, x0));  /* table 101dee238, 64 entries */  /* 0x100d93974 */
    return 0;  /* 0x100d93974 */
L_100d93978:;
    t9 = sub_100d9249c(a1, a3, -1, t7, x0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)));  /* 0x100d93984 */
L_100d93988:;
    return (uint64_t)t9;  /* 0x100d939ac */
L_100d939b0:;
    /* 0x100d939b0: movi d0, #0000000000000000 */
    t10 = sub_100d93044(a3, -1, *(uint32_t *)(((uint64_t)ax_frame) + 0x180), t7, x0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)));  /* 0x100d939c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d939d0: fsub s1, s1, s2 */
    /* 0x100d939d4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((0 > a3)) goto L_100d93798;  /* 0x100d939ec */
L_100d939f0:;
    /* decoy store removed: slot never read */
    t11 = sub_100d92c58(a0, a1, a2, a3, -1, fp - (*(uint32_t *)(a1)));  /* 0x100d93a14 */
    /* ldrb w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (x0)));  /* runtime-computed target */  /* 0x100d93a30 */
    return 0;  /* 0x100d93a30 */
}

uint64_t sub_100d93a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d93a34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* 0x100d93a50: fmov s8, s4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = s0;  /* 0x100d93a68 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x1c) = s2;  /* 0x100d93a6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x24) = s3;  /* 0x100d93a6c */
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    /* 0x100d93a88: fmov s0, s4 */
    t1 = sub_100c54004(x0, ((uint64_t)ax_frame) + 0x24, ((uint64_t)ax_frame) + 0x1c, a0, 0x0, a5);  /* 0x100d93a90 */
    /* ldr s9, [x22 + 0xc98] (untracked base) */
    /* 0x100d93a98: fcmp s9, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee248, (/* flags not traced: le */ 0 ? 0 : a1)));  /* table 101dee248, 64 entries */  /* 0x100d93ac4 */
    return 0;  /* 0x100d93ac4 */
    /* 0x100d93ad0: fmov v1.2s, #1.00000000 */
    /* 0x100d93ad4: fadd v2.2s, v0.2s, v1.2s */
    /* 0x100d93adc: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d93af8: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x100d93afc */
    t2 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), ((uint64_t)ax_frame) + 0x24, ((uint64_t)ax_frame) + 0x1c, a0, 0x0, a5);  /* 0x100d93b04 */
    /* 0x100d93b18: fmov s0, s8 */
    /* 0x100d93b20: fmov s1, s9 */
    t3 = sub_100c53ed0(a1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93b24 */
    /* decoy store removed: slot never read */
    /* 0x100d93b40: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x100d93b44 */
    t4 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t2, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93b4c */
    /* 0x100d93b60: fmov s0, s8 */
    /* 0x100d93b68: fmov s1, s9 */
    t5 = sub_100c53ed0(a1, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t4, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93b6c */
    return (uint64_t)t5;  /* 0x100d93b84 */
}

uint64_t sub_100d93b88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d93b88 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d93bc4: fcmp s9, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
        goto L_100d93ca0;  /* 0x100d93bec */
    }
    /* 0x100d93bf0: fmov s8, s4 */
    /* 0x100d93bfc: fmov s4, #1.00000000 */
    /* 0x100d93c00: fadd s0, s0, s4 */
    /* 0x100d93c04: fadd s1, s1, s4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d93c0c: fadd s0, s2, s4 */
    /* 0x100d93c10: fadd s1, s3, s4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d93c28: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x100d93c2c */
    t1 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), a1, a2, a3, a4, a5);  /* 0x100d93c34 */
    /* 0x100d93c48: fmov s0, s8 */
    /* 0x100d93c50: fmov s1, s9 */
    t2 = sub_100c53ed0(x19, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93c54 */
    /* decoy store removed: slot never read */
    /* 0x100d93c70: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x100d93c74 */
    t3 = sub_100d83288(sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t1, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93c7c */
    /* 0x100d93c90: fmov s0, s8 */
    /* 0x100d93c98: fmov s1, s9 */
    t4 = sub_100c53ed0(x19, sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), sp + (*(uint32_t *)(((uint64_t)ax_frame) + 0x38)), t3, *(uint32_t *)(((uint64_t)ax_frame) + 0x38), a5);  /* 0x100d93c9c */
L_100d93ca0:;
    return (uint64_t)t4;  /* 0x100d93cb4 */
}

uint64_t sub_100d93cb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d93cb8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == a1)) {
        goto L_100d93ffc;  /* 0x100d93da8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee278, (*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x1fb0))) | (a2 & 0x4) & 0x1));  /* table 101dee278, 64 entries */  /* 0x100d93dd4 */
    return 0;  /* 0x100d93dd4 */
L_100d93dd8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40)) == a1)) {
        goto L_100d93e20;  /* 0x100d93df4 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) | 0xfffffffd) == 0x1)) goto L_100d93e20;  /* 0x100d93e1c */
    goto L_100d93ffc;  /* 0x100d93e1c */
L_100d93e20:;
    /* ldrb w9, [x21 + 0x179] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee2a8, x0));  /* table 101dee2a8, 64 entries */  /* 0x100d93e38 */
    return 0;  /* 0x100d93e38 */
L_100d93e3c:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x8)) {
    L_100d93e58:;
        /* 0x100d93e58: movi d8, #0000000000000000 */
        goto L_100d93e64;  /* 0x100d93e5c */
    }
L_100d93e64:;
    /* decoy store removed: slot never read */
    /* 0x100d93e74: rev64 v1.4s, v0.4s */
    /* ldr q0, [x21 + 0x260] (untracked base) */
    /* 0x100d93e7c: rev64 v0.4s, v0.4s */
    /* 0x100d93e80: fcmgt v2.4s, v0.4s, v1.4s */
    /* 0x100d93e84: xtn v2.4h, v2.4s */
    /* 0x100d93e88: fcmge v3.4s, v1.4s, v0.4s */
    /* 0x100d93e8c: xtn v3.4h, v3.4s */
    /* 0x100d93e94: sshll v2.4s, v3.4h, #0 */
    /* 0x100d93e98: bif v1.16b, v0.16b, v2.16b */
    /* 0x100d93e9c: rev64 v2.4s, v1.4s */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 | x0) == (a2 ^ x0))) {
    L_100d93ec8:;
        /* decoy store removed: slot never read */
        /* 0x100d93edc: fmul s0, s0, s1 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe8);  /* 0x100d93ee0 */
        t1 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), a1, a2, a3, a4, a5);  /* 0x100d93ee8 */
        /* 0x100d93ef8: fmov s1, #2.00000000 */
        /* 0x100d93f00: fmov s0, s8 */
        t2 = sub_100c53ed0(0x1020f8000, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), t1, *(uint32_t *)(((uint64_t)ax_frame) + 0xe8), a5);  /* 0x100d93f08 */
        goto L_100d93ffc;  /* 0x100d93f0c */
    }
    /* 0x100d93f18: fadd v1.4s, v1.4s, v2.4s */
    /* 0x100d93f1c: rev64 v2.4s, v1.4s */
    /* decoy store removed: slot never read */
    /* 0x100d93f24: fcmge v2.4s, v0.4s, v1.4s */
    /* 0x100d93f28: xtn v2.4h, v2.4s */
    /* 0x100d93f2c: fcmge v0.4s, v1.4s, v0.4s */
    /* 0x100d93f30: xtn v0.4h, v0.4s */
    /* 0x100d93f38: sshll v1.4s, v0.4h, #0 */
    /* 0x100d93f48: addv s1, v1.4s */
    /* 0x100d93f4c: fmov w23, s1 */
    /* 0x100d93f50: uminv h0, v0.4h */
    /* 0x100d93f54: fmov w9, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee2d8, 0x0));  /* table 101dee2d8, 64 entries */  /* 0x100d93f70 */
    return 0;  /* 0x100d93f70 */
L_100d93f74:;
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    t3 = sub_100c4eaf4(x0, ((uint64_t)ax_frame) + 0x13b, (fp - (*(uint32_t *)(a0))) | 0x1, 0x1, *(uint32_t *)(((uint64_t)ax_frame) + 0xe8), a5);  /* 0x100d93f84 */
L_100d93f90:;
    /* 0x100d93f94: bics wzr, w9, w23 */
    /* decoy store removed: slot never read */
    /* 0x100d93fb0: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = *(uint32_t *)(((uint64_t)ax_frame) + 0xe8);  /* 0x100d93fb4 */
    t4 = sub_100d83288(fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), ((uint64_t)ax_frame) + 0x13b, (fp - (*(uint32_t *)(a0))) | 0x1, 0x1, *(uint32_t *)(((uint64_t)ax_frame) + 0xe8), a5);  /* 0x100d93fbc */
    /* 0x100d93fcc: fmov s1, #2.00000000 */
    /* 0x100d93fd4: fmov s0, s8 */
    t5 = sub_100c53ed0(0x1020f8000, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), t4, *(uint32_t *)(((uint64_t)ax_frame) + 0xe8), a5);  /* 0x100d93fdc */
    /* decoy store removed: slot never read */
    if (((a2 | x0) == (a2 ^ x0))) goto L_100d93ffc;  /* 0x100d93ff0 */
L_100d93ff4:;
    /* ldr x0, [x21 + 0x2c8] (untracked base) */
    t6 = sub_100c4ed58(x0, fp - (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), (fp - (*(uint32_t *)(a0))) | (*(uint32_t *)(((uint64_t)ax_frame) + 0xe8)), t4, *(uint32_t *)(((uint64_t)ax_frame) + 0xe8), a5);  /* 0x100d93ff8 */
L_100d93ffc:;
    return (uint64_t)t6;  /* 0x100d94014 */
}

uint64_t sub_100d94018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d94018 */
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
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x580];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d94064: fmov s8, s1 */
    /* 0x100d94068: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081864)) == 0x0)) goto L_100d94154;  /* 0x100d94150 */
    goto L_100d9425c;  /* 0x100d94150 */
    *(uint8_t *)(0x101dbc2b4) = 0x6b;  /* 0x100d94178 */
    *(uint8_t *)(0x101dbc2b4 + 0x1) = 0x37;  /* 0x100d94190 */
    *(uint8_t *)(0x101dbc2b4 + 0x2) = 0x55555546;  /* 0x100d9419c */
    *(uint8_t *)(0x101dbc2b4 + 0x3) = 0x6f;  /* 0x100d941b8 */
    *(uint8_t *)(0x101dbc2b4 + 0x4) = 0x72;  /* 0x100d941c8 */
    *(uint8_t *)(0x101dbc2b4 + 0x5) = 0x9a;  /* 0x100d941e8 */
    *(uint8_t *)(0x101dbc2b4 + 0x6) = 0x88888867;  /* 0x100d941f4 */
    *(uint8_t *)(0x101dbc2b4 + 0x7) = 0x72;  /* 0x100d94204 */
    *(uint8_t *)(0x101dbc2b4 + 0x8) = 0x6f;  /* 0x100d94210 */
    *(uint8_t *)(0x101dbc2b4 + 0x9) = 0x75;  /* 0x100d9421c */
    *(uint8_t *)(0x101dbc2b4 + 0xa) = 0x6f;  /* 0x100d94248 */
    *(uint8_t *)(0x101dbc2b4 + 0xb) = 0x64;  /* 0x100d9424c */
    *(uint8_t *)(0x101dbc2b4 + 0xc) = 0x18;  /* 0x100d94258 */
    *(uint64_t *)(0x102081864) = 0x1;  /* 0x100d94260 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0)) == 0x0)) goto L_100d9476c;  /* 0x100d94340 */
    /* 0x100d94348: movi d0, #0000000000000000 */
    /* 0x100d9434c: fmul s13, s2, s0 */
    /* 0x100d94350: fadd s14, s2, s2 */
    /* decoy store removed: slot never read */
    /* 0x100d94360: fmov s0, #14.00000000 */
    /* 0x100d94364: fmul s0, s2, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d94370: fmov s0, #6.00000000 */
    /* 0x100d94374: fmul s0, s2, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d94380: fmov s0, #3.00000000 */
    /* decoy store removed: slot never read */
    /* 0x100d9438c: fmul s0, s2, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d943ac: movi d11, #0000000000000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + -0x100) = 0x40c90fdb;  /* 0x100d943b8 */
    /* 0x100d943c0: fmov s12, #2.00000000 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x232f93) + -0x100) = 0x40a5e048;  /* 0x100d943cc */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x232f93) + -0x100) = x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0));  /* 0x100d943d4 */
L_100d943d8:;
    /* 0x100d943e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) = 0x40a5e048;  /* 0x100d943e8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + 0x8) = 0x40a5e048;  /* 0x100d943e8 */
    t1 = sub_100ca2200(x26, (a0 > 0xa ? 0 : a0), ((uint64_t)ax_frame) + 0x40c90ddb, (uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20, (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + 0x40a5e048);  /* 0x100d94404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee318, t1));  /* table 101dee318, 64 entries */  /* 0x100d94418 */
    return 0;  /* 0x100d94418 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x232f93) + -0x100) = ((x28 + 0x40a5e048) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d9442c */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x232e93)) + (((x28 + 0x40a5e048) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0)));  /* 0x100d94438 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d94440 */
    return 0;  /* 0x100d94440 */
    /* 0x100d94448: fsub s0, s9, s0 */
    /* 0x100d9444c: fsub s1, s8, s1 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40c90ddb);  /* 0x100d94450 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10) + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x40c90ddb);  /* 0x100d94450 */
    /* ldp s2, [x19 + 0x8] (untracked base) */
    /* ldp s4, [x19 + 0x10] (untracked base) */
    /* 0x100d9445c: fadd s4, s2, s4 */
    /* 0x100d94460: fadd s5, s3, s5 */
    /* 0x100d94468: fadd s6, s6, s12 */
    /* 0x100d9446c: fadd s7, s7, s12 */
    /* 0x100d94478: fmul s6, s6, s16 */
    /* 0x100d9447c: fmul s7, s7, s16 */
    /* 0x100d94480: fadd s6, s0, s6 */
    /* 0x100d94484: fadd s7, s1, s7 */
    /* 0x100d94488: fcmp s7, s3 */
    /* 0x100d94490: fcmp s0, s4 */
    /* 0x100d94494: fccmp s1, s5, #0, mi */
    t3 = ((x28 + 0x40a5e048) < 0 ? 1 : 0) & ((x28 + 0x40a5e048) > (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d9449c */
    /* 0x100d944a0: fcmp s6, s2 */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dee328, ((x28 + 0x40a5e048) <= (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 0 : t3));  /* 0x100d944b0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d944b8 */
    return 0;  /* 0x100d944b8 */
    t5 = ((x28 + 0x40a5e048) + (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100)) == (x28 + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fa0))) ? 1 : 0);  /* 0x100d944c4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100) = t5;  /* 0x100d944cc */
    t6 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) + (t5));  /* 0x100d944d8 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d944e0 */
    return 0;  /* 0x100d944e0 */
    t7 = ((*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) == (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100)) ? 1 : 0);  /* 0x100d944f0 */
    t8 = sub_100da2c9c(x19, *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100), *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100) + 0x101dbc000, (uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20, (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + 0x40a5e048);  /* 0x100d94504 */
    t9 = sub_100c4edd8(t8, x19, x26, (uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20, (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + 0x40a5e048);  /* 0x100d94518 */
    /* 0x100d94528: fadd s1, s0, s3 */
    /* 0x100d94530: fadd s2, s13, s2 */
    t10 = *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100))) + -0x100);  /* 0x100d94538 */
    *(uint64_t *)(t10) = *(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100);  /* 0x100d9453c */
    *(uint64_t *)(t10 + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100);  /* 0x100d9453c */
    /* 0x100d94544: fadd v1.2s, v1.2s, v15.2s */
    /* 0x100d94548: fmul v1.2s, v1.2s, v3.s[0] */
    /* 0x100d9454c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100)) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10);  /* 0x100d94558 */
    t11 = sub_100c57484(t8, x19, x26, t10, *(uint64_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100), (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10)));  /* 0x100d9457c */
    /* 0x100d94584: fadd s1, s14, s0 */
    /* 0x100d9458c: fadd s2, s13, s2 */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10);  /* 0x100d94598 */
    *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) + 0x8) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10);  /* 0x100d94598 */
    /* 0x100d945a0: fadd v1.2s, v1.2s, v10.2s */
    /* 0x100d945ac: fmul v1.2s, v1.2s, v2.s[0] */
    /* 0x100d945b0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100)) = *(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100);  /* 0x100d945bc */
    t12 = (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100));  /* 0x100d945c0 */
    t13 = (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100));  /* 0x100d945c4 */
    t14 = sub_100c57484(t8, x19, x26, *(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100), *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100))) + -0x100), t12);  /* 0x100d945d8 */
    /* 0x100d945e8: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100d945f0: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10);  /* 0x100d945fc */
    t15 = (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10));  /* 0x100d94600 */
    t16 = (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10));  /* 0x100d94604 */
    t17 = sub_100c57484(t8, x19, x26, (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100), t15);  /* 0x100d94620 */
    /* 0x100d94630: fmul v0.2s, v0.2s, v1.s[0] */
    /* 0x100d94638: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10);  /* 0x100d94644 */
    t18 = (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) + (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10));  /* 0x100d94648 */
    t19 = sub_100c57484(t8, x19, x26, (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100), ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20);  /* 0x100d94668 */
    *(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100) = t7;  /* 0x100d94670 */
    t20 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) + (t7));  /* 0x100d9467c */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d94684 */
    return 0;  /* 0x100d94684 */
    /* 0x100d94694: fcvt s0, d0 */
    /* 0x100d94698: fmov s1, #5.00000000 */
    /* 0x100d9469c: fmul s0, s0, s1 */
    t21 = fp - (*(uint32_t *)((*(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100)) + 0x13a0));  /* 0x100d946a0 */
    _fmodf(t19, x19, x26);  /* 0x100d946a8 */
    /* 0x100d946ac: fmov s1, s0 */
    /* 0x100d946b8: fadd s2, s1, s0 */
    /* 0x100d946c8: fadd s0, s4, s0 */
    /* 0x100d946d4: fsub s3, s3, s4 */
    t22 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100))) + -0x100));  /* 0x100d946d8 */
    *(uint64_t *)(*(uint64_t *)(t22 + -0x100)) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100))) + -0x100);  /* 0x100d946e0 */
    *(uint64_t *)((*(uint64_t *)(t22 + -0x100)) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100))) + -0x100);  /* 0x100d946e0 */
    t23 = fp - (*(uint32_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100))) + -0x100));  /* 0x100d946e8 */
    t24 = sub_100c51a18(t8, *(uint64_t *)(t22 + -0x100), *(uint32_t *)(t23 + -0x100), (((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10, *(uint64_t *)((fp - (*(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20) - 0x10))) + -0x100), ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20);  /* 0x100d946f4 */
    t25 = sub_100c4f790(t8, *(uint64_t *)(t8 + 0x58), *(uint32_t *)(t8 + 0x50), *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100), *(uint32_t *)(t23 + -0x100), ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20);  /* 0x100d94718 */
    *(uint64_t *)(t8 + 0x50) = 0;  /* 0x100d9471c */
    t26 = sub_100c4f014(t8, *(uint64_t *)(t8 + 0x58), *(uint32_t *)(t8 + 0x50), *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100), *(uint32_t *)(t23 + -0x100), ((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10) - 0x20);  /* 0x100d94724 */
    t27 = (x28 + 0x40a5e048) + (*(uint32_t *)((fp - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x40c90ddb) - 0x10))) + -0x100)) + (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94728 */
    t28 = (t27 == (*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + -0x100)) ? 1 : 0);  /* 0x100d94738 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + -0x100) = t28;  /* 0x100d94740 */
    t29 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + -0x100)) + (t28));  /* 0x100d9474c */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100d94764 */
    return 0;  /* 0x100d94764 */
    goto L_100d943d8;  /* 0x100d94768 */
L_100d9476c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d94784:;
        return (uint64_t)t26;  /* 0x100d947b0 */
    }
    ___stack_chk_fail(t26, *(uint64_t *)(t8 + 0x58), *(uint32_t *)(t8 + 0x50));  /* 0x100d947b4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + 0x18) = *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dee000;  /* 0x100d947c4 */
    t30 = ((*(uint32_t *)(*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x102081000)) == (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100)) ? 1 : 0);  /* 0x100d947d8 */
    t31 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + 0x18)) + (t30));  /* 0x100d947e0 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + 0x14) = t30;  /* 0x100d947e4 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + 0x8) = *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dd9000;  /* 0x100d947f0 */
    *(uint64_t *)((fp - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100))) + 0x4) = *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100);  /* 0x100d947f8 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d94800 */
    return 0;  /* 0x100d94800 */
    t32 = (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100)) & ~ (*(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000));  /* 0x100d94814 */
    t33 = (*(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000)) & (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d9481c */
    *(uint8_t *)(*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) = t32 | t33;  /* 0x100d9482c */
    t34 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x1)) & (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94834 */
    t35 = ((*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x1)) - t34) + (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d9483c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x1) = t35;  /* 0x100d94840 */
    t36 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x2)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d9484c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x2) = t36;  /* 0x100d94850 */
    t37 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x3)) & (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d9485c */
    t38 = ((*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x3)) - t37) - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94864 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x3) = t38;  /* 0x100d94868 */
    t39 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x4)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94874 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x4) = t39;  /* 0x100d94878 */
    t40 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x5)) | (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94884 */
    t41 = (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100)) | ~ (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x5));  /* 0x100d9488c */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x5) = t40 & t41;  /* 0x100d94898 */
    t42 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x6)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948a0 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x6) = t42;  /* 0x100d948a4 */
    t43 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x7)) | (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948b0 */
    t44 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x7)) | (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948b4 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x7) = t43 & t44;  /* 0x100d948c0 */
    t45 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x8)) | (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948c8 */
    t46 = (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100)) | ~ (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x8));  /* 0x100d948d0 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x8) = t45 & t46;  /* 0x100d948dc */
    t47 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x9)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948e8 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0x9) = t47;  /* 0x100d948ec */
    t48 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xa)) & (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d948f8 */
    t49 = ((*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xa)) - t48) - (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94900 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xa) = t49;  /* 0x100d94904 */
    t50 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xb)) ^ (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d9490c */
    t51 = (*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xc)) & (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94918 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xb) = t50;  /* 0x100d9491c */
    t52 = ((*(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xc)) - t51) + (*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100));  /* 0x100d94924 */
    *(uint8_t *)((*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x101dbc000) + 0xc) = t52;  /* 0x100d94928 */
    *(uint64_t *)(*(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100) + 0x102081000) = *(uint32_t *)((fp - (*(uint32_t *)(t23 + -0x100))) + -0x100);  /* 0x100d94930 */
    { /* branch to 0x100da2c9c outside this function */ }  /* 0x100d94944 */
L_100d94948:;
    *(uint64_t *)(0x1020f8000 + 0x6a0) = 0;  /* 0x100d9494c */
    return (uint64_t)0;  /* 0x100d94950 */
L_100d94154:;  /* target 0x100d94154 was not a block leader */
    /* control continues at the address above */
L_100d9425c:;  /* target 0x100d9425c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d94954(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d94954 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d7dc8c(0x2a50, a1, a2, a3, a4, a5);  /* 0x100d94988 */
    t2 = sub_100d97e20(t1, a0, a2, a3, a4, a5);  /* 0x100d94994 */
    *(uint64_t *)(0x1020f8000 + 0x6a0) = t2;  /* 0x100d94998 */
    t3 = sub_100d949ec(t2, a0, a2, a3, a4, a5);  /* 0x100d9499c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) {
        return (uint64_t)t1;  /* 0x100d949e8 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d949ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d949ec */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081870)) == 0x0)) goto L_100d94bc0;  /* 0x100d94b90 */
    *(uint64_t *)(0x102081870) = 0x1;  /* 0x100d94b98 */
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee388, x0));  /* table 101dee388, 64 entries */  /* 0x100d94bbc */
    return 0;  /* 0x100d94bbc */
    *(uint8_t *)(0x101dbc491) = 0x28;  /* 0x100d94bdc */
    *(uint8_t *)(0x101dbc491 + 0x1) = 0x50;  /* 0x100d94bec */
    *(uint8_t *)(0x101dbc491 + 0x2) = 0x7f;  /* 0x100d94c04 */
    *(uint8_t *)(0x101dbc491 + 0x3) = 0x70;  /* 0x100d94c20 */
    *(uint8_t *)(0x101dbc491 + 0x4) = 0x75;  /* 0x100d94c3c */
    *(uint8_t *)(0x101dbc491 + 0x5) = 0x43;  /* 0x100d94c54 */
    *(uint8_t *)(0x101dbc491 + 0x6) = 0xfffffffffffffff9;  /* 0x100d94c68 */
    *(uint8_t *)(0x101dbc491 + 0x7) = 0x0;  /* 0x100d94c84 */
    *(uint8_t *)(0x101dbc479) = 0x28;  /* 0x100d94ca4 */
    *(uint8_t *)(0x101dbc479 + 0x1) = 0x4d;  /* 0x100d94cb4 */
    *(uint8_t *)(0x101dbc479 + 0x2) = 0x77777761;  /* 0x100d94cc0 */
    *(uint8_t *)(0x101dbc479 + 0x3) = 0x96;  /* 0x100d94ce0 */
    *(uint8_t *)(0x101dbc479 + 0x4) = 0x7e;  /* 0x100d94cf8 */
    *(uint8_t *)(0x101dbc479 + 0x5) = 0xffffff20;  /* 0x100d94d04 */
    *(uint8_t *)(0x101dbc479 + 0x6) = 0x7f;  /* 0x100d94d18 */
    *(uint8_t *)(0x101dbc479 + 0x7) = 0x88888865;  /* 0x100d94d24 */
    *(uint8_t *)(0x101dbc479 + 0x8) = 0x6e;  /* 0x100d94d34 */
    *(uint8_t *)(0x101dbc479 + 0x9) = 0x45;  /* 0x100d94d4c */
    *(uint8_t *)(0x101dbc479 + 0xa) = 0x20;  /* 0x100d94d68 */
    *(uint8_t *)(0x101dbc479 + 0xb) = 0x62;  /* 0x100d94d84 */
    *(uint8_t *)(0x101dbc479 + 0xc) = 0x61;  /* 0x100d94d94 */
    *(uint8_t *)(0x101dbc479 + 0xd) = 0x72;  /* 0x100d94da0 */
    *(uint8_t *)(0x101dbc479 + 0xe) = 0x29;  /* 0x100d94dbc */
    *(uint8_t *)(0x101dbc479 + 0xf) = 0x0;  /* 0x100d94dcc */
    *(uint8_t *)(0x101dbc4a4) = 0x2c;  /* 0x100d94df4 */
    *(uint8_t *)(0x101dbc4a4 + 0x1) = 0x55;  /* 0x100d94e0c */
    *(uint8_t *)(0x101dbc4a4 + 0x2) = 0x6e;  /* 0x100d94e28 */
    *(uint8_t *)(0x101dbc4a4 + 0x3) = 0x8b;  /* 0x100d94e48 */
    *(uint8_t *)(0x101dbc4a4 + 0x4) = 0x6d;  /* 0x100d94e5c */
    *(uint8_t *)(0x101dbc4a4 + 0x5) = 0xffffff74;  /* 0x100d94e68 */
    *(uint8_t *)(0x101dbc4a4 + 0x6) = 0x6d;  /* 0x100d94e80 */
    *(uint8_t *)(0x101dbc4a4 + 0x7) = 0x65;  /* 0x100d94e9c */
    *(uint8_t *)(0x101dbc4a4 + 0x8) = 0x64;  /* 0x100d94eac */
    *(uint8_t *)(0x101dbc4a4 + 0x9) = 0x29;  /* 0x100d94ebc */
    *(uint8_t *)(0x101dbc4a4 + 0xa) = 0x99999900;  /* 0x100d94ed0 */
    *(uint8_t *)(0x101dbc450) = 0x53;  /* 0x100d94eec */
    *(uint8_t *)(0x101dbc450 + 0x1) = 0x19;  /* 0x100d94f04 */
    *(uint8_t *)(0x101dbc450 + 0x2) = 0x73;  /* 0x100d94f14 */
    *(uint8_t *)(0x101dbc450 + 0x3) = 0x7f;  /* 0x100d94f2c */
    *(uint8_t *)(0x101dbc450 + 0x4) = 0x74;  /* 0x100d94f3c */
    *(uint8_t *)(0x101dbc450 + 0x5) = 0x20;  /* 0x100d94f54 */
    *(uint8_t *)(0x101dbc450 + 0x6) = 0x6f;  /* 0x100d94f5c */
    *(uint8_t *)(0x101dbc450 + 0x7) = 0x66666672;  /* 0x100d94f68 */
    *(uint8_t *)(0x101dbc450 + 0x8) = 0x9b;  /* 0x100d94f8c */
    *(uint8_t *)(0x101dbc450 + 0x9) = 0x67;  /* 0x100d94fa4 */
    *(uint8_t *)(0x101dbc450 + 0xa) = 0x72;  /* 0x100d94fb0 */
    *(uint8_t *)(0x101dbc450 + 0xb) = 0x23;  /* 0x100d94fc0 */
    *(uint8_t *)(0x101dbc450 + 0xc) = 0xdc;  /* 0x100d94fe0 */
    *(uint8_t *)(0x101dbc450 + 0xd) = 0x23;  /* 0x100d94fec */
    *(uint8_t *)(0x101dbc450 + 0xe) = 0x52;  /* 0x100d94ffc */
    *(uint8_t *)(0x101dbc450 + 0xf) = 0x65;  /* 0x100d95008 */
    *(uint8_t *)(0x101dbc450 + 0x10) = 0x73;  /* 0x100d9502c */
    *(uint8_t *)(0x101dbc450 + 0x11) = 0x65;  /* 0x100d9503c */
    *(uint8_t *)(0x101dbc450 + 0x12) = 0x74;  /* 0x100d95058 */
    *(uint8_t *)(0x101dbc450 + 0x13) = 0x4f;  /* 0x100d95064 */
    *(uint8_t *)(0x101dbc450 + 0x14) = 0x72;  /* 0x100d9507c */
    *(uint8_t *)(0x101dbc450 + 0x15) = 0x64;  /* 0x100d9508c */
    *(uint8_t *)(0x101dbc450 + 0x16) = 0x65;  /* 0x100d950a4 */
    *(uint8_t *)(0x101dbc450 + 0x17) = 0x72;  /* 0x100d950b0 */
    *(uint8_t *)(0x101dbc450 + 0x18) = 0x0;  /* 0x100d950bc */
    *(uint8_t *)(0x101dbc3a0) = 0xae;  /* 0x100d950e4 */
    *(uint8_t *)(0x101dbc3a0 + 0x1) = 0x69;  /* 0x100d950fc */
    *(uint8_t *)(0x101dbc3a0 + 0x2) = 0xfffffffffffffffb;  /* 0x100d95110 */
    *(uint8_t *)(0x101dbc3a0 + 0x3) = 0x7d;  /* 0x100d95124 */
    *(uint8_t *)(0x101dbc3a0 + 0x4) = 0x20;  /* 0x100d95134 */
    *(uint8_t *)(0x101dbc3a0 + 0x5) = 0x7b;  /* 0x100d9514c */
    *(uint8_t *)(0x101dbc3a0 + 0x6) = 0x93;  /* 0x100d95168 */
    *(uint8_t *)(0x101dbc3a0 + 0x7) = 0x93;  /* 0x100d95188 */
    *(uint8_t *)(0x101dbc3a0 + 0x8) = 0x20;  /* 0x100d95198 */
    *(uint8_t *)(0x101dbc3a0 + 0x9) = 0x63;  /* 0x100d951a4 */
    *(uint8_t *)(0x101dbc3a0 + 0xa) = 0x6f;  /* 0x100d951b4 */
    *(uint8_t *)(0x101dbc3a0 + 0xb) = 0xffffff6c;  /* 0x100d951c0 */
    *(uint8_t *)(0x101dbc3a0 + 0xc) = 0x75;  /* 0x100d951d0 */
    *(uint8_t *)(0x101dbc3a0 + 0xd) = 0xffffffffffffffed;  /* 0x100d951e4 */
    *(uint8_t *)(0x101dbc3a0 + 0xe) = 0x6e;  /* 0x100d95200 */
    *(uint8_t *)(0x101dbc3a0 + 0xf) = 0x73;  /* 0x100d9521c */
    *(uint8_t *)(0x101dbc3a0 + 0x10) = 0xeeeeee20;  /* 0x100d95228 */
    *(uint8_t *)(0x101dbc3a0 + 0x11) = 0x74;  /* 0x100d9523c */
    *(uint8_t *)(0x101dbc3a0 + 0x12) = 0x6f;  /* 0x100d95250 */
    *(uint8_t *)(0x101dbc3a0 + 0x13) = 0xcccccc20;  /* 0x100d95270 */
    *(uint8_t *)(0x101dbc3a0 + 0x14) = 0x7e;  /* 0x100d95288 */
    *(uint8_t *)(0x101dbc3a0 + 0x15) = 0x69;  /* 0x100d95294 */
    *(uint8_t *)(0x101dbc3a0 + 0x16) = 0x7c;  /* 0x100d952a8 */
    *(uint8_t *)(0x101dbc3a0 + 0x17) = 0x23;  /* 0x100d952b8 */
    *(uint8_t *)(0x101dbc3a0 + 0x18) = 0x23;  /* 0x100d952d4 */
    *(uint8_t *)(0x101dbc3a0 + 0x19) = 0x23;  /* 0x100d952e4 */
    *(uint8_t *)(0x101dbc3a0 + 0x1a) = 0x53;  /* 0x100d95300 */
    *(uint8_t *)(0x101dbc3a0 + 0x1b) = 0x69;  /* 0x100d9531c */
    *(uint8_t *)(0x101dbc3a0 + 0x1c) = 0x7a;  /* 0x100d9532c */
    *(uint8_t *)(0x101dbc3a0 + 0x1d) = 0x65;  /* 0x100d9534c */
    *(uint8_t *)(0x101dbc3a0 + 0x1e) = 0x41;  /* 0x100d95358 */
    *(uint8_t *)(0x101dbc3a0 + 0x1f) = 0x7f;  /* 0x100d95370 */
    /* 0x100d9537c: bfxil w17, w10, #0, #7 */
    *(uint8_t *)(0x101dbc3a0 + 0x20) = 0xec;  /* 0x100d95380 */
    /* 0x100d9538c: bfxil w13, w10, #0, #7 */
    *(uint8_t *)(0x101dbc3a0 + 0x21) = 0x80;  /* 0x100d95390 */
    *(uint8_t *)(0x101dbc310) = 0x44;  /* 0x100d953b0 */
    *(uint8_t *)(0x101dbc310 + 0x1) = 0x65;  /* 0x100d953c0 */
    *(uint8_t *)(0x101dbc310 + 0x2) = 0x67;  /* 0x100d953d8 */
    *(uint8_t *)(0x101dbc310 + 0x3) = 0x72;  /* 0x100d953fc */
    *(uint8_t *)(0x101dbc310 + 0x4) = 0x20;  /* 0x100d95418 */
    *(uint8_t *)(0x101dbc310 + 0x5) = 0x49;  /* 0x100d95430 */
    *(uint8_t *)(0x101dbc310 + 0x6) = 0x92;  /* 0x100d95450 */
    *(uint8_t *)(0x101dbc310 + 0x7) = 0x77;  /* 0x100d95468 */
    *(uint8_t *)(0x101dbc310 + 0x8) = 0x75;  /* 0x100d95478 */
    *(uint8_t *)(0x101dbc310 + 0x9) = 0x69;  /* 0x100d95488 */
    *(uint8_t *)(0x101dbc310 + 0xa) = 0x79;  /* 0x100d954a0 */
    *(uint8_t *)(0x101dbc310 + 0xb) = 0x31;  /* 0x100d954c4 */
    *(uint8_t *)(0x101dbc310 + 0xc) = 0xffffff2e;  /* 0x100d954d0 */
    *(uint8_t *)(0x101dbc310 + 0xd) = 0xdddddd39;  /* 0x100d954dc */
    *(uint8_t *)(0x101dbc310 + 0xe) = 0x32;  /* 0x100d954e8 */
    *(uint8_t *)(0x101dbc310 + 0xf) = 0xffffff2e;  /* 0x100d954f4 */
    *(uint8_t *)(0x101dbc310 + 0x10) = 0x7f;  /* 0x100d95508 */
    *(uint8_t *)(0x101dbc310 + 0x11) = 0xffffffffffffffe7;  /* 0x100d9551c */
    *(uint8_t *)(0x101dbc310 + 0x12) = 0xce;  /* 0x100d95538 */
    *(uint8_t *)(0x101dbc310 + 0x13) = 0xc9;  /* 0x100d95554 */
    *(uint8_t *)(0x101dbc310 + 0x14) = 0x50;  /* 0x100d95564 */
    *(uint8_t *)(0x101dbc310 + 0x15) = 0x20;  /* 0x100d95570 */
    *(uint8_t *)(0x101dbc310 + 0x16) = 0x28;  /* 0x100d95580 */
    *(uint8_t *)(0x101dbc310 + 0x17) = 0x31;  /* 0x100d9558c */
    *(uint8_t *)(0x101dbc310 + 0x18) = 0x3d;  /* 0x100d955a0 */
    *(uint8_t *)(0x101dbc310 + 0x19) = 0x73;  /* 0x100d955b4 */
    *(uint8_t *)(0x101dbc310 + 0x1a) = 0x34;  /* 0x100d955c0 */
    *(uint8_t *)(0x101dbc310 + 0x1b) = 0x31;  /* 0x100d955cc */
    *(uint8_t *)(0x101dbc310 + 0x1c) = 0x17;  /* 0x100d955e8 */
    *(uint8_t *)(0x101dbc310 + 0x1d) = 0x26;  /* 0x100d95600 */
    *(uint8_t *)(0x101dbc4f0) = 0x43;  /* 0x100d95620 */
    *(uint8_t *)(0x101dbc4f0 + 0x1) = 0x7f;  /* 0x100d95634 */
    *(uint8_t *)(0x101dbc4f0 + 0x2) = 0x70;  /* 0x100d9564c */
    *(uint8_t *)(0x101dbc4f0 + 0x3) = 0x79;  /* 0x100d95664 */
    *(uint8_t *)(0x101dbc4f0 + 0x4) = 0x20;  /* 0x100d95670 */
    *(uint8_t *)(0x101dbc4f0 + 0x5) = 0xffffff4c;  /* 0x100d9567c */
    *(uint8_t *)(0x101dbc4f0 + 0x6) = 0x69;  /* 0x100d9568c */
    *(uint8_t *)(0x101dbc4f0 + 0x7) = 0x6e;  /* 0x100d9569c */
    *(uint8_t *)(0x101dbc4f0 + 0x8) = 0x97;  /* 0x100d956b8 */
    *(uint8_t *)(0x101dbc4f0 + 0x9) = 0x23;  /* 0x100d956d4 */
    *(uint8_t *)(0x101dbc4f0 + 0xa) = 0x23;  /* 0x100d956e0 */
    *(uint8_t *)(0x101dbc4f0 + 0xb) = 0x3f;  /* 0x100d956f4 */
    *(uint8_t *)(0x101dbc4f0 + 0xc) = 0x43;  /* 0x100d95704 */
    *(uint8_t *)(0x101dbc4f0 + 0xd) = 0x90;  /* 0x100d95724 */
    *(uint8_t *)(0x101dbc4f0 + 0xe) = 0x70;  /* 0x100d95730 */
    *(uint8_t *)(0x101dbc4f0 + 0xf) = 0x79;  /* 0x100d95750 */
    *(uint8_t *)(0x101dbc4f0 + 0x10) = 0x4c;  /* 0x100d9575c */
    *(uint8_t *)(0x101dbc4f0 + 0x11) = 0x66666669;  /* 0x100d95768 */
    *(uint8_t *)(0x101dbc4f0 + 0x12) = 0x6e;  /* 0x100d95774 */
    *(uint8_t *)(0x101dbc4f0 + 0x13) = 0x6b;  /* 0x100d95784 */
    *(uint8_t *)(0x101dbc4f0 + 0x14) = 0xc;  /* 0x100d957a0 */
    *(uint8_t *)(0x101dbc400) = 0x53;  /* 0x100d957c0 */
    *(uint8_t *)(0x101dbc400 + 0x1) = 0x69;  /* 0x100d957d0 */
    *(uint8_t *)(0x101dbc400 + 0x2) = 0xf2;  /* 0x100d957e8 */
    *(uint8_t *)(0x101dbc400 + 0x3) = 0x65;  /* 0x100d957f4 */
    *(uint8_t *)(0x101dbc400 + 0x4) = 0x3e;  /* 0x100d95808 */
    *(uint8_t *)(0x101dbc400 + 0x5) = 0x73;  /* 0x100d9581c */
    *(uint8_t *)(0x101dbc400 + 0x6) = 0x6c;  /* 0x100d95830 */
    *(uint8_t *)(0x101dbc400 + 0x7) = 0x6c;  /* 0x100d95840 */
    *(uint8_t *)(0x101dbc400 + 0x8) = 0x6f;  /* 0x100d95854 */
    *(uint8_t *)(0x101dbc400 + 0x9) = 0x6b;  /* 0x100d9586c */
    *(uint8_t *)(0x101dbc400 + 0xa) = 0x7f;  /* 0x100d95880 */
    *(uint8_t *)(0x101dbc400 + 0xb) = 0xffffff6c;  /* 0x100d9588c */
    *(uint8_t *)(0x101dbc400 + 0xc) = 0xffffff75;  /* 0x100d95898 */
    /* 0x100d958a4: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101dbc400 + 0xd) = 0x72;  /* 0x100d958a8 */
    *(uint8_t *)(0x101dbc400 + 0xe) = 0x6e;  /* 0x100d958b4 */
    *(uint8_t *)(0x101dbc400 + 0xf) = 0x73;  /* 0x100d958c0 */
    *(uint8_t *)(0x101dbc400 + 0x10) = 0x20;  /* 0x100d958d0 */
    *(uint8_t *)(0x101dbc400 + 0x11) = 0x74;  /* 0x100d958e8 */
    *(uint8_t *)(0x101dbc400 + 0x12) = 0xffffff6f;  /* 0x100d958f4 */
    *(uint8_t *)(0x101dbc400 + 0x13) = 0x27;  /* 0x100d95908 */
    *(uint8_t *)(0x101dbc400 + 0x14) = 0x64;  /* 0x100d95920 */
    *(uint8_t *)(0x101dbc400 + 0x15) = 0x65;  /* 0x100d9592c */
    *(uint8_t *)(0x101dbc400 + 0x16) = 0x66;  /* 0x100d95938 */
    *(uint8_t *)(0x101dbc400 + 0x17) = 0x61;  /* 0x100d95948 */
    *(uint8_t *)(0x101dbc400 + 0x18) = 0x75;  /* 0x100d95964 */
    *(uint8_t *)(0x101dbc400 + 0x19) = 0x6f;  /* 0x100d95978 */
    *(uint8_t *)(0x101dbc400 + 0x1a) = 0x74;  /* 0x100d95984 */
    *(uint8_t *)(0x101dbc400 + 0x1b) = 0x23;  /* 0x100d95994 */
    *(uint8_t *)(0x101dbc400 + 0x1c) = 0x23;  /* 0x100d959a8 */
    *(uint8_t *)(0x101dbc400 + 0x1d) = 0xdc;  /* 0x100d959c0 */
    *(uint8_t *)(0x101dbc400 + 0x1e) = 0x53;  /* 0x100d959d0 */
    *(uint8_t *)(0x101dbc400 + 0x1f) = 0x69;  /* 0x100d959dc */
    *(uint8_t *)(0x101dbc400 + 0x20) = 0x7a;  /* 0x100d959e8 */
    *(uint8_t *)(0x101dbc400 + 0x21) = 0x65;  /* 0x100d95a04 */
    *(uint8_t *)(0x101dbc400 + 0x22) = 0x41;  /* 0x100d95a28 */
    *(uint8_t *)(0x101dbc400 + 0x23) = 0x6c;  /* 0x100d95a34 */
    *(uint8_t *)(0x101dbc400 + 0x24) = 0x6c;  /* 0x100d95a40 */
    *(uint8_t *)(0x101dbc400 + 0x25) = 0x0;  /* 0x100d95a58 */
    *(uint8_t *)(0x101dbc4b9) = 0x4f;  /* 0x100d95a70 */
    *(uint8_t *)(0x101dbc4b9 + 0x1) = 0x70;  /* 0x100d95a94 */
    *(uint8_t *)(0x101dbc4b9 + 0x2) = 0x6d;  /* 0x100d95aa8 */
    *(uint8_t *)(0x101dbc4b9 + 0x3) = 0xa2;  /* 0x100d95ac4 */
    *(uint8_t *)(0x101dbc4b9 + 0x4) = 0xffffff20;  /* 0x100d95ad0 */
    *(uint8_t *)(0x101dbc4b9 + 0x5) = 0x27;  /* 0x100d95ae0 */
    *(uint8_t *)(0x101dbc4b9 + 0x6) = 0x33333325;  /* 0x100d95aec */
    *(uint8_t *)(0x101dbc4b9 + 0x7) = 0x8c;  /* 0x100d95b08 */
    *(uint8_t *)(0x101dbc4b9 + 0x8) = 0xfffffffffffffff7;  /* 0x100d95b1c */
    *(uint8_t *)(0x101dbc4b9 + 0x9) = 0xffffff00;  /* 0x100d95b28 */
    *(uint8_t *)(0x101dbc350) = 0x66666653;  /* 0x100d95b54 */
    *(uint8_t *)(0x101dbc350 + 0x1) = 0x69;  /* 0x100d95b68 */
    *(uint8_t *)(0x101dbc350 + 0x2) = 0x7a;  /* 0x100d95b78 */
    *(uint8_t *)(0x101dbc350 + 0x3) = 0x65;  /* 0x100d95b88 */
    *(uint8_t *)(0x101dbc350 + 0x4) = 0x20;  /* 0x100d95b98 */
    *(uint8_t *)(0x101dbc350 + 0x5) = 0x77;  /* 0x100d95bb0 */
    *(uint8_t *)(0x101dbc350 + 0x6) = 0x6f;  /* 0x100d95bbc */
    *(uint8_t *)(0x101dbc350 + 0x7) = 0x6c;  /* 0x100d95bd4 */
    *(uint8_t *)(0x101dbc350 + 0x8) = 0x75;  /* 0x100d95be4 */
    *(uint8_t *)(0x101dbc350 + 0x9) = 0x6d;  /* 0x100d95bf8 */
    *(uint8_t *)(0x101dbc350 + 0xa) = 0x6c;  /* 0x100d95c14 */
    *(uint8_t *)(0x101dbc350 + 0xb) = 0x70;  /* 0x100d95c2c */
    *(uint8_t *)(0x101dbc350 + 0xc) = 0xaaaaaa74;  /* 0x100d95c38 */
    *(uint8_t *)(0x101dbc350 + 0xd) = 0x6f;  /* 0x100d95c44 */
    *(uint8_t *)(0x101dbc350 + 0xe) = 0xdf;  /* 0x100d95c64 */
    *(uint8_t *)(0x101dbc350 + 0xf) = 0x99;  /* 0x100d95c80 */
    *(uint8_t *)(0x101dbc350 + 0x10) = 0xffffff69;  /* 0x100d95c8c */
    *(uint8_t *)(0x101dbc350 + 0x11) = 0x8b;  /* 0x100d95ca4 */
    *(uint8_t *)(0x101dbc350 + 0x12) = 0x23;  /* 0x100d95cb4 */
    *(uint8_t *)(0x101dbc350 + 0x13) = 0x23;  /* 0x100d95cc4 */
    *(uint8_t *)(0x101dbc350 + 0x14) = 0x23;  /* 0x100d95cd4 */
    *(uint8_t *)(0x101dbc350 + 0x15) = 0xac;  /* 0x100d95cf4 */
    *(uint8_t *)(0x101dbc350 + 0x16) = 0x69;  /* 0x100d95d14 */
    /* 0x100d95d20: bfxil w14, w13, #0, #1 */
    *(uint8_t *)(0x101dbc350 + 0x17) = 0x84;  /* 0x100d95d24 */
    *(uint8_t *)(0x101dbc350 + 0x18) = 0x65;  /* 0x100d95d34 */
    *(uint8_t *)(0x101dbc350 + 0x19) = 0x4f;  /* 0x100d95d40 */
    *(uint8_t *)(0x101dbc350 + 0x1a) = 0x6e;  /* 0x100d95d4c */
    *(uint8_t *)(0x101dbc350 + 0x1b) = 0x65;  /* 0x100d95d58 */
    *(uint8_t *)(0x101dbc350 + 0x1c) = 0x3a;  /* 0x100d95d6c */
    *(uint8_t *)(0x101dbc2e2) = 0x57;  /* 0x100d95d88 */
    *(uint8_t *)(0x101dbc2e2 + 0x1) = 0x69;  /* 0x100d95d98 */
    *(uint8_t *)(0x101dbc2e2 + 0x2) = 0x6e;  /* 0x100d95db4 */
    *(uint8_t *)(0x101dbc2e2 + 0x3) = 0x6f;  /* 0x100d95dc8 */
    *(uint8_t *)(0x101dbc2e2 + 0x4) = 0x6f;  /* 0x100d95de0 */
    *(uint8_t *)(0x101dbc2e2 + 0x5) = 0x77;  /* 0x100d95df4 */
    *(uint8_t *)(0x101dbc2e2 + 0x6) = 0x0;  /* 0x100d95e08 */
    *(uint64_t *)(0x102081870) = 0x1;  /* 0x100d95e18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee388, *(uint8_t *)(0xf6)));  /* table 101dee388, 64 entries */  /* 0x100d95e3c */
    return 0;  /* 0x100d95e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee398, *(uint8_t *)((0xf6) + (0x26b0))));  /* table 101dee398, 64 entries */  /* 0x100d95e58 */
    return 0;  /* 0x100d95e58 */
    /* 0x100d95e5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x38) = q0;  /* 0x100d95e60 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x28) = q0;  /* 0x100d95e64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x18) = q0;  /* 0x100d95e68 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x8) = q0;  /* 0x100d95e6c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) = 0x101dbc2e2;  /* 0x100d95e70 */
    t1 = sub_100d8078c(0x101dbc2e2, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95e80 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x8) = t1;  /* 0x100d95e84 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x10) = 0x100d99580;  /* 0x100d95e94 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x20) = 0x100d9965c;  /* 0x100d95ea4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x28) = 0x100d996fc;  /* 0x100d95eb4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x30) = 0x100d99d18;  /* 0x100d95ec4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50) + 0x38) = 0x100d99e64;  /* 0x100d95ed4 */
    t2 = sub_100d9a838((uint64_t)(((uint64_t)ax_frame) + 0xe) - 0x50, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95edc */
    t3 = sub_100d03e20(t2, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95ee0 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2710) + (0x0))) = 0x10000001dbc310;  /* 0x100d95f04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee3a8, 0x0));  /* table 101dee3a8, 64 entries */  /* 0x100d95f2c */
    return 0;  /* 0x100d95f2c */
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2710) + (0x1))) = 0x10000001dbc350;  /* 0x100d95f38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee3a8, 0x0));  /* table 101dee3a8, 64 entries */  /* 0x100d95f60 */
    return 0;  /* 0x100d95f60 */
    *(uint64_t *)(0xf6 + 0xbe0) = 0x100d9aaf8;  /* 0x100d95f70 */
    *(uint64_t *)(0xf6 + 0xbe8) = 0x100d9ab4c;  /* 0x100d95f80 */
    *(uint64_t *)(0xf6 + 0xbf8) = 0x100d9ad8c;  /* 0x100d95f90 */
    *(uint64_t *)(0xf6 + 0xc08) = 0x100d9ad94;  /* 0x100d95fa0 */
    t4 = sub_100d7dc8c(0xe0, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95fa8 */
    /* 0x100d95fb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t4) = q0;  /* 0x100d95fb4 */
    *(uint64_t *)(t4 + 0x8) = q0;  /* 0x100d95fb4 */
    *(uint64_t *)(t4 + 0x20) = q0;  /* 0x100d95fb8 */
    *(uint64_t *)(t4 + 0x28) = q0;  /* 0x100d95fb8 */
    t5 = sub_100e40acc(t4 + 0x58, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d95fc0 */
    /* 0x100d95fc4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t4 + 0xc0) = q0;  /* 0x100d95fc8 */
    *(uint64_t *)(t4 + 0xc8) = q0;  /* 0x100d95fc8 */
    *(uint64_t *)(t4 + 0xa0) = q0;  /* 0x100d95fcc */
    *(uint64_t *)(t4 + 0xa8) = q0;  /* 0x100d95fcc */
    /* 0x100d95fd0: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(t4 + 0x40) = d0;  /* 0x100d95fd4 */
    *(uint64_t *)(t4 + 0x48) = 0;  /* 0x100d95fd8 */
    *(uint64_t *)(t4 + 0x50) = 0;  /* 0x100d95fd8 */
    *(uint64_t *)(t4) = 0x11111111;  /* 0x100d95fe0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xf6 + 0x1fa0)) == (*(uint32_t *)(0xf6 + 0x1fa4)))) {
        *(uint64_t *)(0xf6 + 0x1fa0) = ((*(uint32_t *)(0xf6 + 0x1fa0)) & 0x1) + ((*(uint32_t *)(0xf6 + 0x1fa0)) | 0x1);  /* 0x100d96020 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01)) goto L_100d96044;  /* 0x100d96040 */
        goto L_100d961b4;  /* 0x100d96040 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xf6 + 0x2a04)) == 0x0)) {
            goto L_100d960ac;  /* 0x100d9606c */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xf6 + 0x2a04)) + (/* cinc */ 0) == 0x0)) goto L_100d96120;  /* 0x100d96094 */
        goto L_100d96124;  /* 0x100d960a4 */
        }
L_100d960ac:;
    t6 = sub_100d7dc8c(0xc01, 0x0, 0x0, 0x37, 0x59, 0x79);  /* 0x100d960bc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xf6 + 0x2a08)) == 0x0)) goto L_100d961d4;  /* 0x100d960e0 */
    t7 = (uint64_t)_memcpy(t6, *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00));  /* 0x100d960ec */
    t8 = sub_100d7dea4(*(uint64_t *)(0xf6 + 0x2a08), *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00), 0x37, 0x59, 0x79);  /* 0x100d960f4 */
    *(uint64_t *)(0xf6 + 0x2a04) = 0xc01;  /* 0x100d960fc */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01)) goto L_100d961fc;  /* 0x100d9611c */
    goto L_100d9624c;  /* 0x100d9611c */
L_100d96124:;
    t9 = (0x8 > (ax_dispatch(0x101dee418, ((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0))) ? 0x8 : ax_dispatch(0x101dee418, ((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01 ? 1 : 0)));  /* 0x100d96128 */
    t10 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)(0xf6 + 0x2a08), *(int32_t *)(0xf6 + 0x2a00), 0x37, 0x59, 0x79);  /* 0x100d96130 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xf6 + 0x1fa8)) == 0x0)) goto L_100d96170;  /* 0x100d96154 */
    t11 = (uint64_t)_memcpy(t10, *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3);  /* 0x100d96164 */
    t12 = sub_100d7dea4(*(uint64_t *)(0xf6 + 0x1fa8), *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d9616c */
    *(uint64_t *)(0xf6 + 0x1fa4) = t9;  /* 0x100d96174 */
    *(uint64_t *)(0xf6 + 0x1fa0) = ((*(uint32_t *)(0xf6 + 0x1fa0)) & 0x1) + ((*(uint32_t *)(0xf6 + 0x1fa0)) | 0x1);  /* 0x100d96190 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xf6 + 0x2a04)) < 0xc01)) goto L_100d96044;  /* 0x100d961b0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01)) goto L_100d961fc;  /* 0x100d961d0 */
    goto L_100d9624c;  /* 0x100d961d0 */
    *(uint64_t *)(0xf6 + 0x2a04) = 0xc01;  /* 0x100d961d8 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0xf6 + 0x2a00)) < 0xc01)) goto L_100d961fc;  /* 0x100d961f8 */
    goto L_100d9624c;  /* 0x100d961f8 */
    *(uint8_t *)(((*(uint64_t *)(0xf6 + 0x2a08)) + (*(int32_t *)(0xf6 + 0x2a00)))) = 0;  /* 0x100d96200 */
    /* decoy store removed: slot never read */
    if ((((*(int32_t *)(0xf6 + 0x2a00)) + 0x1) == 0xc01)) goto L_100d9624c;  /* 0x100d96220 */
    *(uint8_t *)(((*(uint64_t *)(0xf6 + 0x2a08)) + ((*(int32_t *)(0xf6 + 0x2a00)) + 0x1))) = 0;  /* 0x100d96228 */
    /* decoy store removed: slot never read */
    if (((((*(int32_t *)(0xf6 + 0x2a00)) + 0x1) + 0x1) == 0xc01)) goto L_100d9624c;  /* 0x100d96248 */
    goto L_100d96224;  /* 0x100d96248 */
    *(uint64_t *)(0xf6 + 0x2a00) = 0xc01;  /* 0x100d96250 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee438, 0x0));  /* table 101dee438, 64 entries */  /* 0x100d96278 */
    return 0;  /* 0x100d96278 */
    t13 = sub_1018421b4(t12, *(uint64_t *)(0xf6 + 0x1fa8), (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d9627c */
    t14 = sub_100d9ad98(0x1636, 0x200, (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d96288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee458, 0x0));  /* table 101dee458, 64 entries */  /* 0x100d962b0 */
    return 0;  /* 0x100d962b0 */
L_100d962b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee438, 0x0));  /* table 101dee438, 64 entries */  /* 0x100d962d0 */
    return 0;  /* 0x100d962d0 */
    /* 0x100d962f8: dup v0.2s, w20 */
    /* 0x100d962fc: dup v1.2s, w9 */
    /* 0x100d96300: dup v2.2s, w8 */
    /* 0x100d96320: cmeq v2.4s, v2.4s, v3.4s */
    /* 0x100d96324: cmeq v0.4s, v0.4s, v1.4s */
    /* 0x100d96328: uzp1 v0.8h, v0.8h, v2.8h */
    /* 0x100d9632c: xtn v0.8b, v0.8h */
    /* 0x100d96330: umaxv b0, v0.8b */
    /* 0x100d96334: fmov w9, s0 */
    /* 0x100d96338: ccmp w8, #2, #0, hs */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee448, 0x0));  /* table 101dee448, 64 entries */  /* 0x100d9635c */
    return 0;  /* 0x100d9635c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee458, 0x0));  /* table 101dee458, 64 entries */  /* 0x100d96384 */
    return 0;  /* 0x100d96384 */
L_100d96388:;
    t15 = sub_100d9adfc(*(uint64_t *)(0xf6 + 0x40), 0x200, (*(int32_t *)(0xf6 + 0x1fa0)) << 0x3, 0x37, 0x59, 0x79);  /* 0x100d96390 */
    *(uint8_t *)(0xf6) = 0x26e;  /* 0x100d96398 */
    return (uint64_t)t15;  /* 0x100d963b8 */
L_100d94bc0:;  /* target 0x100d94bc0 was not a block leader */
    /* control continues at the address above */
L_100d96044:;  /* target 0x100d96044 was not a block leader */
    /* control continues at the address above */
L_100d96120:;  /* target 0x100d96120 was not a block leader */
    /* control continues at the address above */
L_100d96170:;  /* target 0x100d96170 was not a block leader */
    /* control continues at the address above */
L_100d961b4:;  /* target 0x100d961b4 was not a block leader */
    /* control continues at the address above */
L_100d961d4:;  /* target 0x100d961d4 was not a block leader */
    /* control continues at the address above */
L_100d961fc:;  /* target 0x100d961fc was not a block leader */
    /* control continues at the address above */
L_100d96224:;  /* target 0x100d96224 was not a block leader */
    /* control continues at the address above */
L_100d9624c:;  /* target 0x100d9624c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d963bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d963bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d96474(a0, a1, a2, a3, a4, a5);  /* 0x100d963f4 */
    *(uint64_t *)(0x1020f8000 + 0x6a0) = (x21 == (a0 == 0x0 ? x21 : a0) ? 0 : x21);  /* 0x100d96400 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 == 0x0 ? x21 : a0) == 0x0)) {
        t2 = sub_100e43484((a0 == 0x0 ? x21 : a0), a1, a2, a3, a4, a5);  /* 0x100d96438 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d96458:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d96458 */
        }
        { /* branch to 0x100d7dea4 outside this function */ }  /* 0x100d9645c */
    }
    return (uint64_t)t2;  /* 0x100d96470 */
}

uint64_t sub_100d96474(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d96474 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081878)) == 0x0)) {
        *(uint64_t *)(0x102081878) = 0x1;  /* 0x100d96970 */
        /* ldr x8, [x19 + 0x98] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d97048;  /* 0x100d96994 */
        goto L_100d97008;  /* 0x100d96994 */
        *(uint8_t *)(0x101dbc5a0) = 0x46;  /* 0x100d969b4 */
        *(uint8_t *)(0x101dbc5a0 + 0x1) = 0x7f;  /* 0x100d969cc */
        *(uint8_t *)(0x101dbc5a0 + 0x2) = 0x72;  /* 0x100d969e0 */
        *(uint8_t *)(0x101dbc5a0 + 0x3) = 0x98;  /* 0x100d96a00 */
        *(uint8_t *)(0x101dbc5a0 + 0x4) = 0x6f;  /* 0x100d96a10 */
        *(uint8_t *)(0x101dbc5a0 + 0x5) = 0x74;  /* 0x100d96a20 */
        *(uint8_t *)(0x101dbc5a0 + 0x6) = 0x77;  /* 0x100d96a38 */
        *(uint8_t *)(0x101dbc5a0 + 0x7) = 0x22222274;  /* 0x100d96a44 */
        *(uint8_t *)(0x101dbc5a0 + 0x8) = 0x6f;  /* 0x100d96a50 */
        *(uint8_t *)(0x101dbc5a0 + 0x9) = 0x20;  /* 0x100d96a64 */
        *(uint8_t *)(0x101dbc5a0 + 0xa) = 0x73;  /* 0x100d96a80 */
        *(uint8_t *)(0x101dbc5a0 + 0xb) = 0x68;  /* 0x100d96a90 */
        *(uint8_t *)(0x101dbc5a0 + 0xc) = 0xffffff75;  /* 0x100d96a9c */
        *(uint8_t *)(0x101dbc5a0 + 0xd) = 0x74;  /* 0x100d96ab8 */
        *(uint8_t *)(0x101dbc5a0 + 0xe) = 0x66;  /* 0x100d96ad0 */
        *(uint8_t *)(0x101dbc5a0 + 0xf) = 0x6f;  /* 0x100d96adc */
        *(uint8_t *)(0x101dbc5a0 + 0x10) = 0x77;  /* 0x100d96af8 */
        *(uint8_t *)(0x101dbc5a0 + 0x11) = 0x6e;  /* 0x100d96b0c */
        *(uint8_t *)(0x101dbc5a0 + 0x12) = 0xffffffffffffffaa;  /* 0x100d96b20 */
        *(uint8_t *)(0x101dbc5a0 + 0x13) = 0x52;  /* 0x100d96b2c */
        *(uint8_t *)(0x101dbc5a0 + 0x14) = 0x9a;  /* 0x100d96b4c */
        *(uint8_t *)(0x101dbc5a0 + 0x15) = 0xed;  /* 0x100d96b64 */
        *(uint8_t *)(0x101dbc5a0 + 0x16) = 0x64;  /* 0x100d96b74 */
        *(uint8_t *)(0x101dbc5a0 + 0x17) = 0x6d;  /* 0x100d96b8c */
        *(uint8_t *)(0x101dbc5a0 + 0x18) = 0x71;  /* 0x100d96ba8 */
        *(uint8_t *)(0x101dbc5a0 + 0x19) = 0xb8;  /* 0x100d96bc4 */
        *(uint8_t *)(0x101dbc5a0 + 0x1a) = 0xffffff72;  /* 0x100d96bd0 */
        *(uint8_t *)(0x101dbc5a0 + 0x1b) = 0x7c;  /* 0x100d96be4 */
        *(uint8_t *)(0x101dbc5a0 + 0x1c) = 0x7e;  /* 0x100d96bfc */
        *(uint8_t *)(0x101dbc5a0 + 0x1d) = 0x61;  /* 0x100d96c08 */
        *(uint8_t *)(0x101dbc5a0 + 0x1e) = 0x67;  /* 0x100d96c1c */
        *(uint8_t *)(0x101dbc5a0 + 0x1f) = 0x6b;  /* 0x100d96c2c */
        *(uint8_t *)(0x101dbc5a0 + 0x20) = 0xffffff65;  /* 0x100d96c38 */
        *(uint8_t *)(0x101dbc5a0 + 0x21) = 0x6e;  /* 0x100d96c54 */
        *(uint8_t *)(0x101dbc5a0 + 0x22) = 0x64;  /* 0x100d96c64 */
        *(uint8_t *)(0x101dbc5a0 + 0x23) = 0x3f;  /* 0x100d96c7c */
        *(uint8_t *)(0x101dbc5a0 + 0x24) = 0xee;  /* 0x100d96c94 */
        *(uint8_t *)(0x101dbc540) = 0x46;  /* 0x100d96cb4 */
        *(uint8_t *)(0x101dbc540 + 0x1) = 0x6f;  /* 0x100d96cd8 */
        *(uint8_t *)(0x101dbc540 + 0x2) = 0x8d;  /* 0x100d96cf8 */
        *(uint8_t *)(0x101dbc540 + 0x3) = 0x67;  /* 0x100d96d08 */
        *(uint8_t *)(0x101dbc540 + 0x4) = 0x18;  /* 0x100d96d24 */
        *(uint8_t *)(0x101dbc540 + 0x5) = 0x74;  /* 0x100d96d48 */
        *(uint8_t *)(0x101dbc540 + 0x6) = 0x22;  /* 0x100d96d5c */
        *(uint8_t *)(0x101dbc540 + 0x7) = 0x74;  /* 0x100d96d80 */
        *(uint8_t *)(0x101dbc540 + 0x8) = 0xac;  /* 0x100d96da0 */
        *(uint8_t *)(0x101dbc540 + 0x9) = 0x20;  /* 0x100d96db0 */
        *(uint8_t *)(0x101dbc540 + 0xa) = 0x7b;  /* 0x100d96dc8 */
        *(uint8_t *)(0x101dbc540 + 0xb) = 0x68;  /* 0x100d96dd8 */
        *(uint8_t *)(0x101dbc540 + 0xc) = 0x75;  /* 0x100d96df0 */
        *(uint8_t *)(0x101dbc540 + 0xd) = 0x74;  /* 0x100d96dfc */
        *(uint8_t *)(0x101dbc540 + 0xe) = 0x64;  /* 0x100d96e08 */
        *(uint8_t *)(0x101dbc540 + 0xf) = 0x6f;  /* 0x100d96e20 */
        *(uint8_t *)(0x101dbc540 + 0x10) = 0x77;  /* 0x100d96e44 */
        *(uint8_t *)(0x101dbc540 + 0x11) = 0xaaaaaa6e;  /* 0x100d96e50 */
        *(uint8_t *)(0x101dbc540 + 0x12) = 0xffffffffffffffff;  /* 0x100d96e64 */
        *(uint8_t *)(0x101dbc540 + 0x13) = 0x50;  /* 0x100d96e7c */
        *(uint8_t *)(0x101dbc540 + 0x14) = 0x6c;  /* 0x100d96e94 */
        *(uint8_t *)(0x101dbc540 + 0x15) = 0x61;  /* 0x100d96ea4 */
        *(uint8_t *)(0x101dbc540 + 0x16) = 0x7c;  /* 0x100d96eb8 */
        *(uint8_t *)(0x101dbc540 + 0x17) = 0x76;  /* 0x100d96ed0 */
        *(uint8_t *)(0x101dbc540 + 0x18) = 0x6f;  /* 0x100d96eec */
        *(uint8_t *)(0x101dbc540 + 0x19) = 0xffffff72;  /* 0x100d96ef8 */
        *(uint8_t *)(0x101dbc540 + 0x1a) = 0x6f;  /* 0x100d96f0c */
        *(uint8_t *)(0x101dbc540 + 0x1b) = 0x20;  /* 0x100d96f1c */
        *(uint8_t *)(0x101dbc540 + 0x1c) = 0x62;  /* 0x100d96f40 */
        *(uint8_t *)(0x101dbc540 + 0x1d) = 0x61;  /* 0x100d96f50 */
        /* 0x100d96f5c: bfxil w16, w10, #0, #4 */
        *(uint8_t *)(0x101dbc540 + 0x1e) = 0x93;  /* 0x100d96f60 */
        *(uint8_t *)(0x101dbc540 + 0x1f) = 0x6b;  /* 0x100d96f74 */
        *(uint8_t *)(0x101dbc540 + 0x20) = 0x75;  /* 0x100d96f88 */
        *(uint8_t *)(0x101dbc540 + 0x21) = 0x6e;  /* 0x100d96fa4 */
        *(uint8_t *)(0x101dbc540 + 0x22) = 0x64;  /* 0x100d96fb0 */
        *(uint8_t *)(0x101dbc540 + 0x23) = 0x3f;  /* 0x100d96fc0 */
        *(uint8_t *)(0x101dbc540 + 0x24) = 0xff;  /* 0x100d96fd8 */
        *(uint64_t *)(ax_dispatch(0x101dee488, (x0 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d96fe0 */
        /* ldr x8, [x19 + 0x98] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d97048;  /* 0x100d97004 */
        t1 = sub_100d8ab40(0x101dbc540, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97010 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dee498, t1));  /* table 101dee498, 64 entries */  /* 0x100d97024 */
        return 0;  /* 0x100d97024 */
        /* ldr x8, [x19 + 0x98] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d97048;  /* 0x100d97044 */
        goto L_100d97e10;  /* 0x100d97044 */
        /* ldr x8, [x19 + 0xa0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d970a8;  /* 0x100d97064 */
        t2 = sub_100d8ab40(0x101dbc5a0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97070 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dee4c8, t2));  /* table 101dee4c8, 64 entries */  /* 0x100d97084 */
        return 0;  /* 0x100d97084 */
        /* ldr x8, [x19 + 0xa0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d970a8;  /* 0x100d970a4 */
        goto L_100d97e14;  /* 0x100d970a4 */
        /* ldrsw x8, [x19 + 0x1130] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d9714c;  /* 0x100d970cc */
        t3 = sub_100d9b09c(x20, 0xde, 0xc2, a3, a4, a5);  /* 0x100d970d8 */
        /* ldr w8, [x20 + 0x2d4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) goto L_100d9711c;  /* 0x100d970f8 */
        /* decoy store removed: slot never read */
        if (((x22 + 0x8) == (x22 + x0))) goto L_100d9714c;  /* 0x100d97118 */
        goto L_100d970d0;  /* 0x100d97118 */
        /* [x20 + 0x50] = 0; (untracked base) */  /* 0x100d9711c */
        t4 = sub_100c5c3c0(x20, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97124 */
        t5 = sub_100d7dea4(t4, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97128 */
        /* decoy store removed: slot never read */
        if ((((x22 + 0x8) + 0x8) == (x22 + x0))) goto L_100d9714c;  /* 0x100d97148 */
        goto L_100d970d0;  /* 0x100d97148 */
        /* ldr x0, [x19 + 0x11b8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
            /* 0x100d9716c: movi v0.2d, #0000000000000000 */
            /* [x19 + 0x11b0] = d0; (untracked base) */  /* 0x100d97170 */
            t6 = sub_100d7dea4(x0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d97174 */
            /* [x19 + 0x11b8] = 0; (untracked base) */  /* 0x100d97178 */
            /* ldrb w8, [x190] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dee508, x0));  /* table 101dee508, 64 entries */  /* 0x100d97190 */
            return 0;  /* 0x100d97190 */
            /* ldrb w8, [x190] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dee508, x0));  /* table 101dee508, 64 entries */  /* 0x100d971a8 */
            return 0;  /* 0x100d971a8 */
            /* ldrb w8, [x190] (untracked base) */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dee538, x0));  /* table 101dee538, 64 entries */  /* 0x100d971c4 */
            return 0;  /* 0x100d971c4 */
            /* ldr x0, [x19 + 0x28] (untracked base) */
            /* decoy store removed: slot never read */
            if ((x0 == 0x0)) {
                t7 = sub_100d9b310(x0, 0xde, 0xc2, a3, a4, a5);  /* 0x100d971e8 */
                /* ldrsw x8, [x19 + 0x26f8] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == 0x0)) goto L_100d972ac;  /* 0x100d97210 */
                goto L_100d9723c;  /* 0x100d97210 */
                /* ldrsw x8, [x19 + 0x26f8] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == 0x0)) goto L_100d972ac;  /* 0x100d97238 */
                /* ldr w8, [x20 + 0x4] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 == 0x6)) goto L_100d9727c;  /* 0x100d97258 */
                /* decoy store removed: slot never read */
                if (((x20 + 0x20) == (x20 + x0))) goto L_100d972ac;  /* 0x100d97278 */
                goto L_100d9723c;  /* 0x100d97278 */
                /* indirect call through *(uint64_t *)((x20 + 0x20) + 0x10) */  /* 0x100d97288 */
                /* decoy store removed: slot never read */
                if ((((x20 + 0x20) + 0x20) == (x20 + x0))) goto L_100d972ac;  /* 0x100d972a8 */
                goto L_100d9723c;  /* 0x100d972a8 */
                /* ldr w8, [x19 + 0x1400] (untracked base) */
                /* decoy store removed: slot never read */
                if ((x0 > 0x0)) {
                    goto L_100d97364;  /* 0x100d972c8 */
                    /* ldr x9, [x19 + 0x1408] (untracked base) */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)((x0) + (xzr))) == 0x0)) goto L_100d972f4;  /* 0x100d972f0 */
                    goto L_100d97338;  /* 0x100d972f0 */
                    /* decoy store removed: slot never read */
                    if ((0x1 < x0)) goto L_100d97314;  /* 0x100d97310 */
                    goto L_100d97364;  /* 0x100d97310 */
                    /* ldr x9, [x19 + 0x1408] (untracked base) */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)((x0) + (0x1))) == 0x0)) goto L_100d972f4;  /* 0x100d97334 */
                    t8 = sub_100d9c90c(*(uint64_t *)((x0) + (0x1)), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97338 */
                    t9 = sub_100d7dea4(t8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9733c */
                    /* ldr w8, [x19 + 0x1400] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((0x2 < x0)) goto L_100d97314;  /* 0x100d97360 */
                    /* ldr x0, [x19 + 0x1408] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d9757c;  /* 0x100d97380 */
                    /* 0x100d97384: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1400] = d0; (untracked base) */  /* 0x100d97388 */
                    t10 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9738c */
                    /* [x19 + 0x1408] = 0; (untracked base) */  /* 0x100d97390 */
                    /* ldr x0, [x19 + 0x1418] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d973b4;  /* 0x100d973b0 */
                    goto L_100d9759c;  /* 0x100d973b0 */
                    /* ldr x0, [x19 + 0x1428] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d975cc;  /* 0x100d973d0 */
                    /* 0x100d973d4: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1420] = d0; (untracked base) */  /* 0x100d973d8 */
                    t11 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d973dc */
                    /* [x19 + 0x1428] = 0; (untracked base) */  /* 0x100d973e0 */
                    /* [x19 + 0x1460] = 0; (untracked base) */  /* 0x100d973e4 */
                    /* ldr x0, [x19 + 0x1438] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97408;  /* 0x100d97404 */
                    goto L_100d975f0;  /* 0x100d97404 */
                    /* ldr x0, [x19 + 0x1448] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97438;  /* 0x100d97424 */
                    /* 0x100d97428: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1440] = d0; (untracked base) */  /* 0x100d9742c */
                    t12 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97430 */
                    /* [x19 + 0x1448] = 0; (untracked base) */  /* 0x100d97434 */
                    /* [x19 + 0x1fb8] = 0; (untracked base) */  /* 0x100d97438 */
                    /* [x19 + 0x14f8] = 0; (untracked base) */  /* 0x100d9743c */
                    /* [x19 + 0x1480] = 0; (untracked base) */  /* 0x100d97440 */
                    /* 0x100d97448: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x0] = q0; (untracked base) */  /* 0x100d97450 */
                    t13 = sub_100d9b5d4(x19 + 0x1c98, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97458 */
                    /* ldr x0, [x19 + 0x1f18] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97620;  /* 0x100d97478 */
                    /* 0x100d9747c: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f10] = d0; (untracked base) */  /* 0x100d97480 */
                    t14 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97484 */
                    /* [x19 + 0x1f18] = 0; (untracked base) */  /* 0x100d97488 */
                    /* ldr x0, [x19 + 0x1f28] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d974ac;  /* 0x100d974a8 */
                    goto L_100d97640;  /* 0x100d974a8 */
                    /* ldr x0, [x19 + 0x1f38] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d974dc;  /* 0x100d974c8 */
                    /* 0x100d974cc: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f30] = d0; (untracked base) */  /* 0x100d974d0 */
                    t15 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d974d4 */
                    /* [x19 + 0x1f38] = 0; (untracked base) */  /* 0x100d974d8 */
                    /* ldr x0, [x19 + 0x1f78] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97670;  /* 0x100d974f8 */
                    /* 0x100d974fc: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f70] = d0; (untracked base) */  /* 0x100d97500 */
                    t16 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97504 */
                    /* [x19 + 0x1f78] = 0; (untracked base) */  /* 0x100d97508 */
                    /* ldr x0, [x19 + 0x1f88] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d9752c;  /* 0x100d97528 */
                    goto L_100d97690;  /* 0x100d97528 */
                    /* ldr x0, [x19 + 0x1f98] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d976c0;  /* 0x100d97548 */
                    /* 0x100d9754c: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f90] = d0; (untracked base) */  /* 0x100d97550 */
                    t17 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97554 */
                    /* [x19 + 0x1f98] = 0; (untracked base) */  /* 0x100d97558 */
                    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 > 0x0)) goto L_100d976e0;  /* 0x100d97578 */
                    goto L_100d97778;  /* 0x100d97578 */
                    /* ldr x0, [x19 + 0x1418] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d973b4;  /* 0x100d97598 */
                    /* 0x100d9759c: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1410] = d0; (untracked base) */  /* 0x100d975a0 */
                    t18 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d975a4 */
                    /* [x19 + 0x1418] = 0; (untracked base) */  /* 0x100d975a8 */
                    /* ldr x0, [x19 + 0x1428] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d975cc;  /* 0x100d975c8 */
                    goto L_100d973d4;  /* 0x100d975c8 */
                    /* [x19 + 0x1460] = 0; (untracked base) */  /* 0x100d975cc */
                    /* ldr x0, [x19 + 0x1438] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97408;  /* 0x100d975ec */
                    /* 0x100d975f0: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1430] = d0; (untracked base) */  /* 0x100d975f4 */
                    t19 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d975f8 */
                    /* [x19 + 0x1438] = 0; (untracked base) */  /* 0x100d975fc */
                    /* ldr x0, [x19 + 0x1448] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d97438;  /* 0x100d9761c */
                    goto L_100d97428;  /* 0x100d9761c */
                    /* ldr x0, [x19 + 0x1f28] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d974ac;  /* 0x100d9763c */
                    /* 0x100d97640: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f20] = d0; (untracked base) */  /* 0x100d97644 */
                    t20 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97648 */
                    /* [x19 + 0x1f28] = 0; (untracked base) */  /* 0x100d9764c */
                    /* ldr x0, [x19 + 0x1f38] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d974dc;  /* 0x100d9766c */
                    goto L_100d974cc;  /* 0x100d9766c */
                    /* ldr x0, [x19 + 0x1f88] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d9752c;  /* 0x100d9768c */
                    /* 0x100d97690: movi v0.2d, #0000000000000000 */
                    /* [x19 + 0x1f80] = d0; (untracked base) */  /* 0x100d97694 */
                    t21 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97698 */
                    /* [x19 + 0x1f88] = 0; (untracked base) */  /* 0x100d9769c */
                    /* ldr x0, [x19 + 0x1f98] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) goto L_100d976c0;  /* 0x100d976bc */
                    goto L_100d9754c;  /* 0x100d976bc */
                    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 > 0x0)) goto L_100d976e0;  /* 0x100d976dc */
                    goto L_100d97778;  /* 0x100d976dc */
                    /* ldr x9, [x19 + 0x1fa8] (untracked base) */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)((x0) + (xzr))) == 0x0)) goto L_100d97708;  /* 0x100d97704 */
                    goto L_100d9774c;  /* 0x100d97704 */
                    /* decoy store removed: slot never read */
                    if ((0x1 < x0)) goto L_100d97728;  /* 0x100d97724 */
                    goto L_100d97778;  /* 0x100d97724 */
                    /* ldr x9, [x19 + 0x1fa8] (untracked base) */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)((x0) + (0x1))) == 0x0)) goto L_100d97708;  /* 0x100d97748 */
                    t22 = sub_100e44124(*(uint64_t *)((x0) + (0x1)), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9774c */
                    t23 = sub_100d7dea4(t22, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97750 */
                    /* ldr w8, [x19 + 0x1fa0] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((0x2 < x0)) goto L_100d97728;  /* 0x100d97774 */
                    /* ldr x0, [x19 + 0x1fa8] (untracked base) */
                    /* decoy store removed: slot never read */
                    if ((x0 == 0x0)) {
                        /* 0x100d97798: movi v0.2d, #0000000000000000 */
                        /* [x19 + 0x1fa0] = d0; (untracked base) */  /* 0x100d9779c */
                        t24 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977a0 */
                        /* [x19 + 0x1fa8] = 0; (untracked base) */  /* 0x100d977a4 */
                        t25 = sub_100d9b6e4(x19 + 0x2308, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977b0 */
                        /* ldr x0, [x19 + 0x2338] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 == 0x0)) goto L_100d97824;  /* 0x100d977d0 */
                        /* 0x100d977d4: movi v0.2d, #0000000000000000 */
                        /* [x19 + 0x2330] = d0; (untracked base) */  /* 0x100d977d8 */
                        t26 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d977dc */
                        /* [x19 + 0x2338] = 0; (untracked base) */  /* 0x100d977e0 */
                        /* ldr x0, [x19 + 0x2348] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 == 0x0)) goto L_100d97804;  /* 0x100d97800 */
                        goto L_100d97844;  /* 0x100d97800 */
                        /* ldr w8, [x19 + 0x2288] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 > 0x0)) goto L_100d97874;  /* 0x100d97820 */
                        goto L_100d97918;  /* 0x100d97820 */
                        /* ldr x0, [x19 + 0x2348] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 == 0x0)) goto L_100d97804;  /* 0x100d97840 */
                        /* 0x100d97844: movi v0.2d, #0000000000000000 */
                        /* [x19 + 0x2340] = d0; (untracked base) */  /* 0x100d97848 */
                        t27 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9784c */
                        /* [x19 + 0x2348] = 0; (untracked base) */  /* 0x100d97850 */
                        /* ldr w8, [x19 + 0x2288] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 > 0x0)) goto L_100d97874;  /* 0x100d97870 */
                        goto L_100d97918;  /* 0x100d97870 */
                        /* ldr x9, [x19 + 0x2290] (untracked base) */
                        /* decoy store removed: slot never read */
                        if (((*(uint64_t *)(0x0 + 0x20)) == 0x0)) goto L_100d978a4;  /* 0x100d978a0 */
                        goto L_100d978f0;  /* 0x100d978a0 */
                        /* decoy store removed: slot never read */
                        if ((0x1 < x0)) goto L_100d978c4;  /* 0x100d978c0 */
                        goto L_100d97918;  /* 0x100d978c0 */
                        /* ldr x9, [x19 + 0x2290] (untracked base) */
                        /* decoy store removed: slot never read */
                        if (((*(uint64_t *)(0x28 + 0x20)) == 0x0)) goto L_100d978a4;  /* 0x100d978ec */
                        t28 = sub_100d7dea4(*(uint64_t *)(0x28 + 0x20), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d978f0 */
                        /* ldr w8, [x19 + 0x2288] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((0x2 < x0)) goto L_100d978c4;  /* 0x100d97914 */
                        /* ldr x0, [x19 + 0x2290] (untracked base) */
                        /* decoy store removed: slot never read */
                        if ((x0 == 0x0)) {
                            /* 0x100d97938: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x2288] = d0; (untracked base) */  /* 0x100d9793c */
                            t29 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97940 */
                            /* [x19 + 0x2290] = 0; (untracked base) */  /* 0x100d97944 */
                            t30 = sub_100d9b948(x19 + 0x22b8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97950 */
                            t31 = sub_100d9bb64(x19 + 0x22a8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d9795c */
                            /* ldr x0, [x19 + 0x22f8] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97990;  /* 0x100d9797c */
                            /* 0x100d97980: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x22f0] = d0; (untracked base) */  /* 0x100d97984 */
                            t32 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97988 */
                            /* [x19 + 0x22f8] = 0; (untracked base) */  /* 0x100d9798c */
                            t33 = sub_100d9bccc(x19 + 0x23d8, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97998 */
                            /* ldr w8, [x19 + 0x23c8] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 > 0x0)) goto L_100d979bc;  /* 0x100d979b8 */
                            goto L_100d97a60;  /* 0x100d979b8 */
                            /* ldr x9, [x19 + 0x23d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if (((*(uint64_t *)(0x0 + 0x8)) == 0x0)) goto L_100d979ec;  /* 0x100d979e8 */
                            goto L_100d97a38;  /* 0x100d979e8 */
                            /* decoy store removed: slot never read */
                            if ((0x1 < x0)) goto L_100d97a0c;  /* 0x100d97a08 */
                            goto L_100d97a60;  /* 0x100d97a08 */
                            /* ldr x9, [x19 + 0x23d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if (((*(uint64_t *)(0x60 + 0x8)) == 0x0)) goto L_100d979ec;  /* 0x100d97a34 */
                            t34 = sub_100d7dea4(*(uint64_t *)(0x60 + 0x8), x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97a38 */
                            /* ldr w8, [x19 + 0x23c8] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((0x2 < x0)) goto L_100d97a0c;  /* 0x100d97a5c */
                            /* ldr x0, [x19 + 0x23d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97c04;  /* 0x100d97a7c */
                            /* 0x100d97a80: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x23c8] = d0; (untracked base) */  /* 0x100d97a84 */
                            t35 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97a88 */
                            /* [x19 + 0x23d0] = 0; (untracked base) */  /* 0x100d97a8c */
                            /* ldr x0, [x19 + 0x25f8] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97ab0;  /* 0x100d97aac */
                            goto L_100d97c24;  /* 0x100d97aac */
                            /* ldr x0, [x19 + 0x2608] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97ae0;  /* 0x100d97acc */
                            /* 0x100d97ad0: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x2600] = d0; (untracked base) */  /* 0x100d97ad4 */
                            t36 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97ad8 */
                            /* [x19 + 0x2608] = 0; (untracked base) */  /* 0x100d97adc */
                            t37 = sub_100d9be94(x19 + 0x2428, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97ae8 */
                            /* ldr x0, [x19 + 0x24b0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97c54;  /* 0x100d97b08 */
                            /* 0x100d97b0c: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x24a8] = d0; (untracked base) */  /* 0x100d97b10 */
                            t38 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97b14 */
                            /* [x19 + 0x24b0] = 0; (untracked base) */  /* 0x100d97b18 */
                            /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d97b1c */
                            /* [x19 + 0x24c0] = 0; (untracked base) */  /* 0x100d97b20 */
                            /* ldr x0, [x19 + 0x24d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97b44;  /* 0x100d97b40 */
                            goto L_100d97c7c;  /* 0x100d97b40 */
                            /* ldr x0, [x19 + 0x26e0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97cac;  /* 0x100d97b60 */
                            /* 0x100d97b64: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x26d8] = d0; (untracked base) */  /* 0x100d97b68 */
                            t39 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97b6c */
                            /* [x19 + 0x26e0] = 0; (untracked base) */  /* 0x100d97b70 */
                            /* ldr x0, [x19 + 0x26d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97b94;  /* 0x100d97b90 */
                            goto L_100d97ccc;  /* 0x100d97b90 */
                            /* ldr x0, [x19 + 0x2770] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97cfc;  /* 0x100d97bb0 */
                            /* decoy store removed: slot never read */
                            if ((x0 == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8))))) goto L_100d97d9c;  /* 0x100d97bd8 */
                            t40 = (uint64_t)_fclose(x0, x20 + 0x20, 0xc2);  /* 0x100d97bdc */
                            /* [x19 + 0x2770] = 0; (untracked base) */  /* 0x100d97be0 */
                            /* ldr x0, [x19 + 0x2780] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97dc0;  /* 0x100d97c00 */
                            goto L_100d97d1c;  /* 0x100d97c00 */
                            /* ldr x0, [x19 + 0x25f8] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97ab0;  /* 0x100d97c20 */
                            /* 0x100d97c24: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x25f0] = d0; (untracked base) */  /* 0x100d97c28 */
                            t41 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97c2c */
                            /* [x19 + 0x25f8] = 0; (untracked base) */  /* 0x100d97c30 */
                            /* ldr x0, [x19 + 0x2608] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97ae0;  /* 0x100d97c50 */
                            goto L_100d97ad0;  /* 0x100d97c50 */
                            /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d97c54 */
                            /* [x19 + 0x24c0] = 0; (untracked base) */  /* 0x100d97c58 */
                            /* ldr x0, [x19 + 0x24d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97b44;  /* 0x100d97c78 */
                            /* 0x100d97c7c: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x24c8] = d0; (untracked base) */  /* 0x100d97c80 */
                            t42 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97c84 */
                            /* [x19 + 0x24d0] = 0; (untracked base) */  /* 0x100d97c88 */
                            /* ldr x0, [x19 + 0x26e0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97cac;  /* 0x100d97ca8 */
                            goto L_100d97b64;  /* 0x100d97ca8 */
                            /* ldr x0, [x19 + 0x26d0] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97b94;  /* 0x100d97cc8 */
                            /* 0x100d97ccc: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x26c8] = d0; (untracked base) */  /* 0x100d97cd0 */
                            t43 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97cd4 */
                            /* [x19 + 0x26d0] = 0; (untracked base) */  /* 0x100d97cd8 */
                            /* ldr x0, [x19 + 0x2770] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97cfc;  /* 0x100d97cf8 */
                            goto L_100d97bb4;  /* 0x100d97cf8 */
                            /* ldr x0, [x19 + 0x2780] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97dc0;  /* 0x100d97d18 */
                            /* 0x100d97d1c: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x2778] = d0; (untracked base) */  /* 0x100d97d20 */
                            t44 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97d24 */
                            /* [x19 + 0x2780] = 0; (untracked base) */  /* 0x100d97d28 */
                            /* ldr x0, [x19 + 0x2800] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97d4c;  /* 0x100d97d48 */
                            goto L_100d97de0;  /* 0x100d97d48 */
                            /* ldr x0, [x19 + 0x2810] (untracked base) */
                            /* decoy store removed: slot never read */
                            if ((x0 == 0x0)) goto L_100d97d7c;  /* 0x100d97d68 */
                            /* 0x100d97d6c: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x2808] = d0; (untracked base) */  /* 0x100d97d70 */
                            t45 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97d74 */
                            /* [x19 + 0x2810] = 0; (untracked base) */  /* 0x100d97d78 */
                            /* [x19 + 0x2818] = 0; (untracked base) */  /* 0x100d97d7c */
                            /* [x19 + 0x0] = 0; (untracked base) */  /* 0x100d97d80 */
                            return (uint64_t)t45;  /* 0x100d97d98 */
                            /* [x19 + 0x2770] = 0; (untracked base) */  /* 0x100d97d9c */
                            /* ldr x0, [x19 + 0x2780] (untracked base) */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x694)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d97dbc */
                            return 0;  /* 0x100d97dbc */
                            /* ldr x0, [x19 + 0x2800] (untracked base) */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x674)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d97ddc */
                            return 0;  /* 0x100d97ddc */
                            /* 0x100d97de0: movi v0.2d, #0000000000000000 */
                            /* [x19 + 0x27f8] = d0; (untracked base) */  /* 0x100d97de4 */
                            t46 = sub_100d7dea4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97de8 */
                            /* [x19 + 0x2800] = 0; (untracked base) */  /* 0x100d97dec */
                            /* ldr x0, [x19 + 0x2810] (untracked base) */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x654)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d97e0c */
                            return 0;  /* 0x100d97e0c */
                            t47 = sub_1018426e4(x0, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e10 */
                            t48 = sub_101842f70(t47, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e14 */
                            t49 = sub_1001850e0(t48, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e18 */
                            t50 = sub_1001850e0(t49, x20 + 0x20, 0xc2, a3, a4, a5);  /* 0x100d97e1c */
                        }
                        /* control continues at the address above */
                    L_100d97008:;  /* target 0x100d97008 was not a block leader */
                        /* control continues at the address above */
                    L_100d97048:;  /* target 0x100d97048 was not a block leader */
                        /* control continues at the address above */
                    L_100d970a8:;  /* target 0x100d970a8 was not a block leader */
                        /* control continues at the address above */
                    L_100d970d0:;  /* target 0x100d970d0 was not a block leader */
                        /* control continues at the address above */
                    L_100d9711c:;  /* target 0x100d9711c was not a block leader */
                        /* control continues at the address above */
                    L_100d9714c:;  /* target 0x100d9714c was not a block leader */
                        /* control continues at the address above */
                        }
                    /* control continues at the address above */
                        }
                /* control continues at the address above */
            L_100d9723c:;  /* target 0x100d9723c was not a block leader */
                /* control continues at the address above */
            L_100d9727c:;  /* target 0x100d9727c was not a block leader */
                /* control continues at the address above */
            L_100d972ac:;  /* target 0x100d972ac was not a block leader */
                /* control continues at the address above */
                        }
            /* control continues at the address above */
        L_100d972f4:;  /* target 0x100d972f4 was not a block leader */
            /* control continues at the address above */
        L_100d97314:;  /* target 0x100d97314 was not a block leader */
            /* control continues at the address above */
        L_100d97338:;  /* target 0x100d97338 was not a block leader */
            /* control continues at the address above */
        L_100d97364:;  /* target 0x100d97364 was not a block leader */
            /* control continues at the address above */
        L_100d973b4:;  /* target 0x100d973b4 was not a block leader */
            /* control continues at the address above */
        L_100d973d4:;  /* target 0x100d973d4 was not a block leader */
            /* control continues at the address above */
        L_100d97408:;  /* target 0x100d97408 was not a block leader */
            /* control continues at the address above */
        L_100d97428:;  /* target 0x100d97428 was not a block leader */
            /* control continues at the address above */
        L_100d97438:;  /* target 0x100d97438 was not a block leader */
            /* control continues at the address above */
        L_100d974ac:;  /* target 0x100d974ac was not a block leader */
            /* control continues at the address above */
        L_100d974cc:;  /* target 0x100d974cc was not a block leader */
            /* control continues at the address above */
        L_100d974dc:;  /* target 0x100d974dc was not a block leader */
            /* control continues at the address above */
        L_100d9752c:;  /* target 0x100d9752c was not a block leader */
            /* control continues at the address above */
        L_100d9754c:;  /* target 0x100d9754c was not a block leader */
            /* control continues at the address above */
        L_100d9757c:;  /* target 0x100d9757c was not a block leader */
            /* control continues at the address above */
        L_100d9759c:;  /* target 0x100d9759c was not a block leader */
            /* control continues at the address above */
        L_100d975cc:;  /* target 0x100d975cc was not a block leader */
            /* control continues at the address above */
        L_100d975f0:;  /* target 0x100d975f0 was not a block leader */
            /* control continues at the address above */
        L_100d97620:;  /* target 0x100d97620 was not a block leader */
            /* control continues at the address above */
        L_100d97640:;  /* target 0x100d97640 was not a block leader */
            /* control continues at the address above */
        L_100d97670:;  /* target 0x100d97670 was not a block leader */
            /* control continues at the address above */
        L_100d97690:;  /* target 0x100d97690 was not a block leader */
            /* control continues at the address above */
        L_100d976c0:;  /* target 0x100d976c0 was not a block leader */
            /* control continues at the address above */
        L_100d976e0:;  /* target 0x100d976e0 was not a block leader */
            /* control continues at the address above */
        L_100d97708:;  /* target 0x100d97708 was not a block leader */
            /* control continues at the address above */
        L_100d97728:;  /* target 0x100d97728 was not a block leader */
            /* control continues at the address above */
        L_100d9774c:;  /* target 0x100d9774c was not a block leader */
            /* control continues at the address above */
        L_100d97778:;  /* target 0x100d97778 was not a block leader */
            /* control continues at the address above */
                        }
        /* control continues at the address above */
    L_100d97804:;  /* target 0x100d97804 was not a block leader */
        /* control continues at the address above */
    L_100d97824:;  /* target 0x100d97824 was not a block leader */
        /* control continues at the address above */
    L_100d97844:;  /* target 0x100d97844 was not a block leader */
        /* control continues at the address above */
    L_100d97874:;  /* target 0x100d97874 was not a block leader */
        /* control continues at the address above */
    L_100d978a4:;  /* target 0x100d978a4 was not a block leader */
        /* control continues at the address above */
    L_100d978c4:;  /* target 0x100d978c4 was not a block leader */
        /* control continues at the address above */
    L_100d978f0:;  /* target 0x100d978f0 was not a block leader */
        /* control continues at the address above */
    L_100d97918:;  /* target 0x100d97918 was not a block leader */
        /* control continues at the address above */
                        }
    /* control continues at the address above */
L_100d97990:;  /* target 0x100d97990 was not a block leader */
    /* control continues at the address above */
L_100d979bc:;  /* target 0x100d979bc was not a block leader */
    /* control continues at the address above */
L_100d979ec:;  /* target 0x100d979ec was not a block leader */
    /* control continues at the address above */
L_100d97a0c:;  /* target 0x100d97a0c was not a block leader */
    /* control continues at the address above */
L_100d97a38:;  /* target 0x100d97a38 was not a block leader */
    /* control continues at the address above */
L_100d97a60:;  /* target 0x100d97a60 was not a block leader */
    /* control continues at the address above */
L_100d97ab0:;  /* target 0x100d97ab0 was not a block leader */
    /* control continues at the address above */
L_100d97ad0:;  /* target 0x100d97ad0 was not a block leader */
    /* control continues at the address above */
L_100d97ae0:;  /* target 0x100d97ae0 was not a block leader */
    /* control continues at the address above */
L_100d97b44:;  /* target 0x100d97b44 was not a block leader */
    /* control continues at the address above */
L_100d97b64:;  /* target 0x100d97b64 was not a block leader */
    /* control continues at the address above */
L_100d97b94:;  /* target 0x100d97b94 was not a block leader */
    /* control continues at the address above */
L_100d97bb4:;  /* target 0x100d97bb4 was not a block leader */
    /* control continues at the address above */
L_100d97c04:;  /* target 0x100d97c04 was not a block leader */
    /* control continues at the address above */
L_100d97c24:;  /* target 0x100d97c24 was not a block leader */
    /* control continues at the address above */
L_100d97c54:;  /* target 0x100d97c54 was not a block leader */
    /* control continues at the address above */
L_100d97c7c:;  /* target 0x100d97c7c was not a block leader */
    /* control continues at the address above */
L_100d97cac:;  /* target 0x100d97cac was not a block leader */
    /* control continues at the address above */
L_100d97ccc:;  /* target 0x100d97ccc was not a block leader */
    /* control continues at the address above */
L_100d97cfc:;  /* target 0x100d97cfc was not a block leader */
    /* control continues at the address above */
L_100d97d1c:;  /* target 0x100d97d1c was not a block leader */
    /* control continues at the address above */
L_100d97d4c:;  /* target 0x100d97d4c was not a block leader */
    /* control continues at the address above */
L_100d97d7c:;  /* target 0x100d97d7c was not a block leader */
    /* control continues at the address above */
L_100d97d9c:;  /* target 0x100d97d9c was not a block leader */
    /* control continues at the address above */
L_100d97dc0:;  /* target 0x100d97dc0 was not a block leader */
    /* control continues at the address above */
L_100d97de0:;  /* target 0x100d97de0 was not a block leader */
    /* control continues at the address above */
L_100d97e10:;  /* target 0x100d97e10 was not a block leader */
    /* control continues at the address above */
L_100d97e14:;  /* target 0x100d97e14 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d97e20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d97e20 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d79f14(a0 + 0x8, a1, a2, a3, a4, a5);  /* 0x100d97e68 */
    /* 0x100d97e6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0xc10) = q0;  /* 0x100d97e70 */
    *(uint64_t *)(a0 + 0xc30) = q0;  /* 0x100d97e74 */
    *(uint64_t *)(a0 + 0xc20) = q0;  /* 0x100d97e78 */
    *(uint64_t *)(a0 + 0xc00) = q0;  /* 0x100d97e7c */
    *(uint64_t *)(a0 + 0xbf0) = q0;  /* 0x100d97e80 */
    *(uint64_t *)(a0 + 0xbe0) = q0;  /* 0x100d97e84 */
    *(uint16_t *)(a0 + 0xc18) = 0x2e;  /* 0x100d97e8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d79d88(a0 + 0xc40, a1, a2, a3, a4, a5);  /* 0x100d97f38 */
    /* 0x100d97f3c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1130) = q0;  /* 0x100d97f40 */
    t3 = sub_100c4aa98(a0 + 0x1168, a1, a2, a3, a4, a5);  /* 0x100d97f4c */
    /* 0x100d97f60: movi d0, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1490) = d0;  /* 0x100d97f64 */
    *(uint64_t *)(a0 + 0x14f0) = d0;  /* 0x100d97f68 */
    /* 0x100d97f6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x1540) = q0;  /* 0x100d97f70 */
    *(uint64_t *)(a0 + 0x1550) = 0;  /* 0x100d97f74 */
    *(uint64_t *)(a0 + 0x13d8) = q0;  /* 0x100d97f78 */
    *(uint64_t *)((a0 + 0x13d8) + 0x8) = q0;  /* 0x100d97f78 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0x1400) = q0;  /* 0x100d97f80 */
    *(uint64_t *)(a0 + 0x1410) = q0;  /* 0x100d97f84 */
    *(uint64_t *)(a0 + 0x1420) = q0;  /* 0x100d97f88 */
    *(uint64_t *)(a0 + 0x1430) = q0;  /* 0x100d97f8c */
    *(uint64_t *)(a0 + 0x1440) = q0;  /* 0x100d97f90 */
    *(uint64_t *)(((a0) + (0x14a4))) = q0;  /* 0x100d97f98 */
    /* 0x100d97fa4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(((a0 + 0x13b4) + 0x1a9) + -0x9) = d0;  /* 0x100d97fa8 */
    *(uint64_t *)(((a0 + 0x13b4) + 0x1a9) + -0x1) = 0;  /* 0x100d97fac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee808, 0x0));  /* table 101dee808, 64 entries */  /* 0x100d97fd0 */
    return 0;  /* 0x100d97fd0 */
    /* 0x100d97fd4: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((((a0 + 0x13b4) + 0x1a9) + 0xc) + -0x9) = d0;  /* 0x100d97fd8 */
    *(uint64_t *)((((a0 + 0x13b4) + 0x1a9) + 0xc) + -0x1) = 0;  /* 0x100d97fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dee808, 0x0));  /* table 101dee808, 64 entries */  /* 0x100d98000 */
    return 0;  /* 0x100d98000 */
    t4 = sub_100e40a18(a0 + 0x1c98, a1, a2, a3, a4, a5);  /* 0x100d9800c */
    *(uint64_t *)(a0 + 0x1e38) = 0;  /* 0x100d98014 */
    /* 0x100d9801c: movi v1.2d, #0000000000000000 */
    *(uint64_t *)((a0 + 0x1e08) + 0x10) = q1;  /* 0x100d98020 */
    *(uint64_t *)((a0 + 0x1e08) + 0x18) = q1;  /* 0x100d98020 */
    *(uint64_t *)(a0 + 0x1e08) = q1;  /* 0x100d98024 */
    *(uint64_t *)(((a0) + (0x1fd8))) = q1;  /* 0x100d98030 */
    *(uint64_t *)(a0 + 0x1e18) = -1;  /* 0x100d98034 */
    *(uint64_t *)(a0 + 0x2010) = q1;  /* 0x100d98038 */
    *(uint64_t *)(a0 + 0x2020) = q1;  /* 0x100d9803c */
    *(uint64_t *)(a0 + 0x2030) = 0;  /* 0x100d98040 */
    *(uint64_t *)(a0 + 0x1e40) = q1;  /* 0x100d98044 */
    *(uint64_t *)(a0 + 0x1e50) = q1;  /* 0x100d98048 */
    *(uint64_t *)(a0 + 0x1e60) = q1;  /* 0x100d9804c */
    *(uint64_t *)(a0 + 0x1e70) = q1;  /* 0x100d98050 */
    *(uint64_t *)(a0 + 0x1e80) = q1;  /* 0x100d98054 */
    *(uint64_t *)(a0 + 0x1e90) = q1;  /* 0x100d98058 */
    *(uint64_t *)(a0 + 0x1ea0) = q1;  /* 0x100d9805c */
    *(uint64_t *)(a0 + 0x1eb0) = q1;  /* 0x100d98060 */
    *(uint64_t *)(a0 + 0x1ec0) = q1;  /* 0x100d98064 */
    *(uint64_t *)(a0 + 0x1ed0) = q1;  /* 0x100d98068 */
    *(uint64_t *)(a0 + 0x1ee0) = q1;  /* 0x100d9806c */
    *(uint64_t *)(a0 + 0x1ef0) = q1;  /* 0x100d98070 */
    *(uint64_t *)(a0 + 0x1f00) = 0;  /* 0x100d98074 */
    *(uint64_t *)(a0 + 0x1fa0) = q1;  /* 0x100d98078 */
    *(uint64_t *)(a0 + 0x1f90) = q1;  /* 0x100d9807c */
    *(uint64_t *)(a0 + 0x1f80) = q1;  /* 0x100d98080 */
    *(uint64_t *)(a0 + 0x1f70) = q1;  /* 0x100d98084 */
    *(uint64_t *)(a0 + 0x1f60) = q1;  /* 0x100d98088 */
    *(uint64_t *)(a0 + 0x1f50) = q1;  /* 0x100d9808c */
    *(uint64_t *)(a0 + 0x1f40) = q1;  /* 0x100d98090 */
    *(uint64_t *)(a0 + 0x1f30) = q1;  /* 0x100d98094 */
    *(uint64_t *)(a0 + 0x1f20) = q1;  /* 0x100d98098 */
    *(uint64_t *)(a0 + 0x1f10) = q1;  /* 0x100d9809c */
    *(uint64_t *)(a0 + 0x2040) = -1;  /* 0x100d980a0 */
    /* 0x100d980a4: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100d980a8: fneg v0.2s, v0.2s */
    *(uint64_t *)(a0 + 0x2038) = d0;  /* 0x100d980ac */
    *(uint64_t *)(a0 + 0x2034) = 0x7f7fffff;  /* 0x100d980b4 */
    *(uint64_t *)(a0 + 0x2090) = q1;  /* 0x100d980c0 */
    *(uint64_t *)(a0 + 0x20a0) = q1;  /* 0x100d980c4 */
    *(uint64_t *)(a0 + 0x20b0) = 0;  /* 0x100d980c8 */
    *(uint64_t *)(a0 + 0x2064) = q1;  /* 0x100d980cc */
    *(uint64_t *)((a0 + 0x2064) + 0x8) = q1;  /* 0x100d980cc */
    *(uint64_t *)(a0 + 0x20c0) = -1;  /* 0x100d980d0 */
    *(uint64_t *)(a0 + 0x20b8) = d0;  /* 0x100d980d4 */
    *(uint64_t *)(a0 + 0x20b4) = 0x7f7fffff;  /* 0x100d980d8 */
    *(uint64_t *)(a0 + 0x20c8) = q1;  /* 0x100d980e4 */
    *(uint64_t *)((a0 + 0x20c8) + 0x8) = q1;  /* 0x100d980e4 */
    *(uint64_t *)(a0 + 0x20e8) = 0x7f7fffff00000000;  /* 0x100d980f0 */
    *(uint64_t *)(a0 + 0x20f8) = -1;  /* 0x100d980f4 */
    *(uint64_t *)(a0 + 0x20f0) = d0;  /* 0x100d980f8 */
    *(uint64_t *)(a0 + 0x2100) = q1;  /* 0x100d980fc */
    *(uint64_t *)(a0 + 0x2110) = q1;  /* 0x100d98100 */
    *(uint64_t *)(a0 + 0x2120) = 0x7f7fffff00000000;  /* 0x100d98104 */
    *(uint64_t *)(a0 + 0x2130) = -1;  /* 0x100d98108 */
    *(uint64_t *)(a0 + 0x2128) = d0;  /* 0x100d9810c */
    *(uint64_t *)(a0 + 0x2158) = 0;  /* 0x100d98118 */
    *(uint64_t *)(a0 + 0x2138) = q1;  /* 0x100d9811c */
    *(uint64_t *)((a0 + 0x2138) + 0x8) = q1;  /* 0x100d9811c */
    *(uint64_t *)(a0 + 0x2168) = -1;  /* 0x100d98120 */
    *(uint64_t *)(a0 + 0x2160) = d0;  /* 0x100d98124 */
    *(uint64_t *)(a0 + 0x215c) = 0x7f7fffff;  /* 0x100d98128 */
    *(uint8_t *)((a0 + 0x21f8) + 0x20) = 0;  /* 0x100d98134 */
    *(uint64_t *)(a0 + 0x21f8) = q1;  /* 0x100d98138 */
    *(uint64_t *)((a0 + 0x21f8) + 0x8) = q1;  /* 0x100d98138 */
    *(uint64_t *)(a0 + 0x21f0) = 0;  /* 0x100d9813c */
    *(uint64_t *)(a0 + 0x21e0) = q1;  /* 0x100d98140 */
    *(uint64_t *)(((a0) + (0x21bc))) = q1;  /* 0x100d98148 */
    *(uint64_t *)(a0 + 0x21f4) = -1;  /* 0x100d98150 */
    *(uint8_t *)((a0 + 0x13b4) + 0xe66) = 0;  /* 0x100d98154 */
    *(uint8_t *)((a0 + 0x13b4) + 0xe65) = 0;  /* 0x100d98158 */
    *(uint64_t *)(a0 + 0x2260) = q1;  /* 0x100d9815c */
    *(uint64_t *)(((a0) + (0x2288))) = q1;  /* 0x100d98164 */
    /* 0x100d98180: movi d0, #0000000000000000 */
    *(uint64_t *)(a0 + 0x2420) = d0;  /* 0x100d98184 */
    *(uint64_t *)(a0 + 0x2230) = q1;  /* 0x100d9818c */
    *(uint64_t *)(a0 + 0x2220) = q1;  /* 0x100d98190 */
    *(uint64_t *)(a0 + 0x22f8) = 0;  /* 0x100d98194 */
    *(uint64_t *)((a0 + 0x22a8) + 0x30) = q1;  /* 0x100d98198 */
    *(uint64_t *)((a0 + 0x22a8) + 0x38) = q1;  /* 0x100d98198 */
    *(uint64_t *)((a0 + 0x22a8) + 0x10) = q1;  /* 0x100d9819c */
    *(uint64_t *)((a0 + 0x22a8) + 0x18) = q1;  /* 0x100d9819c */
    *(uint64_t *)(a0 + 0x22a8) = q1;  /* 0x100d981a0 */
    *(uint64_t *)((a0 + 0x2308) + 0x90) = q1;  /* 0x100d981a4 */
    *(uint64_t *)((a0 + 0x2308) + 0x98) = q1;  /* 0x100d981a4 */
    *(uint64_t *)((a0 + 0x2308) + 0x70) = q1;  /* 0x100d981a8 */
    *(uint64_t *)((a0 + 0x2308) + 0x78) = q1;  /* 0x100d981a8 */
    *(uint64_t *)((a0 + 0x2308) + 0x50) = q1;  /* 0x100d981ac */
    *(uint64_t *)((a0 + 0x2308) + 0x58) = q1;  /* 0x100d981ac */
    *(uint64_t *)((a0 + 0x2308) + 0x30) = q1;  /* 0x100d981b0 */
    *(uint64_t *)((a0 + 0x2308) + 0x38) = q1;  /* 0x100d981b0 */
    *(uint64_t *)((a0 + 0x2308) + 0x10) = q1;  /* 0x100d981b4 */
    *(uint64_t *)((a0 + 0x2308) + 0x18) = q1;  /* 0x100d981b4 */
    *(uint64_t *)(a0 + 0x2308) = q1;  /* 0x100d981b8 */
    *(uint64_t *)(a0 + 0x23f8) = 0;  /* 0x100d981bc */
    *(uint64_t *)((a0 + 0x23c8) + 0x10) = q1;  /* 0x100d981c0 */
    *(uint64_t *)((a0 + 0x23c8) + 0x18) = q1;  /* 0x100d981c0 */
    *(uint64_t *)(a0 + 0x23c8) = q1;  /* 0x100d981c4 */
    t5 = sub_100d3c3b4(a0 + 0x2428, a1, a2, a3, a4, a5);  /* 0x100d981cc */
    /* 0x100d981d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((a0) + (0x24a8))) = q0;  /* 0x100d981d8 */
    *(uint64_t *)(a0 + 0x24b8) = 0;  /* 0x100d981dc */
    *(uint64_t *)(a0 + 0x24c0) = 0;  /* 0x100d981e8 */
    *(uint64_t *)((a0 + 0x24c0) + 0x8) = q0;  /* 0x100d981ec */
    t6 = sub_100ca41e4(a0 + 0x24d8, a1, a2, a3, a4, a5);  /* 0x100d981f8 */
    /* 0x100d98200: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((a0) + (0x2778))) = q0;  /* 0x100d98204 */
    /* 0x100d98208: movi d1, #0000000000000000 */
    *(uint64_t *)(a0 + 0x27c0) = d1;  /* 0x100d9820c */
    *(uint64_t *)(a0 + 0x27d0) = q0;  /* 0x100d98214 */
    *(uint64_t *)((a0 + 0x27d0) + 0xe) = 0;  /* 0x100d98220 */
    *(uint64_t *)(a0 + 0x2570) = q0;  /* 0x100d9822c */
    *(uint64_t *)(a0 + 0x2580) = q0;  /* 0x100d98238 */
    *(uint64_t *)(a0 + 0x2590) = q0;  /* 0x100d98244 */
    *(uint64_t *)(a0 + 0x25a0) = q0;  /* 0x100d98250 */
    *(uint64_t *)(a0 + 0x25b0) = q0;  /* 0x100d98254 */
    *(uint64_t *)(a0 + 0x25f0) = q0;  /* 0x100d98258 */
    *(uint64_t *)(a0 + 0x2600) = q0;  /* 0x100d9825c */
    *(uint64_t *)(a0 + 0x2610) = q0;  /* 0x100d98260 */
    *(uint64_t *)(a0 + 0x2620) = q0;  /* 0x100d98264 */
    *(uint64_t *)(a0 + 0x2630) = q0;  /* 0x100d98268 */
    *(uint64_t *)(a0 + 0x2640) = q0;  /* 0x100d9826c */
    *(uint64_t *)(a0 + 0x2650) = q0;  /* 0x100d98270 */
    *(uint64_t *)(a0 + 0x2660) = q0;  /* 0x100d98274 */
    *(uint64_t *)(a0 + 0x2670) = q0;  /* 0x100d98278 */
    *(uint64_t *)(a0 + 0x2680) = q0;  /* 0x100d9827c */
    *(uint64_t *)(a0 + 0x2690) = q0;  /* 0x100d98280 */
    *(uint64_t *)(a0 + 0x26a0) = q0;  /* 0x100d98284 */
    *(uint64_t *)((a0 + 0x26b8) + 0x30) = q0;  /* 0x100d98288 */
    *(uint64_t *)((a0 + 0x26b8) + 0x38) = q0;  /* 0x100d98288 */
    *(uint64_t *)((a0 + 0x26b8) + 0x10) = q0;  /* 0x100d9828c */
    *(uint64_t *)((a0 + 0x26b8) + 0x18) = q0;  /* 0x100d9828c */
    *(uint64_t *)(a0 + 0x26b8) = q0;  /* 0x100d98290 */
    *(uint64_t *)(a0 + 0x27f8) = q0;  /* 0x100d98294 */
    *(uint64_t *)((a0 + 0x27f8) + 0x8) = q0;  /* 0x100d98294 */
    *(uint64_t *)(a0 + 0x2818) = 0;  /* 0x100d98298 */
    *(uint64_t *)((a0 + 0x283c) + 0xd) = 0;  /* 0x100d9829c */
    *(uint64_t *)(a0 + 0x283c) = q0;  /* 0x100d982a0 */
    *(uint64_t *)((a0 + 0x25c0) + 0x291) = 0x101;  /* 0x100d982ac */
    *(uint64_t *)((a0 + 0x25c0) + 0x101) = 0xffffffff;  /* 0x100d982bc */
    *(uint8_t *)((a0 + 0x25c0) + 0x2a8) = 0xffffffff;  /* 0x100d982c4 */
    *(uint64_t *)(a0 + 0x2870) = 0xffffffff;  /* 0x100d982c8 */
    *(uint64_t *)(a0 + 0x2890) = 0xffffffff;  /* 0x100d982cc */
    *(uint64_t *)(a0 + 0x28a0) = 0xffffffff;  /* 0x100d982d0 */
    *(uint64_t *)(a0 + 0x28b0) = 0;  /* 0x100d982d4 */
    *(uint64_t *)(a0 + 0x2880) = 0xffffffff;  /* 0x100d982d8 */
    *(uint64_t *)(a0 + 0x2870) = 0xffffffff;  /* 0x100d982e0 */
    *(uint8_t *)((a0 + 0x25c0) + 0x2d1) = 0xffffffff;  /* 0x100d982e4 */
    *(uint64_t *)(a0 + 0x2894) = 0xffffffff;  /* 0x100d982ec */
    *(uint64_t *)((a0 + 0xffffffff) + 0x2c) = 0xffffffff;  /* 0x100d982f8 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x10) = 0xffffffff;  /* 0x100d982fc */
    *(uint64_t *)((a0 + 0xffffffff) + 0x18) = 0xffffffff;  /* 0x100d982fc */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d98300 */
    *(uint64_t *)(a0 + 0x2a00) = 0xffffffff;  /* 0x100d98304 */
    *(uint8_t *)(a0) = 0;  /* 0x100d98310 */
    *(uint64_t *)(a0 + 0x1160) = 0;  /* 0x100d98314 */
    *(uint64_t *)(a0 + 0x1158) = 0;  /* 0x100d98318 */
    *(uint64_t *)(a0 + 0x1150) = 0;  /* 0x100d9831c */
    *(uint64_t *)(a0 + 0x1140) = 0xffffffff;  /* 0x100d98320 */
    *(uint64_t *)(a0 + 0x115c) = 0xffffffff;  /* 0x100d98328 */
    /* decoy store removed: slot never read */
    if ((a1 == 0xffffffff)) {
        *(uint64_t *)(a0 + 0x40) = a1;  /* 0x100d9834c */
        goto L_100d98368;  /* 0x100d98350 */
    }
    t7 = sub_100d7dc8c(0xffffffff, a1, a2, a3, a4, a5);  /* 0x100d98358 */
    t8 = sub_100c5b5c0(t7, a1, a2, a3, a4, a5);  /* 0x100d9835c */
    *(uint64_t *)(a0 + 0x40) = t8;  /* 0x100d98360 */
L_100d98368:;
    *(uint64_t *)(a0 + 0x13a0) = 0;  /* 0x100d98368 */
    *(uint64_t *)(a0 + 0x13b0) = 0xffffffff;  /* 0x100d98370 */
    /* 0x100d98374: movi d0, #0xffffffff00000000 */
    *(uint64_t *)(a0 + 0x13a8) = 0xffffffff;  /* 0x100d98378 */
    *(uint64_t *)(a0 + 0x13f8) = 0xffffffff;  /* 0x100d98388 */
    *(uint64_t *)(a0 + 0x13b4) = 0;  /* 0x100d9838c */
    *(uint64_t *)(a0 + 0x13c0) = 0;  /* 0x100d98390 */
    /* 0x100d98394: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d98398 */
    *(uint64_t *)(a0 + 0x1450) = 0;  /* 0x100d9839c */
    *(uint64_t *)(a0 + 0x1460) = 0xffffffff;  /* 0x100d983a0 */
    *(uint64_t *)(a0 + 0x1470) = 0xffffffff;  /* 0x100d983a4 */
    *(uint64_t *)(a0 + 0x1480) = 0xffffffff;  /* 0x100d983a8 */
    /* 0x100d983ac: movi v1.2d, #0xffffffffffffffff */
    *(uint64_t *)(a0 + 0x1498) = 0xffffffff;  /* 0x100d983b0 */
    *(uint64_t *)(a0 + 0x14a0) = 0;  /* 0x100d983b4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0;  /* 0x100d983c8 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d983cc */
    *(uint64_t *)((a0 + 0xffffffff) + 0x17) = 0;  /* 0x100d983d0 */
    *(uint64_t *)((a0 + 0xffffffff) + 0xf) = 0;  /* 0x100d983d4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d983d8 */
    /* 0x100d983dc: fmov v2.2s, #-1.00000000 */
    *(uint64_t *)(a0 + 0x14f0) = 0xffffffff;  /* 0x100d983e0 */
    *(uint64_t *)(a0 + 0x14f8) = 0;  /* 0x100d983e4 */
    *(uint64_t *)(a0 + 0x1500) = 0;  /* 0x100d983e8 */
    *(uint64_t *)(a0 + 0x14e8) = 0;  /* 0x100d983ec */
    *(uint8_t *)((a0 + 0x13b4) + 0x138) = 0xffffffff;  /* 0x100d983f4 */
    *(uint64_t *)(a0 + 0xffffffff) = 0xffffffff;  /* 0x100d98400 */
    *(uint64_t *)((a0 + 0xffffffff) + 0x8) = 0xffffffff;  /* 0x100d98400 */
    *(uint64_t *)(a0 + 0x1528) = 0xffffffff;  /* 0x100d98408 */
    /* 0x100d9840c: fmov v3.2d, #-1.00000000 */
    *(uint64_t *)(a0 + 0x1530) = 0xffffffff;  /* 0x100d98410 */
    *(uint64_t *)(a0 + 0x1df0) = 0;  /* 0x100d98414 */
    *(uint64_t *)(((a0) + (0xffffffff))) = 0;  /* 0x100d9841c */
    *(uint8_t *)((a0 + 0x13b4) + 0xa40) = 0;  /* 0x100d98420 */
    *(uint8_t *)((a0 + 0x13b4) + 0xb54) = 0;  /* 0x100d98424 */
    *(uint64_t *)(a0 + 0x1fb0) = 0xffffffff;  /* 0x100d98428 */
    *(uint64_t *)(a0 + 0x1fc0) = 0xffffffff;  /* 0x100d9842c */
    *(uint64_t *)(a0 + 0x1fd0) = 0;  /* 0x100d98430 */
    *(uint64_t *)(((a0) + (0xffffffff))) = 0xffffffff;  /* 0x100d98438 */
    *(uint64_t *)(a0 + 0x1ff8) = 0xffffffff;  /* 0x100d98440 */
    *(uint64_t *)(a0 + 0x2000) = 0xffffffff;  /* 0x100d98448 */
    *(uint16_t *)((a0 + 0x13b4) + 0xc94) = 0;  /* 0x100d9844c */
    *(uint8_t *)((a0 + 0x13b4) + 0xc96) = 0;  /* 0x100d98450 */
    *(uint64_t *)(((a0) + (0xffffffff))) = 0xffffffff;  /* 0x100d9845c */
    *(uint64_t *)(a0 + 0x2008) = 0;  /* 0x100d98460 */
    *(uint64_t *)((a0 + 0x13b4) + 0xffffffff) = 0x0;  /* 0x100d9846c */
    *(uint64_t *)(a0 + 0x2084) = 0;  /* 0x100d98470 */
    /* 0x100d98474: movi v3.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x2088) = 0x0;  /* 0x100d98478 */
    *(uint16_t *)((a0 + 0x0) + 0x10) = 0;  /* 0x100d98484 */
    *(uint64_t *)(a0 + 0x2170) = 0x0;  /* 0x100d98488 */
    *(uint8_t *)((a0 + 0x13b4) + 0xdce) = 0x0;  /* 0x100d98490 */
    *(uint64_t *)(a0 + 0x2184) = ((*(uint8_t *)(a0 + 0x59)) != 0x0 ? 0x0 : 0x0);  /* 0x100d984a8 */
    *(uint64_t *)(a0 + 0x2188) = ((*(uint8_t *)(a0 + 0x59)) != 0x0 ? 0x0 : 0x0);  /* 0x100d984b8 */
    *(uint64_t *)(a0 + 0x21b8) = 0;  /* 0x100d984c4 */
    *(uint64_t *)(a0 + 0x21d4) = 0;  /* 0x100d984d0 */
    *(uint64_t *)(a0 + 0x2190) = 0x0;  /* 0x100d984d4 */
    *(uint64_t *)(a0 + 0x21a0) = 0x0;  /* 0x100d984d8 */
    *(uint64_t *)((a0 + 0x0) + 0x1d) = 0;  /* 0x100d984dc */
    *(uint64_t *)((a0 + 0x0) + 0x3) = 0;  /* 0x100d984e0 */
    *(uint64_t *)(a0 + 0x21cc) = 0;  /* 0x100d984e4 */
    *(uint64_t *)(a0 + 0x21d8) = 0x0;  /* 0x100d984e8 */
    *(uint64_t *)(a0 + 0x2250) = 0;  /* 0x100d984ec */
    *(uint64_t *)(a0 + 0x2240) = 0x0;  /* 0x100d984f0 */
    /* 0x100d984f4: movi d3, #0x000000ffffffff */
    *(uint64_t *)(a0 + 0x2258) = 0x0;  /* 0x100d984f8 */
    *(uint64_t *)(a0 + 0x2298) = 0;  /* 0x100d984fc */
    *(uint64_t *)(a0 + 0x22a4) = 0;  /* 0x100d98500 */
    *(uint64_t *)(a0 + 0x2300) = 0;  /* 0x100d98504 */
    *(uint64_t *)(a0 + 0x23b8) = 0;  /* 0x100d98508 */
    *(uint64_t *)(a0 + 0x23c0) = 0;  /* 0x100d9850c */
    *(uint64_t *)(a0 + 0x2280) = 0;  /* 0x100d98510 */
    *(uint64_t *)(a0 + 0x2270) = 0x0;  /* 0x100d98514 */
    *(uint64_t *)(a0 + 0x2410) = 0x0;  /* 0x100d98518 */
    *(uint64_t *)(a0 + 0x2400) = 0x0;  /* 0x100d9851c */
    *(uint64_t *)(a0 + 0x2550) = 0;  /* 0x100d98520 */
    *(uint64_t *)(a0 + 0x2540) = 0x0;  /* 0x100d98524 */
    *(uint64_t *)(a0 + 0x2558) = 0x0;  /* 0x100d9852c */
    *(uint8_t *)(a0 + 0x25c0) = 0;  /* 0x100d98530 */
    *(uint64_t *)(a0 + 0x25d4) = 0;  /* 0x100d98534 */
    *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d9853c */
    *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d98544 */
    *(uint64_t *)(a0 + 0x256c) = 0;  /* 0x100d98548 */
    *(uint64_t *)(a0 + 0x25d8) = 0x3c230000;  /* 0x100d98554 */
    *(uint64_t *)(((a0) + (0x0))) = 0;  /* 0x100d9855c */
    *(uint64_t *)(a0 + 0x25e8) = 0;  /* 0x100d98560 */
    *(uint64_t *)((a0 + 0x25c0) + 0x1c) = 0;  /* 0x100d98564 */
    *(uint64_t *)(a0 + 0x2690) = 0x0;  /* 0x100d98568 */
    *(uint8_t *)((a0 + 0x25c0) + 0xf0) = 0;  /* 0x100d9856c */
    *(uint64_t *)(a0 + 0x26b4) = 0;  /* 0x100d98570 */
    *(uint64_t *)(a0 + 0x2708) = 0;  /* 0x100d98574 */
    *(uint8_t *)((a0 + 0x0) + 0x50) = 0;  /* 0x100d98580 */
    *(uint64_t *)(a0 + 0x2750) = 0x0;  /* 0x100d98584 */
    *(uint64_t *)(a0 + 0x2740) = 0x0;  /* 0x100d98588 */
    *(uint64_t *)(a0 + 0x2730) = 0x0;  /* 0x100d9858c */
    *(uint64_t *)(a0 + 0x2720) = 0x0;  /* 0x100d98590 */
    *(uint64_t *)(a0 + 0x2710) = 0x0;  /* 0x100d98594 */
    *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d9859c */
    *(uint64_t *)(a0 + 0x2774) = 0;  /* 0x100d985a0 */
    *(uint64_t *)(((a0) + (0x0))) = 0x0;  /* 0x100d985a8 */
    *(uint64_t *)(a0 + 0x2798) = 0x0;  /* 0x100d985b0 */
    *(uint8_t *)((a0 + 0x25c0) + 0x1dc) = 0;  /* 0x100d985b4 */
    *(uint64_t *)(a0 + 0x27a8) = 0xffffffff;  /* 0x100d985b8 */
    *(uint64_t *)(a0 + 0x27a0) = 0x0;  /* 0x100d985c4 */
    *(uint64_t *)(a0 + 0x27b0) = 0x0;  /* 0x100d985c8 */
    *(uint8_t *)((a0 + 0x25c0) + 0x208) = 0x0;  /* 0x100d985cc */
    *(uint64_t *)(a0 + 0x27cc) = 0;  /* 0x100d985d0 */
    *(uint64_t *)(a0 + 0x27e8) = 0;  /* 0x100d985d4 */
    *(uint64_t *)(a0 + 0x27f0) = 0x0;  /* 0x100d985e0 */
    *(uint64_t *)(a0 + 0x1e04) = 0;  /* 0x100d985e4 */
    *(uint16_t *)((a0 + 0x0) + 0x8) = 0;  /* 0x100d985f0 */
    *(uint64_t *)(a0 + 0x2820) = 0;  /* 0x100d985f4 */
    *(uint16_t *)((a0 + 0x25c0) + 0x270) = 0xffffffff;  /* 0x100d985f8 */
    *(uint8_t *)((a0 + 0x25c0) + 0x272) = 0;  /* 0x100d985fc */
    *(uint64_t *)(((a0) + (0x0))) = 0;  /* 0x100d98604 */
    *(uint64_t *)(a0 + 0x1f0c) = 0x0;  /* 0x100d9860c */
    *(uint64_t *)(a0 + 0x1458) = 0;  /* 0x100d98610 */
    *(uint64_t *)(a0 + 0x22a0) = 0;  /* 0x100d98614 */
    *(uint8_t *)((a0 + 0x25c0) + 0x26a) = 0;  /* 0x100d98618 */
    *(uint64_t *)(a0 + 0x282c) = 0x0;  /* 0x100d98620 */
    *(uint64_t *)(a0 + 0x1df8) = 0;  /* 0x100d98624 */
    *(uint64_t *)(a0 + 0x29e0) = 0x0;  /* 0x100d98630 */
    *(uint64_t *)((a0 + 0x0) + 0xd0) = 0x0;  /* 0x100d98634 */
    *(uint64_t *)((a0 + 0x0) + 0xd8) = 0x0;  /* 0x100d98634 */
    *(uint64_t *)((a0 + 0x0) + 0xb0) = 0x0;  /* 0x100d98638 */
    *(uint64_t *)((a0 + 0x0) + 0xb8) = 0x0;  /* 0x100d98638 */
    *(uint64_t *)((a0 + 0x0) + 0x90) = 0x0;  /* 0x100d9863c */
    *(uint64_t *)((a0 + 0x0) + 0x98) = 0x0;  /* 0x100d9863c */
    *(uint64_t *)((a0 + 0x0) + 0x70) = 0x0;  /* 0x100d98640 */
    *(uint64_t *)((a0 + 0x0) + 0x78) = 0x0;  /* 0x100d98640 */
    *(uint64_t *)((a0 + 0x0) + 0x50) = 0x0;  /* 0x100d98644 */
    *(uint64_t *)((a0 + 0x0) + 0x58) = 0x0;  /* 0x100d98644 */
    *(uint64_t *)((a0 + 0x0) + 0x30) = 0x0;  /* 0x100d98648 */
    *(uint64_t *)((a0 + 0x0) + 0x38) = 0x0;  /* 0x100d98648 */
    *(uint64_t *)((a0 + 0x0) + 0x10) = 0x0;  /* 0x100d9864c */
    *(uint64_t *)((a0 + 0x0) + 0x18) = 0x0;  /* 0x100d9864c */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d98650 */
    *(uint64_t *)(a0 + 0x29f8) = 0xffffffff;  /* 0x100d98654 */
    *(uint64_t *)(a0 + 0x29f0) = 0x0;  /* 0x100d98658 */
    *(uint64_t *)(a0 + 0x2a40) = 0x0;  /* 0x100d9865c */
    *(uint64_t *)(a0 + 0x2a30) = 0x0;  /* 0x100d98660 */
    *(uint64_t *)(a0 + 0x2a20) = 0x0;  /* 0x100d98664 */
    *(uint64_t *)(a0 + 0x2a10) = 0x0;  /* 0x100d98668 */
    return (uint64_t)a0;  /* 0x100d9868c */
L_100d98694:;
    /* decoy store removed: slot never read */
    t9 = sub_100d3c358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986ac */
    t10 = sub_100d98908(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986b4 */
    t11 = sub_100d989cc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986bc */
    t12 = sub_100d98a28(a0 + 0x27f8, a1, a2, a3, a4, a5);  /* 0x100d986c4 */
    t13 = sub_100d98a28(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986d0 */
    t14 = sub_100d98a84(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986d8 */
    t15 = sub_100d06a48(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986e4 */
    t16 = sub_100d98ae0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986f0 */
    t17 = sub_100d98b3c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d986fc */
    t18 = sub_100d98a28(a0 + 0x26b8, a1, a2, a3, a4, a5);  /* 0x100d98704 */
    t19 = sub_100d98b98(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98710 */
    t20 = sub_100d98bf4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9871c */
    t21 = sub_100d3c358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98728 */
    t22 = sub_100ca4204(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98734 */
    goto L_100d98740;  /* 0x100d98738 */
L_100d9873c:;
    /* decoy store removed: slot never read */
L_100d98740:;
    t23 = sub_100d98c50(a0 + 0x24c0, a1, a2, a3, a4, a5);  /* 0x100d98744 */
    t24 = sub_100d989cc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98750 */
    t25 = sub_100d3c4b0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9875c */
    goto L_100d98768;  /* 0x100d98760 */
L_100d98764:;
    /* decoy store removed: slot never read */
L_100d98768:;
    t26 = sub_100e44088(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98788 */
    t27 = sub_100d98cac(a0 + 0x23c8, a1, a2, a3, a4, a5);  /* 0x100d98790 */
    t28 = sub_100d98d08(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98798 */
    t29 = sub_100d98d64(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987a0 */
    t30 = sub_100e43fec(a0 + 0x2308, a1, a2, a3, a4, a5);  /* 0x100d987a8 */
    t31 = sub_100d98dc0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987b0 */
    t32 = sub_100d98e1c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987b8 */
    t33 = sub_100e43f50(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987c0 */
    t34 = sub_100d98e78(a0 + 0x22a8, a1, a2, a3, a4, a5);  /* 0x100d987c8 */
    t35 = sub_100d98ed4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987d4 */
    t36 = sub_100c4b7ac(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987dc */
    t37 = sub_100d98f30(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987e8 */
    t38 = sub_100d98f8c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d987f4 */
    t39 = sub_100d98fe8(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98800 */
    t40 = sub_100d99044(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9880c */
    t41 = sub_100d99044(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98818 */
    t42 = sub_100d990a0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98824 */
    t43 = sub_100d990fc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98830 */
    t44 = sub_100d98f30(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9883c */
    t45 = sub_100d99158(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98848 */
    t46 = sub_100d991b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98854 */
    t47 = sub_100d99210(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98860 */
    t48 = sub_100d9926c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9886c */
    goto L_100d98878;  /* 0x100d98870 */
L_100d98874:;
    /* decoy store removed: slot never read */
L_100d98878:;
    t49 = sub_100d992fc(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d98894 */
    t50 = sub_100d99358(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d9889c */
    t51 = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988a4 */
    t52 = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988ac */
    t53 = sub_100d993b4(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988b4 */
    t54 = sub_100d99410(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988bc */
    t55 = sub_100d99410(*(uint64_t *)(((uint64_t)ax_frame) + 0x190), a1, a2, a3, a4, a5);  /* 0x100d988c4 */
    t56 = sub_100c4b1f0(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988d0 */
    goto L_100d988dc;  /* 0x100d988d4 */
L_100d988d8:;
    /* decoy store removed: slot never read */
L_100d988dc:;
    t57 = sub_100d9946c(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988e4 */
L_100d988e8:;
    t58 = sub_100d994c8(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988ec */
    t59 = sub_100d99524(a0 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d988f4 */
    t60 = (uint64_t)__Unwind_Resume(t56, a1, a2);  /* 0x100d988fc */
    /* decoy store removed: slot never read */
    goto L_100d988e8;  /* 0x100d98904 */
}

uint64_t sub_100d98908(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98908 */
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
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0)) {
    L_100d98960:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d98960 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0)) {
    L_100d98984:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d98984 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
    L_100d989a8:;
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d989a8 */
    }
    return (uint64_t)a0;  /* 0x100d989bc */
    t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d989c0 */
    t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100d989c4 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d989c8 */
}

uint64_t sub_100d989cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d989cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98a0c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98a0c */
    }
    return (uint64_t)a0;  /* 0x100d98a20 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98a24 */
}

uint64_t sub_100d98a28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98a28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98a68:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98a68 */
    }
    return (uint64_t)a0;  /* 0x100d98a7c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98a80 */
}

uint64_t sub_100d98a84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98a84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98ac4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98ac4 */
    }
    return (uint64_t)a0;  /* 0x100d98ad8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98adc */
}

uint64_t sub_100d98ae0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98ae0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98b20:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98b20 */
    }
    return (uint64_t)a0;  /* 0x100d98b34 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98b38 */
}

uint64_t sub_100d98b3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98b3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98b7c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98b7c */
    }
    return (uint64_t)a0;  /* 0x100d98b90 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98b94 */
}

uint64_t sub_100d98b98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98b98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98bd8:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98bd8 */
    }
    return (uint64_t)a0;  /* 0x100d98bec */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98bf0 */
}

uint64_t sub_100d98bf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98bf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98c34:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98c34 */
    }
    return (uint64_t)a0;  /* 0x100d98c48 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98c4c */
}

uint64_t sub_100d98c50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98c50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) {
    L_100d98c90:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), a1, a2, a3, a4, a5);  /* 0x100d98c90 */
    }
    return (uint64_t)a0;  /* 0x100d98ca4 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98ca8 */
}

uint64_t sub_100d98cac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98cac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98cec:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98cec */
    }
    return (uint64_t)a0;  /* 0x100d98d00 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98d04 */
}

uint64_t sub_100d98d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98d08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98d48:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98d48 */
    }
    return (uint64_t)a0;  /* 0x100d98d5c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98d60 */
}

uint64_t sub_100d98d64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98d64 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98da4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98da4 */
    }
    return (uint64_t)a0;  /* 0x100d98db8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98dbc */
}

uint64_t sub_100d98dc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98dc0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98e00:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98e00 */
    }
    return (uint64_t)a0;  /* 0x100d98e14 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98e18 */
}

uint64_t sub_100d98e1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98e1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98e5c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98e5c */
    }
    return (uint64_t)a0;  /* 0x100d98e70 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98e74 */
}

uint64_t sub_100d98e78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98e78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98eb8:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98eb8 */
    }
    return (uint64_t)a0;  /* 0x100d98ecc */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98ed0 */
}

uint64_t sub_100d98ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98ed4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98f14:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98f14 */
    }
    return (uint64_t)a0;  /* 0x100d98f28 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98f2c */
}

uint64_t sub_100d98f30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98f30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98f70:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98f70 */
    }
    return (uint64_t)a0;  /* 0x100d98f84 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98f88 */
}

uint64_t sub_100d98f8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98f8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d98fcc:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d98fcc */
    }
    return (uint64_t)a0;  /* 0x100d98fe0 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d98fe4 */
}

uint64_t sub_100d98fe8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d98fe8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99028:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99028 */
    }
    return (uint64_t)a0;  /* 0x100d9903c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99040 */
}

uint64_t sub_100d99044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99044 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99084:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99084 */
    }
    return (uint64_t)a0;  /* 0x100d99098 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9909c */
}

uint64_t sub_100d990a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d990a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d990e0:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d990e0 */
    }
    return (uint64_t)a0;  /* 0x100d990f4 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d990f8 */
}

uint64_t sub_100d990fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d990fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d9913c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9913c */
    }
    return (uint64_t)a0;  /* 0x100d99150 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99154 */
}

uint64_t sub_100d99158(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99158 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99198:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99198 */
    }
    return (uint64_t)a0;  /* 0x100d991ac */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d991b0 */
}

uint64_t sub_100d991b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d991b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d991f4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d991f4 */
    }
    return (uint64_t)a0;  /* 0x100d99208 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9920c */
}

uint64_t sub_100d99210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99210 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99250:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99250 */
    }
    return (uint64_t)a0;  /* 0x100d99264 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99268 */
}

uint64_t sub_100d9926c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9926c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x150)) == 0x0)) {
    L_100d992b8:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x150), a1, a2, a3, a4, a5);  /* 0x100d992b8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x140)) == 0x0)) {
    L_100d992dc:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x140), a1, a2, a3, a4, a5);  /* 0x100d992dc */
    }
    return (uint64_t)a0;  /* 0x100d992f0 */
    t3 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d992f4 */
    t4 = sub_1001850e0(t3, a1, a2, a3, a4, a5);  /* 0x100d992f8 */
}

uint64_t sub_100d992fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d992fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d9933c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9933c */
    }
    return (uint64_t)a0;  /* 0x100d99350 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99354 */
}

uint64_t sub_100d99358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99358 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99398:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99398 */
    }
    return (uint64_t)a0;  /* 0x100d993ac */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d993b0 */
}

uint64_t sub_100d993b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d993b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d993f4:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d993f4 */
    }
    return (uint64_t)a0;  /* 0x100d99408 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9940c */
}

uint64_t sub_100d99410(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99410 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d99450:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d99450 */
    }
    return (uint64_t)a0;  /* 0x100d99464 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99468 */
}

uint64_t sub_100d9946c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9946c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d994ac:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d994ac */
    }
    return (uint64_t)a0;  /* 0x100d994c0 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d994c4 */
}

uint64_t sub_100d994c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d994c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x58)) == 0x0)) {
    L_100d99508:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), a1, a2, a3, a4, a5);  /* 0x100d99508 */
    }
    return (uint64_t)a0;  /* 0x100d9951c */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d99520 */
}

uint64_t sub_100d99524(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99524 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0)) {
    L_100d99564:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), a1, a2, a3, a4, a5);  /* 0x100d99564 */
    }
    return (uint64_t)a0;  /* 0x100d99578 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9957c */
}

uint64_t sub_100d99580(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99580 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0)) {
    L_100d995f4:;
        *(uint64_t *)((ax_dispatch(0x101deea68, ((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0))) + 0x2c4) = -1;  /* 0x100d995fc */
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101deea88, ((*(uint64_t *)(a0 + 0x1408)) == (*(uint64_t *)(a0 + 0x1408)) + (*(int32_t *)(a0 + 0x1400)) ? 1 : 0));  /* 0x100d99610 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d99618 */
        return 0;  /* 0x100d99618 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0)) {
    L_100d9963c:;
        /* 0x100d9963c: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(a0 + 0x26d8) = d0;  /* 0x100d99640 */
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x26e0), a1, a2, a3, a4, a5);  /* 0x100d99644 */
        *(uint64_t *)(a0 + 0x26e0) = 0;  /* 0x100d99648 */
    }
    return (uint64_t)t2;  /* 0x100d99658 */
}

uint64_t sub_100d9965c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9965c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d8078c(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d9968c */
    t2 = sub_100dfe70c(t1, 0x0, 0x0, a3, a4, a5);  /* 0x100d99694 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        *(uint64_t *)(t2) = 0;  /* 0x100d996d0 */
        *(uint64_t *)(t2 + 0x8) = 0;  /* 0x100d996d0 */
        goto L_100d996e0;  /* 0x100d996d4 */
    }
    t3 = sub_100dfe410(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d996dc */
L_100d996e0:;
    *(uint64_t *)(t3) = t1;  /* 0x100d996e0 */
    *(uint8_t *)(t3 + 0xe) = 0x1;  /* 0x100d996e8 */
    return (uint64_t)t3;  /* 0x100d996f8 */
}

uint64_t sub_100d996fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d996fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208187c)) == 0x0)) goto L_100d997c0;  /* 0x100d997bc */
    goto L_100d99bc4;  /* 0x100d997bc */
    *(uint8_t *)(0x101dbc614) = 0x49;  /* 0x100d997dc */
    *(uint8_t *)(0x101dbc614 + 0x1) = 0x8c;  /* 0x100d997fc */
    *(uint8_t *)(0x101dbc614 + 0x2) = 0x43;  /* 0x100d9980c */
    *(uint8_t *)(0x101dbc614 + 0x3) = 0x97;  /* 0x100d9982c */
    *(uint8_t *)(0x101dbc614 + 0x4) = 0x69;  /* 0x100d99850 */
    *(uint8_t *)(0x101dbc614 + 0x5) = 0x6c;  /* 0x100d99860 */
    *(uint8_t *)(0x101dbc614 + 0x6) = 0x64;  /* 0x100d99870 */
    *(uint8_t *)(0x101dbc614 + 0x7) = 0x7d;  /* 0x100d99888 */
    *(uint8_t *)(0x101dbc614 + 0x8) = 0x25;  /* 0x100d99898 */
    *(uint8_t *)(0x101dbc614 + 0x9) = 0x64;  /* 0x100d998b4 */
    *(uint8_t *)(0x101dbc614 + 0xa) = 0x0;  /* 0x100d998c4 */
    *(uint8_t *)(0x101dbc5e4) = 0x53;  /* 0x100d998e8 */
    *(uint8_t *)(0x101dbc5e4 + 0x1) = 0x69;  /* 0x100d9990c */
    *(uint8_t *)(0x101dbc5e4 + 0x2) = 0x7a;  /* 0x100d9991c */
    *(uint8_t *)(0x101dbc5e4 + 0x3) = 0x9a;  /* 0x100d9993c */
    *(uint8_t *)(0x101dbc5e4 + 0x4) = 0xffffff3d;  /* 0x100d99948 */
    *(uint8_t *)(0x101dbc5e4 + 0x5) = 0x6d;  /* 0x100d9995c */
    *(uint8_t *)(0x101dbc5e4 + 0x6) = 0x96;  /* 0x100d9997c */
    *(uint8_t *)(0x101dbc5e4 + 0x7) = 0x7d;  /* 0x100d99994 */
    *(uint8_t *)(0x101dbc5e4 + 0x8) = 0xda;  /* 0x100d999b0 */
    *(uint8_t *)(0x101dbc5e4 + 0x9) = 0x96;  /* 0x100d999d0 */
    *(uint8_t *)(0x101dbc5e4 + 0xa) = 0x0;  /* 0x100d999e0 */
    *(uint8_t *)(0x101dbc5fc) = 0xbc;  /* 0x100d99a10 */
    *(uint8_t *)(0x101dbc5fc + 0x1) = 0x6f;  /* 0x100d99a1c */
    *(uint8_t *)(0x101dbc5fc + 0x2) = 0x6c;  /* 0x100d99a2c */
    *(uint8_t *)(0x101dbc5fc + 0x3) = 0x6e;  /* 0x100d99a44 */
    *(uint8_t *)(0x101dbc5fc + 0x4) = 0x71;  /* 0x100d99a58 */
    *(uint8_t *)(0x101dbc5fc + 0x5) = 0x70;  /* 0x100d99a64 */
    *(uint8_t *)(0x101dbc5fc + 0x6) = 0x73;  /* 0x100d99a74 */
    *(uint8_t *)(0x101dbc5fc + 0x7) = 0x65;  /* 0x100d99a80 */
    *(uint8_t *)(0x101dbc5fc + 0x8) = 0xffffff64;  /* 0x100d99a8c */
    *(uint8_t *)(0x101dbc5fc + 0x9) = 0x3d;  /* 0x100d99aa8 */
    *(uint8_t *)(0x101dbc5fc + 0xa) = 0x25;  /* 0x100d99ab8 */
    *(uint8_t *)(0x101dbc5fc + 0xb) = 0x64;  /* 0x100d99ac8 */
    *(uint8_t *)(0x101dbc5fc + 0xc) = 0xff;  /* 0x100d99ae8 */
    *(uint8_t *)(0x101dbc5cf) = 0x50;  /* 0x100d99b08 */
    *(uint8_t *)(0x101dbc5cf + 0x1) = 0x6f;  /* 0x100d99b20 */
    *(uint8_t *)(0x101dbc5cf + 0x2) = 0x7f;  /* 0x100d99b38 */
    *(uint8_t *)(0x101dbc5cf + 0x3) = 0x3d;  /* 0x100d99b48 */
    *(uint8_t *)(0x101dbc5cf + 0x4) = 0x25;  /* 0x100d99b58 */
    *(uint8_t *)(0x101dbc5cf + 0x5) = 0x6d;  /* 0x100d99b70 */
    *(uint8_t *)(0x101dbc5cf + 0x6) = 0x2c;  /* 0x100d99b80 */
    *(uint8_t *)(0x101dbc5cf + 0x7) = 0xffffffffffffffe7;  /* 0x100d99b98 */
    *(uint8_t *)(0x101dbc5cf + 0x8) = 0x69;  /* 0x100d99bb0 */
    *(uint8_t *)(0x101dbc5cf + 0x9) = 0x0;  /* 0x100d99bc0 */
    *(uint64_t *)(0x10208187c) = 0x1;  /* 0x100d99bc8 */
    t1 = (uint64_t)_sscanf(a3, 0x101dbc5cf, a2);  /* 0x100d99bf4 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x2)) {
    L_100d99c18:;
        t2 = (uint64_t)_sscanf(a3, 0x101dbc5e4, a2);  /* 0x100d99c28 */
        /* decoy store removed: slot never read */
        if ((t2 == 0x2)) {
        L_100d99c4c:;
            t3 = (uint64_t)_sscanf(a3, 0x101dbc5fc, a2);  /* 0x100d99c5c */
            /* decoy store removed: slot never read */
            if ((t3 == 0x1)) {
            L_100d99c80:;
                t4 = (uint64_t)_sscanf(a3, 0x101dbc614, a2);  /* 0x100d99c90 */
                /* decoy store removed: slot never read */
                if ((t4 == 0x1)) {
                    goto L_100d99d00;  /* 0x100d99cb0 */
                }
                *(uint8_t *)(a2 + 0xd) = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) != 0x0 ? 1 : 0);  /* 0x100d99cc0 */
                goto L_100d99d00;  /* 0x100d99cc4 */
            }
            *(uint64_t *)(a2 + 0x4) = (*(uint16_t *)(((uint64_t)ax_frame) + 0x0)) | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d99cd4 */
            goto L_100d99d00;  /* 0x100d99cd8 */
            }
        *(uint64_t *)(a2 + 0x8) = (*(uint16_t *)(((uint64_t)ax_frame) + 0x0)) | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d99ce8 */
        goto L_100d99d00;  /* 0x100d99cec */
            }
    *(uint8_t *)(a2 + 0xc) = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) != 0x0 ? 1 : 0);  /* 0x100d99cfc */
L_100d99d00:;
    return (uint64_t)t4;  /* 0x100d99d14 */
L_100d997c0:;  /* target 0x100d997c0 was not a block leader */
    /* control continues at the address above */
L_100d99bc4:;  /* target 0x100d99bc4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d99d18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99d18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    if (((*(uint64_t *)(a0 + 0x26e0)) == 0x0)) goto L_100d99e50;  /* 0x100d99da4 */
L_100d99da8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deeb08, *(uint8_t *)(((*(uint64_t *)(a0 + 0x26e0)) + 0x4) + 0xe)));  /* table 101deeb08, 64 entries */  /* 0x100d99dc8 */
    return 0;  /* 0x100d99dc8 */
L_100d99dcc:;
    t1 = sub_100e433b4(a0, (*(uint64_t *)(a0 + 0x26e0)) + 0x4, a2, a3, a4, a5);  /* 0x100d99dd0 */
L_100d99dd4:;
    *(uint8_t *)(((*(uint64_t *)(a0 + 0x26e0)) + 0x4) + 0xe) = 0;  /* 0x100d99dd4 */
L_100d99dd8:;
    t2 = sub_100dfe838(a0 + 0x26d8, (*(uint64_t *)(a0 + 0x26e0)) + 0x4, a2, a3, a4, a5);  /* 0x100d99de0 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100d99e50;  /* 0x100d99dfc */
L_100d99e00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deeb08, *(uint8_t *)(t2 + 0xe)));  /* table 101deeb08, 64 entries */  /* 0x100d99e18 */
    return 0;  /* 0x100d99e18 */
L_100d99e1c:;
    t3 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1440, *(uint32_t *)(t2), a2, a3, a4, a5);  /* 0x100d99e30 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100d99dd4;  /* 0x100d99e4c */
    goto L_100d99dcc;  /* 0x100d99e4c */
L_100d99e50:;
    return (uint64_t)t3;  /* 0x100d99e60 */
}

uint64_t sub_100d99e64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d99e64 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081884)) == 0x0)) goto L_100d99fd8;  /* 0x100d99fa4 */
    *(uint64_t *)(0x102081884) = 0x1;  /* 0x100d99fac */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0)) goto L_100d9a648;  /* 0x100d99fd4 */
    goto L_100d9a528;  /* 0x100d99fd4 */
    *(uint8_t *)(0x101dbc688) = 0xfffffffffffffffb;  /* 0x100d99ff8 */
    *(uint8_t *)(0x101dbc688 + 0x1) = 0x6f;  /* 0x100d9a010 */
    *(uint8_t *)(0x101dbc688 + 0x2) = 0x7c;  /* 0x100d9a028 */
    *(uint8_t *)(0x101dbc688 + 0x3) = 0x6c;  /* 0x100d9a044 */
    *(uint8_t *)(0x101dbc688 + 0x4) = 0x61;  /* 0x100d9a050 */
    *(uint8_t *)(0x101dbc688 + 0x5) = 0x70;  /* 0x100d9a060 */
    *(uint8_t *)(0x101dbc688 + 0x6) = 0x73;  /* 0x100d9a06c */
    *(uint8_t *)(0x101dbc688 + 0x7) = 0x67;  /* 0x100d9a080 */
    *(uint8_t *)(0x101dbc688 + 0x8) = 0x6f;  /* 0x100d9a098 */
    *(uint8_t *)(0x101dbc688 + 0x9) = 0x3d;  /* 0x100d9a0b4 */
    *(uint8_t *)(0x101dbc688 + 0xa) = 0x31;  /* 0x100d9a0c4 */
    *(uint8_t *)(0x101dbc688 + 0xb) = 0xa;  /* 0x100d9a0e8 */
    *(uint8_t *)(0x101dbc688 + 0xc) = 0x0;  /* 0x100d9a104 */
    *(uint8_t *)(0x101dbc659) = 0x53;  /* 0x100d9a120 */
    *(uint8_t *)(0x101dbc659 + 0x1) = 0x69;  /* 0x100d9a138 */
    *(uint8_t *)(0x101dbc659 + 0x2) = 0x7a;  /* 0x100d9a150 */
    *(uint8_t *)(0x101dbc659 + 0x3) = 0x67;  /* 0x100d9a164 */
    *(uint8_t *)(0x101dbc659 + 0x4) = 0x3d;  /* 0x100d9a17c */
    *(uint8_t *)(0x101dbc659 + 0x5) = 0xda;  /* 0x100d9a19c */
    *(uint8_t *)(0x101dbc659 + 0x6) = 0x64;  /* 0x100d9a1ac */
    *(uint8_t *)(0x101dbc659 + 0x7) = 0x2c;  /* 0x100d9a1bc */
    *(uint8_t *)(0x101dbc659 + 0x8) = 0x25;  /* 0x100d9a1cc */
    *(uint8_t *)(0x101dbc659 + 0x9) = 0xe7;  /* 0x100d9a1e4 */
    *(uint8_t *)(0x101dbc659 + 0xa) = 0xa;  /* 0x100d9a208 */
    *(uint8_t *)(0x101dbc659 + 0xb) = 0x0;  /* 0x100d9a214 */
    *(uint8_t *)(0x101dbc642) = 0x49;  /* 0x100d9a234 */
    *(uint8_t *)(0x101dbc642 + 0x1) = 0x73;  /* 0x100d9a244 */
    *(uint8_t *)(0x101dbc642 + 0x2) = 0x43;  /* 0x100d9a250 */
    *(uint8_t *)(0x101dbc642 + 0x3) = 0xffffffffffffffef;  /* 0x100d9a264 */
    *(uint8_t *)(0x101dbc642 + 0x4) = 0x69;  /* 0x100d9a278 */
    *(uint8_t *)(0x101dbc642 + 0x5) = 0x6c;  /* 0x100d9a294 */
    *(uint8_t *)(0x101dbc642 + 0x6) = 0x64;  /* 0x100d9a2a4 */
    *(uint8_t *)(0x101dbc642 + 0x7) = 0x3f;  /* 0x100d9a2b8 */
    *(uint8_t *)(0x101dbc642 + 0x8) = 0x31;  /* 0x100d9a2c4 */
    *(uint8_t *)(0x101dbc642 + 0x9) = 0x1b;  /* 0x100d9a2e4 */
    *(uint8_t *)(0x101dbc642 + 0xa) = 0x0;  /* 0x100d9a2fc */
    *(uint8_t *)(0x101dbc670) = 0xaf;  /* 0x100d9a32c */
    *(uint8_t *)(0x101dbc670 + 0x1) = 0x6f;  /* 0x100d9a348 */
    *(uint8_t *)(0x101dbc670 + 0x2) = 0x73;  /* 0x100d9a358 */
    *(uint8_t *)(0x101dbc670 + 0x3) = 0x3d;  /* 0x100d9a370 */
    *(uint8_t *)(0x101dbc670 + 0x4) = 0xe2;  /* 0x100d9a388 */
    *(uint8_t *)(0x101dbc670 + 0x5) = 0x64;  /* 0x100d9a398 */
    *(uint8_t *)(0x101dbc670 + 0x6) = 0x7e;  /* 0x100d9a3b0 */
    *(uint8_t *)(0x101dbc670 + 0x7) = 0x25;  /* 0x100d9a3c0 */
    *(uint8_t *)(0x101dbc670 + 0x8) = 0x74;  /* 0x100d9a3d4 */
    *(uint8_t *)(0x101dbc670 + 0x9) = 0xa;  /* 0x100d9a3e0 */
    *(uint8_t *)(0x101dbc670 + 0xa) = 0x0;  /* 0x100d9a3f0 */
    *(uint8_t *)(0x101dbc62d) = 0x5b;  /* 0x100d9a410 */
    *(uint8_t *)(0x101dbc62d + 0x1) = 0x25;  /* 0x100d9a420 */
    *(uint8_t *)(0x101dbc62d + 0x2) = 0x73;  /* 0x100d9a430 */
    *(uint8_t *)(0x101dbc62d + 0x3) = 0x5d;  /* 0x100d9a440 */
    *(uint8_t *)(0x101dbc62d + 0x4) = 0x5b;  /* 0x100d9a45c */
    *(uint8_t *)(0x101dbc62d + 0x5) = 0x25;  /* 0x100d9a46c */
    *(uint8_t *)(0x101dbc62d + 0x6) = 0x73;  /* 0x100d9a488 */
    *(uint8_t *)(0x101dbc62d + 0x7) = 0x5d;  /* 0x100d9a494 */
    *(uint8_t *)(0x101dbc62d + 0x8) = 0xf5;  /* 0x100d9a4b4 */
    *(uint8_t *)(0x101dbc62d + 0x9) = 0x3a;  /* 0x100d9a4c8 */
    *(uint8_t *)(0x101dbc621) = 0xa;  /* 0x100d9a4e8 */
    *(uint8_t *)(0x101dbc621 + 0x1) = 0x0;  /* 0x100d9a4f4 */
    *(uint64_t *)(ax_dispatch(0x101deeb48, ((*(int32_t *)(a0 + 0x1400)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d9a4fc */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x1400)) == 0x0)) goto L_100d9a648;  /* 0x100d9a524 */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x100)) goto L_100d9a550;  /* 0x100d9a54c */
    goto L_100d9a628;  /* 0x100d9a54c */
    t1 = sub_100dfe920(x22, a1, a2, a3, a4, a5);  /* 0x100d9a554 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d9a6c0;  /* 0x100d9a570 */
    /* ldr w9, [x22 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == x0)) goto L_100d9a59c;  /* 0x100d9a598 */
    goto L_100d9a700;  /* 0x100d9a598 */
    /* ldp s0, [x22 + 0x28] (untracked base) */
    /* 0x100d9a5a0: fcvtzs w8, s0 */
    /* 0x100d9a5a4: fcvtzs w9, s1 */
    /* 0x100d9a5a8: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(t1 + 0x4) = ax_dispatch(0x101deeb88, ((*(uint32_t *)(t1)) == x0 ? 1 : 0));  /* 0x100d9a5ac */
    /* ldp s0, [x22 + 0x38] (untracked base) */
    /* 0x100d9a5b4: fcvtzs w8, s0 */
    /* 0x100d9a5b8: fcvtzs w9, s1 */
    /* 0x100d9a5bc: bfi w8, w9, #0x10, #0x10 */
    *(uint64_t *)(t1 + 0x8) = ax_dispatch(0x101deeb88, ((*(uint32_t *)(t1)) == x0 ? 1 : 0));  /* 0x100d9a5c0 */
    /* ldrb w8, [x22 + 0x17] (untracked base) */
    *(uint8_t *)(t1 + 0xd) = (x0 | x0) & (x0 ^ x0);  /* 0x100d9a5d4 */
    /* ldrb w8, [x22 + 0xcf] (untracked base) */
    *(uint8_t *)(t1 + 0xc) = x0;  /* 0x100d9a5dc */
    *(uint8_t *)(t1 + 0xf) = 0;  /* 0x100d9a5e0 */
    /* decoy store removed: slot never read */
    if (((x25 + x0) == (x25 + (*(int32_t *)(a0 + 0x1400))))) goto L_100d9a648;  /* 0x100d9a600 */
    /* ldr w8, [x22 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d9a550;  /* 0x100d9a624 */
    /* decoy store removed: slot never read */
    if ((((x25 + x0) + x0) == (x25 + (*(int32_t *)(a0 + 0x1400))))) goto L_100d9a648;  /* 0x100d9a644 */
    goto L_100d9a604;  /* 0x100d9a644 */
    t2 = ((*(uint32_t *)(a0 + 0x26d8)) | x0) * ((*(uint32_t *)(a0 + 0x26d8)) & x0) + (x0 & ~ (*(uint32_t *)(a0 + 0x26d8))) * ((*(uint32_t *)(a0 + 0x26d8)) & x0);  /* 0x100d9a670 */
    t3 = sub_100d0fbe4(a2, t2 + (((x25 + x0) + x0) < (x25 + (*(int32_t *)(a0 + 0x1400))) ? 0 : /* subs */ 0), a2, a3, a4, a5);  /* 0x100d9a67c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x26e0)) == x0)) goto L_100d9a818;  /* 0x100d9a69c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deeba8, *(uint8_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0xf)));  /* table 101deeba8, 64 entries */  /* 0x100d9a6bc */
    return 0;  /* 0x100d9a6bc */
    t4 = sub_100dfe410(*(uint64_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0x8), t2 + (((x25 + x0) + x0) < (x25 + (*(int32_t *)(a0 + 0x1400))) ? 0 : /* subs */ 0), a2, a3, a4, a5);  /* 0x100d9a6c4 */
    t5 = sub_100e412b4(a0 + 0x26d8, t4, a2, a3, a4, a5);  /* 0x100d9a6d4 */
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0x2c4) = t5;  /* 0x100d9a6d8 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101deeb88, ((*(uint32_t *)(t4)) == (*(uint32_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0x10)) ? 1 : 0));  /* 0x100d9a6f4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d9a6fc */
    return 0;  /* 0x100d9a6fc */
    t7 = sub_101843828(t5, t4, a2, a3, a4, a5);  /* 0x100d9a700 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a71c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deebb8, *(uint8_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0xd)));  /* table 101deebb8, 64 entries */  /* 0x100d9a734 */
    return 0;  /* 0x100d9a734 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a750 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a76c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deebc8, *(uint8_t *)(((*(uint64_t *)(a0 + 0x26e0)) + x0) + 0xc)));  /* table 101deebc8, 64 entries */  /* 0x100d9a784 */
    return 0;  /* 0x100d9a784 */
    goto L_100d9a7b8;  /* 0x100d9a790 */
L_100d9a794:;
    t11 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a7a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d9a7b8:;
    t12 = sub_100d85dd0(a2, x0 + 0x101dbc000, a2, a3, a4, a5);  /* 0x100d9a7bc */
    t13 = sub_100d85a20(a2, x0 + 0x101dbc000, x0, a3, a4, a5);  /* 0x100d9a7d0 */
    t14 = sub_100dfe838(a0 + t4, (*(uint64_t *)(a0 + 0x26e0)) + x0, x0, a3, a4, a5);  /* 0x100d9a7dc */
    /* decoy store removed: slot never read */
    if ((t14 == x0)) goto L_100d9a818;  /* 0x100d9a7f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101deeba8, *(uint8_t *)(t14 + 0xf)));  /* table 101deeba8, 64 entries */  /* 0x100d9a814 */
    return 0;  /* 0x100d9a814 */
    return (uint64_t)t14;  /* 0x100d9a834 */
L_100d99fd8:;  /* target 0x100d99fd8 was not a block leader */
    /* control continues at the address above */
L_100d9a528:;  /* target 0x100d9a528 was not a block leader */
    /* control continues at the address above */
L_100d9a550:;  /* target 0x100d9a550 was not a block leader */
    /* control continues at the address above */
L_100d9a59c:;  /* target 0x100d9a59c was not a block leader */
    /* control continues at the address above */
L_100d9a604:;  /* target 0x100d9a604 was not a block leader */
    /* control continues at the address above */
L_100d9a628:;  /* target 0x100d9a628 was not a block leader */
    /* control continues at the address above */
L_100d9a648:;  /* target 0x100d9a648 was not a block leader */
    /* control continues at the address above */
L_100d9a6c0:;  /* target 0x100d9a6c0 was not a block leader */
    /* control continues at the address above */
L_100d9a700:;  /* target 0x100d9a700 was not a block leader */
    /* control continues at the address above */
L_100d9a818:;  /* target 0x100d9a818 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9a838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9a838 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = sub_100dfd430(*(uint64_t *)(a0), a1, a2, a3, a4, a5);  /* 0x100d9a864 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d9a8dc;  /* 0x100d9a8d8 */
    goto L_100d9aa2c;  /* 0x100d9a8d8 */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
    /* ldr w9, [x21 + 0x26cc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d9a9e4;  /* 0x100d9a90c */
    }
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d9a944;  /* 0x100d9a93c */
    }
L_100d9a944:;
    /* 0x100d9a964: smull x8, w8, w10 */
    /* 0x100d9a970: smaddl x0, w9, w10, x8 */
    t2 = sub_100d7dc8c(t1, a1, a2, a3, a4, a5);  /* 0x100d9a974 */
    /* ldr x1, [x21 + 0x26d0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d9a99c:;
        /* ldrsw x8, [x21 + 0x26c8] (untracked base) */
        /* 0x100d9a9c4: smaddl x2, w8, w11, x9 */
        t3 = (uint64_t)_memcpy(t2, x0, a2);  /* 0x100d9a9cc */
        /* ldr x0, [x21 + 0x26d0] (untracked base) */
        t4 = sub_100d7dea4(x0, x0, a2, a3, a4, a5);  /* 0x100d9a9d4 */
    }
    /* [x21 + 0x26cc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d9a9dc */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
L_100d9a9e4:;
    /* 0x100d9a9e8: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = *(uint32_t *)(a0);  /* 0x100d9a9f0 */
    *(uint64_t *)(x0 + 0x40) = *(uint64_t *)(a0 + 0x40);  /* 0x100d9aa00 */
    *(uint64_t *)(x0 + 0x20) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa04 */
    *(uint64_t *)(x0 + 0x28) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa04 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)(a0 + 0x30);  /* 0x100d9aa08 */
    /* ldr w8, [x21 + 0x26c8] (untracked base) */
    /* [x21 + 0x26c8] = x0 + (*(uint32_t *)(a0 + 0x30)); (untracked base) */  /* 0x100d9aa14 */
    return (uint64_t)t4;  /* 0x100d9aa28 */
    t5 = sub_101843e1c(t4, x0, a2, a3, a4, a5);  /* 0x100d9aa2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + ((x0 > (*(uint32_t *)(a0 + 0x30)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9aa74 */
    return 0;  /* 0x100d9aa74 */
L_100d9aa78:;
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a0 + 0x30))) + (*(int32_t *)(t5 + 0)))) = *(uint64_t *)((t5 + 0) + 0x8);  /* 0x100d9aa9c */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + (((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0)));  /* 0x100d9aab4 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d9aabc */
    return 0;  /* 0x100d9aabc */
L_100d9aac0:;
    *(uint64_t *)((((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(a0 + 0x30))) + (*(int32_t *)(t5 + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)))))) = *(uint64_t *)((t5 + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30))) + 0x8);  /* 0x100d9aacc */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + (((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x30)) == x0 ? 1 : 0)));  /* 0x100d9aae4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d9aaec */
    return 0;  /* 0x100d9aaec */
L_100d9aaf0:;
    return (uint64_t)t5;  /* 0x100d9aaf4 */
L_100d9aaf8:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x30) + 0x101dee000) + (((*(uint32_t *)(t5 + 0x25f0)) == (*(uint32_t *)(a0 + 0x30)) ? 1 : 0)));  /* 0x100d9ab14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d9ab34 */
    return 0;  /* 0x100d9ab34 */
L_100d9ab38:;
    goto L_100d9ab44;  /* 0x100d9ab3c */
L_100d9ab40:;
L_100d9ab44:;
    return (uint64_t)*(uint32_t *)(a0 + 0x30);  /* 0x100d9ab48 */
L_100d9a8dc:;  /* target 0x100d9a8dc was not a block leader */
    /* control continues at the address above */
L_100d9aa2c:;  /* target 0x100d9aa2c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9ab4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9ab4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint64_t *)(a0 + 0x25f8)) == 0x0)) {
    L_100d9ac10:;
        /* 0x100d9ac10: movi v0.2d, #0000000000000000 */
        *(uint64_t *)(a0 + 0x25f0) = d0;  /* 0x100d9ac14 */
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), a1, a2, a3, a4, a5);  /* 0x100d9ac18 */
        *(uint64_t *)(a0 + 0x25f8) = 0;  /* 0x100d9ac1c */
    }
    t2 = (uint64_t)_strlen(a1);  /* 0x100d9ac24 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x25f4)) > t2)) {
    L_100d9ac50:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x25f4)) == 0x0)) {
        L_100d9ac6c:;
            goto L_100d9acf4;  /* 0x100d9ac78 */
        }
        *(uint64_t *)(a0 + 0x25f0) = t2 + 0x1;  /* 0x100d9ac80 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deec98, t2 >> 0x1f));  /* table 101deec98, 64 entries */  /* 0x100d9ac98 */
        return 0;  /* 0x100d9ac98 */
    L_100d9ac9c:;
        _memcpy(0x0, a1, t2);  /* 0x100d9aca8 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x25f0)) > t2)) {
            goto L_100d9ad88;  /* 0x100d9acc8 */
        }
        *(uint8_t *)(((*(uint64_t *)(a0 + 0x25f8)) + (t2 & 0x7fffffff))) = 0;  /* 0x100d9acd4 */
        return (uint64_t)0;  /* 0x100d9acec */
        }
L_100d9acf4:;
    t3 = sub_100d7dc8c((0x8 > (t2 + 0x1) ? 0x8 : t2 + 0x1), a1, t2, a3, a4, a5);  /* 0x100d9ad00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint64_t *)(a0 + 0x25f8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9ad24 */
    return 0;  /* 0x100d9ad24 */
L_100d9ad28:;
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0));  /* 0x100d9ad30 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x25f8), *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad38 */
    *(uint64_t *)(a0 + 0x25f4) = (0x8 > (t2 + 0x1) ? 0x8 : t2 + 0x1);  /* 0x100d9ad40 */
    *(uint64_t *)(a0 + 0x25f0) = t2 + 0x1;  /* 0x100d9ad44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (t2 >> 0x1f)));  /* runtime-computed target */  /* 0x100d9ad5c */
    return 0;  /* 0x100d9ad5c */
L_100d9ad60:;
    *(uint64_t *)(a0 + 0x25f4) = (0x8 > (t2 + 0x1) ? 0x8 : t2 + 0x1);  /* 0x100d9ad64 */
    *(uint64_t *)(a0 + 0x25f0) = t2 + 0x1;  /* 0x100d9ad68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (t2 >> 0x1f)));  /* runtime-computed target */  /* 0x100d9ad80 */
    return 0;  /* 0x100d9ad80 */
L_100d9ad84:;
    t6 = sub_1018448b4(t5, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad84 */
L_100d9ad88:;
    t7 = sub_1018444e0(t6, *(uint64_t *)(a0 + 0x25f8), *(int32_t *)(a0 + 0x25f0), a3, a4, a5);  /* 0x100d9ad88 */
    return (uint64_t)0x0;  /* 0x100d9ad90 */
L_100d9ad94:;
    return (uint64_t)0x0;  /* 0x100d9ad94 */
}

uint64_t sub_100d9ad98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9ad98 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 - 0x29b) < 0x9b)) {
    L_100d9add0:;
        *(uint64_t *)(((a0) + ((a1 - 0x200) >> 0x5))) = (*(uint32_t *)((a0) + ((a1 - 0x200) >> 0x5))) | (0x1 << a1);  /* 0x100d9ade8 */
        return (uint64_t)a0;  /* 0x100d9adf4 */
    }
    t1 = sub_101844c48(a0, a1, a2, a3, a4, a5);  /* 0x100d9adf8 */
}

uint64_t sub_100d9adfc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9adfc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) == 0x0)) {
    L_100d9aed8:;
        *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) + 0x1;  /* 0x100d9aee4 */
        t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x4)) ? 1 : 0);  /* 0x100d9aef0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101deecf8, t1));  /* table 101deecf8, 64 entries */  /* 0x100d9af04 */
        return 0;  /* 0x100d9af04 */
    L_100d9af08:;
        goto L_100d9af94;  /* 0x100d9af28 */
    }
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)(((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) - 0xb8340c71) + 0x1) + 0xb8340c71) + 0x10);  /* 0x100d9af40 */
    ax_indirect_jump(*(uint64_t *)((t2) + (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + (-4336))) == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9af4c */
    return 0;  /* 0x100d9af4c */
L_100d9af50:;
    *(uint64_t *)(a0 + 0x2d4) = ((*(uint32_t *)(a0 + 0x2d4)) & 0x1) + ((*(uint32_t *)(a0 + 0x2d4)) | 0x1);  /* 0x100d9af68 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) - 0xb8340c71) + 0x1) + 0xb8340c71)) + (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x4)) == 0x0 ? 1 : 0)));  /* 0x100d9af80 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d9af88 */
    return 0;  /* 0x100d9af88 */
L_100d9af8c:;
L_100d9af94:;
    t4 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d9afa0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x8)) == 0x0)) {
    L_100d9afc8:;
        t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x8), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3);  /* 0x100d9afd4 */
        t6 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x8), *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x8), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9afdc */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x4) = 0x8;  /* 0x100d9afe4 */
L_100d9afec:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) + 0x1;  /* 0x100d9affc */
    t7 = sub_100ca55a0(a0, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x38, (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9b008 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0)) goto L_100d9b080;  /* 0x100d9b02c */
L_100d9b030:;
    *(uint16_t *)(0x101deed18 + 0x54) = *(uint32_t *)(a0 + 0x2d4);  /* 0x100d9b03c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)))) goto L_100d9b080;  /* 0x100d9b058 */
L_100d9b05c:;
    *(uint16_t *)(((ax_dispatch(0x101deed28, ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0))) + 0x54)) = *(uint32_t *)(a0 + 0x2d4);  /* 0x100d9b060 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)))) goto L_100d9b080;  /* 0x100d9b07c */
    goto L_100d9b05c;  /* 0x100d9b07c */
L_100d9b080:;
    return (uint64_t)t7;  /* 0x100d9b094 */
L_100d9b098:;
    t8 = sub_101845110(t7, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130) + 0x38, (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1130)) << 0x3, a3, a4, a5);  /* 0x100d9b098 */
}

uint64_t sub_100d9b09c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b09c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x2d4)) < 0x1)) goto L_100d9b308;  /* 0x100d9b150 */
L_100d9b154:;
    t1 = sub_100ca577c(a0, x20 + 0x1168, a2, a3, a4, a5);  /* 0x100d9b168 */
    /* ldr x9, [x20 + 0x1138] (untracked base) */
    /* ldrsw x8, [x20 + 0x1130] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100d9b198;  /* 0x100d9b194 */
    goto L_100d9b1d8;  /* 0x100d9b194 */
L_100d9b198:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0)) == a0)) goto L_100d9b1d8;  /* 0x100d9b1b4 */
L_100d9b1b8:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x8) < (x0 + x0))) goto L_100d9b198;  /* 0x100d9b1d4 */
L_100d9b1d8:;
    /* decoy store removed: slot never read */
    if (((x0 + 0x8) < (x0 + x0))) {
    L_100d9b1f4:;
        *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b1fc */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x40)) == 0x0)) goto L_100d9b2f4;  /* 0x100d9b224 */
        goto L_100d9b2ac;  /* 0x100d9b224 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) > (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)))) goto L_100d9b30c;  /* 0x100d9b240 */
L_100d9b244:;
    t2 = (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) & ~ (*(uint64_t *)(a0 + 0x48)) - (*(uint64_t *)(a0 + 0x48)) & ~ (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40));  /* 0x100d9b24c */
    _memmove((*(uint64_t *)(a0 + 0x48)) + t2, ((*(uint64_t *)(a0 + 0x48)) + t2) + 0x8, (-1 ^ t2) + ((*(uint32_t *)(a0 + 0x2d4)) - 0x1) << 0x3);  /* 0x100d9b268 */
    /* ldr w8, [x20 + 0x1130] (untracked base) */
    /* [x20 + 0x1130] = x0 - 0x1; (untracked base) */  /* 0x100d9b274 */
    *(uint64_t *)(a0 + 0x2d4) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b280 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x40)) == 0x0)) goto L_100d9b2f4;  /* 0x100d9b2a8 */
L_100d9b2ac:;
    *(uint16_t *)((ax_dispatch(0x101deed98, ((*(int32_t *)(a0 + 0x40)) == 0x0 ? 1 : 0))) + 0x54) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b2b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)))) goto L_100d9b2f4;  /* 0x100d9b2cc */
L_100d9b2d0:;
    *(uint16_t *)(((ax_dispatch(0x101deeda8, ((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)) ? 1 : 0))) + 0x54)) = (*(uint32_t *)(a0 + 0x2d4)) - 0x1;  /* 0x100d9b2d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x48)) == (*(uint64_t *)(a0 + 0x48)) + (*(int32_t *)(a0 + 0x40)))) goto L_100d9b2f4;  /* 0x100d9b2f0 */
    goto L_100d9b2d0;  /* 0x100d9b2f0 */
L_100d9b2f4:;
    return (uint64_t)0;  /* 0x100d9b304 */
L_100d9b308:;
    t3 = sub_1018459e8(0, ((*(uint64_t *)(a0 + 0x48)) + t2) + 0x8, (-1 ^ t2) + ((*(uint32_t *)(a0 + 0x2d4)) - 0x1) << 0x3, a3, a4, a5);  /* 0x100d9b308 */
L_100d9b30c:;
    t4 = sub_10184558c(t3, ((*(uint64_t *)(a0 + 0x48)) + t2) + 0x8, (-1 ^ t2) + ((*(uint32_t *)(a0 + 0x2d4)) - 0x1) << 0x3, a3, a4, a5);  /* 0x100d9b30c */
}

uint64_t sub_100d9b310(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b310 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    if (((*(uint32_t *)(0x10208188c)) == 0x0)) goto L_100d9b3dc;  /* 0x100d9b3a4 */
    *(uint64_t *)(0x10208188c) = 0x1;  /* 0x100d9b3ac */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = 0;  /* 0x100d9b3bc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9b4c0;  /* 0x100d9b3d8 */
    goto L_100d9b460;  /* 0x100d9b3d8 */
    *(uint8_t *)(0x101dbc698) = 0x77;  /* 0x100d9b3f8 */
    *(uint8_t *)(0x101dbc698 + 0x1) = 0x74;  /* 0x100d9b408 */
    *(uint8_t *)(0x101dbc698 + 0x2) = 0xff;  /* 0x100d9b428 */
    *(uint64_t *)(ax_dispatch(0x101deedc8, (a0 == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d9b430 */
    *(uint64_t *)(0x80087a1400d9e854 + 0x26b4) = 0;  /* 0x100d9b440 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9b4c0;  /* 0x100d9b45c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d9b460 */
    t1 = sub_100dfe15c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a1, a2, a3, a4, a5);  /* 0x100d9b468 */
    t2 = (uint64_t)_fopen(a0, 0x101dbc698, a2);  /* 0x100d9b47c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_100d9b4c0;  /* 0x100d9b498 */
    t3 = (uint64_t)_fwrite(t1, 0x1, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d9b4b0 */
    _fclose(t2, 0x1, *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d9b4b8 */
L_100d9b4c0:;
    return (uint64_t)0;  /* 0x100d9b4d0 */
L_100d9b3dc:;  /* target 0x100d9b3dc was not a block leader */
    /* control continues at the address above */
L_100d9b460:;  /* target 0x100d9b460 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9b4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b4d4 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x26f8)) == 0x0)) goto L_100d9b5c0;  /* 0x100d9b54c */
L_100d9b550:;
    /* ldr w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) goto L_100d9b590;  /* 0x100d9b56c */
L_100d9b570:;
    /* decoy store removed: slot never read */
    if (((x21 + 0x20) == (x21 + (*(int32_t *)(a0 + 0x26f8))))) goto L_100d9b5c0;  /* 0x100d9b58c */
    goto L_100d9b550;  /* 0x100d9b58c */
L_100d9b590:;
    /* indirect call through *(uint64_t *)((x21 + 0x20) + 0x10) */  /* 0x100d9b59c */
    /* decoy store removed: slot never read */
    if ((((x21 + 0x20) + 0x20) == (x21 + (*(int32_t *)(a0 + 0x26f8))))) goto L_100d9b5c0;  /* 0x100d9b5bc */
    goto L_100d9b550;  /* 0x100d9b5bc */
L_100d9b5c0:;
    return (uint64_t)a0;  /* 0x100d9b5d0 */
}

uint64_t sub_100d9b5d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b5d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x100d9b5f8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)(a0) = q0;  /* 0x100d9b5fc */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x100d9b5fc */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100d9b600 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d9b600 */
    *(uint64_t *)(a0 + 0x40) = q0;  /* 0x100d9b604 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d9b604 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100d9b608 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100d9b608 */
    *(uint64_t *)(a0 + 0x80) = q0;  /* 0x100d9b60c */
    *(uint64_t *)(a0 + 0x88) = q0;  /* 0x100d9b60c */
    *(uint64_t *)(a0 + 0xa0) = q0;  /* 0x100d9b610 */
    *(uint64_t *)(a0 + 0xa8) = q0;  /* 0x100d9b610 */
    *(uint64_t *)(a0 + 0xc0) = q0;  /* 0x100d9b614 */
    *(uint64_t *)(a0 + 0xc8) = q0;  /* 0x100d9b614 */
    *(uint64_t *)(a0 + 0xe0) = q0;  /* 0x100d9b618 */
    *(uint64_t *)(a0 + 0xe8) = q0;  /* 0x100d9b618 */
    *(uint64_t *)(a0 + 0x100) = q0;  /* 0x100d9b61c */
    *(uint64_t *)(a0 + 0x108) = q0;  /* 0x100d9b61c */
    *(uint64_t *)(a0 + 0x120) = q0;  /* 0x100d9b620 */
    *(uint64_t *)(a0 + 0x12e) = -1;  /* 0x100d9b62c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x140)) == 0x0)) {
        *(uint64_t *)(a0 + 0x138) = 0;  /* 0x100d9b67c */
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x140), a1, a2, a3, a4, a5);  /* 0x100d9b680 */
        *(uint64_t *)(a0 + 0x140) = 0;  /* 0x100d9b684 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x150)) == 0x0)) goto L_100d9b6d4;  /* 0x100d9b6a4 */
        goto L_100d9b6c8;  /* 0x100d9b6a4 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x150)) == 0x0)) goto L_100d9b6d4;  /* 0x100d9b6c4 */
        *(uint64_t *)(a0 + 0x148) = 0;  /* 0x100d9b6c8 */
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x150), a1, a2, a3, a4, a5);  /* 0x100d9b6cc */
        *(uint64_t *)(a0 + 0x150) = 0;  /* 0x100d9b6d0 */
        return (uint64_t)t2;  /* 0x100d9b6e0 */
    }
    /* control continues at the address above */
L_100d9b6c8:;  /* target 0x100d9b6c8 was not a block leader */
    /* control continues at the address above */
L_100d9b6d4:;  /* target 0x100d9b6d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9b6e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b6e4 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x10)) > 0x0)) {
    L_100d9b7ac:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
        L_100d9b7cc:;
            *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9b7cc */
            t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9b7d0 */
            *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9b7d4 */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d9b854;  /* 0x100d9b7f4 */
            goto L_100d9b848;  /* 0x100d9b7f4 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + 0) + 0x8)) == -1)) goto L_100d9b8e4;  /* 0x100d9b824 */
        goto L_100d9b86c;  /* 0x100d9b824 */
        }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d9b854;  /* 0x100d9b844 */
L_100d9b848:;
    *(uint64_t *)(a0) = 0;  /* 0x100d9b848 */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9b84c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9b850 */
L_100d9b854:;
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9b854 */
    return (uint64_t)t2;  /* 0x100d9b868 */
L_100d9b86c:;
    /* 0x100d9b874: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) + (((ax_dispatch(0x101deee58, ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))) <= 0x0 ? 1 : 0)));  /* 0x100d9b884 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d9b88c */
    return 0;  /* 0x100d9b88c */
L_100d9b890:;
    /* 0x100d9b898: umaddl x22, w8, w10, x9 */
    /* ldr x0, [x22 + 0xa8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9b8b8 */
    return 0;  /* 0x100d9b8b8 */
L_100d9b8bc:;
    t4 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9b8bc */
L_100d9b8c0:;
    /* ldr x0, [x22 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9b8dc */
    return 0;  /* 0x100d9b8dc */
L_100d9b8e0:;
    t5 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9b8e0 */
L_100d9b8e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + ((0x1 < (*(int32_t *)(a0 + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9b90c */
    return 0;  /* 0x100d9b90c */
L_100d9b910:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + 0x1) + 0x8)) == -1 ? 1 : 0)));  /* 0x100d9b930 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d9b938 */
    return 0;  /* 0x100d9b938 */
L_100d9b93c:;
    t7 = sub_101845eb4(t5, a1, a2, a3, a4, a5);  /* 0x100d9b93c */
    t8 = sub_1001850e0(t7, a1, a2, a3, a4, a5);  /* 0x100d9b940 */
    t9 = sub_1001850e0(t8, a1, a2, a3, a4, a5);  /* 0x100d9b944 */
}

uint64_t sub_100d9b948(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9b948 */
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
    if (((*(uint32_t *)(a0 + 0x10)) > 0x0)) {
        goto L_100d9bad4;  /* 0x100d9b9fc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + 0) + 0x8)) == -1)) goto L_100d9ba30;  /* 0x100d9ba2c */
    goto L_100d9ba7c;  /* 0x100d9ba2c */
L_100d9ba30:;
    /* decoy store removed: slot never read */
    if ((0x1 < (*(uint32_t *)(a0 + 0x10)))) goto L_100d9ba50;  /* 0x100d9ba4c */
    goto L_100d9bad4;  /* 0x100d9ba4c */
L_100d9ba50:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + 0x1) + 0x8)) == -1)) goto L_100d9ba30;  /* 0x100d9ba78 */
L_100d9ba7c:;
    /* 0x100d9ba84: ccmp w8, w9, #4, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(a0 + 0x18)) + 0x1) + 0x8)) <= 0x0)) goto L_100d9bb60;  /* 0x100d9ba9c */
L_100d9baa0:;
    /* 0x100d9baa8: umaddl x0, w9, w10, x8 */
    t1 = sub_100d10088(a0, a1, a2, a3, a4, a5);  /* 0x100d9baac */
    /* decoy store removed: slot never read */
    if ((0x2 < (*(uint32_t *)(a0 + 0x10)))) goto L_100d9ba50;  /* 0x100d9bad0 */
L_100d9bad4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
    L_100d9baf4:;
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9baf4 */
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9baf8 */
        *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9bafc */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d9bb4c;  /* 0x100d9bb1c */
        goto L_100d9bb40;  /* 0x100d9bb1c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) goto L_100d9bb4c;  /* 0x100d9bb3c */
L_100d9bb40:;
    *(uint64_t *)(a0) = 0;  /* 0x100d9bb40 */
    t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bb44 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bb48 */
L_100d9bb4c:;
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9bb4c */
    return (uint64_t)t3;  /* 0x100d9bb5c */
L_100d9bb60:;
    t4 = sub_1018462b0(t3, a1, a2, a3, a4, a5);  /* 0x100d9bb60 */
}

uint64_t sub_100d9bb64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9bb64 */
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
    if (((*(uint32_t *)(a0)) > 0x0)) {
    L_100d9bbf8:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        L_100d9bc18:;
            *(uint64_t *)(a0) = 0;  /* 0x100d9bc18 */
            t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bc1c */
            *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bc20 */
        }
        return (uint64_t)t1;  /* 0x100d9bc34 */
    }
L_100d9bc40:;
    t2 = sub_100c4d448(0x28, a1, a2, a3, a4, a5);  /* 0x100d9bc4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + (((*(uint64_t *)(0x0 + 0x38)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9bc6c */
    return 0;  /* 0x100d9bc6c */
L_100d9bc70:;
    t3 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x38), a1, a2, a3, a4, a5);  /* 0x100d9bc70 */
L_100d9bc74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (((*(uint64_t *)(0x0 + 0x18)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9bc90 */
    return 0;  /* 0x100d9bc90 */
L_100d9bc94:;
    t4 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9bc94 */
L_100d9bc98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + ((0x1 < (*(int32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9bcb8 */
    return 0;  /* 0x100d9bcb8 */
L_100d9bcbc:;
    goto L_100d9bc40;  /* 0x100d9bcbc */
L_100d9bcc0:;
    t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100d9bcc0 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d9bcc4 */
    t7 = sub_1001850e0(t6, a1, a2, a3, a4, a5);  /* 0x100d9bcc8 */
}

uint64_t sub_100d9bccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9bccc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x10)) > 0x0)) {
    L_100d9bd78:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) {
        L_100d9bd94:;
            *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100d9bd94 */
            t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x18), a1, a2, a3, a4, a5);  /* 0x100d9bd98 */
            *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100d9bd9c */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
            L_100d9bdc0:;
                *(uint64_t *)(a0) = 0;  /* 0x100d9bdc0 */
                t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9bdc4 */
                *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9bdc8 */
            }
            *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d9bdcc */
            return (uint64_t)t2;  /* 0x100d9bddc */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + (((*(uint32_t *)((t2 + 0) + 0x8)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9be08 */
        return 0;  /* 0x100d9be08 */
        }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9be28 */
    return 0;  /* 0x100d9be28 */
L_100d9be2c:;
    t3 = sub_10184665c(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9be2c */
L_100d9be30:;
    /* 0x100d9be34: ccmp w10, w11, #4, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + (((*(uint32_t *)((t2 + 0) + 0x8)) <= 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9be4c */
    return 0;  /* 0x100d9be4c */
L_100d9be50:;
    t4 = (((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x1) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0)))) ? 1 : 0);  /* 0x100d9be58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (t4)));  /* runtime-computed target */  /* 0x100d9be6c */
    return 0;  /* 0x100d9be6c */
L_100d9be70:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + (((*(uint32_t *)((t3 + ((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x1)) + 0x8)) == 0x1 ? 1 : 0)));  /* 0x100d9be88 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d9be90 */
    return 0;  /* 0x100d9be90 */
}

uint64_t sub_100d9be94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9be94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0)) {
    L_100d9bf00:;
        *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d9bf00 */
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d9bf04 */
        *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100d9bf08 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x40)) == 0x0)) goto L_100d9bf58;  /* 0x100d9bf28 */
        goto L_100d9bf4c;  /* 0x100d9bf28 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0)) goto L_100d9bf58;  /* 0x100d9bf48 */
L_100d9bf4c:;
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d9bf4c */
    t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d9bf50 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d9bf54 */
L_100d9bf58:;
    return (uint64_t)t2;  /* 0x100d9bf64 */
}

uint64_t sub_100d9bf68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9bf68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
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
    if (((*(uint64_t *)(a1 + 0x10)) == 0x0)) goto L_100d9c1dc;  /* 0x100d9c024 */
L_100d9c028:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) == 0x0)) {
        goto L_100d9c1dc;  /* 0x100d9c048 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) == 0x7)) goto L_100d9c1dc;  /* 0x100d9c068 */
L_100d9c06c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x26f8)) == (*(uint32_t *)(a0 + 0x26fc)))) {
    L_100d9c094:;
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8)))) = *(uint32_t *)(a1);  /* 0x100d9c0a4 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8)) + 0x8)) = *(uint32_t *)(a1);  /* 0x100d9c0a4 */
        *(uint64_t *)(a0 + 0x26f8) = (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1));  /* 0x100d9c0b0 */
        *(uint64_t *)(a0 + 0x2708) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c0bc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def048, (*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1))));  /* table 101def048, 64 entries */  /* 0x100d9c0d4 */
        return 0;  /* 0x100d9c0d4 */
    L_100d9c0d8:;
        t1 = sub_101846a24((*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1)), a1, a2, a3, a4, a5);  /* 0x100d9c0d8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) == (*(uint32_t *)(a1)))) {
    L_100d9c10c:;
        goto L_100d9c120;  /* 0x100d9c118 */
    }
L_100d9c120:;
    t2 = ((*(uint32_t *)(a1)) > (((*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) - 0xd2c0000) + (*(uint32_t *)(a1)) + 0xd2c0000) ? *(uint32_t *)(a1) : ((*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) - 0xd2c0000) + (*(uint32_t *)(a1)) + 0xd2c0000);  /* 0x100d9c124 */
    t3 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d9c12c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2700)) == (*(uint32_t *)(a1)))) {
    L_100d9c154:;
        t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)));  /* 0x100d9c160 */
        t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2700), *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d9c168 */
    }
    *(uint64_t *)(a0 + 0x26fc) = t2;  /* 0x100d9c170 */
    *(uint64_t *)(t3 + (*(uint32_t *)(a0 + 0x26f8))) = *(uint32_t *)(a1);  /* 0x100d9c184 */
    *(uint64_t *)((t3 + (*(uint32_t *)(a0 + 0x26f8))) + 0x8) = *(uint32_t *)(a1);  /* 0x100d9c184 */
    *(uint64_t *)(a0 + 0x26f8) = (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1));  /* 0x100d9c190 */
    *(uint64_t *)(a0 + 0x2708) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c19c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def048, (*(uint32_t *)(a0 + 0x26f8)) >> (*(uint32_t *)(a1))));  /* table 101def048, 64 entries */  /* 0x100d9c1b4 */
    return 0;  /* 0x100d9c1b4 */
L_100d9c1b8:;
    *(uint64_t *)(((*(uint64_t *)(a0 + 0x2700)) + (*(uint32_t *)(a0 + 0x26f8)) + (*(uint32_t *)(a1)) + -0x20)) = (*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c1c4 */
    return (uint64_t)(*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1));  /* 0x100d9c1d8 */
L_100d9c1dc:;
    t6 = sub_101846cd0((*(uint32_t *)(a0 + 0x2708)) + (*(uint32_t *)(a1)), *(uint64_t *)(a0 + 0x2700), (*(int32_t *)(a0 + 0x26f8)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d9c1dc */
}

uint64_t sub_100d9c1e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c1e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100d9c24c:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x26f8)) == 0x0)) {
        L_100d9c274:;
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(*(uint64_t *)(a0 + 0x2700))) == a1)) {
            L_100d9c294:;
                /* decoy store removed: slot never read */
                t1 = ax_dispatch(0x101def088, (((*(uint64_t *)(a0 + 0x2700)) + 0x20) == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0));  /* 0x100d9c2a8 */
                ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d9c2b0 */
                return 0;  /* 0x100d9c2b0 */
            }
            *(uint64_t *)(((*(uint64_t *)(a0 + 0x2700)) + 0x20) + 0x4) = 0x7;  /* 0x100d9c2b8 */
            /* decoy store removed: slot never read */
            t2 = ax_dispatch(0x101def088, ((((*(uint64_t *)(a0 + 0x2700)) + 0x20) + 0x20) == (*(uint64_t *)(a0 + 0x2700)) + (*(int32_t *)(a0 + 0x26f8)) ? 1 : 0));  /* 0x100d9c2d0 */
            ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d9c2d8 */
            return 0;  /* 0x100d9c2d8 */
        }
        return (uint64_t)a0;  /* 0x100d9c2e4 */
    }
    t3 = sub_101847714(a0, a1, a2, a3, a4, a5);  /* 0x100d9c2e8 */
}

uint64_t sub_100d9c2ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c2ec */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081894)) == 0x0)) goto L_100d9c3bc;  /* 0x100d9c3b8 */
    goto L_100d9c43c;  /* 0x100d9c3b8 */
    *(uint8_t *)(0x101dbc6a1) = 0x23;  /* 0x100d9c3d8 */
    *(uint8_t *)(0x101dbc6a1 + 0x1) = 0x4d;  /* 0x100d9c3f4 */
    *(uint8_t *)(0x101dbc6a1 + 0x2) = 0x6f;  /* 0x100d9c40c */
    *(uint8_t *)(0x101dbc6a1 + 0x3) = 0x56;  /* 0x100d9c418 */
    *(uint8_t *)(0x101dbc6a1 + 0x4) = 0x45;  /* 0x100d9c428 */
    *(uint8_t *)(0x101dbc6a1 + 0x5) = 0x0;  /* 0x100d9c438 */
    *(uint64_t *)(0x102081894) = 0x1;  /* 0x100d9c440 */
    *(uint64_t *)(a0 + 0x1b0) = 0;  /* 0x100d9c450 */
    *(uint64_t *)(a0 + 0x1b8) = 0;  /* 0x100d9c450 */
    *(uint64_t *)(a0 + 0x164) = 0;  /* 0x100d9c458 */
    *(uint64_t *)(a0 + 0x15c) = 0;  /* 0x100d9c45c */
    *(uint64_t *)(a0 + 0x16c) = 0;  /* 0x100d9c460 */
    /* 0x100d9c464: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x17c) = q0;  /* 0x100d9c468 */
    *(uint64_t *)((a0 + 0x17c) + 0x8) = q0;  /* 0x100d9c468 */
    *(uint64_t *)(a0 + 0x19c) = 0;  /* 0x100d9c46c */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d9c478 */
    *(uint64_t *)(a0 + 0x38) = q0;  /* 0x100d9c47c */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d9c480 */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100d9c484 */
    *(uint64_t *)(a0 + 0x98) = q0;  /* 0x100d9c488 */
    *(uint64_t *)(a0 + 0xa8) = q0;  /* 0x100d9c48c */
    *(uint64_t *)(a0 + 0xb8) = q0;  /* 0x100d9c490 */
    *(uint64_t *)(a0 + 0xf4) = 0;  /* 0x100d9c494 */
    *(uint64_t *)(a0 + 0xfc) = 0;  /* 0x100d9c498 */
    *(uint64_t *)(a0 + 0x148) = 0;  /* 0x100d9c49c */
    *(uint64_t *)((a0 + 0x108) + 0x20) = q0;  /* 0x100d9c4a0 */
    *(uint64_t *)((a0 + 0x108) + 0x28) = q0;  /* 0x100d9c4a0 */
    *(uint64_t *)(a0 + 0x108) = q0;  /* 0x100d9c4a4 */
    *(uint64_t *)((a0 + 0x108) + 0x8) = q0;  /* 0x100d9c4a4 */
    *(uint64_t *)(a0 + 0x280) = 0;  /* 0x100d9c4a8 */
    *(uint64_t *)(a0 + 0x260) = q0;  /* 0x100d9c4ac */
    *(uint64_t *)(a0 + 0x268) = q0;  /* 0x100d9c4ac */
    *(uint64_t *)(a0 + 0x240) = q0;  /* 0x100d9c4b0 */
    *(uint64_t *)(a0 + 0x248) = q0;  /* 0x100d9c4b0 */
    *(uint64_t *)(a0 + 0x220) = q0;  /* 0x100d9c4b4 */
    *(uint64_t *)(a0 + 0x228) = q0;  /* 0x100d9c4b4 */
    *(uint64_t *)(a0 + 0x200) = q0;  /* 0x100d9c4b8 */
    *(uint64_t *)(a0 + 0x208) = q0;  /* 0x100d9c4b8 */
    *(uint64_t *)(a0 + 0x1f0) = q0;  /* 0x100d9c4bc */
    *(uint64_t *)(a0 + 0x298) = q0;  /* 0x100d9c4c0 */
    *(uint64_t *)((a0 + 0x298) + 0x8) = q0;  /* 0x100d9c4c0 */
    t1 = sub_100c4ba3c(a0 + 0x2d0, 0x0, a2, a3, a4, a5);  /* 0x100d9c4cc */
    _bzero(a0 + 0x8, 0x430);  /* 0x100d9c4d8 */
    t2 = (uint64_t)_strlen(a2);  /* 0x100d9c4e4 */
    t3 = sub_100d7dc8c(t2 + 0x1, 0x430, a2, a3, a4, a5);  /* 0x100d9c4f0 */
    t4 = (uint64_t)_memcpy(t3, a2, t2 + 0x1);  /* 0x100d9c500 */
    t5 = (uint64_t)_strlen(a2);  /* 0x100d9c50c */
    *(uint64_t *)(a0 + 0x88) = t5 + 0x1;  /* 0x100d9c514 */
    t6 = sub_100d8078c(a2, 0x0, 0x0, a3, a4, a5);  /* 0x100d9c524 */
    *(uint64_t *)(a0 + 0x10) = t6;  /* 0x100d9c528 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x108)) == (*(uint32_t *)(a0 + 0x10c)))) {
        goto L_100d9c5e8;  /* 0x100d9c554 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x108)) == 0x0)) {
        goto L_100d9c58c;  /* 0x100d9c584 */
    }
L_100d9c58c:;
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, 0x0, 0x0, a3, a4, a5);  /* 0x100d9c598 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x110)) == 0x0)) goto L_100d9c5d8;  /* 0x100d9c5bc */
    t8 = (uint64_t)_memcpy(t7, *(uint64_t *)(a0 + 0x110), (*(int32_t *)(a0 + 0x108)) << 0x2);  /* 0x100d9c5cc */
    t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), *(uint64_t *)(a0 + 0x110), (*(int32_t *)(a0 + 0x108)) << 0x2, a3, a4, a5);  /* 0x100d9c5d4 */
    *(uint64_t *)(a0 + 0x10c) = (0x8 > ((*(uint32_t *)(a0 + 0x108)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x108)) + 0x1);  /* 0x100d9c5dc */
L_100d9c5e8:;
    *(uint64_t *)(((t7) + (*(uint32_t *)(a0 + 0x108)))) = *(uint32_t *)(a0 + 0x10);  /* 0x100d9c5e8 */
    *(uint64_t *)(a0 + 0x108) = (*(uint32_t *)(a0 + 0x108)) + 0x1;  /* 0x100d9c5fc */
    t10 = sub_100d9c6f0(a0, 0x101dbc6a1, 0x0, a3, a4, a5);  /* 0x100d9c610 */
    *(uint64_t *)(a0 + 0x8c) = t10;  /* 0x100d9c614 */
    *(uint64_t *)(a0 + 0xa8) = 0x7f7fffff;  /* 0x100d9c620 */
    *(uint16_t *)(a0 + 0xe4) = 0x7f7fffff;  /* 0x100d9c628 */
    *(uint64_t *)(a0 + 0xe8) = 0x7f7fffff;  /* 0x100d9c630 */
    *(uint64_t *)(a0 + 0xf0) = (*(uint8_t *)(a0 + 0xf3)) << 0x7f7fffff;  /* 0x100d9c63c */
    /* 0x100d9c640: mvni v0.4s, #0x80, lsl #16 */
    /* 0x100d9c644: fneg v0.4s, v0.4s */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a0 + 0xf4) = 0x7f7fffff;  /* 0x100d9c64c */
    *(uint64_t *)(a0 + 0x288) = 0xbf8000007f7fffff;  /* 0x100d9c658 */
    *(uint64_t *)(a0 + 0x2c0) = 0x7f7fffff;  /* 0x100d9c660 */
    /* 0x100d9c664: fmov v0.2s, #1.00000000 */
    *(uint64_t *)(a0 + 0x2b8) = 0x7f7fffff;  /* 0x100d9c668 */
    *(uint64_t *)(a0 + 0x3a8) = 0x7f7fffff;  /* 0x100d9c670 */
    t11 = sub_100c4b464(a0 + 0x2d0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c684 */
    *(uint64_t *)(a0 + 0x7f7fffff) = 0x7f7fffff;  /* 0x100d9c690 */
    return (uint64_t)a0;  /* 0x100d9c6b0 */
    goto L_100d9c6c8;  /* 0x100d9c6b8 */
L_100d9c6bc:;
    t12 = sub_100c4befc(a0 + 0x2d0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6c4 */
L_100d9c6c8:;
    t13 = sub_100d9c7ec(a0 + 0x7f7fffff, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6cc */
    t14 = sub_100d992fc(a0 + 0x298, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6d4 */
    t15 = sub_100d9c848(a0 + 0x7f7fffff, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6dc */
    t16 = sub_100d98bf4(a0 + 0x108, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0, a3, a4, a5);  /* 0x100d9c6e4 */
    __Unwind_Resume(a0, (*(uint64_t *)(a0)) + 0x7f7fffff, 0x0);  /* 0x100d9c6ec */
L_100d9c3bc:;  /* target 0x100d9c3bc was not a block leader */
    /* control continues at the address above */
L_100d9c43c:;  /* target 0x100d9c43c was not a block leader */
    /* control continues at the address above */
L_100d9c5d8:;  /* target 0x100d9c5d8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9c6f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c6f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1)) goto L_100d9c7e8;  /* 0x100d9c74c */
L_100d9c750:;
    t1 = sub_100d8078c(a1, (a2 == 0x0 ? 0 : ((a2 - 0x20655865c2879140) - a1) + 0x20655865c2879140), *(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4), a3, a4, a5);  /* 0x100d9c790 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(a0)) + 0x14b8)) == t1)) {
        goto L_100d9c7d0;  /* 0x100d9c7b8 */
    }
    t2 = sub_100ddad30(t1, 0xb, a1, a2, a4, a5);  /* 0x100d9c7cc */
L_100d9c7d0:;
    return (uint64_t)t1;  /* 0x100d9c7e4 */
L_100d9c7e8:;
    t3 = sub_101847b24(t1, 0xb, a1, a2, a4, a5);  /* 0x100d9c7e8 */
}

uint64_t sub_100d9c7ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c7ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d9c82c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9c82c */
    }
    return (uint64_t)a0;  /* 0x100d9c840 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9c844 */
}

uint64_t sub_100d9c848(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c848 */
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
    if (((*(uint64_t *)(a0 + 0xf0)) == 0x0)) {
    L_100d9c8a0:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0xf0), a1, a2, a3, a4, a5);  /* 0x100d9c8a0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xe0)) == 0x0)) {
    L_100d9c8c4:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0xe0), a1, a2, a3, a4, a5);  /* 0x100d9c8c4 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xa0)) == 0x0)) {
    L_100d9c8e8:;
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0xa0), a1, a2, a3, a4, a5);  /* 0x100d9c8e8 */
    }
    return (uint64_t)a0;  /* 0x100d9c8fc */
    t4 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d9c900 */
    t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100d9c904 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d9c908 */
}

uint64_t sub_100d9c90c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9c90c */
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
    if (((*(uint32_t *)(0x102081898)) == 0x0)) {
        *(uint64_t *)(0x102081898) = 0x1;  /* 0x100d9c9d4 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0))) goto L_100d9ce28;  /* 0x100d9c9f8 */
        ___assert_rtn(0x101dbc6b4, 0x101dbc714, 0x117d);  /* 0x100d9ca18 */
        __builtin_trap();  /* brk ##1 */  /* 0x100d9ca1c */
    }
    *(uint8_t *)(0x101dbc714) = 0x69;  /* 0x100d9ca40 */
    *(uint8_t *)(0x101dbc714 + 0x1) = 0x7f;  /* 0x100d9ca58 */
    *(uint8_t *)(0x101dbc714 + 0x2) = 0xffffff67;  /* 0x100d9ca64 */
    *(uint8_t *)(0x101dbc714 + 0x3) = 0x75;  /* 0x100d9ca74 */
    *(uint8_t *)(0x101dbc714 + 0x4) = 0x69;  /* 0x100d9ca7c */
    *(uint8_t *)(0x101dbc714 + 0x5) = 0x2e;  /* 0x100d9ca88 */
    *(uint8_t *)(0x101dbc714 + 0x6) = 0x63;  /* 0x100d9caa4 */
    *(uint8_t *)(0x101dbc714 + 0x7) = 0x70;  /* 0x100d9cab4 */
    *(uint8_t *)(0x101dbc714 + 0x8) = 0xffffff70;  /* 0x100d9cac0 */
    *(uint8_t *)(0x101dbc714 + 0x9) = 0x0;  /* 0x100d9cad0 */
    *(uint8_t *)(0x101dbc6f0) = 0x44;  /* 0x100d9caec */
    *(uint8_t *)(0x101dbc6f0 + 0x1) = 0x72;  /* 0x100d9cafc */
    *(uint8_t *)(0x101dbc6f0 + 0x2) = 0x61;  /* 0x100d9cb20 */
    *(uint8_t *)(0x101dbc6f0 + 0x3) = 0x77;  /* 0x100d9cb2c */
    *(uint8_t *)(0x101dbc6f0 + 0x4) = 0x4c;  /* 0x100d9cb50 */
    *(uint8_t *)(0x101dbc6f0 + 0x5) = 0x9a;  /* 0x100d9cb68 */
    *(uint8_t *)(0x101dbc6f0 + 0x6) = 0x73;  /* 0x100d9cb7c */
    *(uint8_t *)(0x101dbc6f0 + 0x7) = 0x74;  /* 0x100d9cb8c */
    *(uint8_t *)(0x101dbc6f0 + 0x8) = 0x20;  /* 0x100d9cb98 */
    *(uint8_t *)(0x101dbc6f0 + 0x9) = 0x3d;  /* 0x100d9cba8 */
    *(uint8_t *)(0x101dbc6f0 + 0xa) = 0x3d;  /* 0x100d9cbb8 */
    *(uint8_t *)(0x101dbc6f0 + 0xb) = 0x20;  /* 0x100d9cbc8 */
    *(uint8_t *)(0x101dbc6f0 + 0xc) = 0x26;  /* 0x100d9cbd8 */
    *(uint8_t *)(0x101dbc6f0 + 0xd) = 0x44;  /* 0x100d9cbfc */
    *(uint8_t *)(0x101dbc6f0 + 0xe) = 0x72;  /* 0x100d9cc0c */
    *(uint8_t *)(0x101dbc6f0 + 0xf) = 0x61;  /* 0x100d9cc20 */
    *(uint8_t *)(0x101dbc6f0 + 0x10) = 0x77;  /* 0x100d9cc38 */
    *(uint8_t *)(0x101dbc6f0 + 0x11) = 0x6c;  /* 0x100d9cc50 */
    *(uint8_t *)(0x101dbc6f0 + 0x12) = 0x69;  /* 0x100d9cc68 */
    *(uint8_t *)(0x101dbc6f0 + 0x13) = 0x73;  /* 0x100d9cc74 */
    *(uint8_t *)(0x101dbc6f0 + 0x14) = 0xffffff74;  /* 0x100d9cc80 */
    *(uint8_t *)(0x101dbc6f0 + 0x15) = 0xce;  /* 0x100d9cca0 */
    *(uint8_t *)(0x101dbc6f0 + 0x16) = 0x6e;  /* 0x100d9ccbc */
    *(uint8_t *)(0x101dbc6f0 + 0x17) = 0x73;  /* 0x100d9cccc */
    *(uint8_t *)(0x101dbc6f0 + 0x18) = 0x8b;  /* 0x100d9cce8 */
    *(uint8_t *)(0x101dbc6f0 + 0x19) = 0xff;  /* 0x100d9cd08 */
    *(uint8_t *)(0x101dbc6b4) = 0x7e;  /* 0x100d9cd28 */
    *(uint8_t *)(0x101dbc6b4 + 0x1) = 0xffffffffffffffef;  /* 0x100d9cd3c */
    *(uint8_t *)(0x101dbc6b4 + 0x2) = 0x6d;  /* 0x100d9cd50 */
    *(uint8_t *)(0x101dbc6b4 + 0x3) = 0x47;  /* 0x100d9cd5c */
    *(uint8_t *)(0x101dbc6b4 + 0x4) = 0x75;  /* 0x100d9cd68 */
    *(uint8_t *)(0x101dbc6b4 + 0x5) = 0x69;  /* 0x100d9cd78 */
    *(uint8_t *)(0x101dbc6b4 + 0x6) = 0x57;  /* 0x100d9cd84 */
    *(uint8_t *)(0x101dbc6b4 + 0x7) = 0x69;  /* 0x100d9cd98 */
    *(uint8_t *)(0x101dbc6b4 + 0x8) = 0x6e;  /* 0x100d9cdb4 */
    *(uint8_t *)(0x101dbc6b4 + 0x9) = 0x64;  /* 0x100d9cdc4 */
    *(uint8_t *)(0x101dbc6b4 + 0xa) = 0xffffff6f;  /* 0x100d9cdd0 */
    *(uint8_t *)(0x101dbc6b4 + 0xb) = 0x77;  /* 0x100d9cde0 */
    *(uint8_t *)(0x101dbc6b4 + 0xc) = 0xe1;  /* 0x100d9cdf8 */
    *(uint64_t *)(ax_dispatch(0x101def148, ((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0) ? 1 : 0))) = 0x1;  /* 0x100d9ce00 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x2c8)) == (a0 + 0x2d0))) goto L_100d9ce28;  /* 0x100d9ce24 */
    goto L_100d9c9fc;  /* 0x100d9ce24 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce48 */
        t2 = sub_100d9cf64(a0 + 0x2a8, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce50 */
        t3 = sub_100c4befc(a0 + 0x2d0, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce58 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x2b0)) == 0x0)) {
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2b0), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9ce7c */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(a0 + 0x2a0)) == 0x0)) {
                t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x2a0), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cea0 */
                /* decoy store removed: slot never read */
                if (((*(uint64_t *)(a0 + 0x208)) == 0x0)) {
                    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x208), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cec4 */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(a0 + 0x1f8)) == 0x0)) goto L_100d9ceec;  /* 0x100d9cee4 */
                    t7 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cee8 */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(a0 + 0x1b8)) == 0x0)) goto L_100d9cf10;  /* 0x100d9cf08 */
                    t8 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1b8), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf0c */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(a0 + 0x110)) == 0x0)) {
                    L_100d9cf30:;
                        t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf30 */
                    }
                    return (uint64_t)a0;  /* 0x100d9cf44 */
                    t10 = sub_1001850e0(a0, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf48 */
                    t11 = sub_1001850e0(t10, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf4c */
                    t12 = sub_1001850e0(t11, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf50 */
                    t13 = sub_1001850e0(t12, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf54 */
                    t14 = sub_1001850e0(t13, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf58 */
                    t15 = sub_1001850e0(t14, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf5c */
                    t16 = sub_1001850e0(t15, 0x101dbc714, 0x117d, 0x101dbc6f0, a4, a5);  /* 0x100d9cf60 */
                L_100d9c9fc:;  /* target 0x100d9c9fc was not a block leader */
                    /* control continues at the address above */
                L_100d9ce28:;  /* target 0x100d9ce28 was not a block leader */
                    /* control continues at the address above */
                }
                /* control continues at the address above */
                }
            /* control continues at the address above */
                }
        /* control continues at the address above */
                }
    /* control continues at the address above */
L_100d9ceec:;  /* target 0x100d9ceec was not a block leader */
    /* control continues at the address above */
L_100d9cf10:;  /* target 0x100d9cf10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9cf64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9cf64 */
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
    if (((*(uint32_t *)(a0)) > 0x0)) {
    L_100d9cff8:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
        L_100d9d018:;
            *(uint64_t *)(a0) = 0;  /* 0x100d9d018 */
            t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9d01c */
            *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d9d020 */
        }
        return (uint64_t)t1;  /* 0x100d9d034 */
    }
L_100d9d040:;
    t2 = sub_100c4d448(0x70, a1, a2, a3, a4, a5);  /* 0x100d9d04c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc0)) + (((*(uint64_t *)(0x0 + 0x80)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9d06c */
    return 0;  /* 0x100d9d06c */
L_100d9d070:;
    t3 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100d9d070 */
L_100d9d074:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb0)) + (((*(uint64_t *)(0x0 + 0x68)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9d090 */
    return 0;  /* 0x100d9d090 */
L_100d9d094:;
    t4 = sub_100d7dea4(*(uint64_t *)(0x0 + 0x68), a1, a2, a3, a4, a5);  /* 0x100d9d094 */
L_100d9d098:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + ((0x1 < (*(int32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9d0b8 */
    return 0;  /* 0x100d9d0b8 */
L_100d9d0bc:;
    goto L_100d9d040;  /* 0x100d9d0bc */
L_100d9d0c0:;
    t5 = sub_1001850e0(t4, a1, a2, a3, a4, a5);  /* 0x100d9d0c0 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d9d0c4 */
    t7 = sub_1001850e0(t6, a1, a2, a3, a4, a5);  /* 0x100d9d0c8 */
}

uint64_t sub_100d9d0cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9d0cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* ldr x0, [x19 + 0x1f58] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d250;  /* 0x100d9d1c4 */
L_100d9d1c8:;
    /* 0x100d9d1c8: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f50] = d0; (untracked base) */  /* 0x100d9d1cc */
    t1 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d1d0 */
    /* [x19 + 0x1f58] = 0; (untracked base) */  /* 0x100d9d1d4 */
    /* ldr x0, [x19 + 0x1f68] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d1f8;  /* 0x100d9d1f4 */
    goto L_100d9d270;  /* 0x100d9d1f4 */
L_100d9d1f8:;
    /* ldr x0, [x19 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d2a0;  /* 0x100d9d214 */
L_100d9d218:;
    /* 0x100d9d218: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x24a8] = d0; (untracked base) */  /* 0x100d9d21c */
    t2 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d220 */
    /* [x19 + 0x24b0] = 0; (untracked base) */  /* 0x100d9d224 */
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d9d228 */
    /* [x19 + 0x23c0] = 0; (untracked base) */  /* 0x100d9d22c */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100d9d2c8;  /* 0x100d9d24c */
    goto L_100d9d36c;  /* 0x100d9d24c */
L_100d9d250:;
    /* ldr x0, [x19 + 0x1f68] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d1f8;  /* 0x100d9d26c */
L_100d9d270:;
    /* 0x100d9d270: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x1f60] = d0; (untracked base) */  /* 0x100d9d274 */
    t3 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d278 */
    /* [x19 + 0x1f68] = 0; (untracked base) */  /* 0x100d9d27c */
    /* ldr x0, [x19 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d2a0;  /* 0x100d9d29c */
    goto L_100d9d218;  /* 0x100d9d29c */
L_100d9d2a0:;
    /* [x19 + 0x24b8] = 0; (untracked base) */  /* 0x100d9d2a0 */
    /* [x19 + 0x23c0] = 0; (untracked base) */  /* 0x100d9d2a4 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) goto L_100d9d2c8;  /* 0x100d9d2c4 */
    goto L_100d9d36c;  /* 0x100d9d2c4 */
L_100d9d2c8:;
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x0 + 0x8)) == 0x0)) goto L_100d9d2f8;  /* 0x100d9d2f4 */
    goto L_100d9d344;  /* 0x100d9d2f4 */
L_100d9d2f8:;
    /* decoy store removed: slot never read */
    if ((0x1 < x0)) goto L_100d9d318;  /* 0x100d9d314 */
    goto L_100d9d36c;  /* 0x100d9d314 */
L_100d9d318:;
    /* ldr x9, [x19 + 0x23d0] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x60 + 0x8)) == 0x0)) goto L_100d9d2f8;  /* 0x100d9d340 */
L_100d9d344:;
    t4 = sub_100d7dea4(*(uint64_t *)(0x60 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d9d344 */
    /* ldr w8, [x19 + 0x23c8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((0x2 < x0)) goto L_100d9d318;  /* 0x100d9d368 */
L_100d9d36c:;
    /* ldr x0, [x19 + 0x23d0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d9d38c:;
        /* 0x100d9d38c: movi v0.2d, #0000000000000000 */
        /* [x19 + 0x23c8] = d0; (untracked base) */  /* 0x100d9d390 */
        t5 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d9d394 */
        /* [x19 + 0x23d0] = 0; (untracked base) */  /* 0x100d9d398 */
    }
    t6 = sub_100d06664(t5, a1, a2, a3, a4, a5);  /* 0x100d9d39c */
    /* ldrsw x8, [x19 + 0x1130] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d9d3ec;  /* 0x100d9d3c4 */
L_100d9d3c8:;
    t7 = sub_100c5c3c4(t6, a1, a2, a3, a4, a5);  /* 0x100d9d3cc */
    /* decoy store removed: slot never read */
    if ((0x2 == (x0 + 0x2))) goto L_100d9d3ec;  /* 0x100d9d3e8 */
    goto L_100d9d3c8;  /* 0x100d9d3e8 */
L_100d9d3ec:;
    return (uint64_t)t7;  /* 0x100d9d3fc */
    t8 = sub_1001850e0(t7, a1, a2, a3, a4, a5);  /* 0x100d9d400 */
}

uint64_t sub_100d9d404(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9d404 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x434) = 0x1;  /* 0x100d9d42c */
    *(uint64_t *)(a0 + 0x42c) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x14);  /* 0x100d9d438 */
    *(uint64_t *)(a0 + 0x430) = *(uint32_t *)((*(uint64_t *)(a0 + 0x2c8)) + 0x24);  /* 0x100d9d440 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x110)) == 0x0)) {
    L_100d9d4bc:;
        *(uint64_t *)(a0 + 0x108) = 0;  /* 0x100d9d4bc */
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x110), a1, a2, a3, a4, a5);  /* 0x100d9d4c4 */
        *(uint64_t *)(a0 + 0x110) = 0;  /* 0x100d9d4c8 */
    }
    t2 = sub_100c4bc2c(*(uint64_t *)(a0 + 0x2c8), a1, a2, a3, a4, a5);  /* 0x100d9d4d4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x1b8)) == 0x0)) {
    L_100d9d4f8:;
        *(uint64_t *)(a0 + 0x1b0) = 0;  /* 0x100d9d4f8 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1b8), a1, a2, a3, a4, a5);  /* 0x100d9d4fc */
        *(uint64_t *)(a0 + 0x1b8) = 0;  /* 0x100d9d500 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x1f8)) == 0x0)) {
            goto L_100d9d584;  /* 0x100d9d520 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x208)) == 0x0)) {
        L_100d9d544:;
            /* 0x100d9d544: movi v0.2d, #0000000000000000 */
            *(uint64_t *)(a0 + 0x200) = d0;  /* 0x100d9d548 */
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x208), a1, a2, a3, a4, a5);  /* 0x100d9d54c */
            *(uint64_t *)(a0 + 0x208) = 0;  /* 0x100d9d550 */
        }
        return (uint64_t)t4;  /* 0x100d9d560 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (((*(uint64_t *)(a0 + 0x1f8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9d580 */
    return 0;  /* 0x100d9d580 */
L_100d9d584:;
    *(uint64_t *)(a0 + 0x1f0) = 0;  /* 0x100d9d584 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x1f8), a1, a2, a3, a4, a5);  /* 0x100d9d588 */
    *(uint64_t *)(a0 + 0x1f8) = 0;  /* 0x100d9d58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + (((*(uint64_t *)(a0 + 0x208)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d9d5ac */
    return 0;  /* 0x100d9d5ac */
}

uint64_t sub_100d9d5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9d5b0 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    *(uint8_t *)(a0 + 0x434) = 0;  /* 0x100d9d5dc */
    /* ldr w9, [x22 + 0x14] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(a0 + 0x42c)))) {
    L_100d9d664:;
        /* ldr w9, [x22 + 0x24] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 < (*(uint32_t *)(a0 + 0x430)))) goto L_100d9d73c;  /* 0x100d9d688 */
        goto L_100d9d7ac;  /* 0x100d9d688 */
    }
    t1 = sub_100d7dc8c((*(uint32_t *)(a0 + 0x42c)) << 0x1, a1, a2, a3, a4, a5);  /* 0x100d9d694 */
    /* ldr x1, [x22 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d9d6bc:;
        /* ldrsw x8, [x22 + 0x10] (untracked base) */
        t2 = (uint64_t)_memcpy(t1, x0, x0 << 0x1);  /* 0x100d9d6c8 */
        /* ldr x0, [x22 + 0x18] (untracked base) */
        t3 = sub_100d7dea4(x0, x0, x0 << 0x1, a3, a4, a5);  /* 0x100d9d6d0 */
        /* [x22 + 0x14] = *(uint32_t *)(a0 + 0x42c); (untracked base) */  /* 0x100d9d6d8 */
        /* ldr w9, [x22 + 0x24] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 < (*(uint32_t *)(a0 + 0x430)))) goto L_100d9d73c;  /* 0x100d9d704 */
        goto L_100d9d7ac;  /* 0x100d9d704 */
    }
    /* [x22 + 0x14] = *(uint32_t *)(a0 + 0x42c); (untracked base) */  /* 0x100d9d70c */
    /* ldr w9, [x22 + 0x24] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(a0 + 0x430)))) goto L_100d9d73c;  /* 0x100d9d738 */
    goto L_100d9d7ac;  /* 0x100d9d738 */
L_100d9d73c:;
    /* 0x100d9d750: smull x9, w10, w9 */
    /* 0x100d9d75c: smaddl x0, w8, w10, x9 */
    t4 = sub_100d7dc8c(t3, x0, x0 << 0x1, a3, a4, a5);  /* 0x100d9d760 */
    /* ldr x1, [x22 + 0x28] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
    L_100d9d788:;
        /* ldrsw x8, [x22 + 0x20] (untracked base) */
        t5 = (uint64_t)_memcpy(t4, x0, (x0 + x0) << 0x2);  /* 0x100d9d798 */
        /* ldr x0, [x22 + 0x28] (untracked base) */
        t6 = sub_100d7dea4(x0, x0, (x0 + x0) << 0x2, a3, a4, a5);  /* 0x100d9d7a0 */
    }
    /* [x22 + 0x24] = *(uint32_t *)(a0 + 0x430); (untracked base) */  /* 0x100d9d7a8 */
L_100d9d7ac:;
    *(uint64_t *)(a0 + 0x42c) = 0;  /* 0x100d9d7ac */
    return (uint64_t)t6;  /* 0x100d9d7c4 */
}

uint64_t sub_100d9d7c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9d7c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020818a0)) == 0x0)) goto L_100d9d980;  /* 0x100d9d944 */
    *(uint64_t *)(0x1020818a0) = 0x1;  /* 0x100d9d950 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0)) goto L_100d9e2f8;  /* 0x100d9d97c */
    goto L_100d9e23c;  /* 0x100d9d97c */
    *(uint8_t *)(0x101dbc7d0) = 0x53;  /* 0x100d9d9a0 */
    *(uint8_t *)(0x101dbc7d0 + 0x1) = 0xffffff30;  /* 0x100d9d9bc */
    *(uint8_t *)(0x101dbc7d0 + 0x2) = 0xb5;  /* 0x100d9d9d4 */
    *(uint8_t *)(0x101dbc7d0 + 0x3) = 0x41;  /* 0x100d9d9e4 */
    *(uint8_t *)(0x101dbc7d0 + 0x4) = 0x63;  /* 0x100d9da00 */
    *(uint8_t *)(0x101dbc7d0 + 0x5) = 0x7d;  /* 0x100d9da18 */
    *(uint8_t *)(0x101dbc7d0 + 0x6) = 0xfffffffffffffffd;  /* 0x100d9da2c */
    *(uint8_t *)(0x101dbc7d0 + 0x7) = 0xffffff76;  /* 0x100d9da38 */
    *(uint8_t *)(0x101dbc7d0 + 0x8) = 0x65;  /* 0x100d9da48 */
    *(uint8_t *)(0x101dbc7d0 + 0x9) = 0xb6;  /* 0x100d9da68 */
    *(uint8_t *)(0x101dbc7d0 + 0xa) = 0x44;  /* 0x100d9da78 */
    *(uint8_t *)(0x101dbc7d0 + 0xb) = 0x28;  /* 0x100d9da94 */
    *(uint8_t *)(0x101dbc7d0 + 0xc) = 0x29;  /* 0x100d9daac */
    *(uint8_t *)(0x101dbc7d0 + 0xd) = 0x20;  /* 0x100d9dabc */
    *(uint8_t *)(0x101dbc7d0 + 0xe) = 0x6f;  /* 0x100d9dacc */
    *(uint8_t *)(0x101dbc7d0 + 0xf) = 0x6c;  /* 0x100d9dadc */
    *(uint8_t *)(0x101dbc7d0 + 0x10) = 0x64;  /* 0x100d9dae8 */
    *(uint8_t *)(0x101dbc7d0 + 0x11) = 0x3a;  /* 0x100d9daf8 */
    *(uint8_t *)(0x101dbc7d0 + 0x12) = 0x30;  /* 0x100d9db04 */
    *(uint8_t *)(0x101dbc7d0 + 0x13) = 0x78;  /* 0x100d9db18 */
    *(uint8_t *)(0x101dbc7d0 + 0x14) = 0x67;  /* 0x100d9db30 */
    *(uint8_t *)(0x101dbc7d0 + 0x15) = 0xb8;  /* 0x100d9db48 */
    *(uint8_t *)(0x101dbc7d0 + 0x16) = 0xffffff38;  /* 0x100d9db54 */
    *(uint8_t *)(0x101dbc7d0 + 0x17) = 0x5b;  /* 0x100d9db68 */
    *(uint8_t *)(0x101dbc7d0 + 0x18) = 0xb9;  /* 0x100d9db80 */
    *(uint8_t *)(0x101dbc7d0 + 0x19) = 0x7e;  /* 0x100d9db98 */
    *(uint8_t *)(0x101dbc7d0 + 0x1a) = 0x77;  /* 0x100d9dbb4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1b) = 0x96;  /* 0x100d9dbd4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1c) = 0x91;  /* 0x100d9dbf4 */
    *(uint8_t *)(0x101dbc7d0 + 0x1d) = 0x64;  /* 0x100d9dc0c */
    *(uint8_t *)(0x101dbc7d0 + 0x1e) = 0x6f;  /* 0x100d9dc1c */
    *(uint8_t *)(0x101dbc7d0 + 0x1f) = 0x77;  /* 0x100d9dc40 */
    *(uint8_t *)(0x101dbc7d0 + 0x20) = 0x20;  /* 0x100d9dc50 */
    *(uint8_t *)(0x101dbc7d0 + 0x21) = 0xffffff22;  /* 0x100d9dc5c */
    *(uint8_t *)(0x101dbc7d0 + 0x22) = 0xdc;  /* 0x100d9dc74 */
    *(uint8_t *)(0x101dbc7d0 + 0x23) = 0x73;  /* 0x100d9dc90 */
    *(uint8_t *)(0x101dbc7d0 + 0x24) = 0x22;  /* 0x100d9dcac */
    *(uint8_t *)(0x101dbc7d0 + 0x25) = 0x29;  /* 0x100d9dcbc */
    *(uint8_t *)(0x101dbc7d0 + 0x26) = 0xffffff20;  /* 0x100d9dcc8 */
    *(uint8_t *)(0x101dbc7d0 + 0x27) = 0x6d;  /* 0x100d9dce0 */
    *(uint8_t *)(0x101dbc7d0 + 0x28) = 0x3e;  /* 0x100d9dcf0 */
    *(uint8_t *)(0x101dbc7d0 + 0x29) = 0x20;  /* 0x100d9dd00 */
    *(uint8_t *)(0x101dbc7d0 + 0x2a) = 0x91;  /* 0x100d9dd1c */
    *(uint8_t *)(0x101dbc7d0 + 0x2b) = 0xb8;  /* 0x100d9dd34 */
    *(uint8_t *)(0x101dbc7d0 + 0x2c) = 0x88;  /* 0x100d9dd54 */
    *(uint8_t *)(0x101dbc7d0 + 0x2d) = 0x3a;  /* 0x100d9dd64 */
    *(uint8_t *)(0x101dbc7d0 + 0x2e) = 0x8f;  /* 0x100d9dd80 */
    *(uint8_t *)(0x101dbc7d0 + 0x2f) = 0x78;  /* 0x100d9dda0 */
    *(uint8_t *)(0x101dbc7d0 + 0x30) = 0x25;  /* 0x100d9ddac */
    *(uint8_t *)(0x101dbc7d0 + 0x31) = 0x35;  /* 0x100d9ddc4 */
    *(uint8_t *)(0x101dbc7d0 + 0x32) = 0x38;  /* 0x100d9dde8 */
    *(uint8_t *)(0x101dbc7d0 + 0x33) = 0x5a;  /* 0x100d9de00 */
    *(uint8_t *)(0x101dbc7d0 + 0x34) = 0x20;  /* 0x100d9de0c */
    *(uint8_t *)(0x101dbc7d0 + 0x35) = 0x28;  /* 0x100d9de1c */
    *(uint8_t *)(0x101dbc7d0 + 0x36) = 0x7f;  /* 0x100d9de30 */
    *(uint8_t *)(0x101dbc7d0 + 0x37) = 0x78;  /* 0x100d9de48 */
    *(uint8_t *)(0x101dbc7d0 + 0x38) = 0x6e;  /* 0x100d9de64 */
    *(uint8_t *)(0x101dbc7d0 + 0x39) = 0x64;  /* 0x100d9de74 */
    *(uint8_t *)(0x101dbc7d0 + 0x3a) = 0x6f;  /* 0x100d9de90 */
    *(uint8_t *)(0x101dbc7d0 + 0x3b) = 0xffffff77;  /* 0x100d9de9c */
    *(uint8_t *)(0x101dbc7d0 + 0x3c) = 0x20;  /* 0x100d9deb4 */
    *(uint8_t *)(0x101dbc7d0 + 0x3d) = 0x2b;  /* 0x100d9decc */
    *(uint8_t *)(0x101dbc7d0 + 0x3e) = 0x25;  /* 0x100d9dedc */
    *(uint8_t *)(0x101dbc7d0 + 0x3f) = 0x66666673;  /* 0x100d9dee8 */
    *(uint8_t *)(0x101dbc7d0 + 0x40) = 0xc3;  /* 0x100d9df04 */
    *(uint8_t *)(0x101dbc7d0 + 0x41) = 0xffffff29;  /* 0x100d9df10 */
    *(uint8_t *)(0x101dbc7d0 + 0x42) = 0xf5;  /* 0x100d9df2c */
    *(uint8_t *)(0x101dbc7d0 + 0x43) = 0xef;  /* 0x100d9df44 */
    *(uint8_t *)(0x101dbc750) = 0xac;  /* 0x100d9df70 */
    *(uint8_t *)(0x101dbc750 + 0x1) = 0xdddddd65;  /* 0x100d9df8c */
    *(uint8_t *)(0x101dbc750 + 0x2) = 0x7e;  /* 0x100d9dfa0 */
    *(uint8_t *)(0x101dbc750 + 0x3) = 0x41;  /* 0x100d9dfb0 */
    *(uint8_t *)(0x101dbc750 + 0x4) = 0x63;  /* 0x100d9dfc0 */
    *(uint8_t *)(0x101dbc750 + 0x5) = 0x74;  /* 0x100d9dfd0 */
    *(uint8_t *)(0x101dbc750 + 0x6) = 0x7b;  /* 0x100d9dfe8 */
    *(uint8_t *)(0x101dbc750 + 0x7) = 0x76;  /* 0x100d9dff4 */
    *(uint8_t *)(0x101dbc750 + 0x8) = 0x65;  /* 0x100d9e004 */
    *(uint8_t *)(0x101dbc750 + 0x9) = 0x7b;  /* 0x100d9e01c */
    *(uint8_t *)(0x101dbc750 + 0xa) = 0x44;  /* 0x100d9e02c */
    *(uint8_t *)(0x101dbc750 + 0xb) = 0x28;  /* 0x100d9e038 */
    *(uint8_t *)(0x101dbc750 + 0xc) = 0x99999929;  /* 0x100d9e054 */
    *(uint8_t *)(0x101dbc750 + 0xd) = 0x20;  /* 0x100d9e060 */
    *(uint8_t *)(0x101dbc750 + 0xe) = 0x63;  /* 0x100d9e070 */
    *(uint8_t *)(0x101dbc750 + 0xf) = 0xffffff61;  /* 0x100d9e090 */
    *(uint8_t *)(0x101dbc750 + 0x10) = 0x91;  /* 0x100d9e0b0 */
    *(uint8_t *)(0x101dbc750 + 0x11) = 0x63;  /* 0x100d9e0c8 */
    *(uint8_t *)(0x101dbc750 + 0x12) = 0x65;  /* 0x100d9e0e4 */
    *(uint8_t *)(0x101dbc750 + 0x13) = 0xeeeeee6c;  /* 0x100d9e0f0 */
    *(uint8_t *)(0x101dbc750 + 0x14) = 0x20;  /* 0x100d9e0fc */
    *(uint8_t *)(0x101dbc750 + 0x15) = 0x4d;  /* 0x100d9e110 */
    *(uint8_t *)(0x101dbc750 + 0x16) = 0x6f;  /* 0x100d9e120 */
    *(uint8_t *)(0x101dbc750 + 0x17) = 0x76;  /* 0x100d9e130 */
    *(uint8_t *)(0x101dbc750 + 0x18) = 0x6f;  /* 0x100d9e148 */
    *(uint8_t *)(0x101dbc750 + 0x19) = 0x6e;  /* 0x100d9e154 */
    *(uint8_t *)(0x101dbc750 + 0x1a) = 0x67;  /* 0x100d9e160 */
    *(uint8_t *)(0x101dbc750 + 0x1b) = 0x57;  /* 0x100d9e174 */
    *(uint8_t *)(0x101dbc750 + 0x1c) = 0x69;  /* 0x100d9e18c */
    *(uint8_t *)(0x101dbc750 + 0x1d) = 0xe9;  /* 0x100d9e1a4 */
    *(uint8_t *)(0x101dbc750 + 0x1e) = 0x64;  /* 0x100d9e1bc */
    *(uint8_t *)(0x101dbc750 + 0x1f) = 0x6f;  /* 0x100d9e1cc */
    *(uint8_t *)(0x101dbc750 + 0x20) = 0x77;  /* 0x100d9e1e0 */
    *(uint8_t *)(0x101dbc750 + 0x21) = 0xa;  /* 0x100d9e1ec */
    *(uint8_t *)(0x101dbc750 + 0x22) = 0x0;  /* 0x100d9e204 */
    *(uint64_t *)(ax_dispatch(0x101def338, ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x100d9e20c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == 0x0)) goto L_100d9e2f8;  /* 0x100d9e238 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x34) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4);  /* 0x100d9e250 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x3c) = /* cinc */ 0;  /* 0x100d9e250 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x3c) = *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x10);  /* 0x100d9e258 */
    t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100d9e264 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x3d) = t1;  /* 0x100d9e268 */
    t2 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xf68)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) ? 1 : 0);  /* 0x100d9e274 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def348, t2));  /* table 101def348, 64 entries */  /* 0x100d9e288 */
    return 0;  /* 0x100d9e288 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + -0x54)) == 0x0)) goto L_100d9e2f8;  /* 0x100d9e2ac */
    goto L_100d9e2d8;  /* 0x100d9e2ac */
    t3 = sub_100d3ff78(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4), 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e2b0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + -0x54)) == 0x0)) goto L_100d9e2f8;  /* 0x100d9e2d4 */
    t4 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) == (*(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + -0x54)) + 0x8c)) ? 1 : 0);  /* 0x100d9e2e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def368, t4));  /* table 101def368, 64 entries */  /* 0x100d9e2f4 */
    return 0;  /* 0x100d9e2f4 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e300 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0)) goto L_100d9e318;  /* 0x100d9e314 */
    goto L_100d9e4d4;  /* 0x100d9e314 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x1320)) == 0x2)) {
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x24)) == 0x0)) goto L_100d9e40c;  /* 0x100d9e354 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100d9e430;  /* 0x100d9e374 */
        goto L_100d9e438;  /* 0x100d9e37c */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x8) = 0;  /* 0x100d9e380 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xf) = 0;  /* 0x100d9e384 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x18) = 0xff;  /* 0x100d9e38c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9e4d4;  /* 0x100d9e3a8 */
    goto L_100d9e478;  /* 0x100d9e3a8 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101def378, (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x1320)) | 0xfffffffd) == 0x1 ? 1 : 0));  /* 0x100d9e3c8 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d9e3d0 */
    return 0;  /* 0x100d9e3d0 */
    t6 = sub_100d7ccb8(0x101dbc750, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e3dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) = 0;  /* 0x100d9e3e8 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xc) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0 ? 1 : 0);  /* 0x100d9e3f4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4)) != a0)) goto L_100d9e318;  /* 0x100d9e408 */
    goto L_100d9e4d4;  /* 0x100d9e408 */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100d9e430;  /* 0x100d9e42c */
    goto L_100d9e378;  /* 0x100d9e42c */
L_100d9e438:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_100d7ccb8(0x101dbc7d0, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e448 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x8) = 0;  /* 0x100d9e44c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xf) = 0;  /* 0x100d9e450 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x18) = 0xff;  /* 0x100d9e458 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9e4d4;  /* 0x100d9e474 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x48) = a0;  /* 0x100d9e478 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x50) = 0;  /* 0x100d9e478 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) = a0;  /* 0x100d9e47c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xd) = 0;  /* 0x100d9e480 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x24) = a1;  /* 0x100d9e484 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x11) = 0;  /* 0x100d9e488 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x14) = 0;  /* 0x100d9e48c */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9e578;  /* 0x100d9e4a8 */
    goto L_100d9e504;  /* 0x100d9e4a8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1480) = 0;  /* 0x100d9e4b0 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xc) = ((ax_dispatch(0x101def3d8, (a0 == 0x0 ? 1 : 0))) != a0 ? 1 : 0);  /* 0x100d9e4bc */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101def3d8, (a0 == 0x0 ? 1 : 0))) != a0)) goto L_100d9e318;  /* 0x100d9e4d0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) = a0;  /* 0x100d9e4d4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xd) = 0;  /* 0x100d9e4d8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x24) = a1;  /* 0x100d9e4dc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x11) = 0;  /* 0x100d9e4e0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x14) = 0;  /* 0x100d9e4e4 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d9e578;  /* 0x100d9e500 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x4) = a0;  /* 0x100d9e504 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xaf4)) == a0)) goto L_100d9e554;  /* 0x100d9e524 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xca0)) == a0)) goto L_100d9e554;  /* 0x100d9e544 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x2c) = 0x1;  /* 0x100d9e54c */
    goto L_100d9e578;  /* 0x100d9e550 */
L_100d9e554:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x2c) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xb24);  /* 0x100d9e558 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0xb24)) == 0x0)) {
    L_100d9e578:;
        *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x91c) = 0;  /* 0x100d9e578 */
        *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14d4) + 0x920) = 0;  /* 0x100d9e57c */
        return (uint64_t)t7;  /* 0x100d9e598 */
    }
    t8 = sub_101847d50(t7, 0xde, 0x21, 0x50, 0xaf, 0x76);  /* 0x100d9e59c */
    goto L_100d9d7c8;  /* 0x100d9e5a8 */
L_100d9e5ac:;
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc) = 0x0;  /* 0x100d9e5c4 */
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (0x14d0))) = 0;  /* 0x100d9e5cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def418, 0x1));  /* table 101def418, 64 entries */  /* 0x100d9e604 */
    return 0;  /* 0x100d9e604 */
L_100d9e608:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0)) == 0x0)) {
    L_100d9e628:;
        /* 0x100d9e628: movi d0, #0000000000000000 */
        *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c8) = d0;  /* 0x100d9e62c */
    }
    return (uint64_t)0x0;  /* 0x100d9e634 */
L_100d9e638:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14bc)) == 0x0)) {
    L_100d9e680:;
        goto L_100d9e688;  /* 0x100d9e680 */
    }
L_100d9e688:;
    return (uint64_t)*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14c0);  /* 0x100d9e68c */
L_100d9d7c8:;  /* target 0x100d9d7c8 was not a block leader */
    /* control continues at the address above */
L_100d9d980:;  /* target 0x100d9d980 was not a block leader */
    /* control continues at the address above */
L_100d9e23c:;  /* target 0x100d9e23c was not a block leader */
    /* control continues at the address above */
L_100d9e2d8:;  /* target 0x100d9e2d8 was not a block leader */
    /* control continues at the address above */
L_100d9e2f8:;  /* target 0x100d9e2f8 was not a block leader */
    /* control continues at the address above */
L_100d9e318:;  /* target 0x100d9e318 was not a block leader */
    /* control continues at the address above */
L_100d9e378:;  /* target 0x100d9e378 was not a block leader */
    /* control continues at the address above */
L_100d9e40c:;  /* target 0x100d9e40c was not a block leader */
    /* control continues at the address above */
L_100d9e430:;  /* target 0x100d9e430 was not a block leader */
    /* control continues at the address above */
L_100d9e478:;  /* target 0x100d9e478 was not a block leader */
    /* control continues at the address above */
L_100d9e4d4:;  /* target 0x100d9e4d4 was not a block leader */
    /* control continues at the address above */
L_100d9e504:;  /* target 0x100d9e504 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9e690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9e690 */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44)) == 0x10000)) {
        goto L_100d9e860;  /* 0x100d9e744 */
    }
    t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + -0x10)) == a0 ? 1 : 0) ^ ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + -0x10)) == 0x0 ? 1 : 0);  /* 0x100d9e768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def458, t1 | ((/* csinc */ 0) ^ 0x1)));  /* table 101def458, 64 entries */  /* 0x100d9e788 */
    return 0;  /* 0x100d9e788 */
L_100d9e78c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def478, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0xcec)));  /* table 101def478, 64 entries */  /* 0x100d9e7a0 */
    return 0;  /* 0x100d9e7a0 */
L_100d9e7a4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0x20)) == a0)) goto L_100d9e854;  /* 0x100d9e7c0 */
L_100d9e7c4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0xc90)) == 0x0)) {
        goto L_100d9e854;  /* 0x100d9e7e0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0xed4)) == 0x0)) {
    L_100d9e808:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def4b8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0xe70)));  /* table 101def4b8, 64 entries */  /* 0x100d9e81c */
        return 0;  /* 0x100d9e81c */
    }
    t2 = sub_1018482f4(a0, a1, a2, a3, a4, a5);  /* 0x100d9e820 */
L_100d9e824:;
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) = 0x101;  /* 0x100d9e828 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0x24)) == t2)) {
        goto L_100d9e854;  /* 0x100d9e848 */
    }
    *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0x2c) = 0x1;  /* 0x100d9e850 */
L_100d9e854:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0x964) = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x14e4) + 0x964)) | 0x4;  /* 0x100d9e85c */
L_100d9e860:;
    return (uint64_t)t2;  /* 0x100d9e868 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) == 0x0)) goto L_100d9ea18;  /* 0x100d9e900 */
L_100d9e904:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101def4d8, ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == 0x0 ? 1 : 0));  /* 0x100d9e918 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d9e924 */
    return 0;  /* 0x100d9e924 */
L_100d9e928:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101def4e8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0xcd));  /* 0x100d9e934 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d9e940 */
    return 0;  /* 0x100d9e940 */
L_100d9e944:;
    t5 = ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) == (*(uint64_t *)(t2 + 0x3c0)) ? 1 : 0);  /* 0x100d9e94c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def4f8, t5));  /* table 101def4f8, 64 entries */  /* 0x100d9e964 */
    return 0;  /* 0x100d9e964 */
L_100d9e968:;
    t6 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x14)) | 0x8000000;  /* 0x100d9e970 */
    t7 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) + 0x14)) + t6;  /* 0x100d9e974 */
    /* decoy store removed: slot never read */
    if ((t7 == 0x1)) {
        goto L_100d9e9b8;  /* 0x100d9e990 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def518, (a1 != 0x20 ? 0 : /* ubfx */ 0)));  /* table 101def518, 64 entries */  /* 0x100d9e9b4 */
    return 0;  /* 0x100d9e9b4 */
L_100d9e9b8:;
    t8 = ((*(uint64_t *)((*(uint64_t *)(t2 + 0x3c0)) + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100d9e9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def528, t8));  /* table 101def528, 64 entries */  /* 0x100d9e9d8 */
    return 0;  /* 0x100d9e9d8 */
L_100d9e9dc:;
    t9 = ((*(uint64_t *)(t2 + 0x3c0)) == (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb8)) + 0x3c0)) ? 1 : 0);  /* 0x100d9e9e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101def538, t9));  /* table 101def538, 64 entries */  /* 0x100d9e9f4 */
    return 0;  /* 0x100d9e9f4 */
L_100d9e9f8:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(t2 + 0x3c0)) + 0x3b8)) == 0x0)) goto L_100d9ea18;  /* 0x100d9ea14 */
    goto L_100d9e9dc;  /* 0x100d9ea14 */
L_100d9ea18:;
    return (uint64_t)t9;  /* 0x100d9ea20 */
L_100d9ea24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t9 + 0x3c0)) == a1)) goto L_100d9eaa8;  /* 0x100d9ea68 */
L_100d9ea6c:;
    /* decoy store removed: slot never read */
    if ((t9 == a1)) goto L_100d9eaa8;  /* 0x100d9ea84 */
L_100d9ea88:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t9 + 0x3b8)) == 0x0)) goto L_100d9eaa8;  /* 0x100d9eaa4 */
    goto L_100d9ea6c;  /* 0x100d9eaa4 */
L_100d9eaa8:;
    return (uint64_t)(t9 == a1 ? 1 : 0);  /* 0x100d9eab0 */
}

uint64_t sub_100d9eab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9eab4 */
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
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x280];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818a8)) == 0x0)) {
        *(uint64_t *)(0x1020818a8) = 0x1;  /* 0x100d9ecf4 */
        /* decoy store removed: slot never read */
        if (((a0 + (0xfffc005f | ~ a0)) == 0x1)) goto L_100d9f050;  /* 0x100d9ed2c */
        goto L_100d9f030;  /* 0x100d9ed2c */
        *(uint8_t *)(0x101dbc850) = 0x5f;  /* 0x100d9ed54 */
        *(uint8_t *)(0x101dbc850 + 0x1) = 0x6e;  /* 0x100d9ed6c */
        *(uint8_t *)(0x101dbc850 + 0x2) = 0x76;  /* 0x100d9ed78 */
        *(uint8_t *)(0x101dbc850 + 0x3) = 0x61;  /* 0x100d9ed84 */
        *(uint8_t *)(0x101dbc850 + 0x4) = 0x6c;  /* 0x100d9ed94 */
        *(uint8_t *)(0x101dbc850 + 0x5) = 0x69;  /* 0x100d9eda4 */
        *(uint8_t *)(0x101dbc850 + 0x6) = 0x64;  /* 0x100d9edb4 */
        *(uint8_t *)(0x101dbc850 + 0x7) = 0x20;  /* 0x100d9edc4 */
        *(uint8_t *)(0x101dbc850 + 0x8) = 0x66;  /* 0x100d9edd4 */
        *(uint8_t *)(0x101dbc850 + 0x9) = 0x6c;  /* 0x100d9ede4 */
        *(uint8_t *)(0x101dbc850 + 0xa) = 0x73;  /* 0x100d9edfc */
        *(uint8_t *)(0x101dbc850 + 0xb) = 0x67;  /* 0x100d9ee0c */
        *(uint8_t *)(0x101dbc850 + 0xc) = 0xffffff73;  /* 0x100d9ee18 */
        *(uint8_t *)(0x101dbc850 + 0xd) = 0xdddddd20;  /* 0x100d9ee24 */
        *(uint8_t *)(0x101dbc850 + 0xe) = 0x7e;  /* 0x100d9ee3c */
        *(uint8_t *)(0x101dbc850 + 0xf) = 0x6f;  /* 0x100d9ee4c */
        *(uint8_t *)(0x101dbc850 + 0x10) = 0xfffffffffffffff3;  /* 0x100d9ee60 */
        *(uint8_t *)(0x101dbc850 + 0x11) = 0x20;  /* 0x100d9ee70 */
        *(uint8_t *)(0x101dbc850 + 0x12) = 0xb6;  /* 0x100d9ee90 */
        *(uint8_t *)(0x101dbc850 + 0x13) = 0x73;  /* 0x100d9ee9c */
        *(uint8_t *)(0x101dbc850 + 0x14) = 0x49;  /* 0x100d9eeac */
        *(uint8_t *)(0x101dbc850 + 0x15) = 0xffffff74;  /* 0x100d9eeb8 */
        *(uint8_t *)(0x101dbc850 + 0x16) = 0x75;  /* 0x100d9eed0 */
        *(uint8_t *)(0x101dbc850 + 0x17) = 0x8c;  /* 0x100d9eef0 */
        *(uint8_t *)(0x101dbc850 + 0x18) = 0xffffff48;  /* 0x100d9eefc */
        *(uint8_t *)(0x101dbc850 + 0x19) = 0x6f;  /* 0x100d9ef18 */
        *(uint8_t *)(0x101dbc850 + 0x1a) = 0x76;  /* 0x100d9ef3c */
        *(uint8_t *)(0x101dbc850 + 0x1b) = 0xcccccc65;  /* 0x100d9ef40 */
        *(uint8_t *)(0x101dbc850 + 0x1c) = 0x7e;  /* 0x100d9ef58 */
        *(uint8_t *)(0x101dbc850 + 0x1d) = 0xa9;  /* 0x100d9ef70 */
        *(uint8_t *)(0x101dbc850 + 0x1e) = 0xe7;  /* 0x100d9ef84 */
        *(uint8_t *)(0x101dbc850 + 0x1f) = 0x28;  /* 0x100d9efa0 */
        *(uint8_t *)(0x101dbc850 + 0x20) = 0x29;  /* 0x100d9efb8 */
        *(uint8_t *)(0x101dbc850 + 0x21) = 0x21;  /* 0x100d9efd4 */
        *(uint8_t *)(0x101dbc850 + 0x22) = 0x26;  /* 0x100d9efec */
        *(uint64_t *)(ax_dispatch(0x101def598, ((a0 + (0xfffc005f | ~ a0)) == 0x1 ? 1 : 0))) = 0x1;  /* 0x100d9eff4 */
        /* decoy store removed: slot never read */
        if (((a0 + (0xfffc005f | ~ a0)) == 0x1)) goto L_100d9f050;  /* 0x100d9f02c */
        t1 = sub_100d8ab40(0x101dbc850, a1, a2, a3, a4, a5);  /* 0x100d9f038 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def5a8, t1));  /* table 101def5a8, 64 entries */  /* 0x100d9f04c */
        return 0;  /* 0x100d9f04c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def5b8, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb1)));  /* table 101def5b8, 64 entries */  /* 0x100d9f064 */
        return 0;  /* 0x100d9f064 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101def5c8, (a0 == 0x800 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xfb0))));  /* table 101def5c8, 64 entries */  /* 0x100d9f088 */
        return 0;  /* 0x100d9f088 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe48)) == 0x1)) goto L_100d9f5d4;  /* 0x100d9f0ac */
        /* decoy store removed: slot never read */
        if (((a0 | 0x1000) == (a0 ^ 0xffffefff))) {
            /* 0x100d9f118: ccmp w8, #0, #0, ne */
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x468)) == x20)) goto L_100d9f5d4;  /* 0x100d9f130 */
            goto L_100d9f284;  /* 0x100d9f130 */
            /* 0x100d9f148: ccmp w9, w8, #0, ne */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1fb4)) == 0x0)) {
                goto L_100d9f5d4;  /* 0x100d9f160 */
                t2 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe44)) | 0x400) == ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe44)) ^ 0xfffffbff) ? 0 : ((((/* csinv */ 0) | a0) | 0x400) == (((/* csinv */ 0) | a0) ^ 0xfffffbff) ? 1 : 0));  /* 0x100d9f188 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101def5e8, t2));  /* table 101def5e8, 64 entries */  /* 0x100d9f19c */
                return 0;  /* 0x100d9f19c */
                /* decoy store removed: slot never read */
                if (((((/* csinv */ 0) | a0) | 0xffffefff) == 0x1)) goto L_100d9f444;  /* 0x100d9f1c0 */
                t3 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x120)) & ~ ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x120)) ^ 0xfffe2fff);  /* 0x100d9f1d4 */
                t4 = (((/* csinv */ 0) | a0) == 0x1c000 ? *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x120) : t3) | ((/* csinv */ 0) | a0);  /* 0x100d9f1e0 */
                /* decoy store removed: slot never read */
                if (((t4 | 0x10000) == (t4 ^ 0xfffeffff))) {
                    goto L_100d9f46c;  /* 0x100d9f208 */
                    /* decoy store removed: slot never read */
                    if ((t4 == 0x8000)) goto L_100d9f494;  /* 0x100d9f224 */
                    /* 0x100d9f234: fcmp s8, #0.0 */
                    /* decoy store removed: slot never read */
                    ax_indirect_jump(ax_dispatch(0x101def718, (t4 > 0x8000 ? 0 : (t4 == 0x8000 ? 1 : 0))));  /* table 101def718, 64 entries */  /* 0x100d9f24c */
                    return 0;  /* 0x100d9f24c */
                    t5 = (ax_dispatch(0x101def718, (t4 > 0x8000 ? 0 : (t4 == 0x8000 ? 1 : 0)))) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f25c */
                    /* 0x100d9f268: ccmp w8, #0, #0, ne */
                    /* decoy store removed: slot never read */
                    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x468)) == x20)) goto L_100d9f5d4;  /* 0x100d9f280 */
                    /* decoy store removed: slot never read */
                    if ((t4 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)))) {
                        goto L_100d9f344;  /* 0x100d9f2a0 */
                        /* 0x100d9f2ac: ccmp w8, w24, #4, ne */
                        t6 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 1 : 0);  /* 0x100d9f2b0 */
                        /* decoy store removed: slot never read */
                        ax_indirect_jump(ax_dispatch(0x101def648, t6));  /* table 101def648, 64 entries */  /* 0x100d9f2c4 */
                        return 0;  /* 0x100d9f2c4 */
                        /* decoy store removed: slot never read */
                        ax_indirect_jump(ax_dispatch(0x101def658, *(uint8_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4e1)));  /* table 101def658, 64 entries */  /* 0x100d9f2dc */
                        return 0;  /* 0x100d9f2dc */
                        /* ldr w9, [x20 + 0x8c] (untracked base) */
                        /* decoy store removed: slot never read */
                        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4d4)) == x0)) {
                            goto L_100d9f5d4;  /* 0x100d9f300 */
                            t7 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 1 : 0);  /* 0x100d9f308 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def678, t7));  /* table 101def678, 64 entries */  /* 0x100d9f31c */
                            return 0;  /* 0x100d9f31c */
                            t8 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4e8)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) ? 1 : 0);  /* 0x100d9f32c */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def688, t8));  /* table 101def688, 64 entries */  /* 0x100d9f340 */
                            return 0;  /* 0x100d9f340 */
                            t9 = sub_100d9e86c(x20, t4, a2, a3, a4, a5);  /* 0x100d9f34c */
                            t10 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe44)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f360 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def698, /* csinc */ 0));  /* table 101def698, 64 entries */  /* 0x100d9f37c */
                            return 0;  /* 0x100d9f37c */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def6a8, (/* csinc */ 0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))));  /* table 101def6a8, 64 entries */  /* 0x100d9f3a4 */
                            return 0;  /* 0x100d9f3a4 */
                            /* ldr w8, [x20 + 0x8c] (untracked base) */
                            /* decoy store removed: slot never read */
                            if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) == x0)) goto L_100d9f3c8;  /* 0x100d9f3c4 */
                            goto L_100d9f3e4;  /* 0x100d9f3c4 */
                            /* ldrb w8, [x20 + 0xce] (untracked base) */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def6c8, x0));  /* table 101def6c8, 64 entries */  /* 0x100d9f3e0 */
                            return 0;  /* 0x100d9f3e0 */
                            t11 = (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe44)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114));  /* 0x100d9f3e8 */
                            t12 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f3fc */
                            /* 0x100d9f404: ccmp w24, #0, #4, ne */
                            t13 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe44)) + t11) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114)) ? 0 : t12);  /* 0x100d9f408 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def6d8, t13));  /* table 101def6d8, 64 entries */  /* 0x100d9f41c */
                            return 0;  /* 0x100d9f41c */
                            t14 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x4c0)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) ? 1 : 0);  /* 0x100d9f42c */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def6e8, t14));  /* table 101def6e8, 64 entries */  /* 0x100d9f440 */
                            return 0;  /* 0x100d9f440 */
                            t15 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f454 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def6f8, t15));  /* table 101def6f8, 64 entries */  /* 0x100d9f468 */
                            return 0;  /* 0x100d9f468 */
                            t16 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f474 */
                            /* 0x100d9f478: fcmp s8, #0.0 */
                            t17 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) > (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 0 : t16);  /* 0x100d9f47c */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def718, t17));  /* table 101def718, 64 entries */  /* 0x100d9f490 */
                            return 0;  /* 0x100d9f490 */
                            /* 0x100d9f494: movi d8, #0000000000000000 */
                            t18 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) == (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 1 : 0);  /* 0x100d9f49c */
                            /* 0x100d9f4a0: fcmp s8, #0.0 */
                            t19 = ((t4 | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) > (t4 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1114))) ? 0 : t18);  /* 0x100d9f4a4 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def718, t19));  /* table 101def718, 64 entries */  /* 0x100d9f4b8 */
                            return 0;  /* 0x100d9f4b8 */
                            t20 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0xe40)) == (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)) ? 1 : 0);  /* 0x100d9f4c4 */
                            /* decoy store removed: slot never read */
                            ax_indirect_jump(ax_dispatch(0x101def728, t20));  /* table 101def728, 64 entries */  /* 0x100d9f4d8 */
                            return 0;  /* 0x100d9f4d8 */
                            /* decoy store removed: slot never read */
                            if ((t4 == (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)))) goto L_100d9f568;  /* 0x100d9f4f4 */
                            goto L_100d9f524;  /* 0x100d9f4f4 */
                            t21 = sub_100d9f5f8(x20, ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)), a2, a3, a4, a5);  /* 0x100d9f500 */
                            /* decoy store removed: slot never read */
                            if ((t4 == (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)))) goto L_100d9f568;  /* 0x100d9f520 */
                            /* decoy store removed: slot never read */
                            if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1404)) == t21)) goto L_100d9f568;  /* 0x100d9f540 */
                            *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1408) = 0;  /* 0x100d9f544 */
                            *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1400) = t21;  /* 0x100d9f550 */
                            /* decoy store removed: slot never read */
                            if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)))) goto L_100d9f5ac;  /* 0x100d9f564 */
                            goto L_100d9f588;  /* 0x100d9f564 */
                            *(uint64_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1400) = t21;  /* 0x100d9f570 */
                            /* decoy store removed: slot never read */
                            if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)))) goto L_100d9f5ac;  /* 0x100d9f584 */
                            /* decoy store removed: slot never read */
                            if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1410)) == t21)) goto L_100d9f5ac;  /* 0x100d9f5a8 */
                            goto L_100d9f5d4;  /* 0x100d9f5a8 */
                            /* 0x100d9f5b4: fcmp s0, s8 */
                            /* decoy store removed: slot never read */
                            if (((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1410)) >= 0)) goto L_100d9f5d0;  /* 0x100d9f5cc */
                            goto L_100d9f5d4;  /* 0x100d9f5cc */
                            return (uint64_t)*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1408);  /* 0x100d9f5f0 */
                            t22 = sub_101849320(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + 0x1408), ((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1) + (*(uint32_t *)((*(uint64_t *)((/* ands */ 0) + 0x6a0)) + 0x1118)), a2, a3, a4, a5);  /* 0x100d9f5f4 */
                        }
                        /* control continues at the address above */
                    L_100d9f030:;  /* target 0x100d9f030 was not a block leader */
                        /* control continues at the address above */
                    L_100d9f050:;  /* target 0x100d9f050 was not a block leader */
                        /* control continues at the address above */
                        }
                    /* control continues at the address above */
                        }
                /* control continues at the address above */
                }
            /* control continues at the address above */
        L_100d9f284:;  /* target 0x100d9f284 was not a block leader */
            /* control continues at the address above */
                        }
        /* control continues at the address above */
                        }
    /* control continues at the address above */
L_100d9f344:;  /* target 0x100d9f344 was not a block leader */
    /* control continues at the address above */
L_100d9f3c8:;  /* target 0x100d9f3c8 was not a block leader */
    /* control continues at the address above */
L_100d9f3e4:;  /* target 0x100d9f3e4 was not a block leader */
    /* control continues at the address above */
L_100d9f444:;  /* target 0x100d9f444 was not a block leader */
    /* control continues at the address above */
L_100d9f46c:;  /* target 0x100d9f46c was not a block leader */
    /* control continues at the address above */
L_100d9f494:;  /* target 0x100d9f494 was not a block leader */
    /* control continues at the address above */
L_100d9f524:;  /* target 0x100d9f524 was not a block leader */
    /* control continues at the address above */
L_100d9f568:;  /* target 0x100d9f568 was not a block leader */
    /* control continues at the address above */
L_100d9f588:;  /* target 0x100d9f588 was not a block leader */
    /* control continues at the address above */
L_100d9f5ac:;  /* target 0x100d9f5ac was not a block leader */
    /* control continues at the address above */
L_100d9f5d0:;  /* target 0x100d9f5d0 was not a block leader */
    /* control continues at the address above */
L_100d9f5d4:;  /* target 0x100d9f5d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d9f5f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d9f5f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020818b0)) == 0x0)) goto L_100d9f67c;  /* 0x100d9f678 */
    goto L_100da0fcc;  /* 0x100d9f678 */
    *(uint64_t *)(0x101dbcc80) = 0xee98a53;  /* 0x100d9f6bc */
    *(uint64_t *)(0x101dbcc80 + 0x8) = (0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654;  /* 0x100d9f6bc */
    t1 = (0xd9ed4885 & ~ ((0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654)) | (((0xed9ef8a3 & ~ w13) | (w13 & ~ 0xed9ef8a3) ^ 0xd6f5d654) & ~ 0xd9ed4885);  /* 0x100d9f6e0 */
    *(uint64_t *)(0x101dbcc80 + 0x8) = 0xe13b70f7;  /* 0x100d9f6f0 */
    *(uint64_t *)(0x101dbcc80 + 0x10) = t1 ^ 0x623b4f90;  /* 0x100d9f6f0 */
    *(uint64_t *)(0x101dbcc80 + 0x10) = 0xd7bb9f9f;  /* 0x100d9f728 */
    *(uint64_t *)(0x101dbcc80 + 0x18) = ((t1 ^ 0x623b4f90) & 0xfaa6f7c3) | ~ ((t1 ^ 0x623b4f90) | ~ 0x559083c);  /* 0x100d9f728 */
    *(uint64_t *)(0x101dbcc80 + 0x18) = 0x26a1e7e8;  /* 0x100d9f748 */
    *(uint64_t *)(0x101dbcc80 + 0x20) = ((t1 ^ 0x623b4f90) & 0xfaa6f7c3) | ~ ((t1 ^ 0x623b4f90) | ~ 0x559083c) ^ 0x82da5dbd;  /* 0x100d9f748 */
    *(uint64_t *)(0x101dbcc80 + 0x20) = 0xfbfdd8ff;  /* 0x100d9f770 */
    *(uint64_t *)(0x101dbcc80 + 0x28) = (((t1 ^ 0x623b4f90) & 0xfaa6f7c3) | ~ ((t1 ^ 0x623b4f90) | ~ 0x559083c) ^ 0x82da5dbd) ^ 0xe5e31b44;  /* 0x100d9f770 */
    *(uint64_t *)(0x101dbcc80 + 0x28) = 0x6be22838;  /* 0x100d9f790 */
    *(uint64_t *)(0x101dbcc80 + 0x30) = 0x3853b6f1;  /* 0x100d9f790 */
    *(uint64_t *)(0x101dbcc80 + 0x30) = 0x4d43cfd0;  /* 0x100d9f7bc */
    *(uint64_t *)(0x101dbcc80 + 0x38) = 0xfffffffffbeb71f8;  /* 0x100d9f7bc */
    *(uint64_t *)(0x101dbcc80 + 0x38) = 0xac78bf27;  /* 0x100d9f7e8 */
    *(uint64_t *)(0x101dbcc80 + 0x40) = 0xffffffff0d6e5161;  /* 0x100d9f7e8 */
    *(uint64_t *)(0x101dbcc80 + 0x40) = 0x105ec76f;  /* 0x100d9f81c */
    *(uint64_t *)(0x101dbcc80 + 0x48) = 0x3608960f;  /* 0x100d9f81c */
    *(uint64_t *)(0x101dbcc80 + 0x48) = 0xf165b798;  /* 0x100d9f850 */
    *(uint64_t *)(0x101dbcc80 + 0x50) = 0xffffffff3e844487;  /* 0x100d9f850 */
    *(uint64_t *)(0x101dbcc80 + 0x50) = 0xd7c45070;  /* 0x100d9f878 */
    *(uint64_t *)(0x101dbcc80 + 0x58) = 0xedefbfd5;  /* 0x100d9f878 */
    *(uint64_t *)(0x101dbcc80 + 0x58) = 0x36ff2087;  /* 0x100d9f8ac */
    *(uint64_t *)(0x101dbcc80 + 0x60) = 0xdabf4d1a;  /* 0x100d9f8ac */
    *(uint64_t *)(0x101dbcc80 + 0x60) = 0x9a879fa0;  /* 0x100d9f8d4 */
    *(uint64_t *)(0x101dbcc80 + 0x68) = 0xffe71bf6;  /* 0x100d9f8d4 */
    *(uint64_t *)(0x101dbcc80 + 0x68) = 0x7bbcef57;  /* 0x100d9f8fc */
    *(uint64_t *)(0x101dbcc80 + 0x70) = 0x605c03a7;  /* 0x100d9f8fc */
    *(uint64_t *)(0x101dbcc80 + 0x70) = 0x5d1d08bf;  /* 0x100d9f924 */
    *(uint64_t *)(0x101dbcc80 + 0x78) = 0xe7e3df7e;  /* 0x100d9f924 */
    *(uint64_t *)(0x101dbcc80 + 0x78) = 0xbc267848;  /* 0x100d9f944 */
    *(uint64_t *)(0x101dbcc80 + 0x80) = 0x7a4a9729;  /* 0x100d9f944 */
    *(uint64_t *)(0x101dbcc80 + 0x80) = 0x32ff8eff;  /* 0x100d9f974 */
    *(uint64_t *)(0x101dbcc80 + 0x88) = 0xefe77bfc;  /* 0x100d9f974 */
    *(uint64_t *)(0x101dbcc80 + 0x88) = 0xc186fe29;  /* 0x100d9f99c */
    *(uint64_t *)(0x101dbcc80 + 0x90) = 0xffe79bfd;  /* 0x100d9f99c */
    *(uint64_t *)(0x101dbcc80 + 0x90) = 0xe72719c1;  /* 0x100d9f9bc */
    *(uint64_t *)(0x101dbcc80 + 0x98) = 0xfec7e4b4;  /* 0x100d9f9bc */
    *(uint64_t *)(0x101dbcc80 + 0x98) = 0x61c6936;  /* 0x100d9f9f0 */
    *(uint64_t *)(0x101dbcc80 + 0xa0) = 0x7c4231cc;  /* 0x100d9f9f0 */
    *(uint64_t *)(0x101dbcc80 + 0xa0) = 0xaa64d611;  /* 0x100d9fa2c */
    *(uint64_t *)(0x101dbcc80 + 0xa8) = 0x978cb9ec;  /* 0x100d9fa2c */
    *(uint64_t *)(0x101dbcc80 + 0xa8) = 0x4b5fa6e6;  /* 0x100d9fa54 */
    *(uint64_t *)(0x101dbcc80 + 0xb0) = 0x776253c6;  /* 0x100d9fa54 */
    *(uint64_t *)(0x101dbcc80 + 0xb0) = 0xeffef7af;  /* 0x100d9fa7c */
    *(uint64_t *)(0x101dbcc80 + 0xb8) = 0x57835259;  /* 0x100d9fa7c */
    *(uint64_t *)(0x101dbcc80 + 0xb8) = 0x8cc531f9;  /* 0x100d9faa4 */
    *(uint64_t *)(0x101dbcc80 + 0xc0) = 0x42c595da;  /* 0x100d9faa4 */
    *(uint64_t *)(0x101dbcc80 + 0xc0) = 0x30e349b1;  /* 0x100d9fad8 */
    *(uint64_t *)(0x101dbcc80 + 0xc8) = 0x117d8add;  /* 0x100d9fad8 */
    *(uint64_t *)(0x101dbcc80 + 0xc8) = 0xd1d83946;  /* 0x100d9fb00 */
    *(uint64_t *)(0x101dbcc80 + 0xd0) = 0xbe7536a8;  /* 0x100d9fb00 */
    *(uint64_t *)(0x101dbcc80 + 0xd0) = 0xf779deae;  /* 0x100d9fb28 */
    *(uint64_t *)(0x101dbcc80 + 0xd8) = 0xfeff2ff2;  /* 0x100d9fb28 */
    *(uint64_t *)(0x101dbcc80 + 0xd8) = 0x1642ae59;  /* 0x100d9fb50 */
    *(uint64_t *)(0x101dbcc80 + 0xe0) = 0x5ae91bf3;  /* 0x100d9fb50 */
    *(uint64_t *)(0x101dbcc80 + 0xe0) = 0xba3a117e;  /* 0x100d9fb70 */
    *(uint64_t *)(0x101dbcc80 + 0xe8) = 0x2ecbc702;  /* 0x100d9fb70 */
    *(uint64_t *)(0x101dbcc80 + 0xe8) = 0x5b016189;  /* 0x100d9fb90 */
    *(uint64_t *)(0x101dbcc80 + 0xf0) = 0x34fdb0b7;  /* 0x100d9fb90 */
    *(uint64_t *)(0x101dbcc80 + 0xf0) = 0xffffffff825f799e;  /* 0x100d9fbbc */
    *(uint64_t *)(0x101dbcc80 + 0xf8) = 0xecb8a6e3;  /* 0x100d9fbbc */
    *(uint64_t *)(0x101dbcc80 + 0xf8) = 0x9c9bf696;  /* 0x100d9fbdc */
    *(uint64_t *)(0x101dbcc80 + 0x100) = 0x52e56795;  /* 0x100d9fbdc */
    *(uint64_t *)(0x101dbcc80 + 0x100) = 0x417b1dbc;  /* 0x100d9fbf8 */
    *(uint64_t *)(0x101dbcc80 + 0x104) = 0xb3109ebf;  /* 0x100d9fc20 */
    *(uint64_t *)(0x101dbcc80 + 0x108) = 0xa0406d4b;  /* 0x100d9fc3c */
    *(uint64_t *)(0x101dbcc80 + 0x10c) = 0x522bee48;  /* 0x100d9fc50 */
    *(uint64_t *)(0x101dbcc80 + 0x110) = 0x86e18aa3;  /* 0x100d9fc64 */
    *(uint64_t *)(0x101dbcc80 + 0x114) = 0x748a09a0;  /* 0x100d9fc80 */
    *(uint64_t *)(0x101dbcc80 + 0x118) = 0x67dafa54;  /* 0x100d9fc94 */
    *(uint64_t *)(0x101dbcc80 + 0x11c) = 0x95b17957;  /* 0x100d9fca8 */
    *(uint64_t *)(0x101dbcc80 + 0x120) = 0xcfbffdfb;  /* 0x100d9fcc4 */
    *(uint64_t *)(0x101dbcc80 + 0x124) = 0xffffffff18624093;  /* 0x100d9fcec */
    *(uint64_t *)(0x101dbcc80 + 0x128) = 0x6abdbfb6;  /* 0x100d9fd08 */
    *(uint64_t *)(0x101dbcc80 + 0x12c) = 0xfbf6bfbf;  /* 0x100d9fd24 */
    *(uint64_t *)(0x101dbcc80 + 0x130) = 0xc38d26c;  /* 0x100d9fd38 */
    *(uint64_t *)(0x101dbcc80 + 0x134) = 0xfe53516f;  /* 0x100d9fd4c */
    *(uint64_t *)(0x101dbcc80 + 0x138) = 0xed03a29b;  /* 0x100d9fd68 */
    *(uint64_t *)(0x101dbcc80 + 0x13c) = 0xffffffffe097de67;  /* 0x100d9fd88 */
    *(uint64_t *)(0x101dbcc80 + 0x140) = 0x713fded3;  /* 0x100d9fda4 */
    *(uint64_t *)(0x101dbcc80 + 0x144) = 0xffffffff5cb1a62f;  /* 0x100d9fdc4 */
    *(uint64_t *)(0x101dbcc80 + 0x148) = 0xb01eaa24;  /* 0x100d9fdd8 */
    *(uint64_t *)(0x101dbcc80 + 0x14c) = 0x42752927;  /* 0x100d9fdec */
    *(uint64_t *)(0x101dbcc80 + 0x150) = 0x96bf4dcc;  /* 0x100d9fe10 */
    *(uint64_t *)(0x101dbcc80 + 0x154) = 0x64d4cecf;  /* 0x100d9fe24 */
    *(uint64_t *)(0x101dbcc80 + 0x158) = 0x77ce3dbb;  /* 0x100d9fe40 */
    *(uint64_t *)(0x101dbcc80 + 0x15c) = 0x85efbe38;  /* 0x100d9fe64 */
    *(uint64_t *)(0x101dbcc80 + 0x160) = 0xfbfef65f;  /* 0x100d9fe80 */
    *(uint64_t *)(0x101dbcc80 + 0x164) = 0x7fbf895f;  /* 0x100d9fe9c */
    *(uint64_t *)(0x101dbcc80 + 0x168) = 0x35af5e82;  /* 0x100d9fec0 */
    *(uint64_t *)(0x101dbcc80 + 0x16c) = 0xc8ac71e8;  /* 0x100d9fedc */
    *(uint64_t *)(0x101dbcc80 + 0x170) = 0xfe6ef5d7;  /* 0x100d9fef8 */
    *(uint64_t *)(0x101dbcc80 + 0x174) = 0xee0d9600;  /* 0x100d9ff0c */
    *(uint64_t *)(0x101dbcc80 + 0x178) = 0xfd5d65f4;  /* 0x100d9ff20 */
    *(uint64_t *)(0x101dbcc80 + 0x17c) = 0xf36e6f7;  /* 0x100d9ff48 */
    *(uint64_t *)(0x101dbcc80 + 0x180) = 0x61c69362;  /* 0x100d9ff64 */
    *(uint64_t *)(0x101dbcc80 + 0x184) = 0xb3edbdeb;  /* 0x100d9ff80 */
    *(uint64_t *)(0x101dbcc80 + 0x188) = 0x80fde395;  /* 0x100d9ff94 */
    *(uint64_t *)(0x101dbcc80 + 0x18c) = 0x72966096;  /* 0x100d9ffb0 */
    *(uint64_t *)(0x101dbcc80 + 0x190) = 0xb67cb4fd;  /* 0x100d9ffcc */
    *(uint64_t *)(0x101dbcc80 + 0x194) = 0x5437877e;  /* 0x100d9ffe0 */
    *(uint64_t *)(0x101dbcc80 + 0x198) = 0x4767748a;  /* 0x100da0008 */
    *(uint64_t *)(0x101dbcc80 + 0x19c) = 0xb50cf789;  /* 0x100da001c */
    *(uint64_t *)(0x101dbcc80 + 0x1a0) = 0xeb1fcbad;  /* 0x100da0038 */
    *(uint64_t *)(0x101dbcc80 + 0x1a4) = 0xdffd7aef;  /* 0x100da0054 */
    *(uint64_t *)(0x101dbcc80 + 0x1a8) = 0xa24bb5a;  /* 0x100da0068 */
    *(uint64_t *)(0x101dbcc80 + 0x1ac) = 0xf84f3859;  /* 0x100da007c */
    *(uint64_t *)(0x101dbcc80 + 0x1b0) = 0x2c855cb2;  /* 0x100da0090 */
    *(uint64_t *)(0x101dbcc80 + 0x1b4) = 0xdeeedfb1;  /* 0x100da00a4 */
    *(uint64_t *)(0x101dbcc80 + 0x1b8) = 0xcdbe2c45;  /* 0x100da00b8 */
    *(uint64_t *)(0x101dbcc80 + 0x1bc) = 0x3fd5af46;  /* 0x100da00dc */
    *(uint64_t *)(0x101dbcc80 + 0x1c0) = 0x7198540d;  /* 0x100da0104 */
    *(uint64_t *)(0x101dbcc80 + 0x1c4) = 0x83f3d70e;  /* 0x100da0118 */
    *(uint64_t *)(0x101dbcc80 + 0x1c8) = 0x90a324fa;  /* 0x100da012c */
    *(uint64_t *)(0x101dbcc80 + 0x1cc) = 0x62c8a7f9;  /* 0x100da0140 */
    *(uint64_t *)(0x101dbcc80 + 0x1d0) = 0xb602c312;  /* 0x100da0164 */
    *(uint64_t *)(0x101dbcc80 + 0x1d4) = 0x44694011;  /* 0x100da018c */
    *(uint64_t *)(0x101dbcc80 + 0x1d8) = 0x5739b3e5;  /* 0x100da01a0 */
    *(uint64_t *)(0x101dbcc80 + 0x1dc) = 0xa55230e6;  /* 0x100da01c8 */
    *(uint64_t *)(0x101dbcc80 + 0x1e0) = 0xfb410cc2;  /* 0x100da01ec */
    *(uint64_t *)(0x101dbcc80 + 0x1e4) = 0xfffffffff6d5703e;  /* 0x100da020c */
    *(uint64_t *)(0x101dbcc80 + 0x1e8) = 0xda7e7df7;  /* 0x100da0228 */
    *(uint64_t *)(0x101dbcc80 + 0x1ec) = 0xfa57ff77;  /* 0x100da0244 */
    *(uint64_t *)(0x101dbcc80 + 0x1f0) = 0x640ffda7;  /* 0x100da0268 */
    *(uint64_t *)(0x101dbcc80 + 0x1f4) = 0xceb018de;  /* 0x100da027c */
    *(uint64_t *)(0x101dbcc80 + 0x1f8) = 0xdde0eb2a;  /* 0x100da0290 */
    *(uint64_t *)(0x101dbcc80 + 0x1fc) = 0x2f8b6829;  /* 0x100da02a4 */
    *(uint64_t *)(0x101dbcc80 + 0x200) = 0x82f63b78;  /* 0x100da02b8 */
    *(uint64_t *)(0x101dbcc80 + 0x204) = 0x709db87b;  /* 0x100da02d4 */
    *(uint64_t *)(0x101dbcc80 + 0x208) = 0x63cd4b8f;  /* 0x100da02e8 */
    *(uint64_t *)(0x101dbcc80 + 0x20c) = 0xbbb7edcd;  /* 0x100da0304 */
    *(uint64_t *)(0x101dbcc80 + 0x210) = 0x456cac67;  /* 0x100da0318 */
    *(uint64_t *)(0x101dbcc80 + 0x214) = 0xb7072f64;  /* 0x100da0340 */
    *(uint64_t *)(0x101dbcc80 + 0x218) = 0xa457dc90;  /* 0x100da0354 */
    *(uint64_t *)(0x101dbcc80 + 0x21c) = 0x563c5f93;  /* 0x100da0368 */
    *(uint64_t *)(0x101dbcc80 + 0x220) = 0xd82f67f7;  /* 0x100da0384 */
    *(uint64_t *)(0x101dbcc80 + 0x224) = 0xfa44e0b4;  /* 0x100da03a0 */
    *(uint64_t *)(0x101dbcc80 + 0x228) = 0xe9141340;  /* 0x100da03bc */
    *(uint64_t *)(0x101dbcc80 + 0x22c) = 0x1b7f9043;  /* 0x100da03d0 */
    *(uint64_t *)(0x101dbcc80 + 0x230) = 0xcfb5f4a8;  /* 0x100da03ec */
    *(uint64_t *)(0x101dbcc80 + 0x234) = 0x3dde77ab;  /* 0x100da0400 */
    *(uint64_t *)(0x101dbcc80 + 0x238) = 0x2e8e845f;  /* 0x100da0414 */
    *(uint64_t *)(0x101dbcc80 + 0x23c) = 0xdce5075c;  /* 0x100da0438 */
    *(uint64_t *)(0x101dbcc80 + 0x240) = 0x92a8fc17;  /* 0x100da044c */
    *(uint64_t *)(0x101dbcc80 + 0x244) = 0x60c37f14;  /* 0x100da0460 */
    *(uint64_t *)(0x101dbcc80 + 0x248) = 0xf79faefa;  /* 0x100da047c */
    *(uint64_t *)(0x101dbcc80 + 0x24c) = 0x81f80fe3;  /* 0x100da0498 */
    *(uint64_t *)(0x101dbcc80 + 0x250) = 0xffffffffaacd94f7;  /* 0x100da04b8 */
    *(uint64_t *)(0x101dbcc80 + 0x254) = 0xa759e80b;  /* 0x100da04cc */
    *(uint64_t *)(0x101dbcc80 + 0x258) = 0xb4091bff;  /* 0x100da04e0 */
    *(uint64_t *)(0x101dbcc80 + 0x25c) = 0x466298fc;  /* 0x100da04f4 */
    *(uint64_t *)(0x101dbcc80 + 0x260) = 0x7afbe5d8;  /* 0x100da0510 */
    *(uint64_t *)(0x101dbcc80 + 0x264) = 0xea1a27db;  /* 0x100da0524 */
    *(uint64_t *)(0x101dbcc80 + 0x268) = 0xf94ad42f;  /* 0x100da0538 */
    *(uint64_t *)(0x101dbcc80 + 0x26c) = 0xb21572c;  /* 0x100da054c */
    *(uint64_t *)(0x101dbcc80 + 0x270) = 0xdfeb33c7;  /* 0x100da0574 */
    *(uint64_t *)(0x101dbcc80 + 0x274) = 0x2d9191f6;  /* 0x100da0584 */
    *(uint64_t *)(0x101dbcc80 + 0x278) = 0x7ff7f7f0;  /* 0x100da05a0 */
    *(uint64_t *)(0x101dbcc80 + 0x27c) = 0xccbbc033;  /* 0x100da05c4 */
    *(uint64_t *)(0x101dbcc80 + 0x280) = 0xa24bb5a6;  /* 0x100da05d8 */
    *(uint64_t *)(0x101dbcc80 + 0x284) = 0x502036a5;  /* 0x100da05ec */
    *(uint64_t *)(0x101dbcc80 + 0x288) = 0x4370c551;  /* 0x100da0608 */
    *(uint64_t *)(0x101dbcc80 + 0x28c) = 0xb11b4652;  /* 0x100da0630 */
    *(uint64_t *)(0x101dbcc80 + 0x290) = 0xe5f3ebbf;  /* 0x100da064c */
    *(uint64_t *)(0x101dbcc80 + 0x294) = 0x97baa1ba;  /* 0x100da0660 */
    *(uint64_t *)(0x101dbcc80 + 0x298) = 0xffffffff7b15adb1;  /* 0x100da0680 */
    *(uint64_t *)(0x101dbcc80 + 0x29c) = 0x7681d14d;  /* 0x100da0694 */
    *(uint64_t *)(0x101dbcc80 + 0x2a0) = 0x2892ed69;  /* 0x100da06b0 */
    *(uint64_t *)(0x101dbcc80 + 0x2a4) = 0xdaf96e6a;  /* 0x100da06c4 */
    *(uint64_t *)(0x101dbcc80 + 0x2a8) = 0xc9a99d9e;  /* 0x100da06d8 */
    *(uint64_t *)(0x101dbcc80 + 0x2ac) = 0x3bc21e9d;  /* 0x100da06f4 */
    *(uint64_t *)(0x101dbcc80 + 0x2b0) = 0xff49fbff;  /* 0x100da0710 */
    *(uint64_t *)(0x101dbcc80 + 0x2b4) = 0x1d63f975;  /* 0x100da0724 */
    *(uint64_t *)(0x101dbcc80 + 0x2b8) = 0xfffffffff1ccf57e;  /* 0x100da0744 */
    *(uint64_t *)(0x101dbcc80 + 0x2bc) = 0xfc588982;  /* 0x100da0758 */
    *(uint64_t *)(0x101dbcc80 + 0x2c0) = 0xb21572c9;  /* 0x100da076c */
    *(uint64_t *)(0x101dbcc80 + 0x2c4) = 0x407ef1ca;  /* 0x100da0790 */
    *(uint64_t *)(0x101dbcc80 + 0x2c8) = 0x532e023e;  /* 0x100da07b4 */
    *(uint64_t *)(0x101dbcc80 + 0x2cc) = 0xa145813d;  /* 0x100da07d8 */
    *(uint64_t *)(0x101dbcc80 + 0x2d0) = 0xffafe5f7;  /* 0x100da07f4 */
    *(uint64_t *)(0x101dbcc80 + 0x2d4) = 0x87e466d5;  /* 0x100da0808 */
    *(uint64_t *)(0x101dbcc80 + 0x2d8) = 0xbf5dc755;  /* 0x100da082c */
    *(uint64_t *)(0x101dbcc80 + 0x2dc) = 0x66df1622;  /* 0x100da0840 */
    *(uint64_t *)(0x101dbcc80 + 0x2e0) = 0x38cc2a06;  /* 0x100da0854 */
    *(uint64_t *)(0x101dbcc80 + 0x2e4) = 0xcaa7a905;  /* 0x100da0868 */
    *(uint64_t *)(0x101dbcc80 + 0x2e8) = 0xd9f75af1;  /* 0x100da087c */
    *(uint64_t *)(0x101dbcc80 + 0x2ec) = 0x2b9cd9f2;  /* 0x100da08a0 */
    *(uint64_t *)(0x101dbcc80 + 0x2f0) = 0xff56bd19;  /* 0x100da08b4 */
    *(uint64_t *)(0x101dbcc80 + 0x2f4) = 0xd3d3e1a;  /* 0x100da08dc */
    *(uint64_t *)(0x101dbcc80 + 0x2f8) = 0xfe4bfd85;  /* 0x100da0900 */
    *(uint64_t *)(0x101dbcc80 + 0x2fc) = 0xec064eed;  /* 0x100da0928 */
    *(uint64_t *)(0x101dbcc80 + 0x300) = 0xcbefaed5;  /* 0x100da0944 */
    *(uint64_t *)(0x101dbcc80 + 0x304) = 0x77ffbfdf;  /* 0x100da0960 */
    *(uint64_t *)(0x101dbcc80 + 0x308) = 0x22b65633;  /* 0x100da0974 */
    *(uint64_t *)(0x101dbcc80 + 0x30c) = 0xf5c49b86;  /* 0x100da0994 */
    *(uint64_t *)(0x101dbcc80 + 0x310) = 0x417b1db;  /* 0x100da09bc */
    *(uint64_t *)(0x101dbcc80 + 0x314) = 0xf67c32d8;  /* 0x100da09d0 */
    *(uint64_t *)(0x101dbcc80 + 0x318) = 0xff6ec13e;  /* 0x100da09ec */
    *(uint64_t *)(0x101dbcc80 + 0x31c) = 0x77e7537f;  /* 0x100da0a08 */
    *(uint64_t *)(0x101dbcc80 + 0x320) = 0x49547e0b;  /* 0x100da0a24 */
    *(uint64_t *)(0x101dbcc80 + 0x324) = 0xfb7ffd59;  /* 0x100da0a40 */
    *(uint64_t *)(0x101dbcc80 + 0x328) = 0xa86f0efc;  /* 0x100da0a54 */
    *(uint64_t *)(0x101dbcc80 + 0x32c) = 0x5a048dff;  /* 0x100da0a68 */
    *(uint64_t *)(0x101dbcc80 + 0x330) = 0x8ecee914;  /* 0x100da0a7c */
    *(uint64_t *)(0x101dbcc80 + 0x334) = 0x7ca56a17;  /* 0x100da0aa4 */
    *(uint64_t *)(0x101dbcc80 + 0x338) = 0x6ff599e3;  /* 0x100da0ab8 */
    *(uint64_t *)(0x101dbcc80 + 0x33c) = 0x9d9e1ae0;  /* 0x100da0ad4 */
    *(uint64_t *)(0x101dbcc80 + 0x340) = 0xd3d3e1ab;  /* 0x100da0ae8 */
    *(uint64_t *)(0x101dbcc80 + 0x344) = 0x21b862a8;  /* 0x100da0afc */
    *(uint64_t *)(0x101dbcc80 + 0x348) = 0x32e8915c;  /* 0x100da0b10 */
    *(uint64_t *)(0x101dbcc80 + 0x34c) = 0xc083125f;  /* 0x100da0b24 */
    *(uint64_t *)(0x101dbcc80 + 0x350) = 0x144976b4;  /* 0x100da0b38 */
    *(uint64_t *)(0x101dbcc80 + 0x354) = 0xe622f5b7;  /* 0x100da0b54 */
    *(uint64_t *)(0x101dbcc80 + 0x358) = 0xfd76165b;  /* 0x100da0b70 */
    *(uint64_t *)(0x101dbcc80 + 0x35c) = 0x7198540;  /* 0x100da0b8c */
    *(uint64_t *)(0x101dbcc80 + 0x360) = 0x590ab964;  /* 0x100da0ba0 */
    *(uint64_t *)(0x101dbcc80 + 0x364) = 0xab613a67;  /* 0x100da0bc8 */
    *(uint64_t *)(0x101dbcc80 + 0x368) = 0x3927982e;  /* 0x100da0bec */
    *(uint64_t *)(0x101dbcc80 + 0x36c) = 0xfedeefda;  /* 0x100da0c08 */
    *(uint64_t *)(0x101dbcc80 + 0x370) = 0xdffa2e7b;  /* 0x100da0c24 */
    *(uint64_t *)(0x101dbcc80 + 0x374) = 0x6cfbad78;  /* 0x100da0c4c */
    *(uint64_t *)(0x101dbcc80 + 0x378) = 0x7fab5e8c;  /* 0x100da0c60 */
    *(uint64_t *)(0x101dbcc80 + 0x37c) = 0x8dc0dd8f;  /* 0x100da0c74 */
    *(uint64_t *)(0x101dbcc80 + 0x380) = 0xe330a81a;  /* 0x100da0c90 */
    *(uint64_t *)(0x101dbcc80 + 0x384) = 0x1ddb2bfb;  /* 0x100da0cac */
    *(uint64_t *)(0x101dbcc80 + 0x388) = 0x20bd8ed;  /* 0x100da0cc0 */
    *(uint64_t *)(0x101dbcc80 + 0x38c) = 0xf0605bee;  /* 0x100da0cd4 */
    *(uint64_t *)(0x101dbcc80 + 0x390) = 0x24aa3f05;  /* 0x100da0cf0 */
    *(uint64_t *)(0x101dbcc80 + 0x394) = 0xffffffff293e43f9;  /* 0x100da0d10 */
    *(uint64_t *)(0x101dbcc80 + 0x398) = 0xc5914ff2;  /* 0x100da0d24 */
    *(uint64_t *)(0x101dbcc80 + 0x39c) = 0x37faccf1;  /* 0x100da0d48 */
    *(uint64_t *)(0x101dbcc80 + 0x3a0) = 0x7feffcdf;  /* 0x100da0d64 */
    *(uint64_t *)(0x101dbcc80 + 0x3a4) = 0x9b8273d6;  /* 0x100da0d80 */
    *(uint64_t *)(0x101dbcc80 + 0x3a8) = 0x88d28022;  /* 0x100da0da4 */
    *(uint64_t *)(0x101dbcc80 + 0x3ac) = 0xffffffff8546fcde;  /* 0x100da0dc4 */
    *(uint64_t *)(0x101dbcc80 + 0x3b0) = 0xae7367ca;  /* 0x100da0dd8 */
    *(uint64_t *)(0x101dbcc80 + 0x3b4) = 0x5c18e4c9;  /* 0x100da0dec */
    *(uint64_t *)(0x101dbcc80 + 0x3b8) = 0x4f48173d;  /* 0x100da0e08 */
    *(uint64_t *)(0x101dbcc80 + 0x3bc) = 0xbd23943e;  /* 0x100da0e1c */
    *(uint64_t *)(0x101dbcc80 + 0x3c0) = 0xf36f7ff5;  /* 0x100da0e38 */
    *(uint64_t *)(0x101dbcc80 + 0x3c4) = 0xd12deff7;  /* 0x100da0e54 */
    *(uint64_t *)(0x101dbcc80 + 0x3c8) = 0x12551f82;  /* 0x100da0e68 */
    *(uint64_t *)(0x101dbcc80 + 0x3cc) = 0xe03e9c81;  /* 0x100da0e8c */
    *(uint64_t *)(0x101dbcc80 + 0x3d0) = 0x34f4f86a;  /* 0x100da0ea0 */
    *(uint64_t *)(0x101dbcc80 + 0x3d4) = 0xffffffff39608496;  /* 0x100da0ec0 */
    *(uint64_t *)(0x101dbcc80 + 0x3d8) = 0xddffbbdf;  /* 0x100da0edc */
    *(uint64_t *)(0x101dbcc80 + 0x3dc) = 0x27a40b9e;  /* 0x100da0ef0 */
    *(uint64_t *)(0x101dbcc80 + 0x3e0) = 0x79b737ba;  /* 0x100da0f0c */
    *(uint64_t *)(0x101dbcc80 + 0x3e4) = 0x8bdcb4b9;  /* 0x100da0f20 */
    *(uint64_t *)(0x101dbcc80 + 0x3e8) = 0xffffffff6773b8b2;  /* 0x100da0f40 */
    *(uint64_t *)(0x101dbcc80 + 0x3ec) = 0x6ae7c44e;  /* 0x100da0f68 */
    *(uint64_t *)(0x101dbcc80 + 0x3f0) = 0xef697549;  /* 0x100da0f8c */
    *(uint64_t *)(0x101dbcc80 + 0x3f4) = 0x4c4623a6;  /* 0x100da0fa0 */
    *(uint64_t *)(0x101dbcc80 + 0x3f8) = 0x5f16d052;  /* 0x100da0fbc */
    *(uint64_t *)(0x101dbcc80 + 0x3fc) = 0xad7d5351;  /* 0x100da0fc8 */
    *(uint64_t *)(0x1020818b0) = 0x1;  /* 0x100da0fd0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x108)) < 0x1)) goto L_100da1088;  /* 0x100da0ff8 */
    /* 0x100da1014: fsub v0.2s, v1.2s, v0.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a1);  /* 0x100da1018 */
L_100da1020:;
    t2 = (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) | (*(uint32_t *)(a1)) & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)) ^ (*(uint32_t *)(a1));  /* 0x100da1028 */
    t3 = *(uint32_t *)((0x101dbcc80) + ((t2 + (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x0)))) - (t2 & (*(uint8_t *)((((uint64_t)ax_frame) + 0x0) + (0x0))))));  /* 0x100da103c */
    t4 = (t3 + (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4))) - (t3 & (*(uint32_t *)((*(uint64_t *)(a0 + 0x110)) + (*(int32_t *)(a0 + 0x108)) + -0x4)));  /* 0x100da1048 */
    /* decoy store removed: slot never read */
    if ((0x0 == (*(uint32_t *)(a1)))) goto L_100da1070;  /* 0x100da1064 */
    goto L_100da1020;  /* 0x100da106c */
L_100da1070:;
    return (uint64_t)((*(uint32_t *)(a1)) ^ t4) + t4;  /* 0x100da1084 */
    t5 = sub_101849df4(((*(uint32_t *)(a1)) ^ t4) + t4, a1, a2, a3, a4, a5);  /* 0x100da1088 */
L_100d9f67c:;  /* target 0x100d9f67c was not a block leader */
    /* control continues at the address above */
L_100da0fcc:;  /* target 0x100da0fcc was not a block leader */
    /* control continues at the address above */
L_100da1088:;  /* target 0x100da1088 was not a block leader */
    /* control continues at the address above */
}