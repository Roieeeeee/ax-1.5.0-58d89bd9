/* helpers around 0x100d60000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d62228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62228 */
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
    if (((*(uint32_t *)(0x10208142c)) == 0x0)) {
        *(uint64_t *)(0x10208142c) = 0x1;  /* 0x100d622a8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a1 + 0x20)) == 0x1)) goto L_100d62378;  /* 0x100d622c8 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a1 + 0x20)) < (*(uint32_t *)(a0 + 0xa0)))) goto L_100d622ec;  /* 0x100d622e8 */
        goto L_100d6238c;  /* 0x100d622e8 */
        goto L_100d62380;  /* 0x100d622f4 */
    }
    *(uint8_t *)(0x101d958ba) = 0x3333334e;  /* 0x100d62310 */
    *(uint8_t *)(0x101d958ba + 0x1) = 0x2f;  /* 0x100d62328 */
    *(uint8_t *)(0x101d958ba + 0x2) = 0xffffff41;  /* 0x100d62334 */
    *(uint8_t *)(0x101d958ba + 0x3) = 0x62;  /* 0x100d6234c */
    *(uint64_t *)(*(int32_t *)(a1 + 0x20)) = 0x1;  /* 0x100d62354 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x20)) == 0x1)) goto L_100d62378;  /* 0x100d62374 */
    goto L_100d622cc;  /* 0x100d62374 */
L_100d62380:;
    return (uint64_t)0x101d958ba;  /* 0x100d62388 */
    t1 = sub_101815d20(0x101d958ba, a1, a2, a3, a4, a5);  /* 0x100d6238c */
L_100d622cc:;  /* target 0x100d622cc was not a block leader */
    /* control continues at the address above */
L_100d622ec:;  /* target 0x100d622ec was not a block leader */
    /* control continues at the address above */
L_100d62378:;  /* target 0x100d62378 was not a block leader */
    /* control continues at the address above */
L_100d6238c:;  /* target 0x100d6238c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d62390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62390 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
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
    if ((a1 == 0x0)) {
    L_100d6246c:;
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x8)) > 0x0)) goto L_100d62500;  /* 0x100d62488 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) == a1)) goto L_100d625e8;  /* 0x100d624a8 */
L_100d624ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == a1)) goto L_100d6260c;  /* 0x100d624c8 */
L_100d624cc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x24)) == a1)) {
        goto L_100d624f0;  /* 0x100d624e8 */
    }
    *(uint64_t *)(a0 + 0x24) = 0;  /* 0x100d624ec */
L_100d624f0:;
    return (uint64_t)a0;  /* 0x100d624fc */
L_100d62500:;
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5348, ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)))) + (((*(uint32_t *)(0x0)) == a1 ? 1 : 0)));  /* 0x100d62524 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6252c */
    return 0;  /* 0x100d6252c */
L_100d62530:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db5348, ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0))) + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x100d6254c */
    return 0;  /* 0x100d6254c */
L_100d62550:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5348, ((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0)))) + (((*(uint32_t *)(0x2c)) == a1 ? 1 : 0)));  /* 0x100d6256c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d62574 */
    return 0;  /* 0x100d62574 */
L_100d62578:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5318, 0x1));  /* table 101db5318, 64 entries */  /* 0x100d62590 */
    return 0;  /* 0x100d62590 */
L_100d62594:;
    _memmove(0x2c, 0x58, 0x2c51b2508c);  /* 0x100d625a8 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x8) + 0x18f6e9ee6;  /* 0x100d625c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d625e4 */
    return 0;  /* 0x100d625e4 */
L_100d625e8:;
    *(uint64_t *)(a0 + 0x28) = 0;  /* 0x100d625e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(a0 + 0x20)) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d62608 */
    return 0;  /* 0x100d62608 */
L_100d6260c:;
    *(uint64_t *)(a0 + 0x20) = 0;  /* 0x100d6260c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (((*(uint32_t *)(a0 + 0x24)) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6262c */
    return 0;  /* 0x100d6262c */
L_100d62630:;
    t3 = sub_10181647c(0, 0x58, 0x2c51b2508c, a3, a4, a5);  /* 0x100d62630 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x58 + 0x4)) == 0x200000)) {
    L_100d626a0:;
        return (uint64_t)t3;  /* 0x100d626a4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (((*(uint32_t *)(0x58 + 0x4)) == 0x101 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d626c4 */
    return 0;  /* 0x100d626c4 */
L_100d626c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (((*(uint32_t *)(t3 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d626e8 */
    return 0;  /* 0x100d626e8 */
L_100d626ec:;
    *(uint64_t *)(t3 + 0x24) = *(uint32_t *)(0x58);  /* 0x100d626ec */
    goto L_100d626a0;  /* 0x100d626f0 */
L_100d626f4:;
    *(uint8_t *)(0x58 + 0x28) = 0x1;  /* 0x100d626f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((*(uint32_t *)(t3 + 0x28)) == (*(uint32_t *)(0x58)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6271c */
    return 0;  /* 0x100d6271c */
L_100d62720:;
    *(uint64_t *)(0x58 + 0x8) = -1;  /* 0x100d62724 */
    *(uint64_t *)(t3 + 0x20) = 0;  /* 0x100d62728 */
    goto L_100d626a0;  /* 0x100d6272c */
}

uint64_t sub_100d62730(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62730 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x100000)) {
        goto L_100d6278c;  /* 0x100d62768 */
    }
    t1 = sub_100d62790(a0, a1, 0x0, a3, a4, a5);  /* 0x100d62774 */
    *(uint64_t *)(a0 + 0x24) = t1;  /* 0x100d62778 */
    return (uint64_t)t1;  /* 0x100d62788 */
L_100d6278c:;
    t2 = sub_1018168e0(t1, a1, 0x0, a3, a4, a5);  /* 0x100d6278c */
}

uint64_t sub_100d62790(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62790 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
        goto L_100d62878;  /* 0x100d627ec */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x18)) | 0xffefffff) == 0x1)) {
    L_100d62818:;
        t1 = sub_100d8078c(a1, 0x0, 0x0, a3, a4, a5);  /* 0x100d62824 */
        t2 = sub_100da40a8(t1, 0x0, 0x0, a3, a4, a5);  /* 0x100d6282c */
        return (uint64_t)t1;  /* 0x100d62840 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d62870:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d62870 */
    }
    { /* branch to 0x100d9c6f0 outside this function */ }  /* 0x100d62874 */
L_100d62878:;
    t3 = sub_101817024(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), 0x0, 0x0, a3, a4, a5);  /* 0x100d62878 */
}

uint64_t sub_100d6287c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6287c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) {
    L_100d628bc:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x78)) == 0x0)) {
            goto L_100d628f8;  /* 0x100d628d8 */
        }
        *(uint64_t *)(a0 + 0x78) = *(uint32_t *)(a1);  /* 0x100d628e0 */
        *(uint16_t *)(a0 + 0x7c) = a2;  /* 0x100d628e4 */
        return (uint64_t)a0;  /* 0x100d628f0 */
    }
    t1 = sub_101817c04(a0, a1, a2, a3, a4, a5);  /* 0x100d628f4 */
L_100d628f8:;
    t2 = sub_101817588(t1, a1, a2, a3, a4, a5);  /* 0x100d628f8 */
}

uint64_t sub_100d628fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d628fc */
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
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0)) {
        goto L_100d62bfc;  /* 0x100d629d8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x1)) goto L_100d62bf0;  /* 0x100d629f8 */
L_100d629fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) == 0xc0)) {
    L_100d62a20:;
        /* 0x100d62a20: movi d2, #0000000000000000 */
        goto L_100d62a2c;  /* 0x100d62a24 */
    }
L_100d62a2c:;
    /* 0x100d62a2c: fsub s1, s1, s2 */
    /* 0x100d62a34: fadd s2, s1, s2 */
    /* 0x100d62a38: fcmp s2, s0 */
    /* 0x100d62a54: smaddl x14, w12, w14, x11 */
    /* 0x100d62a58: ccmp x14, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) <= a1)) goto L_100d62c00;  /* 0x100d62a70 */
L_100d62a74:;
    /* 0x100d62a94: ccmp w12, w13, #4, ge */
    t1 = (((a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000) > (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x100d62a98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5428, t1));  /* table 101db5428, 64 entries */  /* 0x100d62aac */
    return 0;  /* 0x100d62aac */
L_100d62ab0:;
    /* 0x100d62ab8: umaddl x15, w14, w15, x11 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)))) {
    L_100d62ae8:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)))) goto L_100d62bf0;  /* 0x100d62b00 */
    L_100d62b04:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d62b18:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d62b18 */
        }
        { /* branch to 0x100d6287c outside this function */ }  /* 0x100d62b1c */
    }
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + (((x30 ^ x30) + (0x101db5488 & ~ ((x30 ^ x30) ^ 0x101db5488) - 0x101db5488) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0)));  /* 0x100d62b48 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d62b50 */
    return 0;  /* 0x100d62b50 */
L_100d62b54:;
    /* 0x100d62b58: fadd s3, s1, s3 */
    /* 0x100d62b60: fadd s4, s3, s4 */
    /* 0x100d62b64: fadd s4, s5, s4 */
    /* 0x100d62b68: fsub s3, s3, s5 */
    /* 0x100d62b6c: fcmp s0, s3 */
    /* 0x100d62b74: fcmp s0, s4 */
    /* 0x100d62b7c: fcmp s2, s0 */
    t3 = ((x30 ^ x30) + (0x101db5488 & ~ ((x30 ^ x30) ^ 0x101db5488) - 0x101db5488) <= (*(uint32_t *)(a1 + 0x10)) ? ((x30 ^ x30) + (0x101db5488 & ~ ((x30 ^ x30) ^ 0x101db5488) - 0x101db5488) < 0 ? 1 : 0) : ((x30 ^ x30) + (0x101db5488 & ~ ((x30 ^ x30) ^ 0x101db5488) - 0x101db5488) > (*(uint32_t *)(a1 + 0x10)) ? 1 : 0));  /* 0x100d62b80 */
    /* decoy store removed: slot never read */
    t4 = *(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4);  /* 0x100d62b94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (t3)));  /* runtime-computed target */  /* 0x100d62b98 */
    return 0;  /* 0x100d62b98 */
L_100d62b9c:;
    /* 0x100d62ba4: ccmp w3, w12, #0, ge */
    t5 = ((/* csinc */ 0) + ((a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000) < (*(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4)) ? 1 : 0);  /* 0x100d62ba8 */
    /* decoy store removed: slot never read */
    t6 = *(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4);  /* 0x100d62bbc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (t5)));  /* runtime-computed target */  /* 0x100d62bc0 */
    return 0;  /* 0x100d62bc0 */
L_100d62bc4:;
    t7 = *(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4);  /* 0x100d62bc4 */
    /* 0x100d62bc8: umaddl x15, w3, w15, x11 */
    t8 = ((*(uint32_t *)(t7 + 0x4)) == (*(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4)) ? 1 : 0);  /* 0x100d62bd4 */
    /* decoy store removed: slot never read */
    t9 = *(uint32_t *)((ax_dispatch(0x101db5488, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x4)) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0))) + 0xca4);  /* 0x100d62be8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (t8)));  /* runtime-computed target */  /* 0x100d62bec */
    return 0;  /* 0x100d62bec */
L_100d62bf0:;
    return (uint64_t)a0;  /* 0x100d62bf8 */
L_100d62bfc:;
    t10 = sub_101818078(a0, a1, (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000, (/* csinc */ 0) + ((a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (t8)), a5);  /* 0x100d62bfc */
L_100d62c00:;
    t11 = sub_1018187d4(t10, a1, (a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000, (/* csinc */ 0) + ((a1 - (*(uint64_t *)(a0 + 0x10))) >> (*(uint32_t *)(a1 + 0x10)) * 0x2e8ba2e8ba2e0000), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (t8)), a5);  /* 0x100d62c00 */
}

uint64_t sub_100d62c04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62c04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(a0 + 0x78)) == 0x0)) goto L_100d62ebc;  /* 0x100d62ce4 */
L_100d62ce8:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x8)) > 0x0)) {
        goto L_100d62ebc;  /* 0x100d62d08 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == (*(uint32_t *)(a0 + 0x78)))) goto L_100d62d88;  /* 0x100d62d38 */
L_100d62d3c:;
    /* decoy store removed: slot never read */
    if ((0x1 == (*(int32_t *)(a0 + 0x8)))) goto L_100d62ebc;  /* 0x100d62d5c */
L_100d62d60:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c)) == (*(uint32_t *)(a0 + 0x78)))) goto L_100d62d88;  /* 0x100d62d84 */
    goto L_100d62d3c;  /* 0x100d62d84 */
L_100d62d88:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c + 0x4)) == 0x20)) {
        goto L_100d62ebc;  /* 0x100d62da8 */
    }
    /* decoy store removed: slot never read */
    if ((0x1 < (*(int32_t *)(a0 + 0x8)))) {
        goto L_100d62ed0;  /* 0x100d62dc4 */
    }
    /* decoy store removed: slot never read */
    if ((((*(int16_t *)(a0 + 0x7c)) + 0x1) < (*(int32_t *)(a0 + 0x8)))) {
        goto L_100d62ebc;  /* 0x100d62dec */
    }
    /* 0x100d62df8: umaddl x21, w12, w10, x11 */
    /* ldr w10, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x20)) {
        goto L_100d62ebc;  /* 0x100d62e18 */
    }
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101db5518, (((x0 ^ (*(uint32_t *)(0x2c + 0x4))) ^ 0xffffff3f) == (x0 ^ (*(uint32_t *)(0x2c + 0x4))) ? 1 : 0));  /* 0x100d62e38 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d62e40 */
    return 0;  /* 0x100d62e40 */
L_100d62e44:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d62e6c: cneg w8, w9, mi */
    /* 0x100d62e74: umull x2, w8, w9 */
    _memmove(((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? 0x2c : x21 + (*(uint32_t *)(0x2c + 0x1c))), ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2);  /* 0x100d62e78 */
    /* [x21 + 0x0] = *(uint32_t *)(0x2c); (untracked base) */  /* 0x100d62e84 */
    /* [x21 + 0x8] = *(uint32_t *)(0x2c); (untracked base) */  /* 0x100d62e84 */
    /* [x21 + 0x19] = *(uint32_t *)(((uint64_t)ax_frame) + 0xd5); (untracked base) */  /* 0x100d62e8c */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db5528, ((*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0xd5)) == (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d62ea8 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d62eb0 */
    return 0;  /* 0x100d62eb0 */
L_100d62eb4:;
    t3 = sub_100dfd3d8(0, ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2, a3, a4, a5);  /* 0x100d62eb4 */
L_100d62eb8:;
L_100d62ebc:;
    return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0xd5);  /* 0x100d62ecc */
L_100d62ed0:;
    t4 = sub_101818c90(*(uint32_t *)(((uint64_t)ax_frame) + 0xd5), ((*(int16_t *)(a0 + 0x7c)) > (*(uint32_t *)(0x2c + 0x1c)) ? *(uint32_t *)(0x2c + 0x1c) + 0x2c : x21), a2, a3, a4, a5);  /* 0x100d62ed0 */
}

uint64_t sub_100d62ed4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d62ed4 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081430)) == 0x0)) {
    L_100d62f9c:;
        *(uint64_t *)(0x102081430) = 0x1;  /* 0x100d62fa4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5548, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db5548, 64 entries */  /* 0x100d62fc4 */
        return 0;  /* 0x100d62fc4 */
    }
    *(uint8_t *)(0x101d95900) = 0x4e;  /* 0x100d62fe8 */
    *(uint8_t *)(0x101d95900 + 0x1) = 0x65;  /* 0x100d62ff8 */
    *(uint8_t *)(0x101d95900 + 0x2) = 0x67;  /* 0x100d63010 */
    *(uint8_t *)(0x101d95900 + 0x3) = 0x64;  /* 0x100d6301c */
    *(uint8_t *)(0x101d95900 + 0x4) = 0x73;  /* 0x100d63038 */
    *(uint8_t *)(0x101d95900 + 0x5) = 0x7c;  /* 0x100d63050 */
    *(uint8_t *)(0x101d95900 + 0x6) = 0x74;  /* 0x100d63060 */
    *(uint8_t *)(0x101d95900 + 0x7) = 0xffffffffffffffff;  /* 0x100d63074 */
    *(uint8_t *)(0x101d95900 + 0x8) = 0x20;  /* 0x100d63084 */
    *(uint8_t *)(0x101d95900 + 0x9) = 0x62;  /* 0x100d630a8 */
    *(uint8_t *)(0x101d95900 + 0xa) = 0xffffff65;  /* 0x100d630b4 */
    *(uint8_t *)(0x101d95900 + 0xb) = 0x20;  /* 0x100d630c4 */
    *(uint8_t *)(0x101d95900 + 0xc) = 0xffffffffffffffeb;  /* 0x100d630d8 */
    *(uint8_t *)(0x101d95900 + 0xd) = 0x33333361;  /* 0x100d630e4 */
    *(uint8_t *)(0x101d95900 + 0xe) = 0x70;  /* 0x100d63100 */
    *(uint8_t *)(0x101d95900 + 0xf) = 0x93;  /* 0x100d63120 */
    *(uint8_t *)(0x101d95900 + 0x10) = 0x65;  /* 0x100d63130 */
    *(uint8_t *)(0x101d95900 + 0x11) = 0x64;  /* 0x100d6313c */
    *(uint8_t *)(0x101d95900 + 0x12) = 0x20;  /* 0x100d6314c */
    *(uint8_t *)(0x101d95900 + 0x13) = 0x9d;  /* 0x100d6316c */
    *(uint8_t *)(0x101d95900 + 0x14) = 0xffffff65;  /* 0x100d6318c */
    *(uint8_t *)(0x101d95900 + 0x15) = 0x74;  /* 0x100d6319c */
    *(uint8_t *)(0x101d95900 + 0x16) = 0x77;  /* 0x100d631ac */
    *(uint8_t *)(0x101d95900 + 0x17) = 0x65;  /* 0x100d631cc */
    *(uint8_t *)(0x101d95900 + 0x18) = 0x65;  /* 0x100d631d8 */
    *(uint8_t *)(0x101d95900 + 0x19) = 0x7e;  /* 0x100d631f0 */
    *(uint8_t *)(0x101d95900 + 0x1a) = 0x20;  /* 0x100d63200 */
    *(uint8_t *)(0x101d95900 + 0x1b) = 0xfffffffffffffff3;  /* 0x100d63214 */
    *(uint8_t *)(0x101d95900 + 0x1c) = 0x65;  /* 0x100d6321c */
    *(uint8_t *)(0x101d95900 + 0x1d) = 0x67;  /* 0x100d63238 */
    *(uint8_t *)(0x101d95900 + 0x1e) = 0x96;  /* 0x100d63254 */
    *(uint8_t *)(0x101d95900 + 0x1f) = 0x6e;  /* 0x100d63270 */
    *(uint8_t *)(0x101d95900 + 0x20) = 0x54;  /* 0x100d6328c */
    *(uint8_t *)(0x101d95900 + 0x21) = 0x61;  /* 0x100d6329c */
    *(uint8_t *)(0x101d95900 + 0x22) = 0x62;  /* 0x100d632ac */
    *(uint8_t *)(0x101d95900 + 0x23) = 0x42;  /* 0x100d632b8 */
    *(uint8_t *)(0x101d95900 + 0x24) = 0x6f;  /* 0x100d632d0 */
    *(uint8_t *)(0x101d95900 + 0x25) = 0x72;  /* 0x100d632ec */
    *(uint8_t *)(0x101d95900 + 0x26) = 0xffffff28;  /* 0x100d632f8 */
    *(uint8_t *)(0x101d95900 + 0x27) = 0x29;  /* 0x100d63314 */
    *(uint8_t *)(0x101d95900 + 0x28) = 0x20;  /* 0x100d63320 */
    *(uint8_t *)(0x101d95900 + 0x29) = 0x61;  /* 0x100d63330 */
    *(uint8_t *)(0x101d95900 + 0x2a) = 0x7e;  /* 0x100d63344 */
    *(uint8_t *)(0x101d95900 + 0x2b) = 0x64;  /* 0x100d63364 */
    *(uint8_t *)(0x101d95900 + 0x2c) = 0x23;  /* 0x100d63378 */
    *(uint8_t *)(0x101d95900 + 0x2d) = 0x7d;  /* 0x100d6338c */
    *(uint8_t *)(0x101d95900 + 0x2e) = 0x6e;  /* 0x100d633a8 */
    *(uint8_t *)(0x101d95900 + 0x2f) = 0x66;  /* 0x100d633bc */
    *(uint8_t *)(0x101d95900 + 0x30) = 0x54;  /* 0x100d633d8 */
    *(uint8_t *)(0x101d95900 + 0x31) = 0x6b;  /* 0x100d633ec */
    *(uint8_t *)(0x101d95900 + 0x32) = 0x9d;  /* 0x100d633f8 */
    *(uint8_t *)(0x101d95900 + 0x33) = 0x42;  /* 0x100d63408 */
    *(uint8_t *)(0x101d95900 + 0x34) = 0x61;  /* 0x100d63420 */
    *(uint8_t *)(0x101d95900 + 0x35) = 0xffffff72;  /* 0x100d6342c */
    *(uint8_t *)(0x101d95900 + 0x36) = 0x28;  /* 0x100d63438 */
    *(uint8_t *)(0x101d95900 + 0x37) = 0x29;  /* 0x100d63448 */
    /* 0x100d63458: bfxil w13, w12, #0, #2 */
    *(uint8_t *)(0x101d95900 + 0x38) = 0x23;  /* 0x100d63464 */
    *(uint8_t *)(0x101d95900 + 0x39) = 0x0;  /* 0x100d63488 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d63490 */
    t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5548, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)))) + 0x1460);  /* 0x100d63498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5548, *(uint8_t *)(t1 + 0xd1)));  /* table 101db5548, 64 entries */  /* 0x100d634b0 */
    return 0;  /* 0x100d634b0 */
L_100d634b4:;
    /* decoy store removed: slot never read */
    if ((x19 == 0x0)) {
    L_100d634d4:;
        /* decoy store removed: slot never read */
        if (((a2 | 0xffdfffff) == 0x1)) {
            goto L_100d635a0;  /* 0x100d634f4 */
        }
        t2 = sub_100d635ac(x19, a0, a1, a2, 0x0, 0xc2);  /* 0x100d63500 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5588, ((a2 | 0xfffffff7) != 0x1 ? 0 : t2)));  /* table 101db5588, 64 entries */  /* 0x100d63520 */
        return 0;  /* 0x100d63520 */
    L_100d63524:;
        /* ldrsh w8, [x19 + 0x86] (untracked base) */
        /* ldr w9, [x19 + 0x8] (untracked base) */
        /* 0x100d63530: ccmp w9, w8, #4, ge */
        /* decoy store removed: slot never read */
        if ((x0 <= 0x0)) goto L_100d635a8;  /* 0x100d63548 */
    L_100d6354c:;
        /* ldr x9, [x19 + 0x10] (untracked base) */
        /* 0x100d63554: umull x8, w8, w10 */
        t3 = sub_100de0f34(*(uint32_t *)((x0) + (x0)), a0, a1, a2, 0x0, 0xc2);  /* 0x100d6355c */
        goto L_100d63590;  /* 0x100d63564 */
    }
    t4 = sub_100d8ab40(0x101d95900, a0, a1, a2, 0x0, 0xc2);  /* 0x100d63570 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5568, t4));  /* table 101db5568, 64 entries */  /* 0x100d6358c */
    return 0;  /* 0x100d6358c */
L_100d63590:;
    return (uint64_t)0x0;  /* 0x100d6359c */
L_100d635a0:;
    t5 = sub_101819164(0x0, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a0 */
L_100d635a4:;
    t6 = sub_101819bd8(t5, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a4 */
L_100d635a8:;
    t7 = sub_101819808(t6, a0, a1, a2, 0x0, 0xc2);  /* 0x100d635a8 */
}

uint64_t sub_100d635ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d635ac */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x780];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = 0x101db59b8;  /* 0x100d63aac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081434)) == 0x0)) goto L_100d63b10;  /* 0x100d63b0c */
    goto L_100d63c34;  /* 0x100d63b0c */
    *(uint8_t *)(0x101d9594d) = 0x27;  /* 0x100d63b30 */
    *(uint8_t *)(0x101d9594d + 0x1) = 0xef;  /* 0x100d63b48 */
    *(uint8_t *)(0x101d9594d + 0x2) = 0x3e;  /* 0x100d63b5c */
    *(uint8_t *)(0x101d9594d + 0x3) = 0x73;  /* 0x100d63b6c */
    *(uint8_t *)(0x101d9594d + 0x4) = 0x2d;  /* 0x100d63b8c */
    *(uint8_t *)(0x101d95941) = 0xdc;  /* 0x100d63bb4 */
    *(uint8_t *)(0x101d95941 + 0x1) = 0x6f;  /* 0x100d63bc8 */
    *(uint8_t *)(0x101d95941 + 0x2) = 0x4c;  /* 0x100d63bd4 */
    *(uint8_t *)(0x101d95941 + 0x3) = 0x4f;  /* 0x100d63be4 */
    *(uint8_t *)(0x101d95941 + 0x4) = 0x57;  /* 0x100d63bfc */
    *(uint8_t *)(0x101d95941 + 0x5) = 0x77;  /* 0x100d63c14 */
    *(uint8_t *)(0x101d95941 + 0x6) = 0x81;  /* 0x100d63c30 */
    *(uint64_t *)(0x102081434) = 0x1;  /* 0x100d63c38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d63cc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db55b8, *(uint8_t *)(a0 + 0x7f)));  /* table 101db55b8, 64 entries */  /* 0x100d63d08 */
    return 0;  /* 0x100d63d08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db55c8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db55c8, 64 entries */  /* 0x100d63d28 */
    return 0;  /* 0x100d63d28 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100d5f5f8(a0, a1, a2, a3, a4, a5);  /* 0x100d63d50 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d5c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08);  /* 0x100d63d5c */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d63d64 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e38) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e38);  /* 0x100d63d6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db55c8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db55c8, 64 entries */  /* 0x100d63d8c */
    return 0;  /* 0x100d63d8c */
    t3 = sub_100d62790(a0, a1, a4, a3, a4, a5);  /* 0x100d63d9c */
    /* decoy store removed: slot never read */
    if ((a2 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)))) goto L_100d63e14;  /* 0x100d63dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db55e8, *(uint8_t *)(a2)));  /* table 101db55e8, 64 entries */  /* 0x100d63dd4 */
    return 0;  /* 0x100d63dd4 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d63dd8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0;  /* 0x100d63dd8 */
    t4 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t3, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d63dec */
    goto L_100d64edc;  /* 0x100d63df4 */
L_100d63df8:;
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)))) goto L_100d63e14;  /* 0x100d63e10 */
    goto L_100d64f6c;  /* 0x100d63e10 */
    /* 0x100d63e18: bics wzr, w8, w26 */
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)))) goto L_100d64f64;  /* 0x100d63e34 */
    t5 = (a3 + (a3 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)))) - (a3 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)));  /* 0x100d63e44 */
    /* 0x100d63e50: ccmp x24, #0, #0, eq */
    /* 0x100d63e60: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)))) {
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x8)) == (*(uint32_t *)(a0 + 0xc)))) goto L_100d63f50;  /* 0x100d63ea0 */
        goto L_100d63fec;  /* 0x100d63ea8 */
    }
    t6 = ((*(uint32_t *)(0 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)))) == t3 ? 1 : 0);  /* 0x100d63ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5638, t6));  /* table 101db5638, 64 entries */  /* 0x100d63ed8 */
    return 0;  /* 0x100d63ed8 */
    t7 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20));  /* 0x100d63edc */
    /* decoy store removed: slot never read */
    if ((t7 == (*(int32_t *)(a0 + 0x8)))) goto L_100d63e84;  /* 0x100d63ef8 */
    t8 = ((*(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)))) == t3 ? 1 : 0);  /* 0x100d63f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5638, t8));  /* table 101db5638, 64 entries */  /* 0x100d63f20 */
    return 0;  /* 0x100d63f20 */
    /* 0x100d63f2c: smaddl x8, w8, w10, x9 */
    /* 0x100d63f30: ccmp x8, x26, #0, ls */
    t9 = ((*(uint64_t *)(a0 + 0x10)) <= (t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x100d63f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5688, t9));  /* table 101db5688, 64 entries */  /* 0x100d63f48 */
    return 0;  /* 0x100d63f48 */
    t10 = sub_10181baf4(t4, t3, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d63f4c */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101db5658, ((ax_dispatch(0x101db5688, t9)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? 1 : 0));  /* 0x100d63f64 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d63f6c */
    return 0;  /* 0x100d63f6c */
    goto L_100d63f84;  /* 0x100d63f7c */
L_100d63f80:;
L_100d63f84:;
    t12 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) > (ax_dispatch(0x101db5688, t9)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20) : (ax_dispatch(0x101db5688, t9)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)));  /* 0x100d63f88 */
    /* 0x100d63f90: smull x0, w22, w8 */
    t13 = sub_100d7dc8c(t10, t3, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d63f94 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101db5668, ((*(uint64_t *)(a0 + 0x10)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? 1 : 0));  /* 0x100d63fb0 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d63fb8 */
    return 0;  /* 0x100d63fb8 */
    /* 0x100d63fc4: smull x2, w8, w9 */
    t15 = (uint64_t)_memcpy(t13, *(uint64_t *)(a0 + 0x10), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20));  /* 0x100d63fcc */
    t16 = sub_100d7dea4(*(uint64_t *)(a0 + 0x10), *(uint64_t *)(a0 + 0x10), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d63fd4 */
    *(uint64_t *)(a0 + 0xc) = t12;  /* 0x100d63fdc */
L_100d63fec:;
    /* 0x100d63ff0: smaddl x8, w8, w10, x23 */
    *(uint64_t *)(*(uint32_t *)(a0 + 0x8)) = 0;  /* 0x100d63ff4 */
    /* 0x100d63ff8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d63ffc */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x10) = 0;  /* 0x100d64004 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x18) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d64004 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x20) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d6400c */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x8)) + 0x28) = 0;  /* 0x100d64010 */
    *(uint64_t *)(a0 + 0x8) = (*(uint32_t *)(a0 + 0x8)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20));  /* 0x100d6401c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5678, (*(uint32_t *)(a0 + 0x8)) >> (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20))));  /* table 101db5678, 64 entries */  /* 0x100d64034 */
    return 0;  /* 0x100d64034 */
    /* 0x100d6403c: umaddl x26, w8, w10, x9 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + -0x2c)) = t3;  /* 0x100d64040 */
    *(uint8_t *)(a0 + 0x81) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d64048 */
    /* 0x100d64054: smaddl x8, w8, w10, x9 */
    /* 0x100d64058: ccmp x8, x26, #0, ls */
    t17 = ((*(uint64_t *)(a0 + 0x10)) <= (t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) ? 1 : 0);  /* 0x100d6405c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5688, t17));  /* table 101db5688, 64 entries */  /* 0x100d64070 */
    return 0;  /* 0x100d64070 */
    t18 = (t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) - (*(uint64_t *)(a0 + 0x10));  /* 0x100d64074 */
    *(uint16_t *)(a0 + 0x86) = (t18 >> (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20))) * 0xba2e0000;  /* 0x100d64088 */
    t19 = ((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? a2 : 0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? 1 : 0);  /* 0x100d64090 */
    t20 = (t19 | (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20));  /* 0x100d64098 */
    t21 = sub_100d66228(a1, t20, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d640a0 */
    /* 0x100d640a4: fmov s8, s1 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x1c)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20);  /* 0x100d640ac */
    t22 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ? 1 : 0);  /* 0x100d640c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5698, t22));  /* table 101db5698, 64 entries */  /* 0x100d640dc */
    return 0;  /* 0x100d640dc */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x1c)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d640e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db56a8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)));  /* table 101db56a8, 64 entries */  /* 0x100d640f8 */
    return 0;  /* 0x100d640f8 */
    t23 = (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d640fc */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x18)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d64100 */
    *(uint16_t *)(a0 + 0x84) = (*(uint16_t *)(a0 + 0x84)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6410c */
    *(uint16_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x24)) = *(uint16_t *)(a0 + 0x84);  /* 0x100d64110 */
    /* decoy store removed: slot never read */
    t24 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x8);  /* 0x100d64128 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db56b8, t23));  /* table 101db56b8, 64 entries */  /* 0x100d64144 */
    return 0;  /* 0x100d64144 */
    /* decoy store removed: slot never read */
    t25 = (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d6414c */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4)) = (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3);  /* 0x100d64154 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0xc)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8);  /* 0x100d64154 */
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)))) goto L_100d64178;  /* 0x100d64174 */
    goto L_100d64428;  /* 0x100d64174 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x20)) = (t25 < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 0 : /* subs */ 0);  /* 0x100d64194 */
    t26 = (uint64_t)_strlen((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3));  /* 0x100d641a0 */
    t27 = ((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3) + t26) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20));  /* 0x100d641a8 */
    t28 = sub_100d85a20(a0, (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3), t27, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d641b4 */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)))) goto L_100d641e0;  /* 0x100d641dc */
    goto L_100d6470c;  /* 0x100d641dc */
    t29 = ((t24 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d641e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db56e8, t29));  /* table 101db56e8, 64 entries */  /* 0x100d641fc */
    return 0;  /* 0x100d641fc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)))) goto L_100d64240;  /* 0x100d6421c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x24)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)))) goto L_100d646ac;  /* 0x100d6423c */
    t30 = ((a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0);  /* 0x100d64244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5738, t30));  /* table 101db5738, 64 entries */  /* 0x100d64258 */
    return 0;  /* 0x100d64258 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == t3)) goto L_100d6470c;  /* 0x100d64278 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)));  /* 0x100d64280 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) == t3)) goto L_100d642a4;  /* 0x100d642a0 */
    goto L_100d6472c;  /* 0x100d642a0 */
    *(uint8_t *)(a0 + 0x80) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20);  /* 0x100d642a8 */
    t31 = ((t24 + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20))) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : /* csinc */ 0);  /* 0x100d642bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5788, t31));  /* table 101db5788, 64 entries */  /* 0x100d642d4 */
    return 0;  /* 0x100d642d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == t3)) goto L_100d6442c;  /* 0x100d642f8 */
    /* decoy store removed: slot never read */
    t32 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4);  /* 0x100d64308 */
    /* decoy store removed: slot never read */
    t33 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x10);  /* 0x100d64324 */
    if (((*(uint32_t *)(a0 + 0x20)) == t3)) goto L_100d64464;  /* 0x100d64328 */
    t34 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x10);  /* 0x100d6432c */
    /* 0x100d64334: fadd s0, s0, s1 */
    /* 0x100d64340: movi d1, #0000000000000000 */
    /* 0x100d64344: fadd s1, s3, s1 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64348 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x11c) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6434c */
    /* 0x100d64350: fadd s3, s2, s0 */
    /* 0x100d64354: fadd s2, s8, s1 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64358 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64358 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6435c */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100d6435c */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(a0 + 0x34)))) goto L_100d644bc;  /* 0x100d64370 */
    goto L_100d6451c;  /* 0x100d64370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db56a8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)));  /* table 101db56a8, 64 entries */  /* 0x100d64384 */
    return 0;  /* 0x100d64384 */
    /* 0x100d64388: fmov s1, #1.00000000 */
    /* 0x100d6438c: fcmp s0, s1 */
    /* 0x100d64390: fcsel s1, s1, s0, ls */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x14)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64398 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x1c)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64398 */
    *(uint16_t *)(a0 + 0x84) = (*(uint16_t *)(a0 + 0x84)) + (*(uint32_t *)(a0 + 0x34));  /* 0x100d643a4 */
    *(uint16_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x24)) = *(uint16_t *)(a0 + 0x84);  /* 0x100d643a8 */
    /* decoy store removed: slot never read */
    t35 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x8);  /* 0x100d643c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db56b8, t34 & (*(uint32_t *)(a0 + 0x34))));  /* table 101db56b8, 64 entries */  /* 0x100d643dc */
    return 0;  /* 0x100d643dc */
    t36 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4);  /* 0x100d643e0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4)) = t34;  /* 0x100d64404 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0xc)) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8);  /* 0x100d64404 */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)(a0 + 0x34)))) goto L_100d64178;  /* 0x100d64424 */
    t37 = sub_10181add0(t28, (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3), t27, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d64428 */
    *(uint64_t *)(((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0xc)) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) + 0x13a8);  /* 0x100d64430 */
    /* decoy store removed: slot never read */
    t38 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4);  /* 0x100d64440 */
    /* decoy store removed: slot never read */
    t39 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x10);  /* 0x100d6445c */
    if ((t25 == (*(uint32_t *)(a0 + 0x34)))) goto L_100d64464;  /* 0x100d64460 */
    goto L_100d6432c;  /* 0x100d64460 */
    t40 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x10);  /* 0x100d64464 */
    /* 0x100d6446c: fsub s0, s0, s1 */
    /* 0x100d64470: fcvtzs s0, s0 */
    /* 0x100d64474: scvtf s0, s0 */
    /* 0x100d6447c: fadd s0, s1, s0 */
    /* 0x100d64488: movi d1, #0000000000000000 */
    /* 0x100d6448c: fadd s1, s3, s1 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64490 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x11c) = *(uint32_t *)(a0 + 0x34);  /* 0x100d64494 */
    /* 0x100d64498: fadd s3, s2, s0 */
    /* 0x100d6449c: fadd s2, s8, s1 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a0 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a0 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a4 */
    *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x10) = *(uint32_t *)(a0 + 0x34);  /* 0x100d644a4 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(a0 + 0x34)))) goto L_100d644bc;  /* 0x100d644b8 */
    goto L_100d6451c;  /* 0x100d644b8 */
    /* 0x100d644c4: fcmp s0, s5 */
    /* 0x100d644cc: fcmp s3, s4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db57c8, /* csinc */ 0));  /* table 101db57c8, 64 entries */  /* 0x100d644e4 */
    return 0;  /* 0x100d644e4 */
    /* 0x100d644e8: fcmp s0, s5 */
    /* 0x100d644ec: fcsel s0, s0, s5, ge */
    /* 0x100d644f0: fmov s3, #-1.00000000 */
    /* 0x100d644f4: fadd s1, s1, s3 */
    *(uint64_t *)(t37) = *(uint32_t *)(a0 + 0x68);  /* 0x100d644fc */
    *(uint64_t *)(t37 + 0x8) = *(uint32_t *)(a0 + 0x68);  /* 0x100d644fc */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64500 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0x68);  /* 0x100d64500 */
    t41 = sub_100dbeb60(t37, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(a0 + 0x68), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d6450c */
    /* decoy store removed: slot never read */
    /* 0x100d64524: fsub s0, s3, s0 */
    /* 0x100d64528: fsub s1, s2, s1 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0));  /* 0x100d64530 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0));  /* 0x100d64530 */
    t42 = sub_100dc9ad0(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(a0 + 0x68), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20), a4, a5);  /* 0x100d6453c */
    t43 = sub_100dc9c3c((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d64554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db57d8, t43));  /* table 101db57d8, 64 entries */  /* 0x100d64568 */
    return 0;  /* 0x100d64568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db57e8, *(uint32_t *)(a0 + 0x68)));  /* table 101db57e8, 64 entries */  /* 0x100d64580 */
    return 0;  /* 0x100d64580 */
    t44 = sub_100dbebf0(t43, (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d64584 */
    *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118) = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118);  /* 0x100d6458c */
    goto L_100d64edc;  /* 0x100d64590 */
L_100d64594:;
    t45 = (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d645a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(a0 + 0x34)))) goto L_100d64610;  /* 0x100d645c0 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x100d645cc */
    *(uint8_t *)(*(uint32_t *)(a0 + 0x68)) = 0;  /* 0x100d645d4 */
    t46 = (0 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) | ((t35 + (*(uint32_t *)(a0 + 0x34))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d645f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5818, t46 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))));  /* table 101db5818, 64 entries */  /* 0x100d6460c */
    return 0;  /* 0x100d6460c */
    t47 = (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64620 */
    t48 = ((ax_dispatch(0x101db5818, t46 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)))) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? t47 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) : t47);  /* 0x100d6462c */
    t49 = sub_100d1131c((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)(a0 + 0x68), (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), t48, a5);  /* 0x100d64648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5808, (t25 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 0 : t49)));  /* table 101db5808, 64 entries */  /* 0x100d64664 */
    return 0;  /* 0x100d64664 */
    t50 = (*(uint8_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64680 */
    t51 = (t50 | ((t35 + (*(uint32_t *)(a0 + 0x34))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64688 */
    /* decoy store removed: slot never read */
    t52 = (t50 | ((t35 + (*(uint32_t *)(a0 + 0x34))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64694 */
    ax_indirect_jump(ax_dispatch(0x101db5818, t52));  /* table 101db5818, 64 entries */  /* 0x100d646a8 */
    return 0;  /* 0x100d646a8 */
    t53 = ((*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d646b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5718, t53));  /* table 101db5718, 64 entries */  /* 0x100d646c4 */
    return 0;  /* 0x100d646c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)))) goto L_100d646e8;  /* 0x100d646e4 */
    goto L_100d64240;  /* 0x100d646e4 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)));  /* 0x100d646ec */
    t54 = ((t47 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d646f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5738, t54));  /* table 101db5738, 64 entries */  /* 0x100d64708 */
    return 0;  /* 0x100d64708 */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101db5758, ((*(uint32_t *)(a0 + 0x28)) == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)) ? 1 : 0));  /* 0x100d64720 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100d64728 */
    return 0;  /* 0x100d64728 */
    /* 0x100d64738: ccmp w13, w12, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)))) goto L_100d6477c;  /* 0x100d64754 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)))) {
        /* decoy store removed: slot never read */
        t56 = ax_dispatch(0x101db5788, ((t35 + (*(uint32_t *)(a0 + 0x34))) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : /* csinc */ 0));  /* 0x100d64798 */
        ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100d647a0 */
        return 0;  /* 0x100d647a0 */
        *(uint64_t *)(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118)) = 0;  /* 0x100d647a8 */
        *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118)) + 0x8) = 0;  /* 0x100d647a8 */
        t57 = sub_100dc9c3c(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t48, a5);  /* 0x100d647b8 */
        t58 = (t25 != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 0 : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d647c4 */
        goto L_100d64edc;  /* 0x100d647c8 */
    }
    t59 = ((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d647e0 */
    /* decoy store removed: slot never read */
    t60 = ax_dispatch(0x101db5788, ((t35 + (*(uint32_t *)(a0 + 0x34))) >= (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 0 : /* csinc */ 0));  /* 0x100d64800 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100d64808 */
    return 0;  /* 0x100d64808 */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)));  /* 0x100d64810 */
    t61 = (*(uint8_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0))) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d6482c */
    t62 = (t61 | ((t35 + (*(uint32_t *)(a0 + 0x34))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64834 */
    /* decoy store removed: slot never read */
    t63 = (t61 | ((t35 + (*(uint32_t *)(a0 + 0x34))) < (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x13a8)) ? 1 : 0)) & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90));  /* 0x100d64840 */
    ax_indirect_jump(ax_dispatch(0x101db5818, t63));  /* table 101db5818, 64 entries */  /* 0x100d64854 */
    return 0;  /* 0x100d64854 */
    /* 0x100d64858: fmov s0, #-1.00000000 */
    t64 = sub_100ded6ac(*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t48, a5);  /* 0x100d64860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5828, t64));  /* table 101db5828, 64 entries */  /* 0x100d64878 */
    return 0;  /* 0x100d64878 */
    /* decoy store removed: slot never read */
    t65 = ax_dispatch(0x101db5838, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))));  /* 0x100d6488c */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100d64894 */
    return 0;  /* 0x100d64894 */
    t66 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) == (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d648a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5848, t66));  /* table 101db5848, 64 entries */  /* 0x100d648bc */
    return 0;  /* 0x100d648bc */
    /* 0x100d648c4: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101db5858, ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0));  /* 0x100d648d4 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100d648dc */
    return 0;  /* 0x100d648dc */
    /* 0x100d648e8: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    t68 = ax_dispatch(0x101db5868, ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) < 0 ? 1 : 0));  /* 0x100d648f8 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x100d64900 */
    return 0;  /* 0x100d64900 */
    /* 0x100d64904: fcmp s1, #0.0 */
    t69 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d64908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5878, t69));  /* table 101db5878, 64 entries */  /* 0x100d6491c */
    return 0;  /* 0x100d6491c */
    /* 0x100d64928: fcmp s0, s1 */
    t70 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)) ? 1 : 0);  /* 0x100d6492c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5888, t70));  /* table 101db5888, 64 entries */  /* 0x100d64940 */
    return 0;  /* 0x100d64940 */
    t71 = ((/* ands */ 0) != (*(uint32_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8)) ? 0 : /* ubfx */ 0);  /* 0x100d64954 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5898, t71));  /* table 101db5898, 64 entries */  /* 0x100d64968 */
    return 0;  /* 0x100d64968 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db59c8, *(uint32_t *)(a0 + 0x68)));  /* table 101db59c8, 64 entries */  /* 0x100d64984 */
    return 0;  /* 0x100d64984 */
    t72 = (t25 == (*(uint32_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d64990 */
    *(uint64_t *)((*(uint32_t *)(a0 + 0x68)) + 0x118) = *(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + 0x118);  /* 0x100d64998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db59d8, t72));  /* table 101db59d8, 64 entries */  /* 0x100d649ac */
    return 0;  /* 0x100d649ac */
    t73 = sub_100d628fc(a0, t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t48, a5);  /* 0x100d649bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5898, ((/* ands */ 0) != (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 0 : /* ubfx */ 0)));  /* table 101db5898, 64 entries */  /* 0x100d649e8 */
    return 0;  /* 0x100d649e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58a8, *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))));  /* table 101db58a8, 64 entries */  /* 0x100d64a14 */
    return 0;  /* 0x100d64a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58b8, *(uint8_t *)(*(uint32_t *)(a0 + 0x68))));  /* table 101db58b8, 64 entries */  /* 0x100d64a2c */
    return 0;  /* 0x100d64a2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58c8, t59));  /* table 101db58c8, 64 entries */  /* 0x100d64a40 */
    return 0;  /* 0x100d64a40 */
    goto L_100d64a68;  /* 0x100d64a54 */
L_100d64a58:;
L_100d64a68:;
    t74 = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4) : *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4));  /* 0x100d64a68 */
    /* 0x100d64a6c: fmov s0, #1.00000000 */
    t75 = sub_100d89ffc(t74, t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), t48, a5);  /* 0x100d64a70 */
    t76 = sub_100d662f0(*(uint64_t *)(0x1020f86a0), (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3), t75, t48, a5);  /* 0x100d64a84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58d8, t59));  /* table 101db58d8, 64 entries */  /* 0x100d64a98 */
    return 0;  /* 0x100d64a98 */
    t77 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) == (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 1 : 0);  /* 0x100d64aac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58e8, t77));  /* table 101db58e8, 64 entries */  /* 0x100d64ac0 */
    return 0;  /* 0x100d64ac0 */
    /* 0x100d64acc: fcmp s0, #0.0 */
    t78 = ((*(uint32_t *)(a0 + 0x18)) | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) > (*(uint32_t *)(a0 + 0x18)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xe4)) ? 1 : 0);  /* 0x100d64ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db58f8, t78));  /* table 101db58f8, 64 entries */  /* 0x100d64ae4 */
    return 0;  /* 0x100d64ae4 */
    /* 0x100d64aec: movi d1, #0000000000000000 */
    /* 0x100d64af0: fadd s9, s0, s1 */
    /* 0x100d64b00: fadd v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    t79 = ((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160)) ? *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160) : *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160));  /* 0x100d64b18 */
    /* 0x100d64b1c: fmov s0, #1.00000000 */
    t80 = sub_100d89ffc(t79, (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3), t75, t48, a5);  /* 0x100d64b20 */
    /* 0x100d64b30: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) > (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160)))) {
        /* 0x100d64b4c: fmov s0, #-0.50000000 */
        /* 0x100d64b50: fadd s0, s9, s0 */
        /* 0x100d64b54: movi v1.2s, #0xbf, lsl #24 */
        /* 0x100d64b5c: fadd v1.2s, v2.2s, v1.2s */
        *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0)) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b64 */
        *(uint64_t *)((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b64 */
        /* 0x100d64b68: rev64 v0.2s, v1.2s */
        *(uint64_t *)(t1) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b6c */
        t81 = sub_100c53b8c(*(uint64_t *)(0x1020f86a0), (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), t1, t80, t48, a5);  /* 0x100d64b78 */
        goto L_100d64bf8;  /* 0x100d64b7c */
    }
    /* 0x100d64b80: fadd s0, s9, s8 */
    /* 0x100d64b88: fadd s9, s1, s8 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b90 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64b90 */
    /* 0x100d64b98: fmov s0, s8 */
    /* decoy store removed: slot never read */
    t82 = sub_100c51844(*(uint64_t *)(0x1020f86a0), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), t48, a5);  /* 0x100d64bac */
    /* 0x100d64bb8: fsub s0, s0, s8 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64bc0 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160);  /* 0x100d64bc0 */
    /* 0x100d64bc8: fmov s0, s8 */
    t83 = sub_100c51844(*(uint64_t *)(0x1020f86a0), ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0x1160), t48, a5);  /* 0x100d64bd4 */
    t84 = sub_100c4f790(*(uint64_t *)(0x1020f86a0), *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x58), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x50), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64bf0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x50) = 0;  /* 0x100d64bf4 */
L_100d64bf8:;
    t85 = sub_100d93cb8((t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64c08 */
    t86 = sub_100d9eab4(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), a5);  /* 0x100d64c10 */
    t87 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)))) ? 0 : t86);  /* 0x100d64c20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5918, t87));  /* table 101db5918, 64 entries */  /* 0x100d64c38 */
    return 0;  /* 0x100d64c38 */
    t88 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) | ~ (*(uint32_t *)(a0 + 0x18)) & ~ (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3);  /* 0x100d64c54 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)))) goto L_100d64d1c;  /* 0x100d64c6c */
    goto L_100d64d34;  /* 0x100d64c74 */
L_100d64c78:;
    t89 = sub_100dc7de4(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5928, t89));  /* table 101db5928, 64 entries */  /* 0x100d64c94 */
    return 0;  /* 0x100d64c94 */
    t90 = sub_100ded1c0(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5938, (t25 != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 0 : t90)));  /* table 101db5938, 64 entries */  /* 0x100d64cbc */
    return 0;  /* 0x100d64cbc */
    /* decoy store removed: slot never read */
    if ((t25 == (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)))) goto L_100d64ce0;  /* 0x100d64cdc */
    goto L_100d64c3c;  /* 0x100d64cdc */
    *(uint64_t *)(a0 + 0x24) = *(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)));  /* 0x100d64ce4 */
    t91 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) | ~ (*(uint32_t *)(a0 + 0x18)) & ~ (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) ? t5 : a3);  /* 0x100d64d00 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)))) goto L_100d64d1c;  /* 0x100d64d18 */
    goto L_100d64c70;  /* 0x100d64d18 */
    t92 = sub_100de10e0(*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc) + 0x101d95000, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t80, *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc), *(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc));  /* 0x100d64d2c */
L_100d64d34:;
    t93 = (((t36 + (t36 | (*(uint32_t *)(a0 + 0x34)))) == (*(uint32_t *)(a0 + 0x34)) ? 1 : 0) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? (t91 & (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc))) & (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) : t91);  /* 0x100d64d4c */
    t94 = sub_100d66974(*(uint64_t *)(0x1020f86a0), (t25 == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e20)) ? 1 : 0), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64d78 */
    t95 = (*(uint8_t *)(*(uint64_t *)(0x1020f86a0))) ^ ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0);  /* 0x100d64d84 */
    /* decoy store removed: slot never read */
    t96 = ax_dispatch(0x101db5968, ((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0) & ~ t95);  /* 0x100d64d94 */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x100d64d9c */
    return 0;  /* 0x100d64d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5978, *(uint8_t *)(t91)));  /* table 101db5978, 64 entries */  /* 0x100d64db8 */
    return 0;  /* 0x100d64db8 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = 0;  /* 0x100d64dc0 */
    t97 = sub_100d62634(a0, t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64dcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5978, *(uint8_t *)(t91)));  /* table 101db5978, 64 entries */  /* 0x100d64de8 */
    return 0;  /* 0x100d64de8 */
    /* decoy store removed: slot never read */
    if ((0x8008b475 == (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)))) {
        goto L_100d64e6c;  /* 0x100d64e0c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5998, *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))));  /* table 101db5998, 64 entries */  /* 0x100d64e28 */
        return 0;  /* 0x100d64e28 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) == (*(uint32_t *)(a0 + 0x8c)))) {
            goto L_100d64e6c;  /* 0x100d64e48 */
            t98 = *(uint32_t *)((t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10))) + 0x4);  /* 0x100d64e4c */
            /* decoy store removed: slot never read */
            if ((t98 == (*(uint32_t *)(a0 + 0x8c)))) goto L_100d64f1c;  /* 0x100d64e68 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101d9f420, (t1 - 0x10) - 0x10));  /* table 101d9f420, 64 entries */  /* 0x100d64e84 */
            return 0;  /* 0x100d64e84 */
            t99 = sub_100dbebf0(t97, t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64e88 */
            *(uint64_t *)(((*(uint32_t *)(a0 + 0x68)) != (*(uint32_t *)((*(uint32_t *)(a0 + 0x68)) + 0xcfc)) ? 1 : 0) + 0x118) = *(uint64_t *)(((uint64_t)ax_frame) + 0xd8);  /* 0x100d64e9c */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x100)) == (*(uint32_t *)(a0 + 0x8c)))) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d64eb0 */
            { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d64eb0 */
        L_100d64eb4:;
            t100 = ((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(t7 * (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e08) + 0x20)) + (*(uint64_t *)(a0 + 0x10)))) ? 1 : 0);  /* 0x100d64ec0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db59d8, t100));  /* table 101db59d8, 64 entries */  /* 0x100d64ed8 */
            return 0;  /* 0x100d64ed8 */
        L_100d64edc:;
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_100d64ef4:;
                return (uint64_t)*(uint64_t *)(0x1020f86a0);  /* 0x100d64f18 */
                t101 = sub_100d92040(((uint64_t)ax_frame) + 0x188, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f28 */
                *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x8c))) + -0x10) = t101 - (uint64_t)(((uint64_t)ax_frame) + 0x188);  /* 0x100d64f30 */
                *(uint64_t *)((fp - (*(uint32_t *)(a0 + 0x8c))) + -0x8) = ((uint64_t)ax_frame) + 0x188;  /* 0x100d64f30 */
                t102 = sub_100df15ec(*(uint32_t *)(a0 + 0x8c) + 0x101d95000, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f3c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101d9f420, t80));  /* table 101d9f420, 64 entries */  /* 0x100d64f5c */
                return 0;  /* 0x100d64f5c */
            }
            ___stack_chk_fail(t102, *(uint32_t *)(a0 + 0x8c), t93);  /* 0x100d64f60 */
            t103 = sub_10181bfec(0, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f64 */
            t104 = sub_10181ab44(t103, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f68 */
            t105 = sub_10181a49c(t104, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f6c */
        L_100d64f70:;
            t106 = sub_10181b280(t105, *(uint32_t *)(a0 + 0x8c), t93, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), (*(uint32_t *)(a0 + 0x30)) + (*(uint32_t *)(a0 + 0x34)), t92);  /* 0x100d64f70 */
        L_100d63b10:;  /* target 0x100d63b10 was not a block leader */
            /* control continues at the address above */
        L_100d63c34:;  /* target 0x100d63c34 was not a block leader */
            /* control continues at the address above */
        L_100d63e14:;  /* target 0x100d63e14 was not a block leader */
            /* control continues at the address above */
        L_100d63e84:;  /* target 0x100d63e84 was not a block leader */
            /* control continues at the address above */
        L_100d63f50:;  /* target 0x100d63f50 was not a block leader */
            /* control continues at the address above */
        L_100d64178:;  /* target 0x100d64178 was not a block leader */
            /* control continues at the address above */
        L_100d641e0:;  /* target 0x100d641e0 was not a block leader */
            /* control continues at the address above */
        L_100d64240:;  /* target 0x100d64240 was not a block leader */
            /* control continues at the address above */
        L_100d642a4:;  /* target 0x100d642a4 was not a block leader */
            /* control continues at the address above */
        L_100d6432c:;  /* target 0x100d6432c was not a block leader */
            /* control continues at the address above */
        L_100d64428:;  /* target 0x100d64428 was not a block leader */
            /* control continues at the address above */
        L_100d6442c:;  /* target 0x100d6442c was not a block leader */
            /* control continues at the address above */
        L_100d64464:;  /* target 0x100d64464 was not a block leader */
            /* control continues at the address above */
        L_100d644bc:;  /* target 0x100d644bc was not a block leader */
            /* control continues at the address above */
        L_100d6451c:;  /* target 0x100d6451c was not a block leader */
            /* control continues at the address above */
        L_100d64610:;  /* target 0x100d64610 was not a block leader */
            /* control continues at the address above */
        L_100d646ac:;  /* target 0x100d646ac was not a block leader */
            /* control continues at the address above */
        L_100d646e8:;  /* target 0x100d646e8 was not a block leader */
            /* control continues at the address above */
        L_100d6470c:;  /* target 0x100d6470c was not a block leader */
            /* control continues at the address above */
        L_100d6472c:;  /* target 0x100d6472c was not a block leader */
            /* control continues at the address above */
        L_100d6477c:;  /* target 0x100d6477c was not a block leader */
            /* control continues at the address above */
        L_100d64c3c:;  /* target 0x100d64c3c was not a block leader */
            /* control continues at the address above */
        L_100d64c70:;  /* target 0x100d64c70 was not a block leader */
            /* control continues at the address above */
        L_100d64ce0:;  /* target 0x100d64ce0 was not a block leader */
            /* control continues at the address above */
        L_100d64d1c:;  /* target 0x100d64d1c was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100d64e6c:;  /* target 0x100d64e6c was not a block leader */
    /* control continues at the address above */
L_100d64f1c:;  /* target 0x100d64f1c was not a block leader */
    /* control continues at the address above */
L_100d64f64:;  /* target 0x100d64f64 was not a block leader */
    /* control continues at the address above */
L_100d64f6c:;  /* target 0x100d64f6c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d64f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d64f74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081438)) == 0x0)) {
    L_100d6502c:;
        *(uint64_t *)(0x102081438) = 0x1;  /* 0x100d65030 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5a08, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db5a08, 64 entries */  /* 0x100d65050 */
        return 0;  /* 0x100d65050 */
    }
    *(uint8_t *)(0x101d959a0) = 0xb9;  /* 0x100d6507c */
    *(uint8_t *)(0x101d959a0 + 0x1) = 0x65;  /* 0x100d6508c */
    *(uint8_t *)(0x101d959a0 + 0x2) = 0x65;  /* 0x100d6509c */
    *(uint8_t *)(0x101d959a0 + 0x3) = 0x64;  /* 0x100d650b8 */
    *(uint8_t *)(0x101d959a0 + 0x4) = 0xffffff73;  /* 0x100d650c4 */
    *(uint8_t *)(0x101d959a0 + 0x5) = 0x20;  /* 0x100d650e4 */
    *(uint8_t *)(0x101d959a0 + 0x6) = 0x74;  /* 0x100d65100 */
    /* 0x100d6510c: bfxil w12, w13, #0, #7 */
    *(uint8_t *)(0x101d959a0 + 0x7) = 0x10;  /* 0x100d65110 */
    *(uint8_t *)(0x101d959a0 + 0x8) = 0x28;  /* 0x100d65128 */
    *(uint8_t *)(0x101d959a0 + 0x9) = 0x62;  /* 0x100d65138 */
    *(uint8_t *)(0x101d959a0 + 0xa) = 0x65;  /* 0x100d65148 */
    *(uint8_t *)(0x101d959a0 + 0xb) = 0xe3;  /* 0x100d65160 */
    *(uint8_t *)(0x101d959a0 + 0xc) = 0x63;  /* 0x100d65170 */
    *(uint8_t *)(0x101d959a0 + 0xd) = 0x61;  /* 0x100d65180 */
    *(uint8_t *)(0x101d959a0 + 0xe) = 0x6c;  /* 0x100d651a4 */
    *(uint8_t *)(0x101d959a0 + 0xf) = 0x6c;  /* 0x100d651b4 */
    *(uint8_t *)(0x101d959a0 + 0x10) = 0x75;  /* 0x100d651cc */
    *(uint8_t *)(0x101d959a0 + 0x11) = 0x64;  /* 0x100d651e8 */
    *(uint8_t *)(0x101d959a0 + 0x12) = 0xdf;  /* 0x100d65208 */
    *(uint8_t *)(0x101d959a0 + 0x13) = 0x62;  /* 0x100d65224 */
    *(uint8_t *)(0x101d959a0 + 0x14) = 0xa6;  /* 0x100d6523c */
    *(uint8_t *)(0x101d959a0 + 0x15) = 0x74;  /* 0x100d6524c */
    *(uint8_t *)(0x101d959a0 + 0x16) = 0xaaaaaa77;  /* 0x100d65258 */
    *(uint8_t *)(0x101d959a0 + 0x17) = 0x65;  /* 0x100d65274 */
    *(uint8_t *)(0x101d959a0 + 0x18) = 0xfffffffffffffff7;  /* 0x100d65288 */
    *(uint8_t *)(0x101d959a0 + 0x19) = 0xffffff6e;  /* 0x100d652a8 */
    *(uint8_t *)(0x101d959a0 + 0x1a) = 0x20;  /* 0x100d652b8 */
    *(uint8_t *)(0x101d959a0 + 0x1b) = 0x42;  /* 0x100d652c8 */
    *(uint8_t *)(0x101d959a0 + 0x1c) = 0xffffff65;  /* 0x100d652d4 */
    *(uint8_t *)(0x101d959a0 + 0x1d) = 0x67;  /* 0x100d652f4 */
    *(uint8_t *)(0x101d959a0 + 0x1e) = 0xa5;  /* 0x100d6530c */
    *(uint8_t *)(0x101d959a0 + 0x1f) = 0x9999996e;  /* 0x100d65318 */
    /* 0x100d65328: bfxil w0, w17, #0, #6 */
    *(uint8_t *)(0x101d959a0 + 0x20) = 0x5b;  /* 0x100d65334 */
    *(uint8_t *)(0x101d959a0 + 0x21) = 0x61;  /* 0x100d6534c */
    *(uint8_t *)(0x101d959a0 + 0x22) = 0x62;  /* 0x100d65360 */
    *(uint8_t *)(0x101d959a0 + 0x23) = 0x42;  /* 0x100d65370 */
    *(uint8_t *)(0x101d959a0 + 0x24) = 0x61;  /* 0x100d6537c */
    *(uint8_t *)(0x101d959a0 + 0x25) = 0x73;  /* 0x100d65394 */
    *(uint8_t *)(0x101d959a0 + 0x26) = 0xffffff28;  /* 0x100d653b4 */
    *(uint8_t *)(0x101d959a0 + 0x27) = 0x29;  /* 0x100d653c4 */
    *(uint8_t *)(0x101d959a0 + 0x28) = 0x2d;  /* 0x100d653dc */
    *(uint8_t *)(0x101d959a0 + 0x29) = 0x61;  /* 0x100d653fc */
    *(uint8_t *)(0x101d959a0 + 0x2a) = 0xa1;  /* 0x100d65414 */
    *(uint8_t *)(0x101d959a0 + 0x2b) = 0x64;  /* 0x100d65420 */
    *(uint8_t *)(0x101d959a0 + 0x2c) = 0x34;  /* 0x100d65434 */
    *(uint8_t *)(0x101d959a0 + 0x2d) = 0x45;  /* 0x100d65444 */
    *(uint8_t *)(0x101d959a0 + 0x2e) = 0x7f;  /* 0x100d65458 */
    *(uint8_t *)(0x101d959a0 + 0x2f) = 0x65;  /* 0x100d65470 */
    *(uint8_t *)(0x101d959a0 + 0x30) = 0xab;  /* 0x100d65490 */
    *(uint8_t *)(0x101d959a0 + 0x31) = 0x61;  /* 0x100d654a0 */
    *(uint8_t *)(0x101d959a0 + 0x32) = 0x62;  /* 0x100d654ac */
    *(uint8_t *)(0x101d959a0 + 0x33) = 0x56;  /* 0x100d654c4 */
    *(uint8_t *)(0x101d959a0 + 0x34) = 0xdddddd61;  /* 0x100d654d0 */
    *(uint8_t *)(0x101d959a0 + 0x35) = 0x72;  /* 0x100d654d8 */
    *(uint8_t *)(0x101d959a0 + 0x36) = 0xd7;  /* 0x100d654f0 */
    *(uint8_t *)(0x101d959a0 + 0x37) = 0x29;  /* 0x100d65500 */
    *(uint8_t *)(0x101d959a0 + 0x38) = 0x3d;  /* 0x100d65518 */
    *(uint8_t *)(0x101d959a0 + 0x39) = 0x0;  /* 0x100d65524 */
    *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d6552c */
    t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5a08, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)))) + 0x1460);  /* 0x100d65534 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5a08, *(uint8_t *)(t1 + 0xd1)));  /* table 101db5a08, 64 entries */  /* 0x100d6554c */
    return 0;  /* 0x100d6554c */
L_100d65550:;
    t2 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5a08, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)))) + 0x2300);  /* 0x100d65550 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_100d65570:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5a38, (*(uint16_t *)(t2 + 0x86)) >> 0xf));  /* table 101db5a38, 64 entries */  /* 0x100d65588 */
        return 0;  /* 0x100d65588 */
    L_100d6558c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t2 + 0x8)) > (*(uint16_t *)(t2 + 0x86)))) {
            goto L_100d6562c;  /* 0x100d655a8 */
        }
        /* 0x100d655b4: umaddl x8, w9, w10, x8 */
        t3 = (((*(uint32_t *)((*(uint64_t *)(t2 + 0x10)) + 0x4)) ^ 0xfffffff7) == (*(uint32_t *)((*(uint64_t *)(t2 + 0x10)) + 0x4)) ? 1 : 0);  /* 0x100d655c4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5a58, t3));  /* table 101db5a58, 64 entries */  /* 0x100d655d8 */
        return 0;  /* 0x100d655d8 */
    L_100d655dc:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d655f0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d655f0 */
        }
        { /* branch to 0x100de2c30 outside this function */ }  /* 0x100d655f4 */
    }
    t4 = sub_100d8ab40(0x101d959a0, 0x88, 0x73, 0xa6, a4, a5);  /* 0x100d65600 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (t4)));  /* runtime-computed target */  /* 0x100d65614 */
    return 0;  /* 0x100d65614 */
L_100d65618:;
    return (uint64_t)t4;  /* 0x100d65620 */
L_100d65624:;
    t5 = sub_10181cffc(t4, 0x88, 0x73, 0xa6, a4, a5);  /* 0x100d65624 */
L_100d65628:;
    t6 = sub_10181d4d4(t5, 0x88, 0x73, 0xa6, a4, a5);  /* 0x100d65628 */
L_100d6562c:;
    t7 = sub_10181cc20(t6, 0x88, 0x73, 0xa6, a4, a5);  /* 0x100d6562c */
}

uint64_t sub_100d65630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d65630 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x10208143c)) == 0x0)) {
        goto L_100d65b64;  /* 0x100d656b8 */
        *(uint8_t *)(0x101d95a20) = 0x4e;  /* 0x100d656d8 */
        *(uint8_t *)(0x101d95a20 + 0x1) = 0x65;  /* 0x100d656f4 */
        *(uint8_t *)(0x101d95a20 + 0x2) = 0x65;  /* 0x100d65710 */
        *(uint8_t *)(0x101d95a20 + 0x3) = 0x64;  /* 0x100d6572c */
        *(uint8_t *)(0x101d95a20 + 0x4) = 0x73;  /* 0x100d65744 */
        *(uint8_t *)(0x101d95a20 + 0x5) = 0x22222220;  /* 0x100d65750 */
        *(uint8_t *)(0x101d95a20 + 0x6) = 0x30;  /* 0x100d6576c */
        *(uint8_t *)(0x101d95a20 + 0x7) = 0x6f;  /* 0x100d65778 */
        *(uint8_t *)(0x101d95a20 + 0x8) = 0x20;  /* 0x100d65788 */
        *(uint8_t *)(0x101d95a20 + 0x9) = 0x62;  /* 0x100d65798 */
        *(uint8_t *)(0x101d95a20 + 0xa) = 0x9a;  /* 0x100d657b8 */
        *(uint8_t *)(0x101d95a20 + 0xb) = 0x20;  /* 0x100d657dc */
        *(uint8_t *)(0x101d95a20 + 0xc) = 0x63;  /* 0x100d657ec */
        *(uint8_t *)(0x101d95a20 + 0xd) = 0x61;  /* 0x100d657f8 */
        *(uint8_t *)(0x101d95a20 + 0xe) = 0x6c;  /* 0x100d65808 */
        *(uint8_t *)(0x101d95a20 + 0xf) = 0x6c;  /* 0x100d65814 */
        *(uint8_t *)(0x101d95a20 + 0x10) = 0x75;  /* 0x100d6582c */
        *(uint8_t *)(0x101d95a20 + 0x11) = 0x13;  /* 0x100d65848 */
        *(uint8_t *)(0x101d95a20 + 0x12) = 0x20;  /* 0x100d6586c */
        *(uint8_t *)(0x101d95a20 + 0x13) = 0x62;  /* 0x100d65888 */
        *(uint8_t *)(0x101d95a20 + 0x14) = 0x65;  /* 0x100d65898 */
        *(uint8_t *)(0x101d95a20 + 0x15) = 0x44444474;  /* 0x100d658a4 */
        *(uint8_t *)(0x101d95a20 + 0x16) = 0xb4;  /* 0x100d658bc */
        *(uint8_t *)(0x101d95a20 + 0x17) = 0x65;  /* 0x100d658d8 */
        *(uint8_t *)(0x101d95a20 + 0x18) = 0x59;  /* 0x100d658f4 */
        *(uint8_t *)(0x101d95a20 + 0x19) = 0x6e;  /* 0x100d65904 */
        *(uint8_t *)(0x101d95a20 + 0x1a) = 0x20;  /* 0x100d65910 */
        *(uint8_t *)(0x101d95a20 + 0x1b) = 0x42;  /* 0x100d65920 */
        *(uint8_t *)(0x101d95a20 + 0x1c) = 0x65;  /* 0x100d6593c */
        *(uint8_t *)(0x101d95a20 + 0x1d) = 0x67;  /* 0x100d65948 */
        *(uint8_t *)(0x101d95a20 + 0x1e) = 0x69;  /* 0x100d65958 */
        *(uint8_t *)(0x101d95a20 + 0x1f) = 0x6e;  /* 0x100d65964 */
        *(uint8_t *)(0x101d95a20 + 0x20) = 0xab;  /* 0x100d65984 */
        *(uint8_t *)(0x101d95a20 + 0x21) = 0x61;  /* 0x100d65990 */
        *(uint8_t *)(0x101d95a20 + 0x22) = 0x62;  /* 0x100d659a0 */
        *(uint8_t *)(0x101d95a20 + 0x23) = 0x42;  /* 0x100d659c0 */
        *(uint8_t *)(0x101d95a20 + 0x24) = 0x61;  /* 0x100d659dc */
        *(uint8_t *)(0x101d95a20 + 0x25) = 0x72;  /* 0x100d659f8 */
        *(uint8_t *)(0x101d95a20 + 0x26) = 0x28;  /* 0x100d65a08 */
        *(uint8_t *)(0x101d95a20 + 0x27) = 0x29;  /* 0x100d65a14 */
        /* 0x100d65a24: bfxil w15, w14, #0, #3 */
        *(uint8_t *)(0x101d95a20 + 0x28) = 0x23;  /* 0x100d65a2c */
        *(uint8_t *)(0x101d95a20 + 0x29) = 0x61;  /* 0x100d65a3c */
        *(uint8_t *)(0x101d95a20 + 0x2a) = 0x6e;  /* 0x100d65a48 */
        *(uint8_t *)(0x101d95a20 + 0x2b) = 0xeeeeee64;  /* 0x100d65a54 */
        *(uint8_t *)(0x101d95a20 + 0x2c) = 0x20;  /* 0x100d65a64 */
        *(uint8_t *)(0x101d95a20 + 0x2d) = 0x45;  /* 0x100d65a7c */
        *(uint8_t *)(0x101d95a20 + 0x2e) = 0x7e;  /* 0x100d65a94 */
        *(uint8_t *)(0x101d95a20 + 0x2f) = 0x64;  /* 0x100d65ab0 */
        *(uint8_t *)(0x101d95a20 + 0x30) = 0x54;  /* 0x100d65ac0 */
        *(uint8_t *)(0x101d95a20 + 0x31) = 0x75;  /* 0x100d65ad4 */
        *(uint8_t *)(0x101d95a20 + 0x32) = 0x62;  /* 0x100d65ae4 */
        *(uint8_t *)(0x101d95a20 + 0x33) = 0x42;  /* 0x100d65af8 */
        *(uint8_t *)(0x101d95a20 + 0x34) = 0x61;  /* 0x100d65b04 */
        *(uint8_t *)(0x101d95a20 + 0x35) = 0x72;  /* 0x100d65b14 */
        *(uint8_t *)(0x101d95a20 + 0x36) = 0x28;  /* 0x100d65b24 */
        *(uint8_t *)(0x101d95a20 + 0x37) = 0xffffff29;  /* 0x100d65b30 */
        *(uint8_t *)(0x101d95a20 + 0x38) = 0x21;  /* 0x100d65b54 */
        *(uint8_t *)(0x101d95a20 + 0x39) = 0x33333300;  /* 0x100d65b60 */
        *(uint64_t *)(0x10208143c) = 0x1;  /* 0x100d65b68 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5a78, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db5a78, 64 entries */  /* 0x100d65b90 */
        return 0;  /* 0x100d65b90 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2300)) == 0x0)) {
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100d65be4:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100d65be4 */
            }
            { /* branch to 0x100d635ac outside this function */ }  /* 0x100d65be8 */
        }
        t1 = sub_100d8ab40(0x101d95a20, a0, 0x0, a1 & ~ 0x200020, 0x0, a5);  /* 0x100d65bf4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (t1)));  /* runtime-computed target */  /* 0x100d65c08 */
        return 0;  /* 0x100d65c08 */
        return (uint64_t)0x0;  /* 0x100d65c18 */
        t2 = sub_10181de7c(0x0, a0, 0x0, a1 & ~ 0x200020, 0x0, a5);  /* 0x100d65c1c */
    }
    /* control continues at the address above */
L_100d65b64:;  /* target 0x100d65b64 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d65c20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d65c20 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x102081440)) == 0x0)) {
        *(uint64_t *)(0x102081440) = 0x1;  /* 0x100d65cc4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5ab8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db5ab8, 64 entries */  /* 0x100d65ce4 */
        return 0;  /* 0x100d65ce4 */
        *(uint8_t *)(0x101d95aa0) = 0x4f;  /* 0x100d65d0c */
        *(uint8_t *)(0x101d95aa0 + 0x1) = 0x65;  /* 0x100d65d1c */
        *(uint8_t *)(0x101d95aa0 + 0x2) = 0x65;  /* 0x100d65d2c */
        *(uint8_t *)(0x101d95aa0 + 0x3) = 0x7e;  /* 0x100d65d44 */
        *(uint8_t *)(0x101d95aa0 + 0x4) = 0xd;  /* 0x100d65d5c */
        *(uint8_t *)(0x101d95aa0 + 0x5) = 0x20;  /* 0x100d65d6c */
        *(uint8_t *)(0x101d95aa0 + 0x6) = 0x74;  /* 0x100d65d78 */
        *(uint8_t *)(0x101d95aa0 + 0x7) = 0x6f;  /* 0x100d65d98 */
        *(uint8_t *)(0x101d95aa0 + 0x8) = 0x11111120;  /* 0x100d65da4 */
        *(uint8_t *)(0x101d95aa0 + 0x9) = 0x62;  /* 0x100d65db4 */
        *(uint8_t *)(0x101d95aa0 + 0xa) = 0x65;  /* 0x100d65dc4 */
        *(uint8_t *)(0x101d95aa0 + 0xb) = 0x20;  /* 0x100d65dd4 */
        *(uint8_t *)(0x101d95aa0 + 0xc) = 0xffffff63;  /* 0x100d65de0 */
        *(uint8_t *)(0x101d95aa0 + 0xd) = 0x63;  /* 0x100d65df8 */
        *(uint8_t *)(0x101d95aa0 + 0xe) = 0x6c;  /* 0x100d65e08 */
        *(uint8_t *)(0x101d95aa0 + 0xf) = 0x9d;  /* 0x100d65e20 */
        *(uint8_t *)(0x101d95aa0 + 0x10) = 0x65;  /* 0x100d65e2c */
        *(uint8_t *)(0x101d95aa0 + 0x11) = 0x31;  /* 0x100d65e44 */
        *(uint8_t *)(0x101d95aa0 + 0x12) = 0x20;  /* 0x100d65e54 */
        *(uint8_t *)(0x101d95aa0 + 0x13) = 0x62;  /* 0x100d65e70 */
        *(uint8_t *)(0x101d95aa0 + 0x14) = 0x5a;  /* 0x100d65e88 */
        *(uint8_t *)(0x101d95aa0 + 0x15) = 0x74;  /* 0x100d65ea0 */
        *(uint8_t *)(0x101d95aa0 + 0x16) = 0x77;  /* 0x100d65eb0 */
        *(uint8_t *)(0x101d95aa0 + 0x17) = 0x65;  /* 0x100d65ec4 */
        *(uint8_t *)(0x101d95aa0 + 0x18) = 0x6f;  /* 0x100d65edc */
        *(uint8_t *)(0x101d95aa0 + 0x19) = 0x6e;  /* 0x100d65ef8 */
        *(uint8_t *)(0x101d95aa0 + 0x1a) = 0x20;  /* 0x100d65f08 */
        *(uint8_t *)(0x101d95aa0 + 0x1b) = 0x42;  /* 0x100d65f24 */
        *(uint8_t *)(0x101d95aa0 + 0x1c) = 0x67;  /* 0x100d65f38 */
        *(uint8_t *)(0x101d95aa0 + 0x1d) = 0x67;  /* 0x100d65f5c */
        *(uint8_t *)(0x101d95aa0 + 0x1e) = 0x69;  /* 0x100d65f68 */
        *(uint8_t *)(0x101d95aa0 + 0x1f) = 0x6e;  /* 0x100d65f74 */
        *(uint8_t *)(0x101d95aa0 + 0x20) = 0x54;  /* 0x100d65f84 */
        *(uint8_t *)(0x101d95aa0 + 0x21) = 0x61;  /* 0x100d65fa0 */
        *(uint8_t *)(0x101d95aa0 + 0x22) = 0x72;  /* 0x100d65fb4 */
        *(uint8_t *)(0x101d95aa0 + 0x23) = 0x42;  /* 0x100d65fc0 */
        *(uint8_t *)(0x101d95aa0 + 0x24) = 0x61;  /* 0x100d65fd0 */
        *(uint8_t *)(0x101d95aa0 + 0x25) = 0x72;  /* 0x100d65fdc */
        *(uint8_t *)(0x101d95aa0 + 0x26) = 0x28;  /* 0x100d65fe8 */
        *(uint8_t *)(0x101d95aa0 + 0x27) = 0xffffffffffffffe9;  /* 0x100d65ffc */
        *(uint8_t *)(0x101d95aa0 + 0x28) = 0x20;  /* 0x100d66014 */
        *(uint8_t *)(0x101d95aa0 + 0x29) = 0x6f;  /* 0x100d66028 */
        *(uint8_t *)(0x101d95aa0 + 0x2a) = 0x6e;  /* 0x100d66038 */
        *(uint8_t *)(0x101d95aa0 + 0x2b) = 0x64;  /* 0x100d66048 */
        *(uint8_t *)(0x101d95aa0 + 0x2c) = 0x20;  /* 0x100d66058 */
        *(uint8_t *)(0x101d95aa0 + 0x2d) = 0x45;  /* 0x100d66078 */
        *(uint8_t *)(0x101d95aa0 + 0x2e) = 0x6e;  /* 0x100d66084 */
        *(uint8_t *)(0x101d95aa0 + 0x2f) = 0x64;  /* 0x100d66094 */
        *(uint8_t *)(0x101d95aa0 + 0x30) = 0x54;  /* 0x100d660a4 */
        *(uint8_t *)(0x101d95aa0 + 0x31) = 0xffffff61;  /* 0x100d660b0 */
        *(uint8_t *)(0x101d95aa0 + 0x32) = 0xffffff62;  /* 0x100d660bc */
        *(uint8_t *)(0x101d95aa0 + 0x33) = 0x73;  /* 0x100d660d0 */
        *(uint8_t *)(0x101d95aa0 + 0x34) = 0x9e;  /* 0x100d660ec */
        *(uint8_t *)(0x101d95aa0 + 0x35) = 0x72;  /* 0x100d660fc */
        *(uint8_t *)(0x101d95aa0 + 0x36) = 0x28;  /* 0x100d6610c */
        *(uint8_t *)(0x101d95aa0 + 0x37) = 0x22222229;  /* 0x100d66118 */
        *(uint8_t *)(0x101d95aa0 + 0x38) = 0xde;  /* 0x100d66134 */
        *(uint8_t *)(0x101d95aa0 + 0x39) = 0xff;  /* 0x100d66154 */
        *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d6615c */
        t1 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db5ab8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)))) + 0x1460);  /* 0x100d66164 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5ab8, *(uint8_t *)(t1 + 0xd1)));  /* table 101db5ab8, 64 entries */  /* 0x100d6617c */
        return 0;  /* 0x100d6617c */
        /* decoy store removed: slot never read */
        if ((x21 == 0x0)) {
            t2 = sub_100d853b4(0x10, 0x60, 0xd, a3, a4, a5);  /* 0x100d661a0 */
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100d661e8:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100d661e8 */
            }
            { /* branch to 0x100d635ac outside this function */ }  /* 0x100d661ec */
        }
        t3 = sub_100d8ab40(0x101d95aa0, a0, 0x0, (a1 + (a1 ^ 0x600020)) - (a1 & ~ 0x600020), 0x0, a5);  /* 0x100d661f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa4)) + (t3)));  /* runtime-computed target */  /* 0x100d6620c */
        return 0;  /* 0x100d6620c */
        return (uint64_t)t3;  /* 0x100d66220 */
        t4 = sub_10181e804(t3, a0, 0x0, (a1 + (a1 ^ 0x600020)) - (a1 & ~ 0x600020), 0x0, a5);  /* 0x100d66224 */
    }
    /* control continues at the address above */
}

uint64_t sub_100d66228(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d66228 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x100d6625c: fmov s0, #-1.00000000 */
    t1 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d66268 */
    /* ldr s3, [x21 + 0xc8c] (untracked base) */
    /* ldr s2, [x21 + 0xc90] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5ae8, a1));  /* table 101db5ae8, 64 entries */  /* 0x100d66298 */
    return 0;  /* 0x100d66298 */
L_100d6629c:;
    /* 0x100d6629c: fmov s4, #1.00000000 */
    goto L_100d662b0;  /* 0x100d662a0 */
L_100d662a4:;
    /* ldr s4, [x21 + 0xca4] (untracked base) */
    /* ldr s5, [x21 + 0x1150] (untracked base) */
    /* 0x100d662ac: fadd s4, s4, s5 */
L_100d662b0:;
    /* 0x100d662b0: fadd s4, s3, s4 */
    /* 0x100d662b4: fadd s0, s0, s3 */
    /* 0x100d662b8: fadd s0, s0, s4 */
    /* 0x100d662bc: fmov s3, #2.00000000 */
    /* 0x100d662c0: fmadd s1, s2, s3, s1 */
    /* 0x100d662cc: fmov s3, #20.00000000 */
    /* 0x100d662d0: fmul s2, s2, s3 */
    /* 0x100d662d4: fcmp s0, s2 */
    /* 0x100d662d8: fcsel s0, s0, s2, mi */
    return (uint64_t)t1;  /* 0x100d662ec */
}

uint64_t sub_100d662f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d662f0 */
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
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* 0x100d66340: fsub s0, s0, s10 */
    /* 0x100d66344: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: le */ 0)) goto L_100d66970;  /* 0x100d664a0 */
L_100d664a4:;
    /* ldr s1, [x230] (untracked base) */
    /* 0x100d664c8: fmov s2, #-1.00000000 */
    /* 0x100d664cc: fmov s3, #0.50000000 */
    /* 0x100d664d0: fmadd s0, s0, s3, s2 */
    /* 0x100d664d4: fcmp s1, s0 */
    /* 0x100d664d8: fcsel s0, s1, s0, mi */
    /* 0x100d664dc: fcmp s0, #0.0 */
    /* 0x100d664e0: movi d1, #0000000000000000 */
    /* 0x100d664e4: fcsel s8, s1, s0, ls */
    /* 0x100d664ec: fmov s1, #1.00000000 */
    /* 0x100d664f0: fadd s11, s0, s1 */
    /* ldr s1, [x23 + 0xcf8] (untracked base) */
    /* 0x100d664fc: fsub s9, s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6651c */
    return 0;  /* 0x100d6651c */
L_100d66520:;
    goto L_100d665b4;  /* 0x100d66524 */
L_100d66528:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66544 */
    return 0;  /* 0x100d66544 */
L_100d66548:;
    goto L_100d6655c;  /* 0x100d66554 */
L_100d66558:;
L_100d6655c:;
    t1 = sub_100d7dc8c(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d66568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint64_t *)(a0 + 0x58)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6658c */
    return 0;  /* 0x100d6658c */
L_100d66590:;
    t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << x0);  /* 0x100d6659c */
    t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << x0, a3, a4, a5);  /* 0x100d665a4 */
L_100d665a8:;
    *(uint64_t *)(a0 + 0x54) = (x0 > ((*(uint32_t *)(a0 + 0x50)) + x0) ? x0 : (*(uint32_t *)(a0 + 0x50)) + x0);  /* 0x100d665ac */
L_100d665b4:;
    *(uint64_t *)(t1 + (*(uint32_t *)(a0 + 0x50))) = x0;  /* 0x100d665b8 */
    *(uint64_t *)((t1 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = x0;  /* 0x100d665b8 */
    *(uint64_t *)(a0 + 0x50) = (((*(uint32_t *)(a0 + 0x50)) - 0x99ea0000) + x0) + 0x99ea0000;  /* 0x100d665d4 */
    /* 0x100d665dc: fadd s0, s8, s0 */
    /* 0x100d665e0: fadd s10, s11, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d665f0: fmov s0, s8 */
    t4 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100d665fc */
    /* 0x100d66604: fsub s0, s0, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d66614: fmov s0, s8 */
    t5 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == 0x99ea0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66644 */
    return 0;  /* 0x100d66644 */
L_100d66648:;
    goto L_100d666ec;  /* 0x100d6664c */
L_100d66650:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66674 */
    return 0;  /* 0x100d66674 */
L_100d66678:;
    goto L_100d66694;  /* 0x100d6668c */
L_100d66690:;
L_100d66694:;
    t6 = ((*(uint32_t *)(a1 + 0x8)) > (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a1 + 0x8)) ? *(uint32_t *)(a1 + 0x8) : (*(uint32_t *)(a0 + 0x50)) & (*(uint32_t *)(a1 + 0x8)) + (*(uint32_t *)(a0 + 0x50)) | (*(uint32_t *)(a1 + 0x8)));  /* 0x100d66698 */
    t7 = sub_100d7dc8c(0 /* unrenderable argument */, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d666a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d666c4 */
    return 0;  /* 0x100d666c4 */
L_100d666c8:;
    t8 = (uint64_t)_memcpy(t7, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)));  /* 0x100d666d4 */
    t9 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d666dc */
L_100d666e0:;
    *(uint64_t *)(a0 + 0x54) = t6;  /* 0x100d666e4 */
L_100d666ec:;
    *(uint64_t *)(t7 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1 + 0x8);  /* 0x100d666f0 */
    *(uint64_t *)((t7 + (*(uint32_t *)(a0 + 0x50))) + 0x4) = *(uint32_t *)(a1 + 0x8);  /* 0x100d666f4 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8));  /* 0x100d66700 */
    t10 = sub_100c50584(a0, *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8)), a3, a4, a5);  /* 0x100d66710 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d66714 */
    /* ldr s0, [x23 + 0xce4] (untracked base) */
    /* 0x100d6671c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint64_t *)(a0 + 0x58)) > (*(uint32_t *)(a1 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66734 */
    return 0;  /* 0x100d66734 */
L_100d66738:;
    /* 0x100d6673c: fmov s1, #0.50000000 */
    /* 0x100d66740: fadd s11, s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x54)) == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66760 */
    return 0;  /* 0x100d66760 */
L_100d66764:;
    goto L_100d667c4;  /* 0x100d6676c */
L_100d66770:;
    t11 = sub_100d7dc8c(*(uint32_t *)(a1), *(uint64_t *)(a0 + 0x58), (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8)), a3, a4, a5);  /* 0x100d66774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66798 */
    return 0;  /* 0x100d66798 */
L_100d6679c:;
    t12 = (uint64_t)_memcpy(t11, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)));  /* 0x100d667a8 */
    t13 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1)), a3, a4, a5);  /* 0x100d667b0 */
L_100d667b4:;
    *(uint64_t *)(a0 + 0x54) = *(uint32_t *)(a1);  /* 0x100d667bc */
L_100d667c4:;
    *(uint64_t *)(t11 + (*(int32_t *)(a0 + 0x50))) = *(uint32_t *)(a1);  /* 0x100d667c8 */
    *(uint64_t *)((t11 + (*(int32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1);  /* 0x100d667c8 */
    *(uint64_t *)(a0 + 0x50) = (*(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1));  /* 0x100d667d4 */
    /* 0x100d667dc: fadd s0, s8, s0 */
    /* 0x100d667e0: fmov s1, #0.50000000 */
    /* 0x100d667e4: fadd s0, s0, s1 */
    /* 0x100d667e8: fadd s10, s10, s1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d667f8: fmov s0, s8 */
    t14 = sub_100c51844(a0, fp - (*(uint32_t *)(a1)), *(uint32_t *)(a1), *(uint32_t *)(a1), a4, a5);  /* 0x100d66804 */
    /* 0x100d6680c: fsub s0, s0, s8 */
    /* 0x100d66810: fmov s11, #-0.50000000 */
    /* 0x100d66814: fadd s0, s0, s11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d66824: fmov s0, s8 */
    t15 = sub_100c51844(a0, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66830 */
    /* 0x100d66838: fadd s8, s0, s11 */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1) + 0x101db5000) ? 1 : 0)));  /* 0x100d66850 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d66858 */
    return 0;  /* 0x100d66858 */
L_100d6685c:;
    goto L_100d66900;  /* 0x100d66860 */
L_100d66864:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint32_t *)(a0 + 0x50)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d66890 */
    return 0;  /* 0x100d66890 */
L_100d66894:;
    goto L_100d668a8;  /* 0x100d668a0 */
L_100d668a4:;
L_100d668a8:;
    t17 = ((*(uint32_t *)(a1 + 0x8)) > (((*(uint32_t *)(a0 + 0x50)) - 0x64f00000) + (*(uint32_t *)(a1 + 0x8)) + 0x64f00000) ? *(uint32_t *)(a1 + 0x8) : ((*(uint32_t *)(a0 + 0x50)) - 0x64f00000) + (*(uint32_t *)(a1 + 0x8)) + 0x64f00000);  /* 0x100d668ac */
    t18 = sub_100d7dc8c(0 /* unrenderable argument */, fp - (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d668b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a1) + 0x101db5000) + (((*(uint64_t *)(a0 + 0x58)) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d668d8 */
    return 0;  /* 0x100d668d8 */
L_100d668dc:;
    t19 = (uint64_t)_memcpy(t18, *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)));  /* 0x100d668e8 */
    t20 = sub_100d7dea4(*(uint64_t *)(a0 + 0x58), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d668f0 */
L_100d668f4:;
    *(uint64_t *)(a0 + 0x54) = t17;  /* 0x100d668f8 */
L_100d66900:;
    *(uint64_t *)(t18 + (*(uint32_t *)(a0 + 0x50))) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66904 */
    *(uint64_t *)((t18 + (*(uint32_t *)(a0 + 0x50))) + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d66904 */
    *(uint64_t *)(a0 + 0x50) = *(uint32_t *)(a0 + 0x50)) + (*(uint32_t *)(a1 + 0x8);  /* 0x100d66918 */
    /* 0x100d6691c: fmov s0, #1.00000000 */
    t21 = sub_100d89ffc(*(uint32_t *)(a1 + 0x8), *(uint64_t *)(a0 + 0x58), (*(int32_t *)(a0 + 0x50)) << (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d66924 */
    /* ldr s0, [x23 + 0xce4] (untracked base) */
    t22 = sub_100c4f790(a0, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), t21, x0, a5);  /* 0x100d66940 */
    *(uint64_t *)(a0 + 0x50) = 0;  /* 0x100d66944 */
L_100d66948:;
    return (uint64_t)t22;  /* 0x100d6696c */
L_100d66970:;
    t23 = sub_10181f244(t22, *(uint64_t *)(a0 + 0x58), *(uint32_t *)(a0 + 0x50), t21, x0, a5);  /* 0x100d66970 */
}

uint64_t sub_100d66974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d66974 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d669b4: fmov s9, s1 */
    /* 0x100d669b8: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081444)) == 0x0)) goto L_100d66b48;  /* 0x100d66b44 */
    goto L_100d66bdc;  /* 0x100d66b44 */
    *(uint8_t *)(0x101d95ae0) = 0x5c;  /* 0x100d66b70 */
    *(uint8_t *)(0x101d95ae0 + 0x1) = 0x0;  /* 0x100d66b90 */
    *(uint8_t *)(0x101d95adc) = 0xd0;  /* 0x100d66bc0 */
    *(uint8_t *)(0x101d95adc + 0x1) = 0x69;  /* 0x100d66bd8 */
    *(uint64_t *)(0x102081444) = 0x1;  /* 0x100d66be0 */
    /* decoy store removed: slot never read */
    /* 0x100d66c18: fmov s0, #-1.00000000 */
    /* decoy store removed: slot never read */
    t1 = sub_100d93044(a3, 0x0, 0x1, a3, a4, a5);  /* 0x100d66c2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbf6663e6) = s0;  /* 0x100d66c30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a7 == 0x0)) goto L_100d66ca4;  /* 0x100d66c50 */
    *(uint8_t *)(a7) = 0;  /* 0x100d66c54 */
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_100d66c74;  /* 0x100d66c70 */
    goto L_100d66cc0;  /* 0x100d66c70 */
    /* 0x100d66c7c: fsub s3, s2, s4 */
    /* 0x100d66c80: fmov s1, #1.00000000 */
    /* 0x100d66c84: fcmp s3, s1 */
    /* decoy store removed: slot never read */
    if ((x25 > 0x0)) goto L_100d66cf4;  /* 0x100d66ca0 */
    goto L_100d67008;  /* 0x100d66ca0 */
    /* decoy store removed: slot never read */
    if ((x25 == (*(uint32_t *)(a1)))) goto L_100d66c74;  /* 0x100d66cbc */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d66cc0 */
    /* 0x100d66ccc: fsub s3, s2, s4 */
    /* 0x100d66cd0: fmov s1, #1.00000000 */
    /* 0x100d66cd4: fcmp s3, s1 */
    /* decoy store removed: slot never read */
    if ((x25 > (*(uint32_t *)(a1)))) goto L_100d66cf4;  /* 0x100d66cf0 */
    goto L_100d67008;  /* 0x100d66cf0 */
    /* 0x100d66cfc: fadd s5, s8, s4 */
    /* 0x100d66d04: fadd s1, s9, s1 */
    /* 0x100d66d08: fsub s8, s2, s8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d14 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d18 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d18 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) + 0xc) = *(uint32_t *)(a1 + 0xc);  /* 0x100d66d1c */
    /* decoy store removed: slot never read */
    if ((x25 == (*(uint32_t *)(a1)))) goto L_100d66da4;  /* 0x100d66d30 */
    /* 0x100d66d34: fadd s0, s0, s5 */
    /* 0x100d66d38: fcmp s0, s8 */
    /* [x25 + 0x0] = (x25 > (*(uint32_t *)(a1)) ? 1 : 0); (untracked base) */  /* 0x100d66d40 */
    /* ldr s11, [x21 + 0x1150] (untracked base) */
    /* 0x100d66d48: fsub s9, s8, s11 */
    /* 0x100d66d4c: fcmp s4, s9 */
    /* 0x100d66d50: fcsel s0, s4, s9, ge */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) = x0;  /* 0x100d66d54 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d66d54 */
    /* ldr w8, [x21 + 0x14bc] (untracked base) */
    /* 0x100d66d60: ccmp w8, w0, #4, ne */
    /* decoy store removed: slot never read */
    if ((x0 == a4)) goto L_100d66d80;  /* 0x100d66d7c */
    goto L_100d66de0;  /* 0x100d66d7c */
    /* decoy store removed: slot never read */
    if ((t1 == x0)) goto L_100d66f34;  /* 0x100d66da0 */
    goto L_100d66e10;  /* 0x100d66da0 */
    /* ldr s11, [x21 + 0x1150] (untracked base) */
    /* 0x100d66da8: fsub s9, s8, s11 */
    /* 0x100d66dac: fcmp s4, s9 */
    /* 0x100d66db0: fcsel s0, s4, s9, ge */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) = x0;  /* 0x100d66db4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d66db4 */
    /* ldr w8, [x21 + 0x14bc] (untracked base) */
    /* 0x100d66dc0: ccmp w8, w0, #4, ne */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db5c28)) goto L_100d66d80;  /* 0x100d66ddc */
    /* ldr w9, [x21 + 0x14d4] (untracked base) */
    /* 0x100d66dec: ccmp w9, w0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t1 == x0)) goto L_100d66f34;  /* 0x100d66e0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c38, a6));  /* table 101db5c38, 64 entries */  /* 0x100d66e28 */
    return 0;  /* 0x100d66e28 */
    /* ldr s4, [x21 + 0xcf4] (untracked base) */
    /* 0x100d66e30: fcmp s4, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c58, (t1 < 0 ? 1 : 0) | ((x0 == 0x101db5c28 ? 1 : 0) + x0) & x0));  /* table 101db5c58, 64 entries */  /* 0x100d66e54 */
    return 0;  /* 0x100d66e54 */
    /* 0x100d66e58: fcmp s11, s4 */
    /* 0x100d66e5c: fcsel s4, s11, s4, ge */
    /* 0x100d66e60: fcmp s3, s4 */
    /* 0x100d66e70: fadd s3, s11, s0 */
    /* 0x100d66e74: fcmp s3, s2 */
    /* 0x100d66e78: ccmn w9, #1, #4, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c68, /* csinc */ 0));  /* table 101db5c68, 64 entries */  /* 0x100d66e94 */
    return 0;  /* 0x100d66e94 */
    /* ldr s4, [x21 + 0xcf0] (untracked base) */
    /* 0x100d66e9c: fcmp s4, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c48, (/* cinc */ 0) - (t1 < 0 ? 1 : 0) & ((ax_dispatch(0x101db5c68, /* csinc */ 0)) ^ x0) & x0));  /* table 101db5c48, 64 entries */  /* 0x100d66ed0 */
    return 0;  /* 0x100d66ed0 */
    /* 0x100d66ed4: fcmp s11, s4 */
    /* 0x100d66ed8: fcsel s4, s11, s4, ge */
    /* 0x100d66edc: fcmp s3, s4 */
    /* 0x100d66eec: fadd s3, s11, s0 */
    /* 0x100d66ef0: fcmp s3, s2 */
    /* 0x100d66ef4: ccmn w9, #1, #4, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c68, /* csinc */ 0));  /* table 101db5c68, 64 entries */  /* 0x100d66f10 */
    return 0;  /* 0x100d66f10 */
    /* decoy store removed: slot never read */
    if ((t1 >= x0)) goto L_100d67030;  /* 0x100d66f24 */
    goto L_100d66fb0;  /* 0x100d66f30 */
L_100d66f34:;
    /* 0x100d66f3c: fadd s3, s11, s0 */
    /* 0x100d66f40: fcmp s3, s2 */
    /* 0x100d66f44: ccmn w9, #1, #4, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c68, /* csinc */ 0));  /* table 101db5c68, 64 entries */  /* 0x100d66f60 */
    return 0;  /* 0x100d66f60 */
    /* 0x100d66f64: fmov s2, #0.50000000 */
    /* 0x100d66f68: fmul s2, s11, s2 */
    /* 0x100d66f6c: fadd s9, s2, s0 */
    /* 0x100d66f70: fadd s10, s1, s2 */
    /* 0x100d66f74: fmov s0, #1.00000000 */
    t2 = sub_100d89ffc(x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d66f7c */
    /* 0x100d66f8c: fmov s0, s9 */
    /* 0x100d66f90: fmov s1, s10 */
    t3 = sub_100ce3c1c((x0 == 0x101db5c28 ? 1 : 0), t2, 0x1, a3, a4, a5);  /* 0x100d66f94 */
L_100d66f9c:;
    /* 0x100d66fa4: fmadd s9, s11, s0, s8 */
    /* 0x100d66fa8: fmov s8, s9 */
L_100d66fac:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) = 0xbf666666;  /* 0x100d66fac */
L_100d66fb0:;
    t4 = sub_100dfc754(0x1c13fb666, 0x1c13fb666, 0x1, a3, a4, a5);  /* 0x100d66fc8 */
    /* 0x100d66fd8: fmov s0, s8 */
    t5 = sub_100d9350c((x0 == 0x101db5c28 ? 1 : 0), (uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10, a3, 0xbf666666, ((uint64_t)ax_frame) + 0xbf6663e6);  /* 0x100d66fe8 */
    /* decoy store removed: slot never read */
    if ((a7 == 0xbf666666)) goto L_100d67008;  /* 0x100d66ffc */
    *(uint8_t *)(a7) = x0;  /* 0x100d67000 */
L_100d67008:;
    return (uint64_t)t5;  /* 0x100d6702c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70);  /* 0x100d6703c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x28) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70);  /* 0x100d6703c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x40) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e80);  /* 0x100d67044 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40);  /* 0x100d6704c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x8) = *(uint32_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40);  /* 0x100d6704c */
    t6 = sub_100d13030(t5, x0, (uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10, a3, 0xbf666666, ((uint64_t)ax_frame) + 0xbf6663e6);  /* 0x100d67054 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e40) = *(uint32_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50);  /* 0x100d67060 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e80) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x30);  /* 0x100d67068 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e70) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20);  /* 0x100d67070 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e60) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20);  /* 0x100d67074 */
    *(uint64_t *)((a7 == 0xbf666666 ? 1 : 0) + 0x1e50) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20);  /* 0x100d67078 */
    t7 = ((a2 ^ (*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20))) != a2 ? 0 : (x0 == 0x101db5c28 ? 1 : 0));  /* 0x100d67084 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5c88, t7));  /* table 101db5c88, 64 entries */  /* 0x100d67098 */
    return 0;  /* 0x100d67098 */
    t8 = (a6 != (*(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20)) ? *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20) : *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10) - 0x10) - 0x50) + 0x20));  /* 0x100d670ac */
    /* 0x100d670b4: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a6 < 0)) goto L_100d670d4;  /* 0x100d670d0 */
    goto L_100d67120;  /* 0x100d670d0 */
    goto L_100d66f9c;  /* 0x100d670d4 */
L_100d670d8:;
    t9 = sub_100dc7de4(*(uint32_t *)(((a7 == 0xbf666666 ? 1 : 0)) + (t8)), *(uint32_t *)(((a7 == 0xbf666666 ? 1 : 0)) + (t8)), (uint64_t)(((uint64_t)ax_frame) + 0xbf6663e6) - 0x10, a3, 0xbf666666, ((uint64_t)ax_frame) + 0xbf6663e6);  /* 0x100d670e0 */
    t10 = (a6 != (*(uint32_t *)(((a7 == 0xbf666666 ? 1 : 0)) + (t8))) ? *(uint32_t *)(((a7 == 0xbf666666 ? 1 : 0)) + (t8)) : *(uint32_t *)(((a7 == 0xbf666666 ? 1 : 0)) + (t8)));  /* 0x100d670f8 */
    /* 0x100d67100: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((a6 < 0)) goto L_100d670d4;  /* 0x100d6711c */
    goto L_100d66fac;  /* 0x100d67120 */
L_100d66b48:;  /* target 0x100d66b48 was not a block leader */
    /* control continues at the address above */
L_100d66bdc:;  /* target 0x100d66bdc was not a block leader */
    /* control continues at the address above */
L_100d66c74:;  /* target 0x100d66c74 was not a block leader */
    /* control continues at the address above */
L_100d66ca4:;  /* target 0x100d66ca4 was not a block leader */
    /* control continues at the address above */
L_100d66cc0:;  /* target 0x100d66cc0 was not a block leader */
    /* control continues at the address above */
L_100d66cf4:;  /* target 0x100d66cf4 was not a block leader */
    /* control continues at the address above */
L_100d66d80:;  /* target 0x100d66d80 was not a block leader */
    /* control continues at the address above */
L_100d66da4:;  /* target 0x100d66da4 was not a block leader */
    /* control continues at the address above */
L_100d66de0:;  /* target 0x100d66de0 was not a block leader */
    /* control continues at the address above */
L_100d66e10:;  /* target 0x100d66e10 was not a block leader */
    /* control continues at the address above */
L_100d67030:;  /* target 0x100d67030 was not a block leader */
    /* control continues at the address above */
L_100d670d4:;  /* target 0x100d670d4 was not a block leader */
    /* control continues at the address above */
L_100d67120:;  /* target 0x100d67120 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d67124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67124 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((x19 == 0x0)) goto L_100d672b4;  /* 0x100d671c4 */
L_100d671c8:;
    /* ldr w8, [x19 + 0x18] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x100000)) {
        goto L_100d672b4;  /* 0x100d671e4 */
    }
    t1 = sub_100d62790(x19, a0, 0x0, a3, a4, a5);  /* 0x100d671f4 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d672b4;  /* 0x100d67210 */
L_100d67214:;
    /* ldrsw x8, [x19 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > 0x0)) {
        goto L_100d672b4;  /* 0x100d67230 */
    }
    /* ldr x10, [x19 + 0x10] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x0)) == t1)) goto L_100d672ac;  /* 0x100d67260 */
L_100d67264:;
    /* decoy store removed: slot never read */
    if ((0x1 == x0)) goto L_100d672b4;  /* 0x100d67280 */
L_100d67284:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x2c)) == t1)) goto L_100d672ac;  /* 0x100d672a8 */
    goto L_100d67264;  /* 0x100d672a8 */
L_100d672ac:;
    *(uint8_t *)(0x2c + 0x28) = 0x1;  /* 0x100d672b0 */
L_100d672b4:;
    return (uint64_t)t1;  /* 0x100d672c0 */
}

uint64_t sub_100d672c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d672c4 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081448)) == 0x0)) {
        goto L_100d6760c;  /* 0x100d67318 */
        *(uint8_t *)(0x101d95b36) = 0x54;  /* 0x100d67338 */
        *(uint8_t *)(0x101d95b36 + 0x1) = 0x63;  /* 0x100d67350 */
        *(uint8_t *)(0x101d95b36 + 0x2) = 0x62;  /* 0x100d67360 */
        *(uint8_t *)(0x101d95b36 + 0x3) = 0x49;  /* 0x100d67370 */
        *(uint8_t *)(0x101d95b36 + 0x4) = 0x74;  /* 0x100d6738c */
        *(uint8_t *)(0x101d95b36 + 0x5) = 0x65;  /* 0x100d6739c */
        *(uint8_t *)(0x101d95b36 + 0x6) = 0x6d;  /* 0x100d673a8 */
        *(uint8_t *)(0x101d95b36 + 0x7) = 0x7b;  /* 0x100d673c0 */
        *(uint8_t *)(0x101d95b36 + 0x8) = 0xffffffffffffffef;  /* 0x100d673d4 */
        *(uint8_t *)(0x101d95b36 + 0x9) = 0x6c;  /* 0x100d673f0 */
        *(uint8_t *)(0x101d95b36 + 0xa) = 0x9c;  /* 0x100d67410 */
        *(uint8_t *)(0x101d95b36 + 0xb) = 0x53;  /* 0x100d6741c */
        *(uint8_t *)(0x101d95b36 + 0xc) = 0x69;  /* 0x100d67438 */
        *(uint8_t *)(0x101d95b36 + 0xd) = 0x7a;  /* 0x100d67448 */
        *(uint8_t *)(0x101d95b36 + 0xe) = 0x65;  /* 0x100d67458 */
        *(uint8_t *)(0x101d95b36 + 0xf) = 0x0;  /* 0x100d67464 */
        *(uint8_t *)(0x101d95b24) = 0x30;  /* 0x100d67484 */
        *(uint8_t *)(0x101d95b24 + 0x1) = 0xffffff00;  /* 0x100d67490 */
        *(uint8_t *)(0x101d95b10) = 0x69;  /* 0x100d674ac */
        *(uint8_t *)(0x101d95b10 + 0x1) = 0x6d;  /* 0x100d674bc */
        *(uint8_t *)(0x101d95b10 + 0x2) = 0x67;  /* 0x100d674cc */
        *(uint8_t *)(0x101d95b10 + 0x3) = 0x75;  /* 0x100d674dc */
        *(uint8_t *)(0x101d95b10 + 0x4) = 0x6d;  /* 0x100d674f4 */
        *(uint8_t *)(0x101d95b10 + 0x5) = 0x5f;  /* 0x100d67504 */
        *(uint8_t *)(0x101d95b10 + 0x6) = 0xf6;  /* 0x100d67520 */
        *(uint8_t *)(0x101d95b10 + 0x7) = 0x69;  /* 0x100d67544 */
        *(uint8_t *)(0x101d95b10 + 0x8) = 0x9b;  /* 0x100d67564 */
        *(uint8_t *)(0x101d95b10 + 0x9) = 0x67;  /* 0x100d67570 */
        *(uint8_t *)(0x101d95b10 + 0xa) = 0x65;  /* 0x100d6757c */
        *(uint8_t *)(0x101d95b10 + 0xb) = 0xfffffffffffffffd;  /* 0x100d67590 */
        *(uint8_t *)(0x101d95b10 + 0xc) = 0x73;  /* 0x100d675a0 */
        *(uint8_t *)(0x101d95b10 + 0xd) = 0xd1;  /* 0x100d675c0 */
        *(uint8_t *)(0x101d95b10 + 0xe) = 0x63;  /* 0x100d675d0 */
        *(uint8_t *)(0x101d95b10 + 0xf) = 0x70;  /* 0x100d675ec */
        *(uint8_t *)(0x101d95b10 + 0x10) = 0x70;  /* 0x100d675fc */
        *(uint8_t *)(0x101d95b10 + 0x11) = 0x44444400;  /* 0x100d67608 */
        *(uint64_t *)(0x102081448) = 0x1;  /* 0x100d67610 */
        ___assert_rtn(0x101d95b36, 0x101d95b10, 0x2992);  /* 0x100d67630 */
    }
    /* control continues at the address above */
L_100d6760c:;  /* target 0x100d6760c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d67634(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67634 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) == w9)) goto L_100d676d4;  /* 0x100d67698 */
L_100d6769c:;
    /* decoy store removed: slot never read */
    if ((w9 < (*(uint32_t *)(a1 + 0x4)))) {
        goto L_100d676c0;  /* 0x100d676b8 */
    }
    *(uint64_t *)(a1 + 0x4) = w9;  /* 0x100d676bc */
    *(uint64_t *)(a1 + 0xc) = *(uint32_t *)(a1 + 0x4);  /* 0x100d676bc */
L_100d676c0:;
    t1 = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d676c4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1 + 0x8);  /* 0x100d676cc */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d676cc */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d676d0 */
L_100d676d4:;
    return (uint64_t)t1;  /* 0x100d676e0 */
}

uint64_t sub_100d676e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d676e4 */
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
    if (((*(int32_t *)(a0 + 0x18)) > a1)) {
    L_100d6773c:;
        goto L_100d67768;  /* 0x100d67748 */
    }
    t1 = (*(uint64_t *)(((*(int32_t *)(a0 + 0x18)) & 0x1) + ((*(int32_t *)(a0 + 0x18)) | 0x1) + 0x20)) + ((*(int32_t *)(a0 + 0x18)) | 0x1);  /* 0x100d6775c */
    t2 = sub_100d7a918(((uint64_t)ax_frame) + 0x1c, (*(uint64_t *)(((*(int32_t *)(a0 + 0x18)) & 0x1) + ((*(int32_t *)(a0 + 0x18)) | 0x1) + 0x20)) + a1, t1, a3, a4, a5);  /* 0x100d67760 */
L_100d67768:;
    return (uint64_t)t2 + a1;  /* 0x100d67774 */
}

uint64_t sub_100d67778(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67778 */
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
    if ((a1 < 0x1)) goto L_100d678ac;  /* 0x100d677f8 */
L_100d677fc:;
    t1 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a1, a2, a3, a4, a5);  /* 0x100d67808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5d68, (t1 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f));  /* table 101db5d68, 64 entries */  /* 0x100d6782c */
    return 0;  /* 0x100d6782c */
L_100d67830:;
    t2 = sub_100d68d50(a0, t1 - (*(uint32_t *)(a0 + 0x20)), a2, a3, a4, a5);  /* 0x100d6783c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        goto L_100d678ac;  /* 0x100d67858 */
    }
    /* decoy store removed: slot never read */
    if (((t1 - (*(uint32_t *)(a0 + 0x20))) == 0x0)) goto L_100d678ac;  /* 0x100d67878 */
L_100d6787c:;
    t3 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (t1 - (*(uint32_t *)(a0 + 0x20))), a2, a3, a4, a5);  /* 0x100d67884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db5d98, (t3 - (*(uint32_t *)(a0 + 0x20))) >> 0x1f));  /* table 101db5d98, 64 entries */  /* 0x100d678a8 */
    return 0;  /* 0x100d678a8 */
L_100d678ac:;
    return (uint64_t)(t3 - (*(uint32_t *)(a0 + 0x20))) & ~ (t3 - (*(uint32_t *)(a0 + 0x20)));  /* 0x100d678c0 */
}

uint64_t sub_100d678c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d678c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    ax_indirect_jump(ax_dispatch(0x101db5da8, *(uint8_t *)((*(uint64_t *)(a0)) + 0x59)));  /* table 101db5da8, 64 entries */  /* 0x100d67980 */
    return 0;  /* 0x100d67980 */
L_100d67984:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) > a1)) {
    L_100d679a4:;
        goto L_100d67a14;  /* 0x100d679a8 */
    L_100d679ac:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d679d0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d679d0 */
        }
        { /* branch to 0x100d40750 outside this function */ }  /* 0x100d679d4 */
    }
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0x9c, (*(uint64_t *)(a0 + 0x20)) + ((*(uint32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d679ec */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((((*(uint32_t *)(a0 + 0x18)) + 0x1) + t1) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)));  /* 0x100d67a08 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d67a10 */
    return 0;  /* 0x100d67a10 */
L_100d67a14:;
    t3 = ((((*(uint32_t *)(a0 + 0x18)) + 0x1) + t1) < (*(uint32_t *)(a0 + 0x18)) ? ((*(uint32_t *)(a0 + 0x18)) + 0x1) + t1 : *(uint32_t *)(a0 + 0x18));  /* 0x100d67a18 */
    return (uint64_t)t3;  /* 0x100d67a2c */
L_100d67a30:;
    t4 = sub_100d68d50(a0, ((*(uint32_t *)(a0 + 0x18)) + 0x1) + t1, (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + ((t4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d67a54 */
    return 0;  /* 0x100d67a54 */
L_100d67a58:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (((*(int32_t *)(a0 + 0x18)) > (((*(uint32_t *)(a0 + 0x18)) + 0x1) + t1) ? 1 : 0)));  /* 0x100d67a6c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d67a74 */
    return 0;  /* 0x100d67a74 */
L_100d67a78:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((((*(int32_t *)(a0 + 0x18)) + 0x1) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)));  /* 0x100d67a8c */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d67a94 */
    return 0;  /* 0x100d67a94 */
L_100d67a98:;
    t7 = sub_100d7a918(((uint64_t)ax_frame) + 0x9c, (*(uint64_t *)(a0 + 0x20)) + ((*(int32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + t6, a3, a4, a5);  /* 0x100d67aa8 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((t7 + ((*(int32_t *)(a0 + 0x18)) + 0x1)) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)));  /* 0x100d67ac0 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d67ac8 */
    return 0;  /* 0x100d67ac8 */
}

uint64_t sub_100d67acc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67acc */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* 0x100d67b14: ccmp w24, w2, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100d67dbc;  /* 0x100d67bf8 */
L_100d67bfc:;
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d67c04 */
L_100d67c0c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10c) = 0;  /* 0x100d67c14 */
    t1 = sub_100d69444(*(uint64_t *)(a1), (*(uint64_t *)(a1 + 0x20)) + 0x0, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)), ((uint64_t)ax_frame) + 0x10c, 0x6);  /* 0x100d67c38 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0) > a2)) goto L_100d67df0;  /* 0x100d67c64 */
L_100d67c68:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x75)) == 0x1)) {
        goto L_100d67d18;  /* 0x100d67c84 */
    }
    /* 0x100d67c94: ccmp w10, w8, #0, gt */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint64_t *)(a1 + 0x8))) == 0x0)) {
        goto L_100d67d18;  /* 0x100d67cac */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0) > 0x0)) {
        goto L_100d67ee8;  /* 0x100d67cc8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x18)) < (((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0) - 0x1))) goto L_100d67ee8;  /* 0x100d67cec */
L_100d67cf0:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db5e68, ((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + (((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0) - 0x1))) == 0xa ? 1 : 0));  /* 0x100d67d08 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d67d14 */
    return 0;  /* 0x100d67d14 */
L_100d67d18:;
    /* 0x100d67d1c: ccmp w8, w24, #0, gt */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x18)) == 0x0)) {
        goto L_100d67d80;  /* 0x100d67d34 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x18)) < ((*(uint32_t *)(a1 + 0x18)) - 0x1))) goto L_100d67eec;  /* 0x100d67d54 */
L_100d67d58:;
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101db5e98, ((*(uint8_t *)((*(uint64_t *)(a1 + 0x20)) + ((*(uint32_t *)(a1 + 0x18)) - 0x1))) == 0xa ? 1 : 0));  /* 0x100d67d70 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d67d7c */
    return 0;  /* 0x100d67d7c */
L_100d67d80:;
    /* 0x100d67d90: fadd s0, s1, s0 */
    *(uint64_t *)(a0 + 0x4) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67d94 */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(a1 + 0x20)) + 0x0 - 0x0 + 0x0) == (*(uint32_t *)(a1 + 0x18)))) goto L_100d67df0;  /* 0x100d67db0 */
L_100d67db4:;
    goto L_100d67c0c;  /* 0x100d67db8 */
L_100d67dbc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10c) = 0;  /* 0x100d67dc0 */
    t4 = sub_100d69444(*(uint64_t *)(a1), *(uint64_t *)(a1 + 0x20), (*(uint64_t *)(a1 + 0x20)) + a2, (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67dd8 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d67ddc */
    *(uint64_t *)(a0 + 0xc) = 0;  /* 0x100d67de0 */
    *(uint64_t *)(a0 + 0x14) = a2;  /* 0x100d67de0 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67de4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67de8 */
    goto L_100d67ec8;  /* 0x100d67dec */
L_100d67df0:;
    *(uint64_t *)(a0 + 0xc) = *(uint32_t *)(a1 + 0x18);  /* 0x100d67dfc */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d67dfc */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(a0 + 0x4);  /* 0x100d67e00 */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d67e04 */
    *(uint64_t *)(a0) = 0;  /* 0x100d67e08 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x18)) < a2)) goto L_100d67e2c;  /* 0x100d67e28 */
    goto L_100d67ec8;  /* 0x100d67e28 */
L_100d67e2c:;
    t5 = sub_100d67ef0(a1, *(uint32_t *)(a1 + 0x18), *(uint32_t *)(a0 + 0x4), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67e34 */
    /* 0x100d67e3c: fadd s0, s0, s1 */
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d67e40 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x18)) > (*(uint32_t *)(a1 + 0x18)))) goto L_100d67e88;  /* 0x100d67e60 */
L_100d67e64:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) < a2)) goto L_100d67e2c;  /* 0x100d67e84 */
    goto L_100d67ec8;  /* 0x100d67e84 */
L_100d67e88:;
    t6 = sub_100d7a918(fp - (*(uint32_t *)(a0)), (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (*(uint64_t *)(a1 + 0x20)) + (ax_dispatch(0x101db5ed8, ((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) < a2 ? 1 : 0))), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67e98 */
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101db5ed8, ((t6 - 0x6f9a0000) + ((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000) < a2 ? 1 : 0));  /* 0x100d67ebc */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d67ec4 */
    return 0;  /* 0x100d67ec4 */
L_100d67ec8:;
    return (uint64_t)t6;  /* 0x100d67ee4 */
L_100d67ee8:;
    t8 = sub_10181fd0c(t6, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (t6 - 0x6f9a0000) + ((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000) - (*(uint32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67ee8 */
L_100d67eec:;
    t9 = sub_10181f6dc(t8, (*(uint64_t *)(a1 + 0x20)) + (*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)), (t6 - 0x6f9a0000) + ((*(int32_t *)(a1 + 0x18)) + (*(uint32_t *)(a0)) + 0x6f9a0000) - (*(uint32_t *)(a1 + 0x18)), (*(uint64_t *)(a1 + 0x20)) + a2, fp - (*(uint32_t *)(a0 + 0x4)), *(uint32_t *)(a0 + 0x4));  /* 0x100d67eec */
}

uint64_t sub_100d67ef0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67ef0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_100d7a918(((uint64_t)ax_frame) + 0xc, ((*(uint64_t *)(a0 + 0x20)) + a1) + a2, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67f2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(((uint64_t)ax_frame) + 0xc)) == 0xa)) {
        t2 = sub_100ce2190(*(uint64_t *)(a0 + 0x1148), *(uint16_t *)(((uint64_t)ax_frame) + 0xc), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d67f6c */
        /* 0x100d67f74: fmul s0, s0, s1 */
        goto L_100d67f80;  /* 0x100d67f78 */
    }
    /* 0x100d67f7c: fmov s0, #-1.00000000 */
L_100d67f80:;
    return (uint64_t)t2;  /* 0x100d67f8c */
}

uint64_t sub_100d67f90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d67f90 */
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
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0)) {
        goto L_100d682d4;  /* 0x100d6809c */
    }
    /* 0x100d680ac: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x17)) > 0x0)) {
    L_100d680c8:;
        /* decoy store removed: slot never read */
        if ((a2 > (*(uint32_t *)(a0 + 0x68)))) {
            goto L_100d682d4;  /* 0x100d680f4 */
        }
        t1 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a2, a2, a3, a4, a5);  /* 0x100d68100 */
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101db5f98, ((t1 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000) >> (*(uint32_t *)(a0 + 0x68)));  /* 0x100d68124 */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6812c */
        return 0;  /* 0x100d6812c */
    L_100d68130:;
        /* decoy store removed: slot never read */
        t3 = ax_dispatch(0x101db5fa8, ((*(uint32_t *)(a0 + 0x18)) < ((t1 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000) ? 1 : 0));  /* 0x100d68144 */
        ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d6814c */
        return 0;  /* 0x100d6814c */
    L_100d68150:;
        t4 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (((t1 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000) & (*(uint32_t *)(a0 + 0x68))));  /* 0x100d68154 */
        /* decoy store removed: slot never read */
        if ((t4 == (*(uint32_t *)(a0 + 0x68)))) goto L_100d682d4;  /* 0x100d68170 */
    L_100d68174:;
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101db5f88, (((t1 - 0x81aef8d73fd30000) - (*(uint64_t *)(a0 + 0x20)) + 0x81aef8d73fd30000) > (*(uint32_t *)(a0 + 0x68)) ? 1 : 0));  /* 0x100d68184 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d68190 */
        return 0;  /* 0x100d68190 */
    }
    t6 = sub_100d7e038((*(uint64_t *)(a0 + 0x20)) + a2, *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d681a4 */
L_100d681b8:;
    /* ldr x0, [x25 + 0x1140] (untracked base) */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    t7 = sub_100ce26ac(x0, t6, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d681d0 */
    /* decoy store removed: slot never read */
    if ((t6 == ((*(uint64_t *)(a0 + 0x20)) + a2))) goto L_100d682cc;  /* 0x100d681f0 */
L_100d681f4:;
    /* decoy store removed: slot never read */
    if ((t7 == ((*(uint64_t *)(a0 + 0x20)) + a2))) {
        goto L_100d6827c;  /* 0x100d6820c */
    }
    /* 0x100d68218: ccmp w8, w20, #4, ge */
    /* decoy store removed: slot never read */
    if ((a2 <= (*(uint32_t *)(a0 + 0x68)))) goto L_100d682fc;  /* 0x100d68230 */
L_100d68234:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x30)) + (a2))) == (*(uint32_t *)(a0 + 0x68)))) goto L_100d6827c;  /* 0x100d68254 */
L_100d68258:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)))) goto L_100d682cc;  /* 0x100d68278 */
L_100d6827c:;
    /* decoy store removed: slot never read */
    if ((t7 < ((*(uint64_t *)(a0 + 0x20)) + a2))) {
        goto L_100d682cc;  /* 0x100d68298 */
    }
    t8 = ((ax_dispatch(0x101db5f68, (t7 < ((*(uint64_t *)(a0 + 0x20)) + a2) ? 1 : 0))) != (*(uint32_t *)(a0 + 0x68)) ? t7 : t7);  /* 0x100d682a8 */
    /* decoy store removed: slot never read */
    if ((t8 < t6)) goto L_100d680c8;  /* 0x100d682c4 */
L_100d682c8:;
    goto L_100d681b8;  /* 0x100d682c8 */
L_100d682cc:;
L_100d682d4:;
    return (uint64_t)(ax_dispatch(0x101db5f78, (t8 < t6 ? 1 : 0))) - (*(uint32_t *)(a0 + 0x20));  /* 0x100d682f4 */
L_100d682f8:;
    t9 = sub_101820390((ax_dispatch(0x101db5f78, (t8 < t6 ? 1 : 0))) - (*(uint32_t *)(a0 + 0x20)), t6, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d682f8 */
L_100d682fc:;
    t10 = sub_1018209f8(t9, t6, x26 + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d682fc */
}

uint64_t sub_100d68300(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d68300 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d6832c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) == (*(uint32_t *)(a1 + 0x4)))) goto L_100d683ec;  /* 0x100d6838c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) < (*(uint32_t *)(a1 + 0x4)))) {
        t2 = sub_100d68400(a0, a1, *(uint32_t *)(a1 + 0x4), 0 /* unrenderable argument */, a4, a5);  /* 0x100d683b8 */
        goto L_100d683dc;  /* 0x100d683c4 */
    }
    t3 = sub_100d68400(a0, a1, *(uint32_t *)(a1 + 0x4), a1 - (*(uint32_t *)(a1 + 0x4)), a4, a5);  /* 0x100d683d4 */
L_100d683dc:;
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d683e0 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d683e4 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d683e8 */
    return (uint64_t)t3;  /* 0x100d683fc */
L_100d683ec:;  /* target 0x100d683ec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d68400(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d68400 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_100d694bc(a1 + 0x20, a2, a3, 0x0, a4, a5);  /* 0x100d68444 */
    /* 0x100d6844c: ccmp x0, #0, #4, gt */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 != 0x0)) {
        goto L_100d68504;  /* 0x100d68488 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db5ff8, a2 >> 0x1f));  /* table 101db5ff8, 64 entries */  /* 0x100d684b0 */
        return 0;  /* 0x100d684b0 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) < (a2 + 0x0))) goto L_100d6852c;  /* 0x100d684d4 */
        *(uint8_t *)(((t1) + (0x0))) = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (a2 + 0x0));  /* 0x100d684e0 */
        /* decoy store removed: slot never read */
        if ((0x1 == a3)) goto L_100d68504;  /* 0x100d68500 */
        goto L_100d684b4;  /* 0x100d68500 */
        t2 = sub_100d688e0(a0, a2, a3, 0x0, a4, a5);  /* 0x100d68510 */
        *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d68514 */
        return (uint64_t)t2;  /* 0x100d68528 */
        t3 = sub_101820df8(t2, a2, a3, 0x0, a4, a5);  /* 0x100d6852c */
    }
    /* control continues at the address above */
L_100d684b4:;  /* target 0x100d684b4 was not a block leader */
    /* control continues at the address above */
L_100d68504:;  /* target 0x100d68504 was not a block leader */
    /* control continues at the address above */
L_100d6852c:;  /* target 0x100d6852c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d68530(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d68530 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0)) {
        goto L_100d688c0;  /* 0x100d6865c */
    }
    /* 0x100d6866c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x17)) > 0x0)) {
        goto L_100d686c4;  /* 0x100d68684 */
    }
    t1 = sub_100d7e038((*(uint64_t *)(a0 + 0x20)) + a2, *(uint64_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x100d68698 */
    /* decoy store removed: slot never read */
    if ((t1 < (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)))) goto L_100d687dc;  /* 0x100d686c0 */
L_100d686c4:;
    /* decoy store removed: slot never read */
    if ((a2 < (*(uint32_t *)(a0 + 0x18)))) goto L_100d686e4;  /* 0x100d686e0 */
    goto L_100d688c0;  /* 0x100d686e0 */
L_100d686e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db60a8, a2 >> (*(uint32_t *)(a0 + 0x68))));  /* table 101db60a8, 64 entries */  /* 0x100d68700 */
    return 0;  /* 0x100d68700 */
L_100d68704:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) < a2)) {
    L_100d68724:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + a2)) == (*(uint32_t *)(a0 + 0x68)))) goto L_100d688c0;  /* 0x100d68748 */
    L_100d6874c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) > a2)) {
        L_100d68768:;
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68)) < (*(uint32_t *)(a0 + 0x18)))) {
                goto L_100d688c0;  /* 0x100d6878c */
            }
            t2 = ax_dispatch(0x101db60e8, ((*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68)) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0)) + 0x101db60e8;  /* 0x100d68794 */
            t3 = sub_100d7a918(fp - (*(uint32_t *)(a0 + 0x68)), (*(uint64_t *)(a0 + 0x20)) + a2, t2, a3, a4, a5);  /* 0x100d68798 */
            /* decoy store removed: slot never read */
            t4 = ax_dispatch(0x101db60e8, ((t3 + (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68))) < (*(uint32_t *)(a0 + 0x18)) ? 1 : 0));  /* 0x100d687b0 */
            ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d687b8 */
            return 0;  /* 0x100d687b8 */
            }
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101db60a8, (t3 + (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68))) >> (*(uint32_t *)(a0 + 0x68)));  /* 0x100d687cc */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d687d4 */
        return 0;  /* 0x100d687d4 */
    }
    t6 = sub_101821420(t3, (*(uint64_t *)(a0 + 0x20)) + a2, t2, a3, a4, a5);  /* 0x100d687d8 */
L_100d687dc:;
L_100d687e0:;
    /* ldr x0, [x25 + 0x1140] (untracked base) */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    t7 = sub_100ce26ac(x0, t6, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), *(uint32_t *)(a0 + 0x68), a4, a5);  /* 0x100d687f4 */
    /* decoy store removed: slot never read */
    if ((t7 == (t3 + (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68))))) {
        goto L_100d68838;  /* 0x100d68810 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x75)) == (*(uint32_t *)(a0 + 0x68)))) goto L_100d68838;  /* 0x100d68834 */
    goto L_100d68888;  /* 0x100d68834 */
L_100d68838:;
    /* decoy store removed: slot never read */
    if ((t7 > (t3 + (*(uint32_t *)(a0 + 0x18)) + (*(uint32_t *)(a0 + 0x68))))) goto L_100d688b0;  /* 0x100d68850 */
L_100d68854:;
    t8 = ((0x101db6078 != (*(uint32_t *)(a0 + 0x68)) ? t7 : t7) < (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) ? 1 : 0);  /* 0x100d68868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6088, t8));  /* table 101db6088, 64 entries */  /* 0x100d68880 */
    return 0;  /* 0x100d68880 */
L_100d68884:;
    goto L_100d687e0;  /* 0x100d68884 */
L_100d68888:;
    /* decoy store removed: slot never read */
    if (((t7 - (*(uint32_t *)(a0 + 0x20))) < (*(uint32_t *)(a0 + 0x18)))) goto L_100d686e4;  /* 0x100d688ac */
    goto L_100d688c0;  /* 0x100d688ac */
L_100d688b0:;
L_100d688c0:;
    return (uint64_t)(t7 & ~ (*(uint32_t *)(a0 + 0x20))) - ((*(uint32_t *)(a0 + 0x20)) & ~ t7);  /* 0x100d688dc */
}

uint64_t sub_100d688e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d688e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) == (*(uint64_t *)(a0 + 0x30)))) {
        goto L_100d68980;  /* 0x100d6891c */
    }
    _memmove((*(uint64_t *)(a0 + 0x30)) + a1, ((*(uint64_t *)(a0 + 0x30)) + a1) + a2, (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) + 0x1);  /* 0x100d68950 */
    *(uint8_t *)(a0 + 0x73) = 0x1;  /* 0x100d68958 */
    *(uint64_t *)(a0 + 0x18) = ((*(uint32_t *)(a0 + 0x18)) & ~ a2) - (a2 & ~ (*(uint32_t *)(a0 + 0x18)));  /* 0x100d6896c */
    return (uint64_t)0;  /* 0x100d6897c */
L_100d68980:;
    t1 = sub_101821a3c(0, ((*(uint64_t *)(a0 + 0x30)) + a1) + a2, (*(uint32_t *)(a0 + 0x18)) - (a2 + a1) + 0x1, a3, a4, a5);  /* 0x100d68980 */
}

uint64_t sub_100d68984(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d68984 */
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
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) goto L_100d68d44;  /* 0x100d68aa4 */
L_100d68aa8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x10)) == 0x400000)) {
        goto L_100d68afc;  /* 0x100d68ad0 */
    }
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x18)) + a3) < (*(uint32_t *)(a0 + 0x58)))) goto L_100d68afc;  /* 0x100d68af8 */
    goto L_100d68c80;  /* 0x100d68af8 */
L_100d68afc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) == x23)) {
        goto L_100d68d48;  /* 0x100d68b1c */
    }
    /* decoy store removed: slot never read */
    if (((a3 + (*(uint32_t *)(a0 + 0x18))) < (*(uint32_t *)(a0 + 0x28)))) {
    L_100d68b44:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x10)) == 0x400000)) goto L_100d68c80;  /* 0x100d68b60 */
    L_100d68b64:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x2c)) > (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20))) {
        L_100d68b98:;
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(a0 + 0x2c)) == 0x0)) goto L_100d68ca0;  /* 0x100d68bb0 */
        L_100d68bb4:;
            goto L_100d68ca4;  /* 0x100d68bc0 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x18)) == a1)) goto L_100d68c24;  /* 0x100d68be0 */
    L_100d68be4:;
        _memmove((x23 + a1) + a3, x23 + a1, 0 /* unrenderable argument */);  /* 0x100d68bf4 */
        goto L_100d68c2c;  /* 0x100d68bf8 */
        }
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68bfc */
    /* decoy store removed: slot never read */
    if ((a1 == a3)) goto L_100d68c24;  /* 0x100d68c20 */
    goto L_100d68be4;  /* 0x100d68c20 */
L_100d68c24:;
L_100d68c2c:;
    _memcpy(x23 + a3, a2, a3);  /* 0x100d68c38 */
    *(uint8_t *)(a0 + 0x73) = 0x1;  /* 0x100d68c40 */
    *(uint64_t *)(a0 + 0x18) = (*(uint32_t *)(a0 + 0x18)) + a3;  /* 0x100d68c4c */
    /* 0x100d68c58: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x18)) + a3) <= 0x0)) {
    L_100d68c74:;
        *(uint8_t *)(((*(uint64_t *)(a0 + 0x30)) + ((*(uint32_t *)(a0 + 0x18)) + a3))) = 0;  /* 0x100d68c78 */
    L_100d68c80:;
        return (uint64_t)0x1;  /* 0x100d68c9c */
    L_100d68ca0:;
    L_100d68ca4:;
        t1 = (0x8 > ((*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1);  /* 0x100d68ca8 */
        t2 = sub_100d7dc8c(t1, a2, a3, a3, a4, a5);  /* 0x100d68cb0 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(a0 + 0x30)) == 0x0)) {
        L_100d68cd8:;
            t3 = (uint64_t)_memcpy(t2, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28));  /* 0x100d68ce0 */
            t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68ce8 */
            *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68cf0 */
            *(uint64_t *)(a0 + 0x30) = t1;  /* 0x100d68cf0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((a3 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d68d14 */
            return 0;  /* 0x100d68d14 */
        }
        *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x18)) + (a3 > 0x20 ? a3 : 0x20) + 0x1;  /* 0x100d68d1c */
        *(uint64_t *)(a0 + 0x30) = t1;  /* 0x100d68d1c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((a3 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d68d40 */
        return 0;  /* 0x100d68d40 */
    L_100d68d44:;
        t5 = sub_101822afc(t4, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d44 */
    L_100d68d48:;
        t6 = sub_1018220d0(t5, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d48 */
    }
    t7 = sub_101822770(t6, *(uint64_t *)(a0 + 0x30), *(int32_t *)(a0 + 0x28), a3, a4, a5);  /* 0x100d68d4c */
}

uint64_t sub_100d68d50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d68d50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208144c)) == 0x0)) goto L_100d68ec0;  /* 0x100d68ebc */
    goto L_100d6911c;  /* 0x100d68ebc */
    *(uint64_t *)(0x101d95bd0) = 0x2c;  /* 0x100d68ef4 */
    *(uint64_t *)(0x101d95bd0 + 0x8) = (w12 & ~ 0x17f79999) | ~ (w12 | ~ 0x17f79999);  /* 0x100d68ef4 */
    *(uint64_t *)(0x101d95bd0 + 0x8) = 0xcc380be;  /* 0x100d68f1c */
    *(uint64_t *)(0x101d95bd0 + 0x10) = 0x4ee8a036;  /* 0x100d68f1c */
    *(uint64_t *)(0x101d95bd0 + 0x10) = 0x3c2dd63b;  /* 0x100d68f44 */
    *(uint64_t *)(0x101d95bd0 + 0x18) = 0x74b5dd7e;  /* 0x100d68f44 */
    *(uint64_t *)(0x101d95bd0 + 0x18) = 0x28;  /* 0x100d68f64 */
    *(uint64_t *)(0x101d95bd0 + 0x20) = 0x92d9dd1b;  /* 0x100d68f64 */
    *(uint64_t *)(0x101d95bd0 + 0x20) = 0x29;  /* 0x100d68f84 */
    *(uint64_t *)(0x101d95bd0 + 0x28) = 0x94018e9a;  /* 0x100d68f84 */
    *(uint64_t *)(0x101d95bd0 + 0x28) = 0x7b;  /* 0x100d68fa4 */
    *(uint64_t *)(0x101d95bd0 + 0x30) = 0x20a67bd3;  /* 0x100d68fa4 */
    *(uint64_t *)(0x101d95bd0 + 0x30) = 0x7d;  /* 0x100d68fd0 */
    *(uint64_t *)(0x101d95bd0 + 0x38) = 0xffffffff81dfeb0c;  /* 0x100d68fd0 */
    *(uint64_t *)(0x101d95bd0 + 0x38) = 0x5b;  /* 0x100d69004 */
    *(uint64_t *)(0x101d95bd0 + 0x40) = 0x708259e6;  /* 0x100d69004 */
    *(uint64_t *)(0x101d95bd0 + 0x40) = 0x5d;  /* 0x100d69024 */
    *(uint64_t *)(0x101d95bd0 + 0x48) = 0xe6c6e711;  /* 0x100d69024 */
    *(uint64_t *)(0x101d95bd0 + 0x48) = 0x7c;  /* 0x100d69064 */
    *(uint64_t *)(0x101d95bd0 + 0x50) = 0xffffffffdd5ccd7d;  /* 0x100d69064 */
    *(uint64_t *)(0x101d95bd0 + 0x50) = 0x21;  /* 0x100d69090 */
    *(uint64_t *)(0x101d95bd0 + 0x58) = 0xffffffffbbb0d581;  /* 0x100d69090 */
    *(uint64_t *)(0x101d95bd0 + 0x58) = 0x5c;  /* 0x100d690b0 */
    *(uint64_t *)(0x101d95bd0 + 0x60) = 0xa0f8b25c;  /* 0x100d690b0 */
    *(uint64_t *)(0x101d95bd0 + 0x60) = 0x2f;  /* 0x100d690e4 */
    *(uint64_t *)(0x101d95bd0 + 0x68) = 0xc87d223;  /* 0x100d690e4 */
    *(uint64_t *)(0x101d95bd0 + 0x68) = 0xff0f;  /* 0x100d69104 */
    *(uint64_t *)(0x101d95bd0 + 0x70) = 0xd3274663;  /* 0x100d69104 */
    *(uint64_t *)(0x101d95bd0 + 0x70) = 0xd;  /* 0x100d69118 */
    *(uint64_t *)(0x10208144c) = 0x1;  /* 0x100d69120 */
    /* 0x100d69144: ccmp w1, #1, #8, eq */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x10)) | 0x400) < ((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff))) goto L_100d69200;  /* 0x100d6915c */
    t1 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + a1, a2, a3, a4, a5);  /* 0x100d6916c */
    t2 = sub_100d7a918(((uint64_t)ax_frame) + 0x0, (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d69188 */
    t3 = sub_100d7a918((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d691a0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x20)) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x3)) goto L_100d6925c;  /* 0x100d691dc */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x3)) goto L_100d6927c;  /* 0x100d691fc */
        goto L_100d69228;  /* 0x100d691fc */
        goto L_100d69424;  /* 0x100d69204 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x9)) goto L_100d6927c;  /* 0x100d69224 */
    /* 0x100d69240: ccmp x12, x13, #4, ne */
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101db6228, ((*(uint32_t *)((0x101d95bd0) + (xzr))) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0));  /* 0x100d69250 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d69258 */
    return 0;  /* 0x100d69258 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x20)) goto L_100d6927c;  /* 0x100d69278 */
    goto L_100d69228;  /* 0x100d69278 */
    /* 0x100d69290: ccmp x12, x13, #4, ne */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101db6228, ((*(uint32_t *)((0x101d95bd0) + (xzr))) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0));  /* 0x100d692a0 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d692a8 */
    return 0;  /* 0x100d692a8 */
    /* 0x100d692b8: ccmp x11, x12, #4, ne */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101db6228, ((*(uint32_t *)((0x101d95bd0) + (0x4))) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0));  /* 0x100d692cc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d692d4 */
    return 0;  /* 0x100d692d4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) < 0x20)) {
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) < 0x3)) goto L_100d69388;  /* 0x100d69310 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) == 0x3)) goto L_100d693a8;  /* 0x100d69330 */
        goto L_100d69354;  /* 0x100d69330 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) == 0x9)) goto L_100d693a8;  /* 0x100d69350 */
        /* 0x100d6936c: ccmp x15, x16, #4, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((0x101d95bd0) + (xzr))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100d69404;  /* 0x100d69384 */
        goto L_100d693d8;  /* 0x100d69384 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) == 0x20)) goto L_100d693a8;  /* 0x100d693a4 */
        goto L_100d69354;  /* 0x100d693a4 */
        /* 0x100d693bc: ccmp x15, x16, #4, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((0x101d95bd0) + (xzr))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100d69404;  /* 0x100d693d4 */
        /* 0x100d693e4: ccmp x14, x15, #4, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((0x101d95bd0) + (0x4))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)))) goto L_100d69404;  /* 0x100d69400 */
        goto L_100d693d8;  /* 0x100d69400 */
    L_100d69424:;
        return (uint64_t)((*(uint32_t *)((0x101d95bd0) + (0x4))) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) ? /* csinc */ 0 : (/* csinc */ 0) & 0x0) & 0x1;  /* 0x100d69440 */
    L_100d68ec0:;  /* target 0x100d68ec0 was not a block leader */
        /* control continues at the address above */
    L_100d6911c:;  /* target 0x100d6911c was not a block leader */
        /* control continues at the address above */
    L_100d69200:;  /* target 0x100d69200 was not a block leader */
        /* control continues at the address above */
    L_100d69228:;  /* target 0x100d69228 was not a block leader */
        /* control continues at the address above */
    L_100d6925c:;  /* target 0x100d6925c was not a block leader */
        /* control continues at the address above */
    L_100d6927c:;  /* target 0x100d6927c was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100d69354:;  /* target 0x100d69354 was not a block leader */
    /* control continues at the address above */
L_100d69388:;  /* target 0x100d69388 was not a block leader */
    /* control continues at the address above */
L_100d693a8:;  /* target 0x100d693a8 was not a block leader */
    /* control continues at the address above */
L_100d693d8:;  /* target 0x100d693d8 was not a block leader */
    /* control continues at the address above */
L_100d69404:;  /* target 0x100d69404 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d69444(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69444 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    /* 0x100d69464: ccmp x2, x3, #2, hs */
    /* decoy store removed: slot never read */
    if ((a2 > a1)) {
    L_100d6947c:;
        /* 0x100d69490: fmov s1, w9 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d694b0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d694b0 */
        }
        { /* branch to 0x100ce2e4c outside this function */ }  /* 0x100d694b4 */
    }
    t1 = sub_101823004(*(uint64_t *)(a0 + 0x1140), a1, a2, a3, a4, *(uint32_t *)(a0 + 0x2490));  /* 0x100d694b8 */
}

uint64_t sub_100d694bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d694bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    *(uint16_t *)(a0 + 0xa1a) = 0x63;  /* 0x100d694f4 */
    *(uint64_t *)(a0 + 0xa20) = 0x3e7;  /* 0x100d694fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(a0 + 0xa18)) == 0x63)) goto L_100d6963c;  /* 0x100d69578 */
L_100d6957c:;
    /* decoy store removed: slot never read */
    if ((a2 > 0x3e7)) goto L_100d69660;  /* 0x100d69594 */
L_100d69598:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0xa1c)) + a2) > 0x3e7)) goto L_100d695bc;  /* 0x100d695b8 */
    goto L_100d695e8;  /* 0x100d695b8 */
L_100d695bc:;
    t1 = sub_100d69690(a0, a1, a2, a3, a4, a5);  /* 0x100d695c0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0xa1c)) + a2) > 0x3e7)) goto L_100d695bc;  /* 0x100d695e4 */
L_100d695e8:;
    *(uint16_t *)(a0 + 0xa18) = ((*(int16_t *)(a0 + 0xa18)) & 0x1) + ((*(int16_t *)(a0 + 0xa18)) | 0x1);  /* 0x100d695f8 */
    *(uint64_t *)(a0 + (*(int16_t *)(a0 + 0xa18))) = a1;  /* 0x100d69600 */
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0x8) = a2;  /* 0x100d69600 */
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0x8) = a3;  /* 0x100d69604 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_100d69670;  /* 0x100d69620 */
L_100d69624:;
    *(uint64_t *)((a0 + (*(int16_t *)(a0 + 0xa18))) + 0xc) = *(uint32_t *)(a0 + 0xa1c);  /* 0x100d69624 */
    *(uint64_t *)(a0 + 0xa1c) = (*(uint32_t *)(a0 + 0xa1c)) + a2;  /* 0x100d6962c */
    goto L_100d6967c;  /* 0x100d69638 */
L_100d6963c:;
    t2 = sub_100d69690(a0, a1, a2, a3, a4, a5);  /* 0x100d69640 */
    /* decoy store removed: slot never read */
    if ((a2 > 0x3e7)) goto L_100d69660;  /* 0x100d6965c */
    goto L_100d69598;  /* 0x100d6965c */
L_100d69660:;
    *(uint16_t *)(a0 + 0xa18) = 0;  /* 0x100d69664 */
    *(uint64_t *)(a0 + 0xa1c) = 0;  /* 0x100d69668 */
    goto L_100d6967c;  /* 0x100d6966c */
L_100d69670:;
    *(uint64_t *)(0x101db62b8 + 0xc) = -1;  /* 0x100d69678 */
L_100d6967c:;
    return (uint64_t)0x0;  /* 0x100d6968c */
}

uint64_t sub_100d69690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69690 */
{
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
    if (((*(int16_t *)(a0 + 0xa18)) > 0x0)) {
    L_100d69728:;
        return (uint64_t)a0;  /* 0x100d69734 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6308, (*(uint32_t *)(a0 + 0xc)) >> 0x1f));  /* table 101db6308, 64 entries */  /* 0x100d69758 */
    return 0;  /* 0x100d69758 */
L_100d6975c:;
    *(uint64_t *)(a0 + 0xa1c) = (*(int32_t *)(a0 + 0xa1c)) - (*(int32_t *)(a0 + 0x4));  /* 0x100d69768 */
    _memmove(a0 + 0x630, (a0 + 0x630) + (*(int32_t *)(a0 + 0x4)), (*(int32_t *)(a0 + 0xa1c)) - (*(int32_t *)(a0 + 0x4)));  /* 0x100d69774 */
    /* decoy store removed: slot never read */
    if (((*(int16_t *)(a0 + 0xa18)) > 0x0)) {
        goto L_100d69800;  /* 0x100d69794 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + ((*(uint32_t *)((a0 + 0) + 0xc)) >> 0x1f)));  /* runtime-computed target */  /* 0x100d697c4 */
    return 0;  /* 0x100d697c4 */
L_100d697c8:;
    *(uint64_t *)(a0 + 0) = ((*(uint32_t *)((a0 + 0) + 0xc)) - 0xb9ab1cf7) - (*(int32_t *)(a0 + 0x4)) + 0xb9ab1cf7;  /* 0x100d697d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4)) + ((0x1 == (*(int16_t *)(a0 + 0xa18)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d697fc */
    return 0;  /* 0x100d697fc */
L_100d69800:;
    *(uint16_t *)(a0 + 0xa18) = (*(int16_t *)(a0 + 0xa18)) - 0x1;  /* 0x100d69804 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d6982c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6982c */
    }
    { /* branch to 0x1018dac84 outside this function */ }  /* 0x100d69830 */
L_100d69834:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + ((*(uint32_t *)((a0 + 0x1) + 0xc)) >> 0x1f)));  /* runtime-computed target */  /* 0x100d69854 */
    return 0;  /* 0x100d69854 */
L_100d69858:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + ((0x2 == ((*(int16_t *)(a0 + 0xa18)) - 0x1) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6987c */
    return 0;  /* 0x100d6987c */
}

uint64_t sub_100d69880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69880 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    t1 = sub_100d694bc(a1 + 0x20, a2, a3, a4, a4, a5);  /* 0x100d698c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6348, ((/* cinc */ 0) + 0x1) & 0x1));  /* table 101db6348, 64 entries */  /* 0x100d69930 */
    return 0;  /* 0x100d69930 */
    return (uint64_t)t1;  /* 0x100d69944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (a2 >> 0x1f)));  /* runtime-computed target */  /* 0x100d69970 */
    return 0;  /* 0x100d69970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + (((*(uint32_t *)(a0 + 0x18)) < (a2 + 0) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d69990 */
    return 0;  /* 0x100d69990 */
    *(uint8_t *)(((t1) + (0x0))) = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (a2 + 0));  /* 0x100d6999c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + ((0x1 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d699bc */
    return 0;  /* 0x100d699bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + (a2 >> 0x1f)));  /* runtime-computed target */  /* 0x100d699dc */
    return 0;  /* 0x100d699dc */
    t2 = sub_10182388c(t1, a2, a3, a4, a4, a5);  /* 0x100d699e0 */
}

uint64_t sub_100d699e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d699e4 */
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
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x290];
    /* decoy store removed: slot never read */
    *(uint64_t *)(a1) = 0;  /* 0x100d69a24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) > 0x0)) {
    L_100d69b1c:;
        *(uint64_t *)(a1) = 0x1;  /* 0x100d69b20 */
    L_100d69b28:;
        return (uint64_t)*(uint32_t *)(a0 + 0x18);  /* 0x100d69b4c */
    }
    /* 0x100d69b50: fmov s9, s1 */
    /* 0x100d69b54: fmov s8, s0 */
    /* 0x100d69b60: movi d10, #0000000000000000 */
L_100d69b64:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x12c) = 0;  /* 0x100d69b68 */
    t1 = sub_100d69444(*(uint64_t *)(*(uint32_t *)(a0 + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), ((uint64_t)ax_frame) + 0x12c, 0x6);  /* 0x100d69b8c */
    t2 = (0 & ~ ((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0)) - (((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + 0x0) & ~ 0);  /* 0x100d69b9c */
    /* decoy store removed: slot never read */
    if ((t2 < 0x1)) goto L_100d69b28;  /* 0x100d69bbc */
L_100d69bc0:;
    /* 0x100d69bc4: fcmp s10, s9 */
    /* 0x100d69bc8: ccmp w21, #0, #0, gt */
    /* decoy store removed: slot never read */
    if ((t2 == 0x1)) goto L_100d69b28;  /* 0x100d69be0 */
L_100d69be4:;
    /* 0x100d69be4: fadd s10, s10, s1 */
    /* 0x100d69be8: fcmp s10, s9 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x1)) goto L_100d69c28;  /* 0x100d69c00 */
L_100d69c04:;
    /* decoy store removed: slot never read */
    if (((t2 + 0x0) < (*(uint32_t *)(a0 + 0x18)))) goto L_100d69c24;  /* 0x100d69c20 */
    goto L_100d69b1c;  /* 0x100d69c20 */
L_100d69c24:;
    goto L_100d69b64;  /* 0x100d69c24 */
L_100d69c28:;
    /* 0x100d69c28: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((t2 + 0x0) < 0)) goto L_100d69b28;  /* 0x100d69c44 */
L_100d69c48:;
    /* 0x100d69c50: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    /* 0x100d69c64: movi d10, #0000000000000000 */
    if (((t2 + 0x0) > (*(uint32_t *)(a0 + 0x18)))) goto L_100d69cb4;  /* 0x100d69c6c */
L_100d69c70:;
    *(uint64_t *)(a1) = 0x1;  /* 0x100d69c74 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((*(uint32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) < (((t2 + 0x0) + t2) - 0x1) ? 1 : 0)));  /* 0x100d69c94 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d69c9c */
    return 0;  /* 0x100d69c9c */
L_100d69ca0:;
    t4 = ((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (((t2 + 0x0) + t2) - 0x1))) == 0xa ? ((t2 + 0x0) + t2) - 0x1 : (t2 + 0x0) + t2);  /* 0x100d69cac */
    goto L_100d69b28;  /* 0x100d69cb0 */
L_100d69cb4:;
    t5 = sub_100d67ef0(*(uint32_t *)(a0 + 0x18), t2 + 0x0, t4, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), ((uint64_t)ax_frame) + 0x12c, 0x6);  /* 0x100d69cc0 */
    /* 0x100d69cc4: fadd s9, s10, s0 */
    /* 0x100d69cc8: fcmp s9, s8 */
    t6 = ((*(uint8_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (((t2 + 0x0) + t2) - 0x1))) <= 0xa ? 1 : 0);  /* 0x100d69ccc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db63f8, t6));  /* table 101db63f8, 64 entries */  /* 0x100d69ce0 */
    return 0;  /* 0x100d69ce0 */
L_100d69ce4:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + (((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > ((t2 + 0x0) + t4) ? 1 : 0)));  /* 0x100d69cfc */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d69d04 */
    return 0;  /* 0x100d69d04 */
L_100d69d08:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0) < t2 ? 1 : 0)));  /* 0x100d69d20 */
    /* 0x100d69d24: fmov s10, s9 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d69d2c */
    return 0;  /* 0x100d69d2c */
L_100d69d30:;
    t9 = (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0);  /* 0x100d69d38 */
    t10 = sub_100d7a918(((uint64_t)ax_frame) + 0x12c, t9, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + t8, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), ((uint64_t)ax_frame) + 0x12c, 0x6);  /* 0x100d69d40 */
    t11 = ((t10 + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0)) - (t2 + 0x0) < t2 ? 1 : 0);  /* 0x100d69d50 */
    /* decoy store removed: slot never read */
    /* 0x100d69d60: fmov s10, s9 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (t11)));  /* runtime-computed target */  /* 0x100d69d68 */
    return 0;  /* 0x100d69d68 */
L_100d69d6c:;
    t12 = ((t10 + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0)) - (t2 + 0x0) != 0x0 ? 1 : 0);  /* 0x100d69d70 */
    *(uint64_t *)(a1) = t12;  /* 0x100d69d74 */
    /* 0x100d69d78: fmov s1, #0.50000000 */
    /* 0x100d69d7c: fmul s0, s0, s1 */
    /* 0x100d69d80: fadd s0, s10, s0 */
    /* 0x100d69d84: fcmp s0, s8 */
    t13 = ((t10 + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0)) - (t2 + 0x0) > 0x0 ? 1 : 0);  /* 0x100d69d88 */
    t14 = (t10 + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0)) - (t2 + 0x0) & (t2 + 0x0);  /* 0x100d69d8c */
    t15 = (t10 + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1) - (t2 + 0x0)) - (t2 + 0x0) | (t2 + 0x0);  /* 0x100d69d90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6408, t13));  /* table 101db6408, 64 entries */  /* 0x100d69da8 */
    return 0;  /* 0x100d69da8 */
L_100d69dac:;
    /* decoy store removed: slot never read */
    if (((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) > (t14 + t15))) goto L_100d69dd4;  /* 0x100d69dc8 */
L_100d69dcc:;
    goto L_100d69b28;  /* 0x100d69dd0 */
L_100d69dd4:;
    t16 = sub_100d7a918(((uint64_t)ax_frame) + 0x12c, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), ((uint64_t)ax_frame) + 0x12c, 0x6);  /* 0x100d69de4 */
    goto L_100d69b28;  /* 0x100d69dec */
L_100d69df0:;
    t17 = sub_101823ee8(t16, (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + ((*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)) + 0x1), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), (*(uint64_t *)((*(uint32_t *)(a0 + 0x18)) + 0x20)) + (*(int32_t *)((*(uint32_t *)(a0 + 0x18)) + 0x18)), ((uint64_t)ax_frame) + 0x12c, 0x6);  /* 0x100d69df0 */
}

uint64_t sub_100d69df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69df4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(a0) = 0;  /* 0x100d69e08 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d69e08 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d69e0c */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d69e0c */
    t1 = sub_100d69ea8(a0, a1, a2, a3, a4, a5);  /* 0x100d69e10 */
    *(uint64_t *)(a0 + 0x58) = 0;  /* 0x100d69e14 */
    /* 0x100d69e18: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d69e1c */
    *(uint64_t *)(a0 + 0x38) = q0;  /* 0x100d69e20 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d69e24 */
    return (uint64_t)a0;  /* 0x100d69e34 */
    t2 = sub_100d69e4c(a0, a1, a2, a3, a4, a5);  /* 0x100d69e40 */
    __Unwind_Resume(a0, a1, a2);  /* 0x100d69e48 */
}

uint64_t sub_100d69e4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69e4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d69e8c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d69e8c */
    }
    return (uint64_t)a0;  /* 0x100d69ea0 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d69ea4 */
}

uint64_t sub_100d69ea8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69ea8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6468, (*(uint32_t *)(a0 + 0x4)) >> 0x1f));  /* table 101db6468, 64 entries */  /* 0x100d69f0c */
    return 0;  /* 0x100d69f0c */
L_100d69f10:;
    t1 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d69f14 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d69f3c:;
        /* 0x100d69f58: smaddl x2, w8, w10, x9 */
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d69f60 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d69f68 */
    }
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d69f70 */
L_100d69f74:;
    *(uint64_t *)(a0) = 0;  /* 0x100d69f74 */
    *(uint64_t *)(a0 + 0x10) = -1;  /* 0x100d69f7c */
    *(uint64_t *)(a0 + 0x18) = -1;  /* 0x100d69f7c */
    *(uint16_t *)(a0 + 0x20) = 0;  /* 0x100d69f80 */
    return (uint64_t)t3;  /* 0x100d69f90 */
}

uint64_t sub_100d69f94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d69f94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x100d69fc0: smaddl x10, w10, w11, x8 */
    /* 0x100d69fc4: ccmp x10, x1, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) <= a1)) {
    L_100d69fdc:;
        return (uint64_t)((a1 & ~ (*(uint64_t *)(a0 + 0x8))) - ((*(uint64_t *)(a0 + 0x8)) & ~ a1) >> 0x4) * 0xba2e8ba3;  /* 0x100d6a000 */
    }
    t1 = sub_1018244fc(((a1 & ~ (*(uint64_t *)(a0 + 0x8))) - ((*(uint64_t *)(a0 + 0x8)) & ~ a1) >> 0x4) * 0xba2e8ba3, a1, a2, a3, a4, a5);  /* 0x100d6a004 */
    /* decoy store removed: slot never read */
    t2 = (((*(uint32_t *)(t1 + 0x4)) == 0x40 ? /* cinc */ 0 : 0) == (((*(uint32_t *)(a1 + 0x4)) | 0x40) == ((*(uint32_t *)(a1 + 0x4)) ^ 0xffffffbf) ? /* cinc */ 0 : 0) ? 1 : 0);  /* 0x100d6a060 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6498, t2));  /* table 101db6498, 64 entries */  /* 0x100d6a08c */
    return 0;  /* 0x100d6a08c */
L_100d6a090:;
    t3 = (((*(uint32_t *)(t1 + 0x4)) == 0x40 ? /* cinc */ 0 : 0) - 0x698d4139) - (((*(uint32_t *)(a1 + 0x4)) | 0x40) == ((*(uint32_t *)(a1 + 0x4)) ^ 0xffffffbf) ? /* cinc */ 0 : 0);  /* 0x100d6a09c */
    goto L_100d6a0bc;  /* 0x100d6a0a4 */
L_100d6a0a8:;
    t4 = (*(int16_t *)((t3 + 0x698d4139) + 0x26)) & ~ (*(int16_t *)(a1 + 0x26)) - (*(int16_t *)(a1 + 0x26)) & ~ (*(int16_t *)((t3 + 0x698d4139) + 0x26));  /* 0x100d6a0b8 */
L_100d6a0bc:;
    return (uint64_t)t4;  /* 0x100d6a0c0 */
}

uint64_t sub_100d6a0c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6a0c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a3 == a2)) {
    L_100d6a1b8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db64b8, a4));  /* table 101db64b8, 64 entries */  /* 0x100d6a1ec */
        return 0;  /* 0x100d6a1ec */
    L_100d6a1f0:;
        t1 = (((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - 0x3633cf6c) - a2;  /* 0x100d6a1fc */
        /* 0x100d6a204: scvtf s0, w8 */
        /* 0x100d6a21c: scvtf s1, w8 */
        /* 0x100d6a220: fdiv s0, s0, s1 */
        goto L_100d6a314;  /* 0x100d6a224 */
    }
    /* 0x100d6a228: movi d0, #0000000000000000 */
    goto L_100d6a314;  /* 0x100d6a22c */
L_100d6a230:;
    /* 0x100d6a230: fmov s8, s0 */
    /* 0x100d6a240: scvtf s2, w11 */
    /* 0x100d6a244: scvtf s3, w10 */
    /* 0x100d6a248: fabs s0, s3 */
    /* 0x100d6a24c: fneg s10, s8 */
    /* 0x100d6a25c: fcsel s4, s10, s8, lt */
    /* 0x100d6a264: fcmp s0, s8 */
    /* 0x100d6a268: fcsel s11, s4, s3, mi */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((((a3 + 0xa361c83b) - a2) - 0xa361c83b) + 0x50)) + (((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0))));  /* 0x100d6a274 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6a27c */
    return 0;  /* 0x100d6a27c */
L_100d6a280:;
    /* 0x100d6a280: fabs s0, s2 */
    /* 0x100d6a288: fcsel s4, s10, s8, lt */
    /* 0x100d6a28c: ccmp w10, #0, #0, lt */
    /* 0x100d6a290: fcsel s11, s10, s11, eq */
    /* 0x100d6a294: fcmp s0, s8 */
    /* 0x100d6a298: fcsel s10, s4, s2, mi */
    /* 0x100d6a29c: scvtf s0, w9 */
    /* 0x100d6a2a0: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d6a2b4: movi d4, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((a3 + 0xa361c83b) - a2) - 0xa361c83b) + 0x30)) + (((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6a2bc */
    return 0;  /* 0x100d6a2bc */
L_100d6a2c0:;
    /* 0x100d6a2c0: scvtf s0, w9 */
    /* 0x100d6a2c4: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d6a2d8: movi d4, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((a3 + 0xa361c83b) - a2) - 0xa361c83b) + 0x30)) + (((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6a2e0 */
    return 0;  /* 0x100d6a2e0 */
L_100d6a2e4:;
    /* 0x100d6a2e4: fcmp s11, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d6a2f8: fmov s4, #1.00000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((a3 + 0xa361c83b) - a2) - 0xa361c83b) + 0x20)) + (((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6a300 */
    return 0;  /* 0x100d6a300 */
L_100d6a304:;
    /* 0x100d6a304: fmov s0, #1.00000000 */
    /* 0x100d6a308: fsub s0, s0, s4 */
    /* 0x100d6a310: fcsel s0, s0, s4, lt */
L_100d6a314:;
    return (uint64_t)a0;  /* 0x100d6a32c */
L_100d6a330:;
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((((a3 + 0xa361c83b) - a2) - 0xa361c83b) + 0x10)) + ((a3 | a2) * (a3 & a2) + (a3 | ~ a2) * (a3 & ~ a2) >> 0x1f));  /* 0x100d6a358 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d6a360 */
    return 0;  /* 0x100d6a360 */
L_100d6a364:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((a3 | a2) >> 0x1f)));  /* runtime-computed target */  /* 0x100d6a37c */
    return 0;  /* 0x100d6a37c */
L_100d6a380:;
    /* 0x100d6a380: fdiv s0, s0, s11 */
    _logf(a0, a1, a2);  /* 0x100d6a384 */
    /* 0x100d6a388: fmov s8, s0 */
    /* 0x100d6a38c: fdiv s0, s10, s11 */
    _logf(0, a1, a2);  /* 0x100d6a390 */
    /* 0x100d6a394: fdiv s0, s8, s0 */
    /* 0x100d6a398: fmov s1, #1.00000000 */
    /* 0x100d6a39c: fsub s4, s1, s0 */
    goto L_100d6a304;  /* 0x100d6a3a0 */
L_100d6a3a4:;
    /* 0x100d6a3a4: fneg s4, s2 */
    /* 0x100d6a3a8: fsub s2, s3, s2 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((a3 | a2) >> 0x1f)))) + ((a1 == 0x0 ? 1 : 0)));  /* 0x100d6a3bc */
    /* 0x100d6a3c0: fdiv s4, s4, s2 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d6a3c8 */
    return 0;  /* 0x100d6a3c8 */
L_100d6a3cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (a1 >> 0x1f)));  /* runtime-computed target */  /* 0x100d6a3e0 */
    return 0;  /* 0x100d6a3e0 */
L_100d6a3e4:;
    /* 0x100d6a3e4: fadd s10, s4, s1 */
    /* 0x100d6a3e8: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a3ec */
    /* 0x100d6a3f0: fmov s9, s0 */
    /* 0x100d6a3f4: fdiv s0, s11, s8 */
    _logf(0, a1, a2);  /* 0x100d6a3f8 */
    /* 0x100d6a3fc: fdiv s0, s9, s0 */
    /* 0x100d6a400: fmov s1, #1.00000000 */
    /* 0x100d6a404: fsub s1, s1, s10 */
    /* 0x100d6a408: fmadd s4, s0, s1, s10 */
    goto L_100d6a304;  /* 0x100d6a40c */
L_100d6a410:;
    /* 0x100d6a410: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6a414 */
    /* 0x100d6a418: fmov s8, s0 */
    /* 0x100d6a41c: fdiv s0, s11, s10 */
    _logf(0, a1, a2);  /* 0x100d6a420 */
    /* 0x100d6a424: fdiv s4, s8, s0 */
    goto L_100d6a304;  /* 0x100d6a428 */
L_100d6a42c:;
    /* 0x100d6a42c: fsub s11, s4, s1 */
    /* 0x100d6a430: fneg s0, s0 */
    /* 0x100d6a434: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a438 */
    /* 0x100d6a43c: fmov s9, s0 */
    /* 0x100d6a440: fneg s0, s10 */
    /* 0x100d6a444: fdiv s0, s0, s8 */
    _logf(0, a1, a2);  /* 0x100d6a448 */
    /* 0x100d6a44c: fdiv s0, s9, s0 */
    /* 0x100d6a450: fmov s1, #1.00000000 */
    /* 0x100d6a454: fsub s0, s1, s0 */
    /* 0x100d6a458: fmul s4, s11, s0 */
    goto L_100d6a304;  /* 0x100d6a45c */
}

uint64_t sub_100d6a460(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6a460 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* 0x100d6a47c: fmov s8, s1 */
    /* decoy store removed: slot never read */
    /* 0x100d6a494: movi d1, #0000000000000000 */
    /* 0x100d6a498: fccmp s0, s1, #0, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6538, (/* flags not traced: hi */ 0 ? 1 : 0) ^ 0x1));  /* table 101db6538, 64 entries */  /* 0x100d6a550 */
    return 0;  /* 0x100d6a550 */
L_100d6a554:;
    /* 0x100d6a554: fmov s1, #1.00000000 */
    /* 0x100d6a558: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
        goto L_100d6a784;  /* 0x100d6a574 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6558, a3));  /* table 101db6558, 64 entries */  /* 0x100d6a588 */
    return 0;  /* 0x100d6a588 */
L_100d6a58c:;
    /* decoy store removed: slot never read */
    if (((a0 | 0x1) == 0x9)) {
    L_100d6a5b0:;
        /* 0x100d6a5b4: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((a0 | 0x1) < 0)) {
            goto L_100d6a784;  /* 0x100d6a5cc */
        }
        /* 0x100d6a5d4: scvtf s1, w8 */
        /* 0x100d6a5d8: fmul s0, s1, s0 */
        /* 0x100d6a5dc: fmov s1, #0.50000000 */
        /* 0x100d6a5e0: fmov s2, #-0.50000000 */
        /* 0x100d6a5e4: fcsel s1, s2, s1, lt */
        /* 0x100d6a5e8: fadd s0, s1, s0 */
        /* 0x100d6a5ec: fcvtzs w8, s0 */
        goto L_100d6a784;  /* 0x100d6a5f4 */
    L_100d6a5f8:;
        /* 0x100d6a5f8: scvtf s3, w1 */
        /* 0x100d6a5fc: fabs s1, s3 */
        /* 0x100d6a600: fneg s5, s8 */
        /* 0x100d6a608: fcsel s4, s5, s8, lt */
        /* 0x100d6a60c: fcmp s1, s8 */
        /* 0x100d6a610: fcsel s1, s4, s3, mi */
        /* 0x100d6a614: scvtf s4, w2 */
        /* 0x100d6a618: fabs s6, s4 */
        /* 0x100d6a620: fcsel s7, s5, s8, lt */
        /* 0x100d6a624: fcmp s6, s8 */
        /* 0x100d6a628: fcsel s6, s7, s4, mi */
        /* 0x100d6a630: fcsel s9, s6, s1, lt */
        /* 0x100d6a634: fcsel s6, s1, s6, lt */
        /* 0x100d6a638: fmov s1, #1.00000000 */
        /* 0x100d6a63c: fsub s1, s1, s0 */
        /* 0x100d6a640: fcsel s1, s1, s0, lt */
        /* 0x100d6a648: ccmp w1, #0, #0, eq */
        /* 0x100d6a64c: fcsel s10, s5, s6, lt */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db65b8, ((a0 | 0x1) < 0 ? 1 : 0))) + 0x30)) + ((a2 | a1) * (a2 & a1) + (a2 | ~ a1) * (a2 & ~ a1) >> 0x1f));  /* 0x100d6a678 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6a680 */
        return 0;  /* 0x100d6a680 */
    L_100d6a684:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6598, (a2 & ~ a1) | ~ (a2 | a1) >> 0x1f));  /* table 101db6598, 64 entries */  /* 0x100d6a6a4 */
        return 0;  /* 0x100d6a6a4 */
    L_100d6a6a8:;
        /* 0x100d6a6a8: fmov s0, #1.00000000 */
        /* 0x100d6a6ac: fsub s1, s0, s1 */
        /* 0x100d6a6b0: fdiv s0, s9, s10 */
        _powf(a0, a1, a2);  /* 0x100d6a6b4 */
        /* 0x100d6a6b8: fmul s0, s10, s0 */
        goto L_100d6a780;  /* 0x100d6a6bc */
    }
    /* 0x100d6a6c0: scvtf s1, w1 */
    /* 0x100d6a6c4: scvtf s2, w10 */
    /* 0x100d6a6c8: fmadd s0, s2, s0, s1 */
    goto L_100d6a780;  /* 0x100d6a6cc */
L_100d6a6d0:;
    /* 0x100d6a6dc: scvtf s0, w10 */
    /* 0x100d6a6e0: fneg s0, s0 */
    /* 0x100d6a6e4: fabd s3, s4, s3 */
    /* 0x100d6a6e8: fdiv s0, s0, s3 */
    /* 0x100d6a6ec: fsub s3, s0, s2 */
    /* 0x100d6a6f0: fadd s2, s0, s2 */
    /* 0x100d6a6f4: fcmp s1, s3 */
    /* 0x100d6a6fc: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    switch (/* csinc */ 0) {  /* table 0x800868a100d6a784 */  /* 0x100d6a714 */
    }
L_100d6a718:;
    /* 0x100d6a718: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    switch ((a1 < 0 ? 1 : 0)) {  /* table 0x800868a100d6a5b0 */  /* 0x100d6a730 */
    }
L_100d6a734:;
    /* 0x100d6a734: fdiv s0, s10, s8 */
    /* 0x100d6a738: fsub s1, s1, s2 */
    /* 0x100d6a73c: fmov s3, #1.00000000 */
    /* 0x100d6a740: fsub s2, s3, s2 */
    /* 0x100d6a744: fdiv s1, s1, s2 */
    _powf(0, a1, a2);  /* 0x100d6a748 */
    /* 0x100d6a74c: fmul s0, s0, s8 */
    goto L_100d6a780;  /* 0x100d6a750 */
L_100d6a754:;
    /* 0x100d6a754: fdiv s0, s10, s9 */
    _powf(0, a1, a2);  /* 0x100d6a758 */
    /* 0x100d6a75c: fmul s0, s9, s0 */
    goto L_100d6a780;  /* 0x100d6a760 */
L_100d6a764:;
    /* 0x100d6a764: fneg s0, s9 */
    /* 0x100d6a768: fdiv s0, s0, s8 */
    /* 0x100d6a76c: fdiv s1, s1, s3 */
    /* 0x100d6a770: fmov s2, #1.00000000 */
    /* 0x100d6a774: fsub s1, s2, s1 */
    _powf(0, a1, a2);  /* 0x100d6a778 */
    /* 0x100d6a77c: fnmul s0, s0, s8 */
L_100d6a780:;
    /* 0x100d6a780: fcvtzs w8, s0 */
L_100d6a784:;
    return (uint64_t)ax_dispatch(0x800868a100d6a5b0, (a1 < 0 ? 1 : 0));  /* 0x100d6a79c */
}

uint64_t sub_100d6a7a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6a7a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 & 0xfffffffe) == 0x8)) {
        goto L_100d6a96c;  /* 0x100d6a844 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6a940;  /* 0x100d6a868 */
L_100d6a86c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6a8a8;  /* 0x100d6a884 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6a8a8;  /* 0x100d6a8a4 */
    goto L_100d6a8d0;  /* 0x100d6a8a4 */
L_100d6a8a8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6a940;  /* 0x100d6a8cc */
    goto L_100d6a86c;  /* 0x100d6a8cc */
L_100d6a8d0:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6a8d8 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6a8f0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6a918;  /* 0x100d6a914 */
    goto L_100d6a938;  /* 0x100d6a914 */
L_100d6a918:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6a918;  /* 0x100d6a934 */
L_100d6a938:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6a938 */
    /* 0x100d6a93c: fcvtzs w19, d0 */
L_100d6a940:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6a958:;
        return (uint64_t)((uint64_t)ax_frame) + 0x7c;  /* 0x100d6a968 */
    L_100d6a96c:;
        t3 = sub_101824af4(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6a96c */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6a970 */
}

uint64_t sub_100d6a974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6a974 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((/* flags not traced: eq */ 0)) {
    L_100d6aa00:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6638, a4));  /* table 101db6638, 64 entries */  /* 0x100d6aa34 */
        return 0;  /* 0x100d6aa34 */
    L_100d6aa38:;
        t1 = ((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) & ~ a2) << 0x1) - (((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) ^ a2);  /* 0x100d6aa44 */
        /* 0x100d6aa48: scvtf s0, w9 */
        /* 0x100d6aa4c: scvtf s1, w8 */
        /* 0x100d6aa50: fdiv s0, s0, s1 */
        goto L_100d6aaf0;  /* 0x100d6aa54 */
    }
    /* 0x100d6aa58: movi d0, #0000000000000000 */
    goto L_100d6aaf0;  /* 0x100d6aa5c */
L_100d6aa60:;
    /* 0x100d6aa6c: ucvtf s1, w8 */
    /* 0x100d6aa70: fcmp s1, s0 */
    /* 0x100d6aa74: ucvtf s2, w10 */
    /* 0x100d6aa78: fcsel s9, s0, s1, mi */
    /* 0x100d6aa7c: fcmp s2, s0 */
    /* 0x100d6aa80: fcsel s10, s0, s2, mi */
    /* 0x100d6aa84: ucvtf s0, w9 */
    /* 0x100d6aa88: fcmp s9, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d6aa9c: movi d1, #0000000000000000 */
    if ((a3 < a2)) {
        goto L_100d6aae0;  /* 0x100d6aaa4 */
    }
    /* 0x100d6aaa8: fcmp s10, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d6aabc: fmov s1, #1.00000000 */
    if ((a3 > a2)) {
        goto L_100d6aae0;  /* 0x100d6aac4 */
    }
    /* 0x100d6aac8: fdiv s0, s0, s9 */
    _logf(a0, a1, a2);  /* 0x100d6aacc */
    /* 0x100d6aad0: fmov s8, s0 */
    /* 0x100d6aad4: fdiv s0, s10, s9 */
    _logf(0, a1, a2);  /* 0x100d6aad8 */
    /* 0x100d6aadc: fdiv s1, s8, s0 */
L_100d6aae0:;
    /* 0x100d6aae0: fmov s0, #1.00000000 */
    /* 0x100d6aae4: fsub s0, s0, s1 */
    /* 0x100d6aaec: fcsel s0, s0, s1, lo */
L_100d6aaf0:;
    return (uint64_t)0;  /* 0x100d6ab04 */
}

uint64_t sub_100d6ab08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6ab08 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x100d6ab28: fcmp s0, #0.0 */
    /* 0x100d6ab2c: ccmp w2, w1, #4, hi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100d6aca0;  /* 0x100d6ab98 */
L_100d6ab9c:;
    /* 0x100d6ab9c: fmov s2, #1.00000000 */
    /* 0x100d6aba0: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
        goto L_100d6aca0;  /* 0x100d6abbc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6688, a3));  /* table 101db6688, 64 entries */  /* 0x100d6abd0 */
    return 0;  /* 0x100d6abd0 */
L_100d6abd4:;
    /* decoy store removed: slot never read */
    if (((a0 & 0xfffffffe) == 0x8)) {
    L_100d6abf4:;
        /* 0x100d6abf8: fmov s1, #1.00000000 */
        /* 0x100d6abfc: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((a0 & 0xfffffffe) < 0)) {
            goto L_100d6aca0;  /* 0x100d6ac14 */
        }
        /* 0x100d6ac1c: scvtf s1, w8 */
        /* 0x100d6ac20: fmul s0, s1, s0 */
        /* 0x100d6ac24: fmov s1, #0.50000000 */
        /* 0x100d6ac28: fmov s2, #-0.50000000 */
        /* 0x100d6ac2c: fcsel s1, s2, s1, lo */
        /* 0x100d6ac30: fadd s0, s1, s0 */
        /* 0x100d6ac34: fcvtzs w8, s0 */
        goto L_100d6aca0;  /* 0x100d6ac3c */
    L_100d6ac40:;
        /* 0x100d6ac40: ucvtf s2, w1 */
        /* 0x100d6ac44: fcmp s2, s1 */
        /* 0x100d6ac48: fcsel s2, s1, s2, mi */
        /* 0x100d6ac4c: ucvtf s3, w2 */
        /* 0x100d6ac50: fcmp s3, s1 */
        /* 0x100d6ac54: fcsel s1, s1, s3, mi */
        /* 0x100d6ac5c: fcsel s8, s1, s2, lo */
        /* 0x100d6ac60: fcsel s2, s2, s1, lo */
        /* 0x100d6ac64: fmov s1, #1.00000000 */
        /* 0x100d6ac68: fsub s1, s1, s0 */
        /* 0x100d6ac6c: fcsel s1, s1, s0, lo */
        /* 0x100d6ac70: fdiv s0, s2, s8 */
        _powf(a0, a1, a2);  /* 0x100d6ac74 */
        /* 0x100d6ac78: fmul s0, s8, s0 */
        goto L_100d6ac9c;  /* 0x100d6ac7c */
    }
    /* 0x100d6ac80: ucvtf s1, w1 */
    /* 0x100d6ac94: ucvtf s2, w8 */
    /* 0x100d6ac98: fmadd s0, s2, s0, s1 */
L_100d6ac9c:;
    /* 0x100d6ac9c: fcvtzu w8, s0 */
L_100d6aca0:;
    return (uint64_t)((a2 & ~ a1) << 0x1) - (a2 ^ a1);  /* 0x100d6acb0 */
}

uint64_t sub_100d6acb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6acb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 | 0x1) == 0x9)) {
        goto L_100d6ae84;  /* 0x100d6ad5c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6ae58;  /* 0x100d6ad80 */
L_100d6ad84:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6adc0;  /* 0x100d6ad9c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6adc0;  /* 0x100d6adbc */
    goto L_100d6ade8;  /* 0x100d6adbc */
L_100d6adc0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6ae58;  /* 0x100d6ade4 */
    goto L_100d6ad84;  /* 0x100d6ade4 */
L_100d6ade8:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6adf0 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6ae08 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6ae30;  /* 0x100d6ae2c */
    goto L_100d6ae50;  /* 0x100d6ae2c */
L_100d6ae30:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6ae30;  /* 0x100d6ae4c */
L_100d6ae50:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6ae50 */
    /* 0x100d6ae54: fcvtzu w19, d0 */
L_100d6ae58:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6ae70:;
        return (uint64_t)((uint64_t)ax_frame) + 0x7c;  /* 0x100d6ae80 */
    L_100d6ae84:;
        t3 = sub_1018253cc(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6ae84 */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6ae88 */
}

uint64_t sub_100d6ae8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6ae8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((/* flags not traced: eq */ 0)) {
    L_100d6af88:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6728, a4));  /* table 101db6728, 64 entries */  /* 0x100d6afbc */
        return 0;  /* 0x100d6afbc */
    L_100d6afc0:;
        /* 0x100d6afc4: scvtf d0, x8 */
        /* 0x100d6afc8: scvtf d1, x9 */
        /* 0x100d6afcc: fdiv d0, d0, d1 */
        /* 0x100d6afd0: fcvt s0, d0 */
        goto L_100d6b0d4;  /* 0x100d6afd4 */
    }
    /* 0x100d6afd8: movi d0, #0000000000000000 */
    goto L_100d6b0d4;  /* 0x100d6afdc */
L_100d6afe0:;
    /* 0x100d6afec: fcvt d10, s0 */
    /* 0x100d6aff0: fneg s2, s0 */
    /* 0x100d6aff4: scvtf d3, x9 */
    /* 0x100d6aff8: fabs d4, d3 */
    /* 0x100d6b008: fcsel s5, s2, s0, lt */
    /* 0x100d6b00c: fcvt d5, s5 */
    /* 0x100d6b014: fcmp d4, d10 */
    /* 0x100d6b018: fcsel d9, d5, d3, mi */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2) + 0x60);  /* 0x100d6b020 */
    ax_indirect_jump(*(uint64_t *)((t1) + (((a3 > a2 ? a3 : a2) >= 0x0 ? 0 : ((a3 < a2 ? a3 : a2) == 0x0 ? 1 : 0)))));  /* runtime-computed target */  /* 0x100d6b02c */
    return 0;  /* 0x100d6b02c */
L_100d6b030:;
    /* 0x100d6b030: scvtf d3, x10 */
    /* 0x100d6b034: fabs d4, d3 */
    /* 0x100d6b03c: fcsel s0, s2, s0, lt */
    /* 0x100d6b040: fcvt d0, s0 */
    /* 0x100d6b044: ccmp x9, #0, #0, lt */
    /* 0x100d6b048: fcvt d2, s2 */
    /* 0x100d6b04c: fcsel d9, d2, d9, eq */
    /* 0x100d6b050: fcmp d4, d10 */
    /* 0x100d6b054: fcsel d11, d0, d3, mi */
    /* 0x100d6b058: scvtf d0, x11 */
    /* 0x100d6b05c: fcmp d11, d0 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2) + 0x30);  /* 0x100d6b068 */
    /* 0x100d6b070: movi d2, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t2) + (((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6b078 */
    return 0;  /* 0x100d6b078 */
L_100d6b07c:;
    /* 0x100d6b07c: fcvt d11, s2 */
    /* 0x100d6b080: scvtf d0, x11 */
    /* 0x100d6b084: fcmp d11, d0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2) + 0x30);  /* 0x100d6b090 */
    /* 0x100d6b098: movi d2, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((t3) + (((a3 < a2 ? a3 : a2) < 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6b0a0 */
    return 0;  /* 0x100d6b0a0 */
L_100d6b0a4:;
    /* 0x100d6b0a4: fcmp d9, d0 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2) + 0x20);  /* 0x100d6b0b0 */
    /* 0x100d6b0b8: fmov s2, #1.00000000 */
    ax_indirect_jump(*(uint64_t *)((t4) + (((a3 < a2 ? a3 : a2) > 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6b0c0 */
    return 0;  /* 0x100d6b0c0 */
L_100d6b0c4:;
    /* 0x100d6b0c4: fmov s0, #1.00000000 */
    /* 0x100d6b0c8: fsub s0, s0, s2 */
    /* 0x100d6b0d0: fcsel s0, s0, s2, lt */
L_100d6b0d4:;
    return (uint64_t)a0;  /* 0x100d6b0ec */
L_100d6b0f0:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - a2) + 0x10);  /* 0x100d6b114 */
    ax_indirect_jump(*(uint64_t *)((t5) + (((a3 | a2) * (a3 & a2) + (a3 | ~ a2) * (a3 & ~ a2) >> 0x3c) & 0x8)));  /* runtime-computed target */  /* 0x100d6b128 */
    return 0;  /* 0x100d6b128 */
L_100d6b12c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((a3 | a2) >> 0x3f) ^ 0x1)));  /* runtime-computed target */  /* 0x100d6b144 */
    return 0;  /* 0x100d6b144 */
L_100d6b148:;
    /* 0x100d6b148: fdiv d0, d0, d9 */
    _log(a0, a1, a2);  /* 0x100d6b14c */
    /* 0x100d6b150: fmov d8, d0 */
    /* 0x100d6b154: fdiv d0, d11, d9 */
    _log(0, a1, a2);  /* 0x100d6b158 */
    /* 0x100d6b15c: fdiv d0, d8, d0 */
    /* 0x100d6b160: fcvt s0, d0 */
    /* 0x100d6b164: fmov s1, #1.00000000 */
    /* 0x100d6b168: fsub s2, s1, s0 */
    goto L_100d6b0c4;  /* 0x100d6b16c */
L_100d6b170:;
    /* 0x100d6b170: scvtf s2, x10 */
    /* 0x100d6b174: fneg s3, s2 */
    /* 0x100d6b178: scvtf s4, x9 */
    /* 0x100d6b17c: fsub s2, s4, s2 */
    /* 0x100d6b180: fdiv s2, s3, s2 */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((a3 | a2) >> 0x3f) ^ 0x1)))) + ((a1 == 0x0 ? 1 : 0)));  /* 0x100d6b194 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d6b19c */
    return 0;  /* 0x100d6b19c */
L_100d6b1a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((a1 >> 0x3c) & 0x8)));  /* runtime-computed target */  /* 0x100d6b1bc */
    return 0;  /* 0x100d6b1bc */
L_100d6b1c0:;
    /* 0x100d6b1c0: fadd s11, s2, s1 */
    /* 0x100d6b1c4: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b1c8 */
    /* 0x100d6b1cc: fmov d8, d0 */
    /* 0x100d6b1d0: fdiv d0, d9, d10 */
    _log(0, a1, a2);  /* 0x100d6b1d4 */
    /* 0x100d6b1d8: fdiv d0, d8, d0 */
    /* 0x100d6b1dc: fcvt s0, d0 */
    /* 0x100d6b1e0: fmov s1, #1.00000000 */
    /* 0x100d6b1e4: fsub s1, s1, s11 */
    /* 0x100d6b1e8: fmadd s2, s0, s1, s11 */
    goto L_100d6b0c4;  /* 0x100d6b1ec */
L_100d6b1f0:;
    /* 0x100d6b1f0: fdiv d0, d0, d11 */
    _log(0, a1, a2);  /* 0x100d6b1f4 */
    /* 0x100d6b1f8: fmov d8, d0 */
    /* 0x100d6b1fc: fdiv d0, d9, d11 */
    _log(0, a1, a2);  /* 0x100d6b200 */
    /* 0x100d6b204: fdiv d0, d8, d0 */
    /* 0x100d6b208: fcvt s2, d0 */
    goto L_100d6b0c4;  /* 0x100d6b20c */
L_100d6b210:;
    /* 0x100d6b210: fsub s9, s2, s1 */
    /* 0x100d6b214: fneg d0, d0 */
    /* 0x100d6b218: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b21c */
    /* 0x100d6b220: fmov d8, d0 */
    /* 0x100d6b224: fneg d0, d11 */
    /* 0x100d6b228: fdiv d0, d0, d10 */
    _log(0, a1, a2);  /* 0x100d6b22c */
    /* 0x100d6b230: fdiv d0, d8, d0 */
    /* 0x100d6b234: fcvt s0, d0 */
    /* 0x100d6b238: fmov s1, #1.00000000 */
    /* 0x100d6b23c: fsub s0, s1, s0 */
    /* 0x100d6b240: fmul s2, s9, s0 */
    goto L_100d6b0c4;  /* 0x100d6b244 */
}

uint64_t sub_100d6b248(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6b248 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* 0x100d6b274: fcmp s0, #0.0 */
    /* 0x100d6b278: ccmp x2, x1, #4, hi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100d6b5a4;  /* 0x100d6b32c */
L_100d6b330:;
    /* 0x100d6b330: fmov s3, #1.00000000 */
    /* 0x100d6b334: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
        goto L_100d6b5a4;  /* 0x100d6b350 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db67c8, a3));  /* table 101db67c8, 64 entries */  /* 0x100d6b364 */
    return 0;  /* 0x100d6b364 */
L_100d6b368:;
    /* decoy store removed: slot never read */
    if (((a0 | 0x1) == 0x9)) {
    L_100d6b38c:;
        /* 0x100d6b390: fmov s1, #1.00000000 */
        /* 0x100d6b394: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((a0 | 0x1) < 0)) {
            goto L_100d6b5a4;  /* 0x100d6b3ac */
        }
        /* 0x100d6b3b4: scvtf s1, x8 */
        /* 0x100d6b3b8: fmul s0, s1, s0 */
        /* 0x100d6b3bc: fcvt d0, s0 */
        /* 0x100d6b3c0: fmov d1, #0.50000000 */
        /* 0x100d6b3c4: fmov d2, #-0.50000000 */
        /* 0x100d6b3c8: fcsel d1, d2, d1, lt */
        /* 0x100d6b3cc: fadd d0, d1, d0 */
        /* 0x100d6b3d0: fcvtzs x8, d0 */
        goto L_100d6b5a4;  /* 0x100d6b3e0 */
    L_100d6b3e4:;
        /* 0x100d6b3e4: scvtf d3, x1 */
        /* 0x100d6b3e8: fabs d4, d3 */
        /* 0x100d6b3ec: fcvt d8, s1 */
        /* 0x100d6b3f0: fneg s5, s1 */
        /* 0x100d6b3f8: fcsel s6, s5, s1, lt */
        /* 0x100d6b3fc: fcvt d6, s6 */
        /* 0x100d6b400: fcmp d4, d8 */
        /* 0x100d6b404: scvtf d4, x2 */
        /* 0x100d6b408: fcsel d3, d6, d3, mi */
        /* 0x100d6b40c: fabs d6, d4 */
        /* 0x100d6b414: fcsel s1, s5, s1, lt */
        /* 0x100d6b418: fcvt d1, s1 */
        /* 0x100d6b41c: fcmp d6, d8 */
        /* 0x100d6b420: fcsel d1, d1, d4, mi */
        /* 0x100d6b428: fcsel d9, d1, d3, lt */
        /* 0x100d6b42c: fcsel d3, d3, d1, lt */
        /* 0x100d6b430: fmov s1, #1.00000000 */
        /* 0x100d6b434: fsub s1, s1, s0 */
        /* 0x100d6b438: fcsel s1, s1, s0, lt */
        /* 0x100d6b440: ccmp x1, #0, #0, eq */
        /* 0x100d6b444: fcvt d0, s5 */
        /* 0x100d6b448: fcsel d10, d0, d3, lt */
        /* decoy store removed: slot never read */
        t1 = *(uint64_t *)((*(uint64_t *)(((/* subs */ 0) & a1) + 0x30)) + (((a2 | a1) * (a2 & a1) + (a2 & ~ a1) * (a1 & ~ a2) >> 0x3c) & 0x8));  /* 0x100d6b478 */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6b480 */
        return 0;  /* 0x100d6b480 */
    L_100d6b484:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6808, ((a2 | a1) >> 0x3f) ^ 0x1));  /* table 101db6808, 64 entries */  /* 0x100d6b49c */
        return 0;  /* 0x100d6b49c */
    L_100d6b4a0:;
        /* 0x100d6b4a0: fmov s0, #1.00000000 */
        /* 0x100d6b4a4: fsub s0, s0, s1 */
        /* 0x100d6b4a8: fcvt d1, s0 */
        /* 0x100d6b4ac: fdiv d0, d9, d10 */
        _pow(a0, a1, a2);  /* 0x100d6b4b0 */
        /* 0x100d6b4b4: fmul d0, d10, d0 */
        goto L_100d6b5a0;  /* 0x100d6b4b8 */
    }
    /* 0x100d6b4bc: scvtf s1, x1 */
    /* 0x100d6b4cc: scvtf s2, x8 */
    /* 0x100d6b4d0: fmadd s0, s2, s0, s1 */
    /* 0x100d6b4d4: fcvtzs x8, s0 */
    goto L_100d6b5a4;  /* 0x100d6b4d8 */
L_100d6b4dc:;
    /* 0x100d6b4e0: scvtf s0, x2 */
    /* 0x100d6b4ec: scvtf s3, x10 */
    /* 0x100d6b4f0: fneg s3, s3 */
    /* 0x100d6b4f4: scvtf s4, x1 */
    /* 0x100d6b4f8: fabd s0, s0, s4 */
    /* 0x100d6b4fc: fdiv s0, s3, s0 */
    /* 0x100d6b500: fsub s3, s0, s2 */
    /* 0x100d6b504: fadd s2, s0, s2 */
    /* 0x100d6b508: fcmp s1, s2 */
    /* 0x100d6b50c: fccmp s1, s3, #8, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x20)) + ((a1 >= a2 ? 1 : 0) ^ 0x1)));  /* runtime-computed target */  /* 0x100d6b528 */
    return 0;  /* 0x100d6b528 */
L_100d6b52c:;
    /* 0x100d6b52c: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x10)) + ((a1 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6b544 */
    return 0;  /* 0x100d6b544 */
L_100d6b548:;
    /* 0x100d6b548: fdiv d0, d10, d8 */
    /* 0x100d6b54c: fsub s1, s1, s2 */
    /* 0x100d6b550: fmov s3, #1.00000000 */
    /* 0x100d6b554: fsub s2, s3, s2 */
    /* 0x100d6b558: fdiv s1, s1, s2 */
    /* 0x100d6b55c: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6b560 */
    /* 0x100d6b564: fmul d0, d0, d8 */
    goto L_100d6b5a0;  /* 0x100d6b568 */
L_100d6b56c:;
    /* 0x100d6b56c: fcvt d1, s1 */
    /* 0x100d6b570: fdiv d0, d10, d9 */
    _pow(0, a1, a2);  /* 0x100d6b574 */
    /* 0x100d6b578: fmul d0, d9, d0 */
    goto L_100d6b5a0;  /* 0x100d6b57c */
L_100d6b580:;
    /* 0x100d6b580: fneg d0, d9 */
    /* 0x100d6b584: fdiv d0, d0, d8 */
    /* 0x100d6b588: fdiv s1, s1, s3 */
    /* 0x100d6b58c: fmov s2, #1.00000000 */
    /* 0x100d6b590: fsub s1, s2, s1 */
    /* 0x100d6b594: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6b598 */
    /* 0x100d6b59c: fnmul d0, d0, d8 */
L_100d6b5a0:;
    /* 0x100d6b5a0: fcvtzs x8, d0 */
L_100d6b5a4:;
    return (uint64_t)*(uint64_t *)((*(uint64_t *)((a2 & ~ a1) + 0x10)) + ((a1 < 0 ? 1 : 0)));  /* 0x100d6b5bc */
}

uint64_t sub_100d6b5c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6b5c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 | 0x1) == 0x9)) {
        goto L_100d6b790;  /* 0x100d6b668 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6b764;  /* 0x100d6b68c */
L_100d6b690:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6b6cc;  /* 0x100d6b6a8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6b6cc;  /* 0x100d6b6c8 */
    goto L_100d6b6f4;  /* 0x100d6b6c8 */
L_100d6b6cc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6b764;  /* 0x100d6b6f0 */
    goto L_100d6b690;  /* 0x100d6b6f0 */
L_100d6b6f4:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6b6fc */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6b714 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6b73c;  /* 0x100d6b738 */
    goto L_100d6b75c;  /* 0x100d6b738 */
L_100d6b73c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6b73c;  /* 0x100d6b758 */
L_100d6b75c:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6b75c */
    /* 0x100d6b760: fcvtzs x19, d0 */
L_100d6b764:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6b77c:;
        return (uint64_t)((uint64_t)ax_frame) + 0x7c;  /* 0x100d6b78c */
    L_100d6b790:;
        t3 = sub_101825cd4(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6b790 */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6b794 */
}

uint64_t sub_100d6b798(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6b798 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((/* flags not traced: eq */ 0)) {
    L_100d6b824:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db68a8, a4));  /* table 101db68a8, 64 entries */  /* 0x100d6b858 */
        return 0;  /* 0x100d6b858 */
    L_100d6b85c:;
        t1 = ((a2 < a3 ? a2 : a3) > a1 ? (a2 < a3 ? a2 : a3) : (a1 < (a2 > a3 ? a2 : a3) ? a1 : (a2 > a3 ? a2 : a3))) - 0x636c4c8fcfe481ab;  /* 0x100d6b86c */
        /* 0x100d6b878: scvtf d0, x9 */
        /* 0x100d6b87c: scvtf d1, x8 */
        /* 0x100d6b880: fdiv d0, d0, d1 */
        /* 0x100d6b884: fcvt s0, d0 */
        goto L_100d6b92c;  /* 0x100d6b888 */
    }
    /* 0x100d6b88c: movi d0, #0000000000000000 */
    goto L_100d6b92c;  /* 0x100d6b890 */
L_100d6b894:;
    /* 0x100d6b8a0: ucvtf d1, x8 */
    /* 0x100d6b8a4: fcvt d0, s0 */
    /* 0x100d6b8a8: fcmp d1, d0 */
    /* 0x100d6b8ac: ucvtf d2, x10 */
    /* 0x100d6b8b0: fcsel d9, d0, d1, mi */
    /* 0x100d6b8b4: fcmp d2, d0 */
    /* 0x100d6b8b8: fcsel d10, d0, d2, mi */
    /* 0x100d6b8bc: ucvtf d0, x9 */
    /* 0x100d6b8c0: fcmp d9, d0 */
    /* decoy store removed: slot never read */
    /* 0x100d6b8d4: movi d1, #0000000000000000 */
    if ((a3 < a2)) {
        goto L_100d6b91c;  /* 0x100d6b8dc */
    }
    /* 0x100d6b8e0: fcmp d10, d0 */
    /* decoy store removed: slot never read */
    /* 0x100d6b8f4: fmov s1, #1.00000000 */
    if ((a3 > a2)) {
        goto L_100d6b91c;  /* 0x100d6b8fc */
    }
    /* 0x100d6b900: fdiv d0, d0, d9 */
    _log(a0, a1, a2);  /* 0x100d6b904 */
    /* 0x100d6b908: fmov d8, d0 */
    /* 0x100d6b90c: fdiv d0, d10, d9 */
    _log(0, a1, a2);  /* 0x100d6b910 */
    /* 0x100d6b914: fdiv d0, d8, d0 */
    /* 0x100d6b918: fcvt s1, d0 */
L_100d6b91c:;
    /* 0x100d6b91c: fmov s0, #1.00000000 */
    /* 0x100d6b920: fsub s0, s0, s1 */
    /* 0x100d6b928: fcsel s0, s0, s1, lo */
L_100d6b92c:;
    return (uint64_t)0;  /* 0x100d6b940 */
}

uint64_t sub_100d6b944(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6b944 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x100d6b964: fcmp s0, #0.0 */
    /* 0x100d6b968: ccmp x2, x1, #4, hi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) goto L_100d6bae0;  /* 0x100d6b9d4 */
L_100d6b9d8:;
    /* 0x100d6b9d8: fmov s2, #1.00000000 */
    /* 0x100d6b9dc: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: lt */ 0)) {
        goto L_100d6bae0;  /* 0x100d6b9f8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db68f8, a3));  /* table 101db68f8, 64 entries */  /* 0x100d6ba0c */
    return 0;  /* 0x100d6ba0c */
L_100d6ba10:;
    /* decoy store removed: slot never read */
    if (((a0 & 0xfffffffe) == 0x8)) {
    L_100d6ba30:;
        /* 0x100d6ba34: fmov s1, #1.00000000 */
        /* 0x100d6ba38: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((a0 & 0xfffffffe) < 0)) {
            goto L_100d6bae0;  /* 0x100d6ba50 */
        }
        /* 0x100d6ba58: scvtf s1, x8 */
        /* 0x100d6ba5c: fmul s0, s1, s0 */
        /* 0x100d6ba60: fcvt d0, s0 */
        /* 0x100d6ba64: fmov d1, #0.50000000 */
        /* 0x100d6ba68: fmov d2, #-0.50000000 */
        /* 0x100d6ba6c: fcsel d1, d2, d1, lo */
        /* 0x100d6ba70: fadd d0, d1, d0 */
        /* 0x100d6ba74: fcvtzs x8, d0 */
        goto L_100d6bae0;  /* 0x100d6ba7c */
    L_100d6ba80:;
        /* 0x100d6ba80: ucvtf d2, x1 */
        /* 0x100d6ba84: fcvt d1, s1 */
        /* 0x100d6ba88: fcmp d2, d1 */
        /* 0x100d6ba8c: fcsel d2, d1, d2, mi */
        /* 0x100d6ba90: ucvtf d3, x2 */
        /* 0x100d6ba94: fcmp d3, d1 */
        /* 0x100d6ba98: fcsel d1, d1, d3, mi */
        /* 0x100d6baa0: fcsel d8, d1, d2, lo */
        /* 0x100d6baa4: fcsel d1, d2, d1, lo */
        /* 0x100d6baa8: fmov s2, #1.00000000 */
        /* 0x100d6baac: fsub s2, s2, s0 */
        /* 0x100d6bab0: fcsel s2, s2, s0, lo */
        /* 0x100d6bab4: fdiv d0, d1, d8 */
        /* 0x100d6bab8: fcvt d1, s2 */
        _pow(a0, a1, a2);  /* 0x100d6babc */
        /* 0x100d6bac0: fmul d0, d8, d0 */
        /* 0x100d6bac4: fcvtzu x8, d0 */
        goto L_100d6bae0;  /* 0x100d6bac8 */
    }
    /* 0x100d6bacc: ucvtf s1, x1 */
    /* 0x100d6bad4: ucvtf s2, x8 */
    /* 0x100d6bad8: fmadd s0, s2, s0, s1 */
    /* 0x100d6badc: fcvtzu x8, s0 */
L_100d6bae0:;
    return (uint64_t)a2 - a1;  /* 0x100d6baf0 */
}

uint64_t sub_100d6baf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6baf4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((((a1 ^ 0x1) & a1) == 0x8)) {
        goto L_100d6bcc4;  /* 0x100d6bb9c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6bc98;  /* 0x100d6bbc0 */
L_100d6bbc4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6bc00;  /* 0x100d6bbdc */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6bc00;  /* 0x100d6bbfc */
    goto L_100d6bc28;  /* 0x100d6bbfc */
L_100d6bc00:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6bc98;  /* 0x100d6bc24 */
    goto L_100d6bbc4;  /* 0x100d6bc24 */
L_100d6bc28:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6bc30 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6bc48 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6bc70;  /* 0x100d6bc6c */
    goto L_100d6bc90;  /* 0x100d6bc6c */
L_100d6bc70:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6bc70;  /* 0x100d6bc8c */
L_100d6bc90:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6bc90 */
    /* 0x100d6bc94: fcvtzu x19, d0 */
L_100d6bc98:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6bcb0:;
        return (uint64_t)((uint64_t)ax_frame) + 0x7c;  /* 0x100d6bcc0 */
    L_100d6bcc4:;
        t3 = sub_101826680(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6bcc4 */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6bcc8 */
}

uint64_t sub_100d6bccc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6bccc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* 0x100d6bcfc: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
    L_100d6bdc0:;
        /* 0x100d6bdc0: fmov s8, s2 */
        /* 0x100d6bdc4: fmov s9, s1 */
        /* 0x100d6bdc8: fcmp s1, s2 */
        /* 0x100d6bdcc: fcsel s1, s1, s2, mi */
        /* 0x100d6bdd0: fcsel s2, s2, s9, mi */
        /* 0x100d6bdd4: fcmp s2, s0 */
        /* 0x100d6bdd8: fcsel s2, s2, s0, mi */
        /* 0x100d6bddc: fcmp s1, s0 */
        /* 0x100d6bde0: fcsel s1, s1, s2, gt */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6998, a1));  /* table 101db6998, 64 entries */  /* 0x100d6bdf4 */
        return 0;  /* 0x100d6bdf4 */
    L_100d6bdf8:;
        /* 0x100d6bdf8: fsub s0, s1, s9 */
        /* 0x100d6bdfc: fsub s1, s8, s9 */
        /* 0x100d6be00: fdiv s0, s0, s1 */
        goto L_100d6bf00;  /* 0x100d6be04 */
    }
    /* 0x100d6be08: movi d0, #0000000000000000 */
    goto L_100d6bf00;  /* 0x100d6be0c */
L_100d6be10:;
    /* 0x100d6be10: fmov s10, s3 */
    /* 0x100d6be14: fcmp s8, s9 */
    /* 0x100d6be18: fcsel s2, s8, s9, mi */
    /* 0x100d6be1c: fcsel s3, s9, s8, mi */
    /* 0x100d6be20: fabs s5, s3 */
    /* 0x100d6be24: fneg s13, s10 */
    /* 0x100d6be28: fcmp s2, #0.0 */
    /* 0x100d6be30: fcmp s3, #0.0 */
    /* 0x100d6be34: fcsel s6, s13, s10, mi */
    /* 0x100d6be3c: fcmp s5, s10 */
    /* 0x100d6be40: fcsel s12, s6, s3, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db69a8, (/* flags not traced: pl */ 0 ? 0 : (/* flags not traced: eq */ 0 ? 1 : 0))));  /* table 101db69a8, 64 entries */  /* 0x100d6be54 */
    return 0;  /* 0x100d6be54 */
L_100d6be58:;
    /* 0x100d6be58: fabs s5, s2 */
    /* 0x100d6be5c: fcmp s3, #0.0 */
    /* 0x100d6be64: fcmp s2, #0.0 */
    /* 0x100d6be6c: fcsel s6, s13, s10, mi */
    /* 0x100d6be74: fcmp s5, s10 */
    /* 0x100d6be78: fcsel s6, s6, s2, mi */
    /* 0x100d6be88: fcsel s12, s13, s12, ne */
    /* 0x100d6be8c: fcmp s1, s6 */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101db69b8, ((/* csinc */ 0) > ((/* flags not traced: eq */ 0 ? 1 : 0) ^ (/* flags not traced: mi */ 0 ? 1 : 0) ^ 0x1) ? 1 : 0));  /* 0x100d6be9c */
    /* 0x100d6bea0: movi d5, #0000000000000000 */
    /* 0x100d6bea4: fmov s13, s6 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6beac */
    return 0;  /* 0x100d6beac */
L_100d6beb0:;
    /* 0x100d6beb0: fcmp s1, s13 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db69b8, ((/* csinc */ 0) > ((/* flags not traced: eq */ 0 ? 1 : 0) ^ (/* flags not traced: mi */ 0 ? 1 : 0) ^ 0x1) ? 1 : 0));  /* 0x100d6bec0 */
    /* 0x100d6bec4: movi d5, #0000000000000000 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6becc */
    return 0;  /* 0x100d6becc */
L_100d6bed0:;
    /* 0x100d6bed0: fcmp s1, s12 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101db69c8, ((/* csinc */ 0) < ((/* flags not traced: eq */ 0 ? 1 : 0) ^ (/* flags not traced: mi */ 0 ? 1 : 0) ^ 0x1) ? 1 : 0));  /* 0x100d6bee0 */
    /* 0x100d6bee4: fmov s5, #1.00000000 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d6beec */
    return 0;  /* 0x100d6beec */
L_100d6bef0:;
    /* 0x100d6bef0: fmov s0, #1.00000000 */
    /* 0x100d6bef4: fsub s0, s0, s5 */
    /* 0x100d6bef8: fcmp s8, s9 */
    /* 0x100d6befc: fcsel s0, s0, s5, mi */
L_100d6bf00:;
    return (uint64_t)a0;  /* 0x100d6bf18 */
L_100d6bf1c:;
    /* 0x100d6bf1c: fmul s5, s9, s8 */
    /* 0x100d6bf20: fcmp s5, #0.0 */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < 0)) goto L_100d6bf78;  /* 0x100d6bf38 */
L_100d6bf3c:;
    /* 0x100d6bf3c: fminnm s0, s2, s3 */
    /* 0x100d6bf40: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6bf58 */
    return 0;  /* 0x100d6bf58 */
L_100d6bf5c:;
    /* 0x100d6bf5c: fdiv s0, s1, s13 */
    _logf(a0, a1, a2);  /* 0x100d6bf60 */
    /* 0x100d6bf64: fmov s10, s0 */
    /* 0x100d6bf68: fdiv s0, s12, s13 */
    _logf(0, a1, a2);  /* 0x100d6bf6c */
    /* 0x100d6bf70: fdiv s5, s10, s0 */
    goto L_100d6bef0;  /* 0x100d6bf74 */
L_100d6bf78:;
    /* 0x100d6bf78: fneg s5, s2 */
    /* 0x100d6bf7c: fsub s2, s3, s2 */
    /* 0x100d6bf80: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((/* csinc */ 0) < 0 ? 1 : 0))))) + (((/* csinc */ 0) == ((/* flags not traced: eq */ 0 ? 1 : 0) ^ (/* flags not traced: mi */ 0 ? 1 : 0) ^ 0x1) ? 1 : 0)));  /* 0x100d6bf90 */
    /* 0x100d6bf94: fdiv s5, s5, s2 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d6bf9c */
    return 0;  /* 0x100d6bf9c */
L_100d6bfa0:;
    /* 0x100d6bfa0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (((/* csinc */ 0) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6bfb8 */
    return 0;  /* 0x100d6bfb8 */
L_100d6bfbc:;
    /* 0x100d6bfbc: fadd s13, s5, s4 */
    /* 0x100d6bfc0: fdiv s0, s1, s10 */
    _logf(0, a1, a2);  /* 0x100d6bfc4 */
    /* 0x100d6bfc8: fmov s11, s0 */
    /* 0x100d6bfcc: fdiv s0, s12, s10 */
    _logf(0, a1, a2);  /* 0x100d6bfd0 */
    /* 0x100d6bfd4: fdiv s0, s11, s0 */
    /* 0x100d6bfd8: fmov s1, #1.00000000 */
    /* 0x100d6bfdc: fsub s1, s1, s13 */
    /* 0x100d6bfe0: fmadd s5, s0, s1, s13 */
    goto L_100d6bef0;  /* 0x100d6bfe4 */
L_100d6bfe8:;
    /* 0x100d6bfe8: fdiv s0, s1, s12 */
    _logf(0, a1, a2);  /* 0x100d6bfec */
    /* 0x100d6bff0: fmov s10, s0 */
    /* 0x100d6bff4: fdiv s0, s13, s12 */
    _logf(0, a1, a2);  /* 0x100d6bff8 */
    /* 0x100d6bffc: fdiv s0, s10, s0 */
    /* 0x100d6c000: fmov s1, #1.00000000 */
    /* 0x100d6c004: fsub s5, s1, s0 */
    goto L_100d6bef0;  /* 0x100d6c008 */
L_100d6c00c:;
    /* 0x100d6c00c: fsub s12, s5, s4 */
    /* 0x100d6c010: fneg s0, s1 */
    /* 0x100d6c014: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6c018 */
    /* 0x100d6c01c: fmov s11, s0 */
    /* 0x100d6c020: fneg s0, s13 */
    /* 0x100d6c024: fdiv s0, s0, s10 */
    _logf(0, a1, a2);  /* 0x100d6c028 */
    /* 0x100d6c02c: fdiv s0, s11, s0 */
    /* 0x100d6c030: fmov s1, #1.00000000 */
    /* 0x100d6c034: fsub s0, s1, s0 */
    /* 0x100d6c038: fmul s5, s12, s0 */
    goto L_100d6bef0;  /* 0x100d6c03c */
}

uint64_t sub_100d6c040(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6c040 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* 0x100d6c06c: fcmp s0, #0.0 */
    /* 0x100d6c074: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d6c11c: fmov s5, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6a18, /* csinc */ 0));  /* table 101db6a18, 64 entries */  /* 0x100d6c128 */
    return 0;  /* 0x100d6c128 */
L_100d6c12c:;
    /* 0x100d6c12c: fmov s8, s3 */
    /* 0x100d6c130: fmov s3, #1.00000000 */
    /* 0x100d6c134: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    /* 0x100d6c148: fmov s5, s2 */
    if ((/* flags not traced: lt */ 0)) {
    L_100d6c154:;
        /* 0x100d6c154: fmov s0, s5 */
    L_100d6c158:;
        return (uint64_t)a0;  /* 0x100d6c16c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6a38, a1));  /* table 101db6a38, 64 entries */  /* 0x100d6c180 */
    return 0;  /* 0x100d6c180 */
L_100d6c184:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((a0 & 0xfffffffe) == 0x8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6c1a0 */
    return 0;  /* 0x100d6c1a0 */
L_100d6c1a4:;
    /* 0x100d6c1a4: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    /* 0x100d6c1b8: movi d5, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6c1c0 */
    return 0;  /* 0x100d6c1c0 */
L_100d6c1c4:;
    /* 0x100d6c1c4: fsub s3, s2, s1 */
    /* 0x100d6c1c8: fmul s0, s3, s0 */
    /* 0x100d6c1cc: fcmp s1, s2 */
    /* 0x100d6c1d0: fmov s2, #0.50000000 */
    /* 0x100d6c1d4: fmov s3, #-0.50000000 */
    /* 0x100d6c1d8: fcsel s2, s3, s2, gt */
    /* 0x100d6c1dc: fadd s0, s0, s2 */
    /* 0x100d6c1e0: fadd s5, s0, s1 */
    goto L_100d6c154;  /* 0x100d6c1e4 */
L_100d6c1e8:;
    /* 0x100d6c1e8: fcmp s1, #0.0 */
    /* 0x100d6c1f0: fneg s5, s8 */
    /* 0x100d6c1f4: fcmp s2, #0.0 */
    /* 0x100d6c1f8: fcsel s3, s5, s8, mi */
    /* 0x100d6c200: fcmp s1, #0.0 */
    /* 0x100d6c204: fabs s6, s1 */
    /* 0x100d6c208: fcsel s7, s5, s8, mi */
    /* 0x100d6c210: fcmp s6, s8 */
    /* 0x100d6c214: fabs s6, s2 */
    /* 0x100d6c218: fcsel s7, s7, s1, mi */
    /* 0x100d6c21c: fcmp s6, s8 */
    /* 0x100d6c220: fcsel s3, s3, s2, mi */
    /* 0x100d6c224: fcmp s2, s1 */
    /* 0x100d6c228: fcsel s9, s3, s7, mi */
    /* 0x100d6c22c: fcsel s6, s7, s3, mi */
    /* 0x100d6c234: fmov s3, #1.00000000 */
    /* 0x100d6c238: fsub s3, s3, s0 */
    /* 0x100d6c23c: fcsel s3, s3, s0, mi */
    /* 0x100d6c244: fcsel s10, s5, s6, ne */
    /* 0x100d6c248: fmul s0, s1, s2 */
    /* 0x100d6c24c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)))) + 0x30)) + ((((/* cinc */ 0) + 0x1) < 0 ? 1 : 0)));  /* 0x100d6c25c */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6c264 */
    return 0;  /* 0x100d6c264 */
L_100d6c268:;
    /* 0x100d6c268: fminnm s0, s1, s2 */
    /* 0x100d6c26c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((((/* cinc */ 0) + 0x1) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6c284 */
    return 0;  /* 0x100d6c284 */
L_100d6c288:;
    /* 0x100d6c288: fdiv s0, s10, s9 */
    /* 0x100d6c28c: fmov s1, s3 */
    _powf(a0, a1, a2);  /* 0x100d6c290 */
    /* 0x100d6c294: fmul s5, s9, s0 */
    goto L_100d6c154;  /* 0x100d6c298 */
L_100d6c29c:;
    /* 0x100d6c29c: fsub s2, s2, s1 */
    /* 0x100d6c2a0: fmadd s0, s2, s0, s1 */
    goto L_100d6c158;  /* 0x100d6c2a4 */
L_100d6c2a8:;
    /* 0x100d6c2a8: fcmp s1, s2 */
    /* 0x100d6c2ac: fcsel s0, s1, s2, mi */
    /* 0x100d6c2b0: fneg s0, s0 */
    /* 0x100d6c2b4: fabd s1, s2, s1 */
    /* 0x100d6c2b8: fdiv s0, s0, s1 */
    /* 0x100d6c2bc: fsub s1, s0, s4 */
    /* 0x100d6c2c0: fadd s2, s0, s4 */
    /* 0x100d6c2c4: fcmp s3, s1 */
    /* 0x100d6c2cc: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((((/* cinc */ 0) + 0x1) < 0 ? 1 : 0)))) + 0x20)) + (/* csinc */ 0));  /* 0x100d6c2dc */
    /* 0x100d6c2e0: movi d5, #0000000000000000 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6c2e8 */
    return 0;  /* 0x100d6c2e8 */
L_100d6c2ec:;
    /* 0x100d6c2ec: fcmp s3, s0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + ((((/* cinc */ 0) + 0x1) < 0 ? 1 : 0)))) + 0x10)) + ((((/* cinc */ 0) + 0x1) < 0 ? 1 : 0)));  /* 0x100d6c2fc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d6c304 */
    return 0;  /* 0x100d6c304 */
L_100d6c308:;
    /* 0x100d6c308: fdiv s0, s10, s8 */
    /* 0x100d6c30c: fsub s1, s3, s2 */
    /* 0x100d6c310: fmov s3, #1.00000000 */
    /* 0x100d6c314: fsub s2, s3, s2 */
    /* 0x100d6c318: fdiv s1, s1, s2 */
    _powf(0, a1, a2);  /* 0x100d6c31c */
    /* 0x100d6c320: fmul s5, s0, s8 */
    goto L_100d6c154;  /* 0x100d6c324 */
L_100d6c328:;
    /* 0x100d6c328: fmov s0, #1.00000000 */
    /* 0x100d6c32c: fsub s1, s0, s3 */
    /* 0x100d6c330: fdiv s0, s9, s10 */
    _powf(0, a1, a2);  /* 0x100d6c334 */
    /* 0x100d6c338: fmul s5, s10, s0 */
    goto L_100d6c154;  /* 0x100d6c33c */
L_100d6c340:;
    /* 0x100d6c340: fneg s0, s9 */
    /* 0x100d6c344: fdiv s0, s0, s8 */
    /* 0x100d6c348: fdiv s1, s3, s1 */
    /* 0x100d6c34c: fmov s2, #1.00000000 */
    /* 0x100d6c350: fsub s1, s2, s1 */
    _powf(0, a1, a2);  /* 0x100d6c354 */
    /* 0x100d6c358: fnmul s5, s0, s8 */
    goto L_100d6c154;  /* 0x100d6c35c */
}

uint64_t sub_100d6c360(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6c360 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 & 0xfffffffe) == 0x8)) {
        goto L_100d6c538;  /* 0x100d6c408 */
    }
    /* 0x100d6c40c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6c508;  /* 0x100d6c42c */
L_100d6c430:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6c46c;  /* 0x100d6c448 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6c46c;  /* 0x100d6c468 */
    goto L_100d6c494;  /* 0x100d6c468 */
L_100d6c46c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6c508;  /* 0x100d6c490 */
    goto L_100d6c430;  /* 0x100d6c490 */
L_100d6c494:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xc8, 0x20, a3, a4, a5);  /* 0x100d6c49c */
    /* 0x100d6c4a0: fcvt d0, s8 */
    /* decoy store removed: slot never read */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x88, 0x40, ((uint64_t)ax_frame) + 0xc8, a3, a4, a5);  /* 0x100d6c4b8 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x88) - 0x1) + 0x1)) == 0x20)) goto L_100d6c4e0;  /* 0x100d6c4dc */
    goto L_100d6c500;  /* 0x100d6c4dc */
L_100d6c4e0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x88) - 0x1) + 0x1)) == 0x20)) goto L_100d6c4e0;  /* 0x100d6c4fc */
L_100d6c500:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x88) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xc8);  /* 0x100d6c500 */
    /* 0x100d6c504: fcvt s8, d0 */
L_100d6c508:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6c520:;
        /* 0x100d6c520: fmov s0, s8 */
        return (uint64_t)0;  /* 0x100d6c534 */
    L_100d6c538:;
        t3 = sub_101827010(0, 0x40, ((uint64_t)ax_frame) + 0xc8, a3, a4, a5);  /* 0x100d6c538 */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xc8);  /* 0x100d6c53c */
}

uint64_t sub_100d6c540(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6c540 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* decoy store removed: slot never read */
    /* 0x100d6c570: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
    L_100d6c63c:;
        /* 0x100d6c63c: fmov d8, d2 */
        /* 0x100d6c640: fmov d9, d1 */
        /* 0x100d6c644: fcmp d1, d2 */
        /* 0x100d6c648: fcsel d1, d1, d2, mi */
        /* 0x100d6c64c: fcsel d2, d2, d9, mi */
        /* 0x100d6c650: fcmp d2, d0 */
        /* 0x100d6c654: fcsel d2, d2, d0, mi */
        /* 0x100d6c658: fcmp d1, d0 */
        /* 0x100d6c65c: fcsel d1, d1, d2, gt */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db6b18, a1));  /* table 101db6b18, 64 entries */  /* 0x100d6c670 */
        return 0;  /* 0x100d6c670 */
    L_100d6c674:;
        /* 0x100d6c674: fsub d0, d1, d9 */
        /* 0x100d6c678: fsub d1, d8, d9 */
        /* 0x100d6c67c: fdiv d0, d0, d1 */
        /* 0x100d6c680: fcvt s0, d0 */
        goto L_100d6c778;  /* 0x100d6c684 */
    }
    /* 0x100d6c688: movi d0, #0000000000000000 */
    goto L_100d6c778;  /* 0x100d6c68c */
L_100d6c690:;
    /* 0x100d6c690: fcmp d8, d9 */
    /* 0x100d6c694: fcsel d2, d8, d9, mi */
    /* 0x100d6c698: fcsel d5, d9, d8, mi */
    /* 0x100d6c69c: fcvt d12, s3 */
    /* 0x100d6c6a0: fneg s6, s3 */
    /* 0x100d6c6a4: fabs d7, d5 */
    /* 0x100d6c6a8: fcmp d2, #0.0 */
    /* 0x100d6c6b0: fcmp d5, #0.0 */
    /* 0x100d6c6b4: fcsel s16, s6, s3, mi */
    /* 0x100d6c6b8: fcvt d16, s16 */
    /* 0x100d6c6c0: fcmp d7, d12 */
    /* 0x100d6c6c4: fcsel d11, d16, d5, mi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6b28, (/* flags not traced: pl */ 0 ? 0 : (/* flags not traced: eq */ 0 ? 1 : 0))));  /* table 101db6b28, 64 entries */  /* 0x100d6c6d8 */
    return 0;  /* 0x100d6c6d8 */
L_100d6c6dc:;
    /* 0x100d6c6dc: fcmp d2, #0.0 */
    /* 0x100d6c6e0: fabs d7, d2 */
    /* 0x100d6c6e4: fcsel s3, s6, s3, mi */
    /* 0x100d6c6e8: fcvt d3, s3 */
    /* 0x100d6c6ec: movi d16, #0000000000000000 */
    /* 0x100d6c6f0: fccmp d5, d16, #0, mi */
    /* 0x100d6c6f4: fcvt d6, s6 */
    /* 0x100d6c6f8: fcsel d11, d11, d6, ne */
    /* 0x100d6c6fc: fcmp d7, d12 */
    /* 0x100d6c700: fcsel d13, d3, d2, mi */
    /* 0x100d6c704: fcmp d1, d13 */
    /* decoy store removed: slot never read */
    /* 0x100d6c718: movi d3, #0000000000000000 */
    if ((/* flags not traced: hi */ 0)) goto L_100d6c748;  /* 0x100d6c720 */
    goto L_100d6c768;  /* 0x100d6c720 */
L_100d6c724:;
    /* 0x100d6c724: fcvt d13, s6 */
    /* 0x100d6c728: fcmp d1, d13 */
    /* decoy store removed: slot never read */
    /* 0x100d6c73c: movi d3, #0000000000000000 */
    if ((/* flags not traced: hi */ 0)) goto L_100d6c748;  /* 0x100d6c744 */
    goto L_100d6c768;  /* 0x100d6c744 */
L_100d6c748:;
    /* 0x100d6c748: fcmp d1, d11 */
    /* decoy store removed: slot never read */
    /* 0x100d6c75c: fmov s3, #1.00000000 */
    if ((/* flags not traced: lt */ 0)) {
    L_100d6c768:;
        /* 0x100d6c768: fmov s0, #1.00000000 */
        /* 0x100d6c76c: fsub s0, s0, s3 */
        /* 0x100d6c770: fcmp d8, d9 */
        /* 0x100d6c774: fcsel s0, s0, s3, mi */
    L_100d6c778:;
        return (uint64_t)a0;  /* 0x100d6c790 */
    }
    /* 0x100d6c794: fmul d3, d9, d8 */
    /* 0x100d6c798: fcmp d3, #0.0 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100d6c814;  /* 0x100d6c7b0 */
L_100d6c7b4:;
    /* 0x100d6c7b4: fcmp d2, #0.0 */
    /* 0x100d6c7bc: fcmp d5, #0.0 */
    /* 0x100d6c7c8: fcmp d2, #0.0 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((/* cinc */ 0) - (/* flags not traced: mi */ 0 ? 0 : (/* flags not traced: mi */ 0 ? 1 : 0)) & 0x1));  /* 0x100d6c7e8 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6c7f0 */
    return 0;  /* 0x100d6c7f0 */
L_100d6c7f4:;
    /* 0x100d6c7f4: fdiv d0, d1, d13 */
    _log(a0, a1, a2);  /* 0x100d6c7f8 */
    /* 0x100d6c7fc: fmov d10, d0 */
    /* 0x100d6c800: fdiv d0, d11, d13 */
    _log(0, a1, a2);  /* 0x100d6c804 */
    /* 0x100d6c808: fdiv d0, d10, d0 */
    /* 0x100d6c80c: fcvt s3, d0 */
    goto L_100d6c768;  /* 0x100d6c810 */
L_100d6c814:;
    /* 0x100d6c814: fcvt s2, d2 */
    /* 0x100d6c818: fneg s3, s2 */
    /* 0x100d6c81c: fcvt s5, d5 */
    /* 0x100d6c820: fsub s2, s5, s2 */
    /* 0x100d6c824: fdiv s3, s3, s2 */
    /* 0x100d6c828: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1)) + ((/* flags not traced: eq */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6c840 */
    return 0;  /* 0x100d6c840 */
L_100d6c844:;
    /* 0x100d6c844: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + ((/* flags not traced: mi */ 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6c85c */
    return 0;  /* 0x100d6c85c */
L_100d6c860:;
    /* 0x100d6c860: fadd s13, s3, s4 */
    /* 0x100d6c864: fdiv d0, d1, d12 */
    _log(0, a1, a2);  /* 0x100d6c868 */
    /* 0x100d6c86c: fmov d10, d0 */
    /* 0x100d6c870: fdiv d0, d11, d12 */
    _log(0, a1, a2);  /* 0x100d6c874 */
    /* 0x100d6c878: fdiv d0, d10, d0 */
    /* 0x100d6c87c: fcvt s0, d0 */
    /* 0x100d6c880: fmov s1, #1.00000000 */
    /* 0x100d6c884: fsub s1, s1, s13 */
    /* 0x100d6c888: fmadd s3, s0, s1, s13 */
    goto L_100d6c768;  /* 0x100d6c88c */
L_100d6c890:;
    /* 0x100d6c890: fdiv d0, d1, d11 */
    _log(0, a1, a2);  /* 0x100d6c894 */
    /* 0x100d6c898: fmov d10, d0 */
    /* 0x100d6c89c: fdiv d0, d13, d11 */
    _log(0, a1, a2);  /* 0x100d6c8a0 */
    /* 0x100d6c8a4: fdiv d0, d10, d0 */
    /* 0x100d6c8a8: fcvt s0, d0 */
    /* 0x100d6c8ac: fmov s1, #1.00000000 */
    /* 0x100d6c8b0: fsub s3, s1, s0 */
    goto L_100d6c768;  /* 0x100d6c8b4 */
L_100d6c8b8:;
    /* 0x100d6c8b8: fsub s11, s3, s4 */
    /* 0x100d6c8bc: fneg d0, d1 */
    /* 0x100d6c8c0: fdiv d0, d0, d12 */
    _log(0, a1, a2);  /* 0x100d6c8c4 */
    /* 0x100d6c8c8: fmov d10, d0 */
    /* 0x100d6c8cc: fneg d0, d13 */
    /* 0x100d6c8d0: fdiv d0, d0, d12 */
    _log(0, a1, a2);  /* 0x100d6c8d4 */
    /* 0x100d6c8d8: fdiv d0, d10, d0 */
    /* 0x100d6c8dc: fcvt s0, d0 */
    /* 0x100d6c8e0: fmov s1, #1.00000000 */
    /* 0x100d6c8e4: fsub s0, s1, s0 */
    /* 0x100d6c8e8: fmul s3, s11, s0 */
    goto L_100d6c768;  /* 0x100d6c8ec */
}

uint64_t sub_100d6c8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6c8f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* 0x100d6c91c: fcmp s0, #0.0 */
    /* 0x100d6c924: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d6c9cc: fmov d5, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6b98, /* csinc */ 0));  /* table 101db6b98, 64 entries */  /* 0x100d6c9d8 */
    return 0;  /* 0x100d6c9d8 */
L_100d6c9dc:;
    /* 0x100d6c9dc: fmov s5, #1.00000000 */
    /* 0x100d6c9e0: fcmp s0, s5 */
    /* decoy store removed: slot never read */
    /* 0x100d6c9f4: fmov d5, d2 */
    if ((/* flags not traced: lt */ 0)) {
    L_100d6ca00:;
        /* 0x100d6ca00: fmov d0, d5 */
    L_100d6ca04:;
        return (uint64_t)a0;  /* 0x100d6ca18 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6bb8, a1));  /* table 101db6bb8, 64 entries */  /* 0x100d6ca2c */
    return 0;  /* 0x100d6ca2c */
L_100d6ca30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + (((a0 & 0xfffffffe) == 0x8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6ca4c */
    return 0;  /* 0x100d6ca4c */
L_100d6ca50:;
    /* 0x100d6ca50: fmov s3, #1.00000000 */
    /* 0x100d6ca54: fcmp s0, s3 */
    /* decoy store removed: slot never read */
    /* 0x100d6ca68: movi d5, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6ca70 */
    return 0;  /* 0x100d6ca70 */
L_100d6ca74:;
    /* 0x100d6ca74: fcvt d0, s0 */
    /* 0x100d6ca78: fsub d3, d2, d1 */
    /* 0x100d6ca7c: fmul d0, d3, d0 */
    /* 0x100d6ca80: fcmp d1, d2 */
    /* 0x100d6ca84: fmov d2, #0.50000000 */
    /* 0x100d6ca88: fmov d3, #-0.50000000 */
    /* 0x100d6ca8c: fcsel d2, d3, d2, gt */
    /* 0x100d6ca90: fadd d0, d0, d2 */
    /* 0x100d6ca94: fadd d5, d0, d1 */
    goto L_100d6ca00;  /* 0x100d6ca98 */
L_100d6ca9c:;
    /* 0x100d6ca9c: fabs d5, d1 */
    /* 0x100d6caa0: fcvt d8, s3 */
    /* 0x100d6caa4: fneg s6, s3 */
    /* 0x100d6caa8: fcmp d1, #0.0 */
    /* 0x100d6caac: fcsel s7, s6, s3, mi */
    /* 0x100d6cab0: fcvt d7, s7 */
    /* 0x100d6cab4: fcmp d5, d8 */
    /* 0x100d6cab8: fcsel d5, d7, d1, mi */
    /* 0x100d6cabc: fabs d7, d2 */
    /* 0x100d6cac0: fcmp d2, #0.0 */
    /* 0x100d6cac4: fcsel s3, s6, s3, mi */
    /* 0x100d6cac8: fcvt d3, s3 */
    /* 0x100d6cacc: fcmp d7, d8 */
    /* 0x100d6cad0: fcsel d3, d3, d2, mi */
    /* 0x100d6cad4: fcmp d2, d1 */
    /* 0x100d6cad8: fcsel d9, d3, d5, mi */
    /* 0x100d6cadc: fcsel d7, d5, d3, mi */
    /* 0x100d6cae0: fmov s3, #1.00000000 */
    /* 0x100d6cae4: fsub s3, s3, s0 */
    /* 0x100d6cae8: fcsel s3, s3, s0, mi */
    /* 0x100d6caec: fcmp d2, #0.0 */
    /* 0x100d6caf0: movi d5, #0000000000000000 */
    /* 0x100d6caf4: fccmp d1, d5, #0, eq */
    /* 0x100d6caf8: fcvt d0, s6 */
    /* 0x100d6cafc: fcsel d10, d7, d0, pl */
    /* 0x100d6cb00: fmul d0, d1, d2 */
    /* 0x100d6cb04: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)))) + 0x30)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)));  /* 0x100d6cb14 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6cb1c */
    return 0;  /* 0x100d6cb1c */
L_100d6cb20:;
    /* 0x100d6cb20: fminnm d0, d1, d2 */
    /* 0x100d6cb24: fcmp d0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6cb3c */
    return 0;  /* 0x100d6cb3c */
L_100d6cb40:;
    /* 0x100d6cb40: fcvt d1, s3 */
    /* 0x100d6cb44: fdiv d0, d10, d9 */
    _pow(a0, a1, a2);  /* 0x100d6cb48 */
    /* 0x100d6cb4c: fmul d5, d9, d0 */
    goto L_100d6ca00;  /* 0x100d6cb50 */
L_100d6cb54:;
    /* 0x100d6cb54: fsub d2, d2, d1 */
    /* 0x100d6cb58: fcvt d0, s0 */
    /* 0x100d6cb5c: fmadd d0, d2, d0, d1 */
    goto L_100d6ca04;  /* 0x100d6cb60 */
L_100d6cb64:;
    /* 0x100d6cb64: fcmp d1, d2 */
    /* 0x100d6cb68: fcsel d0, d1, d2, mi */
    /* 0x100d6cb6c: fcvt s0, d0 */
    /* 0x100d6cb70: fneg s0, s0 */
    /* 0x100d6cb74: fcvt s2, d2 */
    /* 0x100d6cb78: fcvt s1, d1 */
    /* 0x100d6cb7c: fabd s1, s2, s1 */
    /* 0x100d6cb80: fdiv s0, s0, s1 */
    /* 0x100d6cb84: fsub s1, s0, s4 */
    /* 0x100d6cb88: fadd s2, s0, s4 */
    /* 0x100d6cb8c: fcmp s3, s1 */
    /* 0x100d6cb94: fcmp s3, s2 */
    /* 0x100d6cba0: fcmp s3, s1 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)))) + 0x20)) + ((/* cinc */ 0) - ((a0 & 0xfffffffe) > 0x8 ? 0 : ((a0 & 0xfffffffe) < 0x8 ? 1 : 0)) & 0x1));  /* 0x100d6cbc0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6cbc8 */
    return 0;  /* 0x100d6cbc8 */
L_100d6cbcc:;
    /* 0x100d6cbcc: fcmp s3, s0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)))) + 0x10)) + (((a0 & 0xfffffffe) < 0 ? 1 : 0)));  /* 0x100d6cbdc */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d6cbe4 */
    return 0;  /* 0x100d6cbe4 */
L_100d6cbe8:;
    /* 0x100d6cbe8: fdiv d0, d10, d8 */
    /* 0x100d6cbec: fsub s1, s3, s2 */
    /* 0x100d6cbf0: fmov s3, #1.00000000 */
    /* 0x100d6cbf4: fsub s2, s3, s2 */
    /* 0x100d6cbf8: fdiv s1, s1, s2 */
    /* 0x100d6cbfc: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6cc00 */
    /* 0x100d6cc04: fmul d5, d0, d8 */
    goto L_100d6ca00;  /* 0x100d6cc08 */
L_100d6cc0c:;
    /* 0x100d6cc0c: fmov s0, #1.00000000 */
    /* 0x100d6cc10: fsub s0, s0, s3 */
    /* 0x100d6cc14: fcvt d1, s0 */
    /* 0x100d6cc18: fdiv d0, d9, d10 */
    _pow(0, a1, a2);  /* 0x100d6cc1c */
    /* 0x100d6cc20: fmul d5, d10, d0 */
    goto L_100d6ca00;  /* 0x100d6cc24 */
L_100d6cc28:;
    /* 0x100d6cc28: fneg d0, d9 */
    /* 0x100d6cc2c: fdiv d0, d0, d8 */
    /* 0x100d6cc30: fdiv s1, s3, s1 */
    /* 0x100d6cc34: fmov s2, #1.00000000 */
    /* 0x100d6cc38: fsub s1, s2, s1 */
    /* 0x100d6cc3c: fcvt d1, s1 */
    _pow(0, a1, a2);  /* 0x100d6cc40 */
    /* 0x100d6cc44: fnmul d5, d0, d8 */
    goto L_100d6ca00;  /* 0x100d6cc48 */
}

uint64_t sub_100d6cc4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6cc4c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((a1 & 0xfffffffe) == 0x8)) {
        goto L_100d6ce20;  /* 0x100d6ccf4 */
    }
    /* 0x100d6ccf8: fmov d8, d0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d6cdf0;  /* 0x100d6cd18 */
L_100d6cd1c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d6cd58;  /* 0x100d6cd34 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d6cd58;  /* 0x100d6cd54 */
    goto L_100d6cd80;  /* 0x100d6cd54 */
L_100d6cd58:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d6cdf0;  /* 0x100d6cd7c */
    goto L_100d6cd1c;  /* 0x100d6cd7c */
L_100d6cd80:;
    t1 = sub_100d31970(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0xbc, 0x20, a3, a4, a5);  /* 0x100d6cd88 */
    t2 = sub_100d7e744(((uint64_t)ax_frame) + 0x7c, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6cda0 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6cdc8;  /* 0x100d6cdc4 */
    goto L_100d6cde8;  /* 0x100d6cdc4 */
L_100d6cdc8:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1) + 0x1)) == 0x20)) goto L_100d6cdc8;  /* 0x100d6cde4 */
L_100d6cde8:;
    _atof((uint64_t)(((uint64_t)ax_frame) + 0x7c) - 0x1, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6cde8 */
    /* 0x100d6cdec: fmov d8, d0 */
L_100d6cdf0:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d6ce08:;
        /* 0x100d6ce08: fmov d0, d8 */
        return (uint64_t)0;  /* 0x100d6ce1c */
    L_100d6ce20:;
        t3 = sub_101827940(0, 0x40, ((uint64_t)ax_frame) + 0xbc, a3, a4, a5);  /* 0x100d6ce20 */
    }
    ___stack_chk_fail(t3, 0x40, ((uint64_t)ax_frame) + 0xbc);  /* 0x100d6ce24 */
}

uint64_t sub_100d6ce28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6ce28 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)))) {
    L_100d6cef8:;
        /* 0x100d6cefc: ccmp w9, w21, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x20)) <= 0x0)) goto L_100d6d0f0;  /* 0x100d6cf14 */
    L_100d6cf18:;
        /* 0x100d6cf20: umull x9, w21, w9 */
        *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x28));  /* 0x100d6cf28 */
        goto L_100d6cfa0;  /* 0x100d6cf2c */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x28))) + 0x10)) + (((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100d6cf48 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6cf50 */
    return 0;  /* 0x100d6cf50 */
L_100d6cf54:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0x28)))) + (((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0)));  /* 0x100d6cf64 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6cf6c */
    return 0;  /* 0x100d6cf6c */
L_100d6cf70:;
    goto L_100d6d018;  /* 0x100d6cf7c */
L_100d6cf80:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6cf80 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6cf84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6cd8, /* ubfx */ 0));  /* table 101db6cd8, 64 entries */  /* 0x100d6cf9c */
    return 0;  /* 0x100d6cf9c */
L_100d6cfa0:;
    /* 0x100d6cfa8: umaddl x8, w21, w9, x8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x10) = 0;  /* 0x100d6cfac */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = 0;  /* 0x100d6cfb0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8) = 0;  /* 0x100d6cfb0 */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + 0x14) = 0xffff;  /* 0x100d6cfb8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x18) = -1;  /* 0x100d6cfc0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x20) = -1;  /* 0x100d6cfc0 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) + 0x1;  /* 0x100d6cfcc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)))) {
        goto L_100d6d0ec;  /* 0x100d6cfec */
    }
    /* 0x100d6cff8: umaddl x0, w21, w9, x8 */
    return (uint64_t)a0;  /* 0x100d6d010 */
L_100d6d014:;
L_100d6d018:;
    t3 = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1) & (-0xe000000000000029) * ((0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1) & 0x28);  /* 0x100d6d03c */
    /* 0x100d6d048: smaddl x0, w8, w11, x9 */
    t4 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d6d04c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6d070 */
    return 0;  /* 0x100d6d070 */
L_100d6d074:;
    t5 = (uint64_t)_memcpy(t4, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3);  /* 0x100d6d084 */
    t6 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d08c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d09c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d09c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d6d0b8 */
    return 0;  /* 0x100d6d0b8 */
L_100d6d0bc:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0c8 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d0c8 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d0cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d6d0e4 */
    return 0;  /* 0x100d6d0e4 */
L_100d6d0e8:;
    t7 = sub_101828a40(t6, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0e8 */
L_100d6d0ec:;
    t8 = sub_101828664(t7, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0ec */
L_100d6d0f0:;
    t9 = sub_101828290(t8, *(uint64_t *)(a0 + 0x8), (*(int32_t *)(a0)) + (*(int32_t *)(a0)) << 0x3, a3, a4, a5);  /* 0x100d6d0f0 */
}

uint64_t sub_100d6d0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6d0f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100d6d120: ccmp w9, w2, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 <= 0x0)) {
    L_100d6d15c:;
        /* 0x100d6d170: umaddl x22, w2, w9, x8 */
        /* ldr x0, [x22 + 0xa8] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100d6d194:;
            t1 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d6d194 */
        }
        /* ldr x0, [x22 + 0x10] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100d6d1b8:;
            t2 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d6d1b8 */
        }
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0)) > a2)) {
            goto L_100d6d22c;  /* 0x100d6d1d8 */
        }
        /* 0x100d6d1ec: umull x8, w8, w11 */
        *(uint64_t *)(((*(uint64_t *)(a0 + 0x8)) + (a2))) = *(uint32_t *)(a0 + 0x20);  /* 0x100d6d1f0 */
        *(uint64_t *)(a0 + 0x20) = a2;  /* 0x100d6d1f4 */
        t3 = sub_100d843f0(a0 + 0x10, a1, -1, a3, a4, a5);  /* 0x100d6d204 */
        *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) - 0x1;  /* 0x100d6d210 */
        return (uint64_t)t3;  /* 0x100d6d224 */
    }
    t4 = sub_1018291c8(t3, a1, -1, a3, a4, a5);  /* 0x100d6d228 */
L_100d6d22c:;
    t5 = sub_101828e18(t4, a1, -1, a3, a4, a5);  /* 0x100d6d22c */
    t6 = sub_1001850e0(t5, a1, -1, a3, a4, a5);  /* 0x100d6d230 */
    t7 = sub_1001850e0(t6, a1, -1, a3, a4, a5);  /* 0x100d6d234 */
}

uint64_t sub_100d6d238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6d238 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x20)) == (*(uint32_t *)(a0)))) {
    L_100d6d308:;
        /* 0x100d6d30c: ccmp w9, w21, #4, ge */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(a0 + 0x20)) <= 0x0)) goto L_100d6d4f0;  /* 0x100d6d324 */
    L_100d6d328:;
        /* 0x100d6d330: umull x9, w21, w9 */
        *(uint64_t *)(a0 + 0x20) = *(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0xb0));  /* 0x100d6d338 */
        goto L_100d6d3b0;  /* 0x100d6d33c */
    }
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0xb0))) + 0x10)) + (((*(uint32_t *)(a0 + 0x4)) > (*(uint32_t *)(a0 + 0x20)) ? 1 : 0)));  /* 0x100d6d358 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d6d360 */
    return 0;  /* 0x100d6d360 */
L_100d6d364:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0xb0)))) + (((*(uint32_t *)(a0 + 0x4)) == 0x0 ? 1 : 0)));  /* 0x100d6d374 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d6d37c */
    return 0;  /* 0x100d6d37c */
L_100d6d380:;
    goto L_100d6d43c;  /* 0x100d6d38c */
L_100d6d390:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d390 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d394 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db6d88, /* ubfx */ 0));  /* table 101db6d88, 64 entries */  /* 0x100d6d3ac */
    return 0;  /* 0x100d6d3ac */
L_100d6d3b0:;
    /* 0x100d6d3b8: umaddl x8, w21, w9, x8 */
    /* 0x100d6d3bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x20) = q0;  /* 0x100d6d3c0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x28) = q0;  /* 0x100d6d3c0 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x90) = q0;  /* 0x100d6d3c4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x98) = q0;  /* 0x100d6d3c4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x70) = q0;  /* 0x100d6d3c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x78) = q0;  /* 0x100d6d3c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x50) = q0;  /* 0x100d6d3cc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x58) = q0;  /* 0x100d6d3cc */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x40) = q0;  /* 0x100d6d3d0 */
    *(uint64_t *)(*(uint64_t *)(a0 + 0x8)) = q0;  /* 0x100d6d3d4 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x8) = q0;  /* 0x100d6d3d4 */
    /* 0x100d6d3d8: movi v0.2d, #0xffffffffffffffff */
    *(uint64_t *)((*(uint64_t *)(a0 + 0x8)) + 0x2c) = d0;  /* 0x100d6d3dc */
    *(uint16_t *)((*(uint64_t *)(a0 + 0x8)) + 0x86) = 0xffff;  /* 0x100d6d3e4 */
    *(uint64_t *)(a0 + 0x24) = (*(uint32_t *)(a0 + 0x24)) + 0x1;  /* 0x100d6d3f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) > (*(uint32_t *)(a0 + 0x20)))) {
        goto L_100d6d4ec;  /* 0x100d6d410 */
    }
    /* 0x100d6d41c: umaddl x0, w21, w9, x8 */
    return (uint64_t)a0;  /* 0x100d6d434 */
L_100d6d438:;
L_100d6d43c:;
    /* 0x100d6d448: smull x0, w23, w8 */
    t3 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d6d44c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d6d470 */
    return 0;  /* 0x100d6d470 */
L_100d6d474:;
    /* 0x100d6d47c: smull x2, w8, w9 */
    t4 = (uint64_t)_memcpy(t3, *(uint64_t *)(a0 + 0x8), a2);  /* 0x100d6d484 */
    t5 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d48c */
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d49c */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d49c */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d6d4b8 */
    return 0;  /* 0x100d6d4b8 */
L_100d6d4bc:;
    *(uint64_t *)(a0) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4c8 */
    *(uint64_t *)(a0 + 0x8) = (0x8 > ((*(uint32_t *)(a0 + 0x20)) + 0x1) ? 0x8 : (*(uint32_t *)(a0 + 0x20)) + 0x1);  /* 0x100d6d4c8 */
    *(uint64_t *)(a0 + 0x20) = (*(uint32_t *)(a0 + 0x20)) + 0x1;  /* 0x100d6d4cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d6d4e4 */
    return 0;  /* 0x100d6d4e4 */
L_100d6d4e8:;
    t6 = sub_101829cb8(t5, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4e8 */
L_100d6d4ec:;
    t7 = sub_101829914(t6, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4ec */
L_100d6d4f0:;
    t8 = sub_101829568(t7, *(uint64_t *)(a0 + 0x8), a2, a3, a4, a5);  /* 0x100d6d4f0 */
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd4)) + (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)))) == 0x0 ? 1 : 0)));  /* 0x100d6d508 */
    return (uint64_t)t8;  /* 0x100d6d50c */
L_100d6d510:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)))) == 0x0 ? 1 : 0)));  /* 0x100d6d524 */
    return (uint64_t)t8;  /* 0x100d6d528 */
L_100d6d52c:;
    return (uint64_t)t8;  /* 0x100d6d544 */
L_100d6d548:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (/* ubfx */ 0)))) == 0x0 ? 1 : 0)));  /* 0x100d6d55c */
    return (uint64_t)t8;  /* 0x100d6d560 */
L_100d6d564:;
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101db6d58, ((*(uint32_t *)(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (0xb0))) + 0x10))) == 0x0 ? 1 : 0));  /* 0x100d6d578 */
    return (uint64_t)t8;  /* 0x100d6d57c */
L_100d6d580:;
    return (uint64_t)t8;  /* 0x100d6d594 */
}

uint64_t sub_100d6d598(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6d598 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x10208179c)) == 0x0)) {
        goto L_100d6e284;  /* 0x100d6d62c */
        *(uint8_t *)(0x101db7c80) = 0xffffff69;  /* 0x100d6d648 */
        *(uint8_t *)(0x101db7c80 + 0x1) = 0xffffffffffffffff;  /* 0x100d6d65c */
        *(uint8_t *)(0x101db7c80 + 0x2) = 0x67;  /* 0x100d6d668 */
        *(uint8_t *)(0x101db7c80 + 0x3) = 0xaaaaaa75;  /* 0x100d6d674 */
        *(uint8_t *)(0x101db7c80 + 0x4) = 0xffffff69;  /* 0x100d6d680 */
        /* 0x100d6d690: bfxil w13, w12, #0, #3 */
        *(uint8_t *)(0x101db7c80 + 0x5) = 0xa0;  /* 0x100d6d698 */
        *(uint8_t *)(0x101db7c80 + 0x6) = 0x69;  /* 0x100d6d6b4 */
        *(uint8_t *)(0x101db7c80 + 0x7) = 0x6d;  /* 0x100d6d6d0 */
        *(uint8_t *)(0x101db7c80 + 0x8) = 0x70;  /* 0x100d6d6e0 */
        *(uint8_t *)(0x101db7c80 + 0x9) = 0x93;  /* 0x100d6d700 */
        *(uint8_t *)(0x101db7c80 + 0xa) = 0x5f;  /* 0x100d6d70c */
        *(uint8_t *)(0x101db7c80 + 0xb) = 0x1a;  /* 0x100d6d72c */
        *(uint8_t *)(0x101db7c80 + 0xc) = 0x74;  /* 0x100d6d744 */
        *(uint8_t *)(0x101db7c80 + 0xd) = 0x77;  /* 0x100d6d758 */
        *(uint8_t *)(0x101db7c80 + 0xe) = 0xffffff61;  /* 0x100d6d764 */
        *(uint8_t *)(0x101db7c80 + 0xf) = 0xffffff6c;  /* 0x100d6d770 */
        *(uint8_t *)(0x101db7c80 + 0x10) = 0x2e;  /* 0x100d6d78c */
        *(uint8_t *)(0x101db7c80 + 0x11) = 0x6d;  /* 0x100d6d798 */
        *(uint8_t *)(0x101db7c80 + 0x12) = 0x6d;  /* 0x100d6d7b4 */
        *(uint8_t *)(0x101db7c80 + 0x13) = 0xff;  /* 0x100d6d7d4 */
        *(uint8_t *)(0x101db7c40) = 0x49;  /* 0x100d6d804 */
        *(uint8_t *)(0x101db7c40 + 0x1) = 0xffffff6d;  /* 0x100d6d81c */
        *(uint8_t *)(0x101db7c40 + 0x2) = 0x47;  /* 0x100d6d834 */
        *(uint8_t *)(0x101db7c40 + 0x3) = 0xfffffffffffffff7;  /* 0x100d6d848 */
        *(uint8_t *)(0x101db7c40 + 0x4) = 0x96;  /* 0x100d6d868 */
        *(uint8_t *)(0x101db7c40 + 0x5) = 0x5f;  /* 0x100d6d87c */
        *(uint8_t *)(0x101db7c40 + 0x6) = 0x49;  /* 0x100d6d88c */
        *(uint8_t *)(0x101db7c40 + 0x7) = 0x7d;  /* 0x100d6d8a4 */
        *(uint8_t *)(0x101db7c40 + 0x8) = 0x70;  /* 0x100d6d8b0 */
        *(uint8_t *)(0x101db7c40 + 0x9) = 0x6c;  /* 0x100d6d8cc */
        *(uint8_t *)(0x101db7c40 + 0xa) = 0xb2;  /* 0x100d6d8ec */
        *(uint8_t *)(0x101db7c40 + 0xb) = 0x65;  /* 0x100d6d908 */
        *(uint8_t *)(0x101db7c40 + 0xc) = 0x8b;  /* 0x100d6d928 */
        *(uint8_t *)(0x101db7c40 + 0xd) = 0x61;  /* 0x100d6d934 */
        *(uint8_t *)(0x101db7c40 + 0xe) = 0x93;  /* 0x100d6d954 */
        *(uint8_t *)(0x101db7c40 + 0xf) = 0x5f;  /* 0x100d6d964 */
        *(uint8_t *)(0x101db7c40 + 0x10) = 0x49;  /* 0x100d6d974 */
        *(uint8_t *)(0x101db7c40 + 0x11) = 0xe9;  /* 0x100d6d98c */
        *(uint8_t *)(0x101db7c40 + 0x12) = 0x6f;  /* 0x100d6d9a4 */
        *(uint8_t *)(0x101db7c40 + 0x13) = 0x7c;  /* 0x100d6d9b8 */
        *(uint8_t *)(0x101db7c40 + 0x14) = 0xff;  /* 0x100d6d9d8 */
        *(uint8_t *)(0x101db7cc0) = 0xffffff69;  /* 0x100d6d9ec */
        *(uint8_t *)(0x101db7cc0 + 0x1) = 0x92;  /* 0x100d6da08 */
        *(uint8_t *)(0x101db7cc0 + 0x2) = 0x67;  /* 0x100d6da20 */
        *(uint8_t *)(0x101db7cc0 + 0x3) = 0xf2;  /* 0x100d6da38 */
        *(uint8_t *)(0x101db7cc0 + 0x4) = 0x69;  /* 0x100d6da5c */
        *(uint8_t *)(0x101db7cc0 + 0x5) = 0x5f;  /* 0x100d6da78 */
        *(uint8_t *)(0x101db7cc0 + 0x6) = 0x69;  /* 0x100d6da94 */
        *(uint8_t *)(0x101db7cc0 + 0x7) = 0x6d;  /* 0x100d6daa4 */
        *(uint8_t *)(0x101db7cc0 + 0x8) = 0x70;  /* 0x100d6dac0 */
        *(uint8_t *)(0x101db7cc0 + 0x9) = 0x6c;  /* 0x100d6dad0 */
        *(uint8_t *)(0x101db7cc0 + 0xa) = 0x5f;  /* 0x100d6dae0 */
        *(uint8_t *)(0x101db7cc0 + 0xb) = 0x6d;  /* 0x100d6daf8 */
        *(uint8_t *)(0x101db7bc0) = 0x7d;  /* 0x100d6db14 */
        *(uint8_t *)(0x101db7bc0 + 0x1) = 0xffffffffffffffff;  /* 0x100d6db28 */
        *(uint8_t *)(0x101db7bc0 + 0x2) = 0x2e;  /* 0x100d6db34 */
        *(uint8_t *)(0x101db7bc0 + 0x3) = 0x42;  /* 0x100d6db48 */
        *(uint8_t *)(0x101db7bc0 + 0x4) = 0x7b;  /* 0x100d6db60 */
        *(uint8_t *)(0x101db7bc0 + 0x5) = 0x63;  /* 0x100d6db80 */
        *(uint8_t *)(0x101db7bc0 + 0x6) = 0x6b;  /* 0x100d6db98 */
        *(uint8_t *)(0x101db7bc0 + 0x7) = 0x88888865;  /* 0x100d6dba4 */
        *(uint8_t *)(0x101db7bc0 + 0x8) = 0xffffff6e;  /* 0x100d6dbb0 */
        *(uint8_t *)(0x101db7bc0 + 0x9) = 0x64;  /* 0x100d6dbbc */
        *(uint8_t *)(0x101db7bc0 + 0xa) = 0x77;  /* 0x100d6dbd4 */
        *(uint8_t *)(0x101db7bc0 + 0xb) = 0x65;  /* 0x100d6dbe8 */
        *(uint8_t *)(0x101db7bc0 + 0xc) = 0x6e;  /* 0x100d6dbf4 */
        *(uint8_t *)(0x101db7bc0 + 0xd) = 0x64;  /* 0x100d6dc04 */
        *(uint8_t *)(0x101db7bc0 + 0xe) = 0x65;  /* 0x100d6dc20 */
        *(uint8_t *)(0x101db7bc0 + 0xf) = 0x7e;  /* 0x100d6dc38 */
        *(uint8_t *)(0x101db7bc0 + 0x10) = 0x65;  /* 0x100d6dc48 */
        *(uint8_t *)(0x101db7bc0 + 0x11) = 0x72;  /* 0x100d6dc60 */
        *(uint8_t *)(0x101db7bc0 + 0x12) = 0x55;  /* 0x100d6dc70 */
        *(uint8_t *)(0x101db7bc0 + 0x13) = 0x73;  /* 0x100d6dc8c */
        *(uint8_t *)(0x101db7bc0 + 0x14) = 0x65;  /* 0x100d6dc98 */
        *(uint8_t *)(0x101db7bc0 + 0x15) = 0x72;  /* 0x100d6dca4 */
        *(uint8_t *)(0x101db7bc0 + 0x16) = 0x44;  /* 0x100d6dcb4 */
        *(uint8_t *)(0x101db7bc0 + 0x17) = 0x61;  /* 0x100d6dcc0 */
        *(uint8_t *)(0x101db7bc0 + 0x18) = 0x74;  /* 0x100d6dcd0 */
        *(uint8_t *)(0x101db7bc0 + 0x19) = 0x61;  /* 0x100d6dcec */
        *(uint8_t *)(0x101db7bc0 + 0x1a) = 0x20;  /* 0x100d6dcfc */
        *(uint8_t *)(0x101db7bc0 + 0x1b) = 0x3d;  /* 0x100d6dd08 */
        *(uint8_t *)(0x101db7bc0 + 0x1c) = 0x3d;  /* 0x100d6dd2c */
        *(uint8_t *)(0x101db7bc0 + 0x1d) = 0xffffffffffffffe7;  /* 0x100d6dd40 */
        *(uint8_t *)(0x101db7bc0 + 0x1e) = 0x6e;  /* 0x100d6dd4c */
        *(uint8_t *)(0x101db7bc0 + 0x1f) = 0x22222275;  /* 0x100d6dd58 */
        *(uint8_t *)(0x101db7bc0 + 0x20) = 0x5f;  /* 0x100d6dd74 */
        *(uint8_t *)(0x101db7bc0 + 0x21) = 0x6c;  /* 0x100d6dd94 */
        *(uint8_t *)(0x101db7bc0 + 0x22) = 0x70;  /* 0x100d6ddb4 */
        *(uint8_t *)(0x101db7bc0 + 0x23) = 0x74;  /* 0x100d6ddcc */
        *(uint8_t *)(0x101db7bc0 + 0x24) = 0x8d;  /* 0x100d6dde4 */
        *(uint8_t *)(0x101db7bc0 + 0x25) = 0xd3;  /* 0x100d6de00 */
        *(uint8_t *)(0x101db7bc0 + 0x26) = 0x2a;  /* 0x100d6de1c */
        *(uint8_t *)(0x101db7bc0 + 0x27) = 0x26;  /* 0x100d6de2c */
        *(uint8_t *)(0x101db7bc0 + 0x28) = 0xffffff20;  /* 0x100d6de38 */
        *(uint8_t *)(0x101db7bc0 + 0x29) = 0x22;  /* 0x100d6de58 */
        *(uint8_t *)(0x101db7bc0 + 0x2a) = 0x41;  /* 0x100d6de68 */
        *(uint8_t *)(0x101db7bc0 + 0x2b) = 0xfffffffffffffffd;  /* 0x100d6de7c */
        *(uint8_t *)(0x101db7bc0 + 0x2c) = 0x72;  /* 0x100d6de88 */
        *(uint8_t *)(0x101db7bc0 + 0x2d) = 0x65;  /* 0x100d6de98 */
        *(uint8_t *)(0x101db7bc0 + 0x2e) = 0x61;  /* 0x100d6dea4 */
        *(uint8_t *)(0x101db7bc0 + 0x2f) = 0x64;  /* 0x100d6deb4 */
        *(uint8_t *)(0x101db7bc0 + 0x30) = 0x7d;  /* 0x100d6decc */
        *(uint8_t *)(0x101db7bc0 + 0x31) = 0x20;  /* 0x100d6dee0 */
        *(uint8_t *)(0x101db7bc0 + 0x32) = 0x69;  /* 0x100d6def0 */
        *(uint8_t *)(0x101db7bc0 + 0x33) = 0xd5;  /* 0x100d6df08 */
        *(uint8_t *)(0x101db7bc0 + 0x34) = 0x69;  /* 0x100d6df14 */
        *(uint8_t *)(0x101db7bc0 + 0x35) = 0x77;  /* 0x100d6df28 */
        *(uint8_t *)(0x101db7bc0 + 0x36) = 0x69;  /* 0x100d6df34 */
        *(uint8_t *)(0x101db7bc0 + 0x37) = 0x69;  /* 0x100d6df4c */
        *(uint8_t *)(0x101db7bc0 + 0x38) = 0x6c;  /* 0x100d6df58 */
        *(uint8_t *)(0x101db7bc0 + 0x39) = 0x69;  /* 0x100d6df74 */
        *(uint8_t *)(0x101db7bc0 + 0x3a) = 0x7a;  /* 0x100d6df80 */
        *(uint8_t *)(0x101db7bc0 + 0x3b) = 0x65;  /* 0x100d6df98 */
        *(uint8_t *)(0x101db7bc0 + 0x3c) = 0x67;  /* 0x100d6dfac */
        *(uint8_t *)(0x101db7bc0 + 0x3d) = 0x20;  /* 0x100d6dfbc */
        *(uint8_t *)(0x101db7bc0 + 0x3e) = 0x61;  /* 0x100d6dfcc */
        *(uint8_t *)(0x101db7bc0 + 0x3f) = 0x20;  /* 0x100d6dfe4 */
        *(uint8_t *)(0x101db7bc0 + 0x40) = 0x72;  /* 0x100d6dff0 */
        *(uint8_t *)(0x101db7bc0 + 0x41) = 0x65;  /* 0x100d6dffc */
        *(uint8_t *)(0x101db7bc0 + 0x42) = 0x6e;  /* 0x100d6e00c */
        *(uint8_t *)(0x101db7bc0 + 0x43) = 0x7f;  /* 0x100d6e01c */
        *(uint8_t *)(0x101db7bc0 + 0x44) = 0x65;  /* 0x100d6e03c */
        *(uint8_t *)(0x101db7bc0 + 0x45) = 0x72;  /* 0x100d6e048 */
        *(uint8_t *)(0x101db7bc0 + 0x46) = 0x65;  /* 0x100d6e058 */
        *(uint8_t *)(0x101db7bc0 + 0x47) = 0x8d;  /* 0x100d6e074 */
        *(uint8_t *)(0x101db7bc0 + 0x48) = 0x20;  /* 0x100d6e080 */
        *(uint8_t *)(0x101db7bc0 + 0x49) = 0x9d;  /* 0x100d6e0a0 */
        *(uint8_t *)(0x101db7bc0 + 0x4a) = 0x61;  /* 0x100d6e0ac */
        *(uint8_t *)(0x101db7bc0 + 0x4b) = 0x63;  /* 0x100d6e0c4 */
        *(uint8_t *)(0x101db7bc0 + 0x4c) = 0x6b;  /* 0x100d6e0d0 */
        *(uint8_t *)(0x101db7bc0 + 0x4d) = 0x65;  /* 0x100d6e0dc */
        *(uint8_t *)(0x101db7bc0 + 0x4e) = 0x6e;  /* 0x100d6e0f8 */
        *(uint8_t *)(0x101db7bc0 + 0x4f) = 0x64;  /* 0x100d6e108 */
        *(uint8_t *)(0x101db7bc0 + 0x50) = 0x25;  /* 0x100d6e124 */
        *(uint8_t *)(0x101db7bc0 + 0x51) = 0x2b;  /* 0x100d6e13c */
        *(uint8_t *)(0x101db7bc0 + 0x52) = 0x3a;  /* 0x100d6e154 */
        *(uint8_t *)(0x101db7b4b) = 0x31;  /* 0x100d6e17c */
        *(uint8_t *)(0x101db7b4b + 0x1) = 0xffffff2e;  /* 0x100d6e188 */
        *(uint8_t *)(0x101db7b4b + 0x2) = 0xffffff39;  /* 0x100d6e194 */
        *(uint8_t *)(0x101db7b4b + 0x3) = 0x32;  /* 0x100d6e1b0 */
        *(uint8_t *)(0x101db7b4b + 0x4) = 0x3e;  /* 0x100d6e1c4 */
        *(uint8_t *)(0x101db7b4b + 0x5) = 0x35;  /* 0x100d6e1d0 */
        *(uint8_t *)(0x101db7b4b + 0x6) = 0x74;  /* 0x100d6e1e8 */
        *(uint8_t *)(0x101db7b4b + 0x7) = 0x57;  /* 0x100d6e1f8 */
        *(uint8_t *)(0x101db7b4b + 0x8) = 0x49;  /* 0x100d6e204 */
        *(uint8_t *)(0x101db7b4b + 0x9) = 0x7e;  /* 0x100d6e218 */
        *(uint8_t *)(0x101db7b4b + 0xa) = 0x0;  /* 0x100d6e228 */
        *(uint8_t *)(0x101db7cc0 + 0xc) = 0x7f;  /* 0x100d6e244 */
        *(uint8_t *)(0x101db7cc0 + 0xd) = 0x74;  /* 0x100d6e254 */
        *(uint8_t *)(0x101db7cc0 + 0xe) = 0x61;  /* 0x100d6e260 */
        *(uint8_t *)(0x101db7cc0 + 0xf) = 0x6c;  /* 0x100d6e268 */
        *(uint8_t *)(0x101db7cc0 + 0x10) = 0x1e;  /* 0x100d6e280 */
        *(uint64_t *)(0x10208179c) = 0x1;  /* 0x100d6e284 */
        t1 = (uint64_t)_objc_retain(a0);  /* 0x100d6e28c */
        t2 = sub_100da2960(t1, 0xa7, 0x6c, 0x93, 0x101db7b60, 0x101db7bc0);  /* 0x100d6e290 */
        t3 = sub_100dee7fc(0x101db7b4b, 0xbd8, 0x4ec, 0x8, 0x10, 0x14);  /* 0x100d6e2b8 */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(t2 + 0x98)) == 0x0)) {
            goto L_100d6e35c;  /* 0x100d6e2d8 */
            t4 = sub_100d7dc8c(0x8, 0xbd8, 0x4ec, 0x8, 0x10, 0x14);  /* 0x100d6e2e0 */
            *(uint64_t *)(t4) = 0;  /* 0x100d6e2e8 */
            *(uint64_t *)(t2 + 0x98) = t4;  /* 0x100d6e2ec */
            *(uint64_t *)(t2 + 0x4) = (*(uint32_t *)(t2 + 0x4)) | 0x18;  /* 0x100d6e2fc */
            t5 = (uint64_t)_objc_alloc_init(ax_class("rmTXO2rDx2"), 0xbd8, 0x4ec);  /* 0x100d6e308 */
            *(uint64_t *)(t4) = t5;  /* 0x100d6e310 */
            _objc_release(*(uint64_t *)(t4));  /* 0x100d6e318 */
            t6 = ax_msg(*(uint64_t *)(t4), "setDevice:", 1, a0);  /* 0x100d6e32c */
            _objc_release(a0);  /* 0x100d6e334 */
            return (uint64_t)0x1;  /* 0x100d6e358 */
            ___assert_rtn(0x101db7c40, 0x101db7c80, 0x9e);  /* 0x100d6e378 */
            __builtin_trap();  /* brk ##1 */  /* 0x100d6e37c */
        L_100d6e380:;
        L_100d6e384:;
            _objc_release(a0);  /* 0x100d6e38c */
            __Unwind_Resume(0, 0x101db7c80, 0x9e);  /* 0x100d6e394 */
        }
        /* control continues at the address above */
    L_100d6e284:;  /* target 0x100d6e284 was not a block leader */
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100d6e35c:;  /* target 0x100d6e35c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d6e398(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6e398 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d6e3bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d6e4dc;  /* 0x100d6e410 */
L_100d6e414:;
    t2 = sub_100da2960(t1, a1, a2, a3, a4, a5);  /* 0x100d6e414 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t2 + 0x98)) == 0x0)) goto L_100d6e4dc;  /* 0x100d6e434 */
L_100d6e438:;
    t3 = sub_100da2960(t2, a1, a2, a3, a4, a5);  /* 0x100d6e438 */
    t4 = sub_100da29f8(t3, a1, a2, a3, a4, a5);  /* 0x100d6e440 */
    t5 = sub_100d6e4e0(t4, a1, a2, a3, a4, a5);  /* 0x100d6e448 */
    t6 = sub_100d872e4(t5, a1, a2, a3, a4, a5);  /* 0x100d6e44c */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_100d6e4a0;  /* 0x100d6e468 */
L_100d6e46c:;
    t7 = sub_100da2960(t6, a1, a2, a3, a4, a5);  /* 0x100d6e46c */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100d6e4a0;  /* 0x100d6e48c */
L_100d6e490:;
    /* ldr x0, [x210] (untracked base) */
    _objc_release(x0);  /* 0x100d6e494 */
    t8 = sub_100d7dea4(x21, a1, a2, a3, a4, a5);  /* 0x100d6e49c */
L_100d6e4a0:;
    *(uint64_t *)(t3 + 0x88) = 0;  /* 0x100d6e4a0 */
    *(uint64_t *)(t3 + 0x98) = 0;  /* 0x100d6e4a4 */
    *(uint64_t *)(t3 + 0x4) = (*(uint32_t *)(t3 + 0x4)) & 0xffffffe7;  /* 0x100d6e4b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d6e4d4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6e4d4 */
    }
    { /* branch to 0x100dfed70 outside this function */ }  /* 0x100d6e4d8 */
L_100d6e4dc:;
    t9 = sub_10182a06c(t4, a1, a2, a3, a4, a5);  /* 0x100d6e4dc */
}

uint64_t sub_100d6e4e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6e4e0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    t1 = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d6e504 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_100da2960(t1, a1, a2, a3, a4, a5);  /* 0x100d6e568 */
        goto L_100d6e578;  /* 0x100d6e570 */
    }
L_100d6e578:;
    t3 = sub_100da29f8(t2, a1, a2, a3, a4, a5);  /* 0x100d6e578 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(t3 + 0x50)) == 0x0)) goto L_100d6e60c;  /* 0x100d6e5a0 */
L_100d6e5a4:;
    /* ldr x0, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(x0 + 0x54)) == 0x1)) goto L_100d6e5e8;  /* 0x100d6e5c4 */
    /* decoy store removed: slot never read */
    if (((x20 + 0x8) == (x20 + (*(int32_t *)(t3 + 0x50))))) goto L_100d6e60c;  /* 0x100d6e5e4 */
    goto L_100d6e5a4;  /* 0x100d6e5e4 */
    t4 = sub_100d71cc0(x0, a1, a2, a3, a4, a5);  /* 0x100d6e5e8 */
    /* decoy store removed: slot never read */
    if ((((x20 + 0x8) + 0x8) == (x20 + (*(int32_t *)(t3 + 0x50))))) goto L_100d6e60c;  /* 0x100d6e608 */
    goto L_100d6e5a4;  /* 0x100d6e608 */
L_100d6e60c:;
    t5 = ax_msg(*(uint64_t *)(0x0), "QjBYJMOg8p", 1, a2);  /* 0x100d6e618 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100d6e620 */
    t7 = ax_msg(t6, "removeAllObjects", 1, a2);  /* 0x100d6e630 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d6e654:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6e654 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x100d6e658 */
L_100d6e65c:;
    _objc_release(t6);  /* 0x100d6e664 */
    __Unwind_Resume(t6, ax_selector("removeAllObjects"), a2);  /* 0x100d6e66c */
L_100d6e5e8:;  /* target 0x100d6e5e8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d6e670(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6e670 */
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
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020817a0)) == 0x0)) goto L_100d6e730;  /* 0x100d6e72c */
    goto L_100d6f208;  /* 0x100d6e72c */
    *(uint8_t *)(0x101db7dc0) = 0x6a;  /* 0x100d6e754 */
    *(uint8_t *)(0x101db7dc0 + 0x1) = 0x7e;  /* 0x100d6e76c */
    *(uint8_t *)(0x101db7dc0 + 0x2) = 0x20;  /* 0x100d6e788 */
    *(uint8_t *)(0x101db7dc0 + 0x3) = 0x23;  /* 0x100d6e7a4 */
    *(uint8_t *)(0x101db7dc0 + 0x4) = 0x3d;  /* 0x100d6e7b4 */
    *(uint8_t *)(0x101db7dc0 + 0x5) = 0x6d;  /* 0x100d6e7cc */
    *(uint8_t *)(0x101db7dc0 + 0x6) = 0x6e;  /* 0x100d6e7dc */
    *(uint8_t *)(0x101db7dc0 + 0x7) = 0x75;  /* 0x100d6e7ec */
    *(uint8_t *)(0x101db7dc0 + 0x8) = 0x6c;  /* 0x100d6e800 */
    *(uint8_t *)(0x101db7dc0 + 0x9) = 0x7d;  /* 0x100d6e818 */
    *(uint8_t *)(0x101db7dc0 + 0xa) = 0xe9;  /* 0x100d6e830 */
    *(uint8_t *)(0x101db7dc0 + 0xb) = 0x55555574;  /* 0x100d6e83c */
    *(uint8_t *)(0x101db7dc0 + 0xc) = 0x72;  /* 0x100d6e854 */
    *(uint8_t *)(0x101db7dc0 + 0xd) = 0x20;  /* 0x100d6e860 */
    *(uint8_t *)(0x101db7dc0 + 0xe) = 0xffffff26;  /* 0x100d6e86c */
    *(uint8_t *)(0x101db7dc0 + 0xf) = 0x26;  /* 0x100d6e87c */
    *(uint8_t *)(0x101db7dc0 + 0x10) = 0x20;  /* 0x100d6e898 */
    *(uint8_t *)(0x101db7dc0 + 0x11) = 0x22;  /* 0x100d6e8b8 */
    *(uint8_t *)(0x101db7dc0 + 0x12) = 0x43;  /* 0x100d6e8c4 */
    *(uint8_t *)(0x101db7dc0 + 0x13) = 0xffffff6f;  /* 0x100d6e8d0 */
    *(uint8_t *)(0x101db7dc0 + 0x14) = 0x6e;  /* 0x100d6e8ec */
    *(uint8_t *)(0x101db7dc0 + 0x15) = 0x74;  /* 0x100d6e8fc */
    *(uint8_t *)(0x101db7dc0 + 0x16) = 0x1b;  /* 0x100d6e918 */
    *(uint8_t *)(0x101db7dc0 + 0x17) = 0x78;  /* 0x100d6e928 */
    *(uint8_t *)(0x101db7dc0 + 0x18) = 0x8b;  /* 0x100d6e934 */
    *(uint8_t *)(0x101db7dc0 + 0x19) = 0xffffff20;  /* 0x100d6e940 */
    *(uint8_t *)(0x101db7dc0 + 0x1a) = 0x6f;  /* 0x100d6e950 */
    *(uint8_t *)(0x101db7dc0 + 0x1b) = 0xffffff72;  /* 0x100d6e95c */
    *(uint8_t *)(0x101db7dc0 + 0x1c) = 0x20;  /* 0x100d6e968 */
    *(uint8_t *)(0x101db7dc0 + 0x1d) = 0x6f;  /* 0x100d6e980 */
    *(uint8_t *)(0x101db7dc0 + 0x1e) = 0x11111161;  /* 0x100d6e98c */
    *(uint8_t *)(0x101db7dc0 + 0x1f) = 0x63;  /* 0x100d6e998 */
    *(uint8_t *)(0x101db7dc0 + 0x20) = 0x6b;  /* 0x100d6e9a8 */
    *(uint8_t *)(0x101db7dc0 + 0x21) = 0x65;  /* 0x100d6e9b4 */
    *(uint8_t *)(0x101db7dc0 + 0x22) = 0x6e;  /* 0x100d6e9c4 */
    *(uint8_t *)(0x101db7dc0 + 0x23) = 0x2;  /* 0x100d6e9dc */
    *(uint8_t *)(0x101db7dc0 + 0x24) = 0x20;  /* 0x100d6e9e8 */
    *(uint8_t *)(0x101db7dc0 + 0x25) = 0x6e;  /* 0x100d6ea04 */
    *(uint8_t *)(0x101db7dc0 + 0x26) = 0xffffffffffffffff;  /* 0x100d6ea18 */
    *(uint8_t *)(0x101db7dc0 + 0x27) = 0x75;  /* 0x100d6ea2c */
    *(uint8_t *)(0x101db7dc0 + 0x28) = 0x70;  /* 0x100d6ea44 */
    *(uint8_t *)(0x101db7dc0 + 0x29) = 0x96;  /* 0x100d6ea64 */
    *(uint8_t *)(0x101db7dc0 + 0x2a) = 0x6e;  /* 0x100d6ea74 */
    *(uint8_t *)(0x101db7dc0 + 0x2b) = 0x6b;  /* 0x100d6ea8c */
    *(uint8_t *)(0x101db7dc0 + 0x2c) = 0xfb;  /* 0x100d6eaa4 */
    *(uint8_t *)(0x101db7dc0 + 0x2d) = 0x6f;  /* 0x100d6eab8 */
    *(uint8_t *)(0x101db7dc0 + 0x2e) = 0x9e;  /* 0x100d6ead8 */
    *(uint8_t *)(0x101db7dc0 + 0x2f) = 0x6c;  /* 0x100d6eae4 */
    *(uint8_t *)(0x101db7dc0 + 0x30) = 0x69;  /* 0x100d6eaf4 */
    *(uint8_t *)(0x101db7dc0 + 0x31) = 0x7a;  /* 0x100d6eb04 */
    *(uint8_t *)(0x101db7dc0 + 0x32) = 0x65;  /* 0x100d6eb10 */
    *(uint8_t *)(0x101db7dc0 + 0x33) = 0x64;  /* 0x100d6eb34 */
    *(uint8_t *)(0x101db7dc0 + 0x34) = 0x21;  /* 0x100d6eb44 */
    *(uint8_t *)(0x101db7dc0 + 0x35) = 0xdf;  /* 0x100d6eb64 */
    *(uint8_t *)(0x101db7dc0 + 0x36) = 0xbb;  /* 0x100d6eb80 */
    *(uint8_t *)(0x101db7dc0 + 0x37) = 0x96;  /* 0x100d6eba0 */
    *(uint8_t *)(0x101db7dc0 + 0x38) = 0x64;  /* 0x100d6ebb0 */
    *(uint8_t *)(0x101db7dc0 + 0x39) = 0x75;  /* 0x100d6ebc4 */
    *(uint8_t *)(0x101db7dc0 + 0x3a) = 0x79;  /* 0x100d6ebd4 */
    *(uint8_t *)(0x101db7dc0 + 0x3b) = 0x90;  /* 0x100d6ebf4 */
    *(uint8_t *)(0x101db7dc0 + 0x3c) = 0x75;  /* 0x100d6ec10 */
    *(uint8_t *)(0x101db7dc0 + 0x3d) = 0x2e;  /* 0x100d6ec24 */
    *(uint8_t *)(0x101db7dc0 + 0x3e) = 0x63;  /* 0x100d6ec34 */
    *(uint8_t *)(0x101db7dc0 + 0x3f) = 0xffffff61;  /* 0x100d6ec40 */
    *(uint8_t *)(0x101db7dc0 + 0x40) = 0x6c;  /* 0x100d6ec64 */
    *(uint8_t *)(0x101db7dc0 + 0x41) = 0xffffffffffffffed;  /* 0x100d6ec78 */
    *(uint8_t *)(0x101db7dc0 + 0x42) = 0x20;  /* 0x100d6ec98 */
    *(uint8_t *)(0x101db7dc0 + 0x43) = 0x49;  /* 0x100d6eca8 */
    *(uint8_t *)(0x101db7dc0 + 0x44) = 0x6d;  /* 0x100d6ecb8 */
    *(uint8_t *)(0x101db7dc0 + 0x45) = 0x47;  /* 0x100d6ecc8 */
    *(uint8_t *)(0x101db7dc0 + 0x46) = 0x75;  /* 0x100d6ecdc */
    *(uint8_t *)(0x101db7dc0 + 0x47) = 0x69;  /* 0x100d6ece8 */
    *(uint8_t *)(0x101db7dc0 + 0x48) = 0xa0;  /* 0x100d6ed08 */
    *(uint8_t *)(0x101db7dc0 + 0x49) = 0xffffff49;  /* 0x100d6ed28 */
    *(uint8_t *)(0x101db7dc0 + 0x4a) = 0x6d;  /* 0x100d6ed38 */
    *(uint8_t *)(0x101db7dc0 + 0x4b) = 0x7f;  /* 0x100d6ed54 */
    *(uint8_t *)(0x101db7dc0 + 0x4c) = 0x6c;  /* 0x100d6ed60 */
    *(uint8_t *)(0x101db7dc0 + 0x4d) = 0x4d;  /* 0x100d6ed74 */
    *(uint8_t *)(0x101db7dc0 + 0x4e) = 0x65;  /* 0x100d6ed80 */
    *(uint8_t *)(0x101db7dc0 + 0x4f) = 0x74;  /* 0x100d6ed98 */
    *(uint8_t *)(0x101db7dc0 + 0x50) = 0x61;  /* 0x100d6edb4 */
    *(uint8_t *)(0x101db7dc0 + 0x51) = 0x6c;  /* 0x100d6edc0 */
    *(uint8_t *)(0x101db7dc0 + 0x52) = 0x5f;  /* 0x100d6edd8 */
    *(uint8_t *)(0x101db7dc0 + 0x53) = 0x59;  /* 0x100d6edf0 */
    *(uint8_t *)(0x101db7dc0 + 0x54) = 0x6e;  /* 0x100d6edfc */
    *(uint8_t *)(0x101db7dc0 + 0x55) = 0x69;  /* 0x100d6ee08 */
    *(uint8_t *)(0x101db7dc0 + 0x56) = 0x74;  /* 0x100d6ee18 */
    *(uint8_t *)(0x101db7dc0 + 0x57) = 0x28;  /* 0x100d6ee24 */
    *(uint8_t *)(0x101db7dc0 + 0x58) = 0xeeeeee29;  /* 0x100d6ee30 */
    *(uint8_t *)(0x101db7dc0 + 0x59) = 0xeeeeee3f;  /* 0x100d6ee3c */
    *(uint8_t *)(0x101db7dc0 + 0x5a) = 0x22;  /* 0x100d6ee4c */
    *(uint8_t *)(0x101db7dc0 + 0x5b) = 0x0;  /* 0x100d6ee64 */
    *(uint8_t *)(0x101db7d40) = 0xffffff49;  /* 0x100d6ee80 */
    *(uint8_t *)(0x101db7d40 + 0x1) = 0x6d;  /* 0x100d6ee94 */
    *(uint8_t *)(0x101db7d40 + 0x2) = 0x47;  /* 0x100d6eea4 */
    *(uint8_t *)(0x101db7d40 + 0x3) = 0x33333375;  /* 0x100d6eec0 */
    *(uint8_t *)(0x101db7d40 + 0x4) = 0x69;  /* 0x100d6eed8 */
    *(uint8_t *)(0x101db7d40 + 0x5) = 0x28;  /* 0x100d6eef8 */
    *(uint8_t *)(0x101db7d40 + 0x6) = 0x49;  /* 0x100d6ef14 */
    *(uint8_t *)(0x101db7d40 + 0x7) = 0xae;  /* 0x100d6ef2c */
    *(uint8_t *)(0x101db7d40 + 0x8) = 0x70;  /* 0x100d6ef48 */
    *(uint8_t *)(0x101db7d40 + 0x9) = 0xffffff6c;  /* 0x100d6ef54 */
    *(uint8_t *)(0x101db7d40 + 0xa) = 0x1111114d;  /* 0x100d6ef60 */
    *(uint8_t *)(0x101db7d40 + 0xb) = 0x65;  /* 0x100d6ef78 */
    *(uint8_t *)(0x101db7d40 + 0xc) = 0x7d;  /* 0x100d6ef90 */
    *(uint8_t *)(0x101db7d40 + 0xd) = 0xa6;  /* 0x100d6efb0 */
    *(uint8_t *)(0x101db7d40 + 0xe) = 0x6c;  /* 0x100d6efbc */
    *(uint8_t *)(0x101db7d40 + 0xf) = 0xf5;  /* 0x100d6efdc */
    *(uint8_t *)(0x101db7d40 + 0x10) = 0x4e;  /* 0x100d6efec */
    *(uint8_t *)(0x101db7d40 + 0x11) = 0x7f;  /* 0x100d6f000 */
    *(uint8_t *)(0x101db7d40 + 0x12) = 0x77;  /* 0x100d6f00c */
    *(uint8_t *)(0x101db7d40 + 0x13) = 0x46;  /* 0x100d6f01c */
    *(uint8_t *)(0x101db7d40 + 0x14) = 0x72;  /* 0x100d6f038 */
    *(uint8_t *)(0x101db7d40 + 0x15) = 0x6f;  /* 0x100d6f04c */
    *(uint8_t *)(0x101db7d40 + 0x16) = 0x6f;  /* 0x100d6f064 */
    *(uint8_t *)(0x101db7d40 + 0x17) = 0x67;  /* 0x100d6f078 */
    *(uint8_t *)(0x101db7d40 + 0x18) = 0x0;  /* 0x100d6f084 */
    *(uint8_t *)(0x101db7d00) = 0x69;  /* 0x100d6f0a8 */
    *(uint8_t *)(0x101db7d00 + 0x1) = 0x6d;  /* 0x100d6f0b4 */
    *(uint8_t *)(0x101db7d00 + 0x2) = 0x67;  /* 0x100d6f0c8 */
    *(uint8_t *)(0x101db7d00 + 0x3) = 0xa;  /* 0x100d6f0e0 */
    *(uint8_t *)(0x101db7d00 + 0x4) = 0x6d;  /* 0x100d6f0f4 */
    *(uint8_t *)(0x101db7d00 + 0x5) = 0xffffffffffffffdf;  /* 0x100d6f108 */
    *(uint8_t *)(0x101db7d00 + 0x6) = 0x69;  /* 0x100d6f118 */
    *(uint8_t *)(0x101db7d00 + 0x7) = 0x6d;  /* 0x100d6f124 */
    *(uint8_t *)(0x101db7d00 + 0x8) = 0x70;  /* 0x100d6f134 */
    *(uint8_t *)(0x101db7d00 + 0x9) = 0x9999996c;  /* 0x100d6f14c */
    *(uint8_t *)(0x101db7d00 + 0xa) = 0x5f;  /* 0x100d6f15c */
    *(uint8_t *)(0x101db7d00 + 0xb) = 0x6d;  /* 0x100d6f168 */
    *(uint8_t *)(0x101db7d00 + 0xc) = 0x65;  /* 0x100d6f178 */
    *(uint8_t *)(0x101db7d00 + 0xd) = 0xffffff74;  /* 0x100d6f194 */
    /* 0x100d6f1a0: bfxil w12, w10, #0, #5 */
    *(uint8_t *)(0x101db7d00 + 0xe) = 0x81;  /* 0x100d6f1a4 */
    *(uint8_t *)(0x101db7d00 + 0xf) = 0x6c;  /* 0x100d6f1b4 */
    *(uint8_t *)(0x101db7d00 + 0x10) = 0x2e;  /* 0x100d6f1cc */
    *(uint8_t *)(0x101db7d00 + 0x11) = 0xd6;  /* 0x100d6f1e4 */
    *(uint8_t *)(0x101db7d00 + 0x12) = 0x6f;  /* 0x100d6f1f8 */
    *(uint8_t *)(0x101db7d00 + 0x13) = 0x0;  /* 0x100d6f204 */
    *(uint64_t *)(0x1020817a0) = 0x1;  /* 0x100d6f20c */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x100d6f214 */
    t2 = sub_100d872e4(t1, 0xb1, 0x4e, 0x5, 0x60, 0x9d);  /* 0x100d6f218 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        t3 = sub_100da2960(t2, 0xb1, 0x4e, 0x5, 0x60, 0x9d);  /* 0x100d6f238 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db9f20, 0x0));  /* table 101db9f20, 64 entries */  /* 0x100d6f258 */
        return 0;  /* 0x100d6f258 */
        _objc_alloc(ax_class("kpkFDE6wOK"), 0xb1, 0x4e);  /* 0x100d6f264 */
        t4 = ax_msg(0, "initOTyEtM2Gl1:", 1, a0);  /* 0x100d6f274 */
        t5 = ax_msg(*(uint64_t *)(0x4a), "setUFD5PLgAsx:", 1, t4);  /* 0x100d6f28c */
        _objc_release(t4);  /* 0x100d6f294 */
        t6 = ax_msg(*(uint64_t *)(0x4a), "K2aKqbWCMv", 1, t4);  /* 0x100d6f2a4 */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x100d6f2ac */
        _objc_release(t7);  /* 0x100d6f2b8 */
        /* decoy store removed: slot never read */
        if ((t7 == 0x0)) goto L_100d6f2d0;  /* 0x100d6f2cc */
        goto L_100d6f2f8;  /* 0x100d6f2cc */
        t8 = ax_msg(*(uint64_t *)(0x4a), "device", 1, t4);  /* 0x100d6f2dc */
        t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x100d6f2e4 */
        t10 = sub_100d6f37c(t9, ax_selector("device"), t4, 0x5, 0x60, 0x9d);  /* 0x100d6f2ec */
        _objc_release(t9);  /* 0x100d6f2f4 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d6f324:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d6f324 */
        }
        { /* branch to 0x1018dae94 outside this function */ }  /* 0x100d6f328 */
    }
    ___assert_rtn(0x101db7d40, 0x101db7d00, 0xc0);  /* 0x100d6f348 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d6f34c */
L_100d6f350:;
L_100d6f354:;
    _objc_release(t9);  /* 0x100d6f360 */
    goto L_100d6f36c;  /* 0x100d6f364 */
L_100d6f368:;
L_100d6f36c:;
    _objc_release(a0);  /* 0x100d6f370 */
    __Unwind_Resume(0, t9, 0xc0);  /* 0x100d6f378 */
L_100d6e730:;  /* target 0x100d6e730 was not a block leader */
    /* control continues at the address above */
L_100d6f208:;  /* target 0x100d6f208 was not a block leader */
    /* control continues at the address above */
L_100d6f2d0:;  /* target 0x100d6f2d0 was not a block leader */
    /* control continues at the address above */
L_100d6f2f8:;  /* target 0x100d6f2f8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d6f37c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6f37c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    _objc_retain(a0);  /* 0x100d6f3a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d872e4(0, a1, a2, a3, a4, a5);  /* 0x100d6f3ec */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_100da2960(t1, a1, a2, a3, a4, a5);  /* 0x100d6f40c */
        goto L_100d6f41c;  /* 0x100d6f414 */
    }
L_100d6f41c:;
    t3 = (uint64_t)_objc_alloc_init(0x4008000000000235, a1, a2);  /* 0x100d6f424 */
    t4 = ax_msg(t3, "setDepthWriteEnabled:", 1, 0x0);  /* 0x100d6f438 */
    t5 = ax_msg(t3, "setDepthCompareFunction:", 1, 0x7);  /* 0x100d6f44c */
    t6 = ax_msg(a0, "newDepthStencilStateWithDescriptor:", 1, t3);  /* 0x100d6f460 */
    t7 = ax_msg(*(uint64_t *)(0x0), "setK2aKqbWCMv:", 1, t6);  /* 0x100d6f478 */
    _objc_release(t6);  /* 0x100d6f480 */
    _objc_release(t3);  /* 0x100d6f488 */
    _objc_release(a0);  /* 0x100d6f490 */
    return (uint64_t)0x1;  /* 0x100d6f4a8 */
    _objc_release(t6);  /* 0x100d6f4b8 */
    goto L_100d6f4d0;  /* 0x100d6f4bc */
L_100d6f4c0:;
L_100d6f4c4:;
    goto L_100d6f4d8;  /* 0x100d6f4c8 */
L_100d6f4cc:;
L_100d6f4d0:;
    _objc_release(t3);  /* 0x100d6f4d4 */
L_100d6f4d8:;
    _objc_release(a0);  /* 0x100d6f4dc */
    __Unwind_Resume(0, t6, t6);  /* 0x100d6f4e4 */
}

uint64_t sub_100d6f4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d6f4e8 */
{
    uint64_t r_aac = 0;  /* reconstructed temporary */
    uint64_t r_acc = 0;  /* reconstructed temporary */
    uint64_t r_bdc = 0;  /* reconstructed temporary */
    uint64_t r_bfc = 0;  /* reconstructed temporary */
    uint64_t r_fa0 = 0;  /* reconstructed temporary */
    uint64_t r_b2c = 0;  /* reconstructed temporary */
    uint64_t r_b4c = 0;  /* reconstructed temporary */
    uint64_t r_d04 = 0;  /* reconstructed temporary */
    uint64_t r_c6c = 0;  /* reconstructed temporary */
    uint64_t r_bb8 = 0;  /* reconstructed temporary */
    uint64_t r_fe8 = 0;  /* reconstructed temporary */
    uint64_t r_b9c = 0;  /* reconstructed temporary */
    uint64_t r_c28 = 0;  /* reconstructed temporary */
    uint64_t r_d44 = 0;  /* reconstructed temporary */
    uint64_t r_c48 = 0;  /* reconstructed temporary */
    uint64_t r_b74 = 0;  /* reconstructed temporary */
    uint64_t r_a88 = 0;  /* reconstructed temporary */
    uint64_t r_f94 = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t v2_f84 = 0;  /* reconstructed temporary */
    uint64_t v6_fd0 = 0;  /* reconstructed temporary */
    uint64_t v8_a68 = 0;  /* reconstructed temporary */
    uint64_t v8_ea0 = 0;  /* reconstructed temporary */
    uint64_t v8_eb8 = 0;  /* reconstructed temporary */
    uint64_t v8_f08 = 0;  /* reconstructed temporary */
    uint64_t v8_f10 = 0;  /* reconstructed temporary */
    uint64_t v8_f18 = 0;  /* reconstructed temporary */
    uint64_t v8_f40 = 0;  /* reconstructed temporary */
    uint64_t v9_ddc = 0;  /* reconstructed temporary */
    uint64_t v9_e00 = 0;  /* reconstructed temporary */
    uint64_t v9_e34 = 0;  /* reconstructed temporary */
    uint64_t v9_e94 = 0;  /* reconstructed temporary */
    uint64_t v9_efc = 0;  /* reconstructed temporary */
    uint64_t v10_de8 = 0;  /* reconstructed temporary */
    uint64_t v10_f00 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x440];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffc80) = 0x101db8d60;  /* 0x100d6f748 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020817a4)) == 0x0)) goto L_100d6f7ac;  /* 0x100d6f7a8 */
    goto L_100d70944;  /* 0x100d6f7a8 */
    *(uint8_t *)(0x101db7f10) = 0x74;  /* 0x100d6f7c8 */
    *(uint8_t *)(0x101db7f10 + 0x1) = 0x8a;  /* 0x100d6f7e0 */
    *(uint8_t *)(0x101db7f10 + 0x2) = 0x79;  /* 0x100d6f7f4 */
    *(uint8_t *)(0x101db7f10 + 0x3) = 0x7f;  /* 0x100d6f808 */
    *(uint8_t *)(0x101db7f10 + 0x4) = 0x96;  /* 0x100d6f828 */
    *(uint8_t *)(0x101db7f10 + 0x5) = 0x64;  /* 0x100d6f844 */
    *(uint8_t *)(0x101db7f10 + 0x6) = 0x20;  /* 0x100d6f854 */
    *(uint8_t *)(0x101db7f10 + 0x7) = 0x74;  /* 0x100d6f86c */
    *(uint8_t *)(0x101db7f10 + 0x8) = 0xffffff3d;  /* 0x100d6f878 */
    *(uint8_t *)(0x101db7f10 + 0x9) = 0x20;  /* 0x100d6f888 */
    *(uint8_t *)(0x101db7f10 + 0xa) = 0x28;  /* 0x100d6f898 */
    *(uint8_t *)(0x101db7f10 + 0xb) = 0x28;  /* 0x100d6f8a8 */
    *(uint8_t *)(0x101db7f10 + 0xc) = 0x49;  /* 0x100d6f8b8 */
    *(uint8_t *)(0x101db7f10 + 0xd) = 0x6d;  /* 0x100d6f8c8 */
    *(uint8_t *)(0x101db7f10 + 0xe) = 0x54;  /* 0x100d6f8e0 */
    *(uint8_t *)(0x101db7f10 + 0xf) = 0x65;  /* 0x100d6f8f0 */
    *(uint8_t *)(0x101db7f10 + 0x10) = 0x78;  /* 0x100d6f8fc */
    *(uint8_t *)(0x101db7f10 + 0x11) = 0xffffff74;  /* 0x100d6f908 */
    *(uint8_t *)(0x101db7f10 + 0x12) = 0x75;  /* 0x100d6f914 */
    /* 0x100d6f924: bfxil w11, w8, #0, #6 */
    *(uint8_t *)(0x101db7f10 + 0x13) = 0x80;  /* 0x100d6f92c */
    *(uint8_t *)(0x101db7f10 + 0x14) = 0x65;  /* 0x100d6f948 */
    *(uint8_t *)(0x101db7f10 + 0x15) = 0x49;  /* 0x100d6f954 */
    /* 0x100d6f964: bfxil w8, w13, #0, #4 */
    *(uint8_t *)(0x101db7f10 + 0x16) = 0x43;  /* 0x100d6f970 */
    *(uint8_t *)(0x101db7f10 + 0x17) = 0xae;  /* 0x100d6f990 */
    *(uint8_t *)(0x101db7f10 + 0x18) = 0x30;  /* 0x100d6f9a0 */
    *(uint8_t *)(0x101db7f10 + 0x19) = 0x37;  /* 0x100d6f9bc */
    *(uint8_t *)(0x101db7f10 + 0x1a) = 0x20;  /* 0x100d6f9cc */
    *(uint8_t *)(0x101db7f10 + 0x1b) = 0x26;  /* 0x100d6f9dc */
    *(uint8_t *)(0x101db7f10 + 0x1c) = 0x26;  /* 0x100d6f9e8 */
    *(uint8_t *)(0x101db7f10 + 0x1d) = 0x2a;  /* 0x100d6fa00 */
    *(uint8_t *)(0x101db7f10 + 0x1e) = 0x22;  /* 0x100d6fa18 */
    *(uint8_t *)(0x101db7f10 + 0x1f) = 0x4d;  /* 0x100d6fa30 */
    *(uint8_t *)(0x101db7f10 + 0x20) = 0x6d;  /* 0x100d6fa40 */
    *(uint8_t *)(0x101db7f10 + 0x21) = 0x7e;  /* 0x100d6fa58 */
    *(uint8_t *)(0x101db7f10 + 0x22) = 0x72;  /* 0x100d6fa64 */
    *(uint8_t *)(0x101db7f10 + 0x23) = 0x61;  /* 0x100d6fa74 */
    *(uint8_t *)(0x101db7f10 + 0x24) = 0x77;  /* 0x100d6fa90 */
    *(uint8_t *)(0x101db7f10 + 0x25) = 0x47;  /* 0x100d6faa4 */
    *(uint8_t *)(0x101db7f10 + 0x26) = 0x6d;  /* 0x100d6fab4 */
    *(uint8_t *)(0x101db7f10 + 0x27) = 0x9b;  /* 0x100d6fad4 */
    *(uint8_t *)(0x101db7f10 + 0x28) = 0x20;  /* 0x100d6fae4 */
    *(uint8_t *)(0x101db7f10 + 0x29) = 0x69;  /* 0x100d6faf0 */
    *(uint8_t *)(0x101db7f10 + 0x2a) = 0x73;  /* 0x100d6fb00 */
    *(uint8_t *)(0x101db7f10 + 0x2b) = 0x7d;  /* 0x100d6fb14 */
    *(uint8_t *)(0x101db7f10 + 0x2c) = 0x72;  /* 0x100d6fb30 */
    *(uint8_t *)(0x101db7f10 + 0x2d) = 0x65;  /* 0x100d6fb40 */
    *(uint8_t *)(0x101db7f10 + 0x2e) = 0x66;  /* 0x100d6fb60 */
    *(uint8_t *)(0x101db7f10 + 0x2f) = 0x65;  /* 0x100d6fb70 */
    *(uint8_t *)(0x101db7f10 + 0x30) = 0x72;  /* 0x100d6fb7c */
    *(uint8_t *)(0x101db7f10 + 0x31) = 0x7f;  /* 0x100d6fb94 */
    *(uint8_t *)(0x101db7f10 + 0x32) = 0x69;  /* 0x100d6fba0 */
    *(uint8_t *)(0x101db7f10 + 0x33) = 0x6e;  /* 0x100d6fbb0 */
    *(uint8_t *)(0x101db7f10 + 0x34) = 0xa6;  /* 0x100d6fbcc */
    *(uint8_t *)(0x101db7f10 + 0x35) = 0x20;  /* 0x100d6fbdc */
    *(uint8_t *)(0x101db7f10 + 0x36) = 0x11111174;  /* 0x100d6fbe8 */
    *(uint8_t *)(0x101db7f10 + 0x37) = 0x6f;  /* 0x100d6fbf8 */
    *(uint8_t *)(0x101db7f10 + 0x38) = 0xc3;  /* 0x100d6fc14 */
    *(uint8_t *)(0x101db7f10 + 0x39) = 0x49;  /* 0x100d6fc24 */
    *(uint8_t *)(0x101db7f10 + 0x3a) = 0x92;  /* 0x100d6fc44 */
    *(uint8_t *)(0x101db7f10 + 0x3b) = 0x54;  /* 0x100d6fc54 */
    *(uint8_t *)(0x101db7f10 + 0x3c) = 0x65;  /* 0x100d6fc70 */
    *(uint8_t *)(0x101db7f10 + 0x3d) = 0x46;  /* 0x100d6fc88 */
    *(uint8_t *)(0x101db7f10 + 0x3e) = 0x74;  /* 0x100d6fca4 */
    *(uint8_t *)(0x101db7f10 + 0x3f) = 0x75;  /* 0x100d6fcc4 */
    *(uint8_t *)(0x101db7f10 + 0x40) = 0x76;  /* 0x100d6fcdc */
    *(uint8_t *)(0x101db7f10 + 0x41) = 0x65;  /* 0x100d6fcec */
    *(uint8_t *)(0x101db7f10 + 0x42) = 0xffffffffffffffc7;  /* 0x100d6fd00 */
    *(uint8_t *)(0x101db7f10 + 0x43) = 0x61;  /* 0x100d6fd14 */
    *(uint8_t *)(0x101db7f10 + 0x44) = 0x74;  /* 0x100d6fd24 */
    *(uint8_t *)(0x101db7f10 + 0x45) = 0x9e;  /* 0x100d6fd44 */
    *(uint8_t *)(0x101db7f10 + 0x46) = 0xdf;  /* 0x100d6fd68 */
    *(uint8_t *)(0x101db7f10 + 0x47) = 0x8b;  /* 0x100d6fd88 */
    *(uint8_t *)(0x101db7f10 + 0x48) = 0x68;  /* 0x100d6fd94 */
    *(uint8_t *)(0x101db7f10 + 0x49) = 0x61;  /* 0x100d6fda0 */
    *(uint8_t *)(0x101db7f10 + 0x4a) = 0xffffff74;  /* 0x100d6fdac */
    *(uint8_t *)(0x101db7f10 + 0x4b) = 0x20;  /* 0x100d6fdc0 */
    *(uint8_t *)(0x101db7f10 + 0x4c) = 0x77;  /* 0x100d6fdd8 */
    *(uint8_t *)(0x101db7f10 + 0x4d) = 0x73;  /* 0x100d6fdec */
    *(uint8_t *)(0x101db7f10 + 0x4e) = 0x73;  /* 0x100d6fdfc */
    *(uint8_t *)(0x101db7f10 + 0x4f) = 0x9d;  /* 0x100d6fe1c */
    *(uint8_t *)(0x101db7f10 + 0x50) = 0x27;  /* 0x100d6fe30 */
    *(uint8_t *)(0x101db7f10 + 0x51) = 0x74;  /* 0x100d6fe4c */
    *(uint8_t *)(0x101db7f10 + 0x52) = 0x20;  /* 0x100d6fe58 */
    *(uint8_t *)(0x101db7f10 + 0x53) = 0xfffffffffffffff7;  /* 0x100d6fe6c */
    *(uint8_t *)(0x101db7f10 + 0x54) = 0xffffff70;  /* 0x100d6fe78 */
    *(uint8_t *)(0x101db7f10 + 0x55) = 0x6f;  /* 0x100d6fe8c */
    *(uint8_t *)(0x101db7f10 + 0x56) = 0x6f;  /* 0x100d6fea0 */
    *(uint8_t *)(0x101db7f10 + 0x57) = 0x61;  /* 0x100d6feb0 */
    *(uint8_t *)(0x101db7f10 + 0x58) = 0x64;  /* 0x100d6fec0 */
    *(uint8_t *)(0x101db7f10 + 0x59) = 0x65;  /* 0x100d6fedc */
    *(uint8_t *)(0x101db7f10 + 0x5a) = 0x64;  /* 0x100d6feec */
    *(uint8_t *)(0x101db7f10 + 0x5b) = 0x23;  /* 0x100d6ff04 */
    *(uint8_t *)(0x101db7f10 + 0x5c) = 0x75;  /* 0x100d6ff18 */
    *(uint8_t *)(0x101db7f10 + 0x5d) = 0x6f;  /* 0x100d6ff20 */
    *(uint8_t *)(0x101db7f10 + 0x5e) = 0xe7;  /* 0x100d6ff40 */
    *(uint8_t *)(0x101db7f10 + 0x5f) = 0x6f;  /* 0x100d6ff58 */
    *(uint8_t *)(0x101db7f10 + 0x60) = 0x72;  /* 0x100d6ff74 */
    *(uint8_t *)(0x101db7f10 + 0x61) = 0x66666661;  /* 0x100d6ff80 */
    *(uint8_t *)(0x101db7f10 + 0x62) = 0xffffff70;  /* 0x100d6ff8c */
    *(uint8_t *)(0x101db7f10 + 0x63) = 0x68;  /* 0x100d6ff98 */
    *(uint8_t *)(0x101db7f10 + 0x64) = 0x69;  /* 0x100d6ffa4 */
    *(uint8_t *)(0x101db7f10 + 0x65) = 0x63;  /* 0x100d6ffc8 */
    *(uint8_t *)(0x101db7f10 + 0x66) = 0x73;  /* 0x100d6ffd8 */
    *(uint8_t *)(0x101db7f10 + 0x67) = 0x20;  /* 0x100d6ffe4 */
    *(uint8_t *)(0x101db7f10 + 0x68) = 0x73;  /* 0x100d6fff4 */
    *(uint8_t *)(0x101db7f10 + 0x69) = 0x86;  /* 0x100d70014 */
    *(uint8_t *)(0x101db7f10 + 0x6a) = 0x73;  /* 0x100d70030 */
    *(uint8_t *)(0x101db7f10 + 0x6b) = 0x56;  /* 0x100d70050 */
    *(uint8_t *)(0x101db7f10 + 0x6c) = 0x65;  /* 0x100d70068 */
    *(uint8_t *)(0x101db7f10 + 0x6d) = 0x6d;  /* 0x100d70080 */
    *(uint8_t *)(0x101db7f10 + 0x6e) = 0x2e;  /* 0x100d70090 */
    *(uint8_t *)(0x101db7f10 + 0x6f) = 0x20;  /* 0x100d700a4 */
    *(uint8_t *)(0x101db7f10 + 0x70) = 0x6f;  /* 0x100d700bc */
    *(uint8_t *)(0x101db7f10 + 0x71) = 0x61;  /* 0x100d700c8 */
    *(uint8_t *)(0x101db7f10 + 0x72) = 0x6f;  /* 0x100d700dc */
    *(uint8_t *)(0x101db7f10 + 0x73) = 0x6b;  /* 0x100d700ec */
    *(uint8_t *)(0x101db7f10 + 0x74) = 0xffffff65;  /* 0x100d700f8 */
    *(uint8_t *)(0x101db7f10 + 0x75) = 0x6e;  /* 0x100d70104 */
    *(uint8_t *)(0x101db7f10 + 0x76) = 0xe5;  /* 0x100d7011c */
    *(uint8_t *)(0x101db7f10 + 0x77) = 0xffffff20;  /* 0x100d70128 */
    *(uint8_t *)(0x101db7f10 + 0x78) = 0x6d;  /* 0x100d70140 */
    *(uint8_t *)(0x101db7f10 + 0x79) = 0x8a;  /* 0x100d70158 */
    *(uint8_t *)(0x101db7f10 + 0x7a) = 0x8c;  /* 0x100d70174 */
    *(uint8_t *)(0x101db7f10 + 0x7b) = 0x74;  /* 0x100d70184 */
    /* 0x100d70190: bfxil w13, w8, #0, #2 */
    *(uint8_t *)(0x101db7f10 + 0x7c) = 0xdc;  /* 0x100d70194 */
    *(uint8_t *)(0x101db7f10 + 0x7d) = 0x63;  /* 0x100d701a8 */
    *(uint8_t *)(0x101db7f10 + 0x7e) = 0x61;  /* 0x100d701b8 */
    *(uint8_t *)(0x101db7f10 + 0x7f) = 0x5c;  /* 0x100d701d4 */
    *(uint8_t *)(0x101db7f10 + 0x80) = 0x7d;  /* 0x100d701ec */
    *(uint8_t *)(0x101db7f10 + 0x81) = 0x20;  /* 0x100d701fc */
    *(uint8_t *)(0x101db7f10 + 0x82) = 0x49;  /* 0x100d7020c */
    *(uint8_t *)(0x101db7f10 + 0x83) = 0x6d;  /* 0x100d7021c */
    *(uint8_t *)(0x101db7f10 + 0x84) = 0x54;  /* 0x100d70228 */
    *(uint8_t *)(0x101db7f10 + 0x85) = 0x75;  /* 0x100d7023c */
    *(uint8_t *)(0x101db7f10 + 0x86) = 0x78;  /* 0x100d7024c */
    *(uint8_t *)(0x101db7f10 + 0x87) = 0x74;  /* 0x100d70264 */
    *(uint8_t *)(0x101db7f10 + 0x88) = 0x75;  /* 0x100d70274 */
    *(uint8_t *)(0x101db7f10 + 0x89) = 0x72;  /* 0x100d70284 */
    *(uint8_t *)(0x101db7f10 + 0x8a) = 0x65;  /* 0x100d70294 */
    *(uint8_t *)(0x101db7f10 + 0x8b) = 0x56;  /* 0x100d702ac */
    *(uint8_t *)(0x101db7f10 + 0x8c) = 0x61;  /* 0x100d702c8 */
    *(uint8_t *)(0x101db7f10 + 0x8d) = 0x74;  /* 0x100d702d4 */
    *(uint8_t *)(0x101db7f10 + 0x8e) = 0x61;  /* 0x100d702e0 */
    *(uint8_t *)(0x101db7f10 + 0x8f) = 0xc5;  /* 0x100d70300 */
    *(uint8_t *)(0x101db7f10 + 0x90) = 0x3a;  /* 0x100d70318 */
    *(uint8_t *)(0x101db7f10 + 0x91) = 0xffffffffffffffdf;  /* 0x100d7032c */
    *(uint8_t *)(0x101db7f10 + 0x92) = 0x65;  /* 0x100d7033c */
    *(uint8_t *)(0x101db7f10 + 0x93) = 0xffffff74;  /* 0x100d70348 */
    *(uint8_t *)(0x101db7f10 + 0x94) = 0x55;  /* 0x100d7035c */
    *(uint8_t *)(0x101db7f10 + 0x95) = 0x12;  /* 0x100d70374 */
    /* 0x100d70380: bfxil w3, w2, #0, #5 */
    *(uint8_t *)(0x101db7f10 + 0x96) = 0x98;  /* 0x100d70384 */
    *(uint8_t *)(0x101db7f10 + 0x97) = 0x49;  /* 0x100d70390 */
    *(uint8_t *)(0x101db7f10 + 0x98) = 0x44;  /* 0x100d703a0 */
    *(uint8_t *)(0x101db7f10 + 0x99) = 0x28;  /* 0x100d703ac */
    *(uint8_t *)(0x101db7f10 + 0x9a) = 0x29;  /* 0x100d703c4 */
    *(uint8_t *)(0x101db7f10 + 0x9b) = 0x20;  /* 0x100d703d4 */
    *(uint8_t *)(0x101db7f10 + 0x9c) = 0x61;  /* 0x100d703e0 */
    *(uint8_t *)(0x101db7f10 + 0x9d) = 0x66;  /* 0x100d703f8 */
    *(uint8_t *)(0x101db7f10 + 0x9e) = 0x74;  /* 0x100d70404 */
    *(uint8_t *)(0x101db7f10 + 0x9f) = 0x65;  /* 0x100d70420 */
    *(uint8_t *)(0x101db7f10 + 0xa0) = 0x7e;  /* 0x100d70434 */
    *(uint8_t *)(0x101db7f10 + 0xa1) = 0x74;  /* 0x100d70448 */
    *(uint8_t *)(0x101db7f10 + 0xa2) = 0x68;  /* 0x100d7045c */
    *(uint8_t *)(0x101db7f10 + 0xa3) = 0x7b;  /* 0x100d70470 */
    *(uint8_t *)(0x101db7f10 + 0xa4) = 0x6e;  /* 0x100d7047c */
    *(uint8_t *)(0x101db7f10 + 0xa5) = 0x64;  /* 0x100d70498 */
    *(uint8_t *)(0x101db7f10 + 0xa6) = 0x6c;  /* 0x100d704a4 */
    *(uint8_t *)(0x101db7f10 + 0xa7) = 0x69;  /* 0x100d704b4 */
    *(uint8_t *)(0x101db7f10 + 0xa8) = 0x6e;  /* 0x100d704c4 */
    *(uint8_t *)(0x101db7f10 + 0xa9) = 0x67;  /* 0x100d704d8 */
    *(uint8_t *)(0x101db7f10 + 0xaa) = 0x20;  /* 0x100d704e8 */
    *(uint8_t *)(0x101db7f10 + 0xab) = 0x49;  /* 0x100d704f8 */
    *(uint8_t *)(0x101db7f10 + 0xac) = 0x6d;  /* 0x100d70518 */
    *(uint8_t *)(0x101db7f10 + 0xad) = 0x54;  /* 0x100d7052c */
    *(uint8_t *)(0x101db7f10 + 0xae) = 0x65;  /* 0x100d70540 */
    *(uint8_t *)(0x101db7f10 + 0xaf) = 0x78;  /* 0x100d70550 */
    *(uint8_t *)(0x101db7f10 + 0xb0) = 0x74;  /* 0x100d70568 */
    *(uint8_t *)(0x101db7f10 + 0xb1) = 0xffffff75;  /* 0x100d70574 */
    *(uint8_t *)(0x101db7f10 + 0xb2) = 0x72;  /* 0x100d70580 */
    /* 0x100d70590: bfxil w13, w11, #0, #4 */
    *(uint8_t *)(0x101db7f10 + 0xb3) = 0x6c;  /* 0x100d7059c */
    *(uint8_t *)(0x101db7f10 + 0xb4) = 0x53;  /* 0x100d705ac */
    *(uint8_t *)(0x101db7f10 + 0xb5) = 0x74;  /* 0x100d705b8 */
    *(uint8_t *)(0x101db7f10 + 0xb6) = 0xaaaaaa61;  /* 0x100d705c4 */
    *(uint8_t *)(0x101db7f10 + 0xb7) = 0x7d;  /* 0x100d705dc */
    *(uint8_t *)(0x101db7f10 + 0xb8) = 0xffffff75;  /* 0x100d705e8 */
    *(uint8_t *)(0x101db7f10 + 0xb9) = 0x77;  /* 0x100d70600 */
    *(uint8_t *)(0x101db7f10 + 0xba) = 0xffffff5f;  /* 0x100d7060c */
    *(uint8_t *)(0x101db7f10 + 0xbb) = 0x57;  /* 0x100d7061c */
    *(uint8_t *)(0x101db7f10 + 0xbc) = 0xbe;  /* 0x100d70634 */
    *(uint8_t *)(0x101db7f10 + 0xbd) = 0x6e;  /* 0x100d70644 */
    *(uint8_t *)(0x101db7f10 + 0xbe) = 0x76;  /* 0x100d70658 */
    *(uint8_t *)(0x101db7f10 + 0xbf) = 0x63;  /* 0x100d70670 */
    *(uint8_t *)(0x101db7f10 + 0xc0) = 0x72;  /* 0x100d7067c */
    *(uint8_t *)(0x101db7f10 + 0xc1) = 0x9a;  /* 0x100d7069c */
    *(uint8_t *)(0x101db7f10 + 0xc2) = 0x61;  /* 0x100d706b0 */
    *(uint8_t *)(0x101db7f10 + 0xc3) = 0x7c;  /* 0x100d706c4 */
    *(uint8_t *)(0x101db7f10 + 0xc4) = 0xffffffda;  /* 0x100d706e0 */
    *(uint8_t *)(0x101db7f10 + 0xc5) = 0x20;  /* 0x100d706f8 */
    *(uint8_t *)(0x101db7f10 + 0xc6) = 0xdddddd72;  /* 0x100d70718 */
    *(uint8_t *)(0x101db7f10 + 0xc7) = 0x77;  /* 0x100d7072c */
    *(uint8_t *)(0x101db7f10 + 0xc8) = 0x71;  /* 0x100d7073c */
    *(uint8_t *)(0x101db7f10 + 0xc9) = 0x75;  /* 0x100d70748 */
    *(uint8_t *)(0x101db7f10 + 0xca) = 0x65;  /* 0x100d70758 */
    *(uint8_t *)(0x101db7f10 + 0xcb) = 0x73;  /* 0x100d70770 */
    *(uint8_t *)(0x101db7f10 + 0xcc) = 0x74;  /* 0x100d70794 */
    *(uint8_t *)(0x101db7f10 + 0xcd) = 0x21;  /* 0x100d707a8 */
    *(uint8_t *)(0x101db7f10 + 0xce) = 0xdb;  /* 0x100d707c0 */
    *(uint8_t *)(0x101db7f10 + 0xcf) = 0x0;  /* 0x100d707cc */
    *(uint8_t *)(0x101db7e36) = 0x99999969;  /* 0x100d707e8 */
    *(uint8_t *)(0x101db7e36 + 0x1) = 0x7d;  /* 0x100d707fc */
    *(uint8_t *)(0x101db7e36 + 0x2) = 0x67;  /* 0x100d7080c */
    *(uint8_t *)(0x101db7e36 + 0x3) = 0x75;  /* 0x100d7081c */
    *(uint8_t *)(0x101db7e36 + 0x4) = 0x69;  /* 0x100d70830 */
    *(uint8_t *)(0x101db7e36 + 0x5) = 0xd1;  /* 0x100d70854 */
    *(uint8_t *)(0x101db7e36 + 0x6) = 0xffffff68;  /* 0x100d70860 */
    *(uint8_t *)(0x101db7e36 + 0x7) = 0x0;  /* 0x100d70874 */
    *(uint8_t *)(0x101db7e25) = 0x39;  /* 0x100d70898 */
    *(uint8_t *)(0x101db7e25 + 0x1) = 0x65;  /* 0x100d708a8 */
    *(uint8_t *)(0x101db7e25 + 0x2) = 0x74;  /* 0x100d708c4 */
    *(uint8_t *)(0x101db7e25 + 0x3) = 0x54;  /* 0x100d708d0 */
    *(uint8_t *)(0x101db7e25 + 0x4) = 0x65;  /* 0x100d708dc */
    *(uint8_t *)(0x101db7e25 + 0x5) = 0x78;  /* 0x100d708f0 */
    *(uint8_t *)(0x101db7e25 + 0x6) = 0x6b;  /* 0x100d70910 */
    *(uint8_t *)(0x101db7e25 + 0x7) = 0xbb;  /* 0x100d70924 */
    *(uint8_t *)(0x101db7e25 + 0x8) = 0x0;  /* 0x100d70940 */
    *(uint64_t *)(0x1020817a4) = 0x1;  /* 0x100d70948 */
    /* decoy store removed: slot never read */
    uint64_t t_964 = (uint64_t)_objc_retain(0xd1);  /* 0x100d70964 */
    uint64_t t_96c = (uint64_t)_objc_retain(0xe8);  /* 0x100d7096c */
    uint64_t t_970 = sub_100d872e4(t_96c, 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70970 */
    uint64_t t_974 = sub_100da2960(t_970, 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70974 */
    _objc_retain(0x12);  /* 0x100d70984 */
    /* 0x100d7098c: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d70990: fcvtzs v0.2s, v0.2s */
    /* 0x100d70994: fmov w8, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d709a4: ccmp w8, #1, #8, ge */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0xc1fffb30) < (*(uint32_t *)(0x71 + 0x28)))) goto L_100d7118c;  /* 0x100d709bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)))) goto L_100d7118c;  /* 0x100d709dc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x71 + 0x40)) == (*(uint32_t *)(0x71 + 0x28)))) goto L_100d70a74;  /* 0x100d70a00 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(*(uint64_t *)(0x71 + 0x40))) == (*(uint32_t *)(0x71 + 0x28)))) goto L_100d70a74;  /* 0x100d70a28 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x21)) + 0x4)) == (*(uint32_t *)(0x71 + 0x28)))) goto L_100d70a54;  /* 0x100d70a4c */
    uint64_t t_a50 = sub_100d71358(*(uint64_t *)(0x21), 0xab, 0x5e, 0xd, 0x54, 0x2e);  /* 0x100d70a50 */
    /* decoy store removed: slot never read */
    v8_a68 = ax_dispatch(0x101db9fb0, ((*(uint32_t *)(0x71 + 0x28) + 0x21) == (*(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21) ? 1 : 0));  /* 0x100d70a68 */
    ax_indirect_jump(v8_a68);  /* runtime-computed target */  /* 0x100d70a70 */
    return 0;  /* 0x100d70a70 */
    r_a88 = objc_msgSend(0x12, *(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21);  /* 0x100d70a88 */
    uint64_t t_a90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a88);  /* 0x100d70a90 */
    r_aac = objc_msgSend(0x12, (uint64_t)(((uint64_t)ax_frame) + 0xc1fffb30) - 0x40);  /* 0x100d70aac */
    uint64_t t_ab4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_aac);  /* 0x100d70ab4 */
    r_acc = ax_msg(t_a90, "objectForKeyedSubscript:", 1, t_ab4);  /* 0x100d70acc */
    uint64_t t_ad4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_acc);  /* 0x100d70ad4 */
    _objc_release(t_ab4);  /* 0x100d70ae0 */
    _objc_release(t_a90);  /* 0x100d70ae8 */
    /* decoy store removed: slot never read */
    if ((t_ad4 == (*(uint32_t *)(0x71 + 0x28)))) {
        goto L_100d70bf0;  /* 0x100d70b18 */
    }
    /* decoy store removed: slot never read */
    r_b2c = objc_msgSend(0x12, (uint64_t)(((uint64_t)ax_frame) + 0xc1fffb30) - 0x40);  /* 0x100d70b2c */
    uint64_t t_b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b2c);  /* 0x100d70b34 */
    r_b4c = objc_msgSend(0xd1, t_ad4);  /* 0x100d70b4c */
    uint64_t t_b54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b4c);  /* 0x100d70b54 */
    r_b74 = ax_msg(0x12, "UG1xcplLTs:device:", 2, t_b34, t_b54);  /* 0x100d70b74 */
    uint64_t t_b7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b74);  /* 0x100d70b7c */
    /* decoy store removed: slot never read */
    _objc_release(t_b54);  /* 0x100d70b88 */
    _objc_release(t_b34);  /* 0x100d70b90 */
    r_b9c = objc_msgSend(0x12, *(int32_t *)(*(uint64_t *)(0x71 + 0x40)) + 0x21);  /* 0x100d70b9c */
    uint64_t t_ba4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b9c);  /* 0x100d70ba4 */
    r_bb8 = objc_msgSend(0x12, (uint64_t)(((uint64_t)ax_frame) + 0xc1fffb30) - 0x40);  /* 0x100d70bb8 */
    uint64_t t_bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bb8);  /* 0x100d70bc0 */
    r_bdc = ax_msg(t_ba4, "setObject:forKeyedSubscript:", 2, t_b7c, t_bc0);  /* 0x100d70bdc */
    _objc_release(t_bc0);  /* 0x100d70be4 */
    _objc_release(t_ba4);  /* 0x100d70bec */
L_100d70bf0:;
    r_bfc = objc_msgSend(0xd1, t_ad4);  /* 0x100d70bfc */
    uint64_t t_c04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bfc);  /* 0x100d70c04 */
    r_c28 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffb68), t_ba4);  /* 0x100d70c28 */
    uint64_t t_c30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c28);  /* 0x100d70c30 */
    /* decoy store removed: slot never read */
    _objc_release(t_c04);  /* 0x100d70c3c */
    r_c48 = objc_msgSend(0xd1, t_ad4);  /* 0x100d70c48 */
    uint64_t t_c50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c48);  /* 0x100d70c50 */
    r_c6c = objc_msgSend(0x12, t_ba4);  /* 0x100d70c6c */
    uint64_t t_c74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c6c);  /* 0x100d70c74 */
    /* decoy store removed: slot never read */
    _objc_release(t_c50);  /* 0x100d70c84 */
    uint64_t t_c98 = sub_100d7184c(0x71, t_b54, t_b7c, t_c50, *(uint32_t *)(0x71 + 0x28), 0x2e);  /* 0x100d70c98 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(0x71 + 0x10)) == (*(uint32_t *)(0x71 + 0x28)))) goto L_100d710b4;  /* 0x100d70cc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d70ce8: ucvtf v10.2s, v0.2s */
    /* decoy store removed: slot never read */
L_100d70cf8:;
    r_d04 = ax_msg(t_c30, "buffer", 1, t_b7c);  /* 0x100d70d04 */
    uint64_t t_d0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d04);  /* 0x100d70d0c */
    _objc_retainAutorelease(t_d0c, ax_selector("buffer"), t_b7c);  /* 0x100d70d14 */
    ax_msg(0, "contents", 1, t_b7c);  /* 0x100d70d1c */
    uint64_t t_d34 = (uint64_t)_memcpy(0 + (*(uint32_t *)(0x71 + 0x28)), *(uint64_t *)(t_c50 + 0x28), (*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d34 */
    _objc_release(t_d0c);  /* 0x100d70d3c */
    r_d44 = objc_msgSend(t_c74, *(uint64_t *)(t_c50 + 0x28));  /* 0x100d70d44 */
    uint64_t t_d4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d44);  /* 0x100d70d4c */
    _objc_retainAutorelease(t_d4c, *(uint64_t *)(t_c50 + 0x28), (*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d54 */
    ax_msg(0, "contents", 1, (*(int32_t *)(t_c50 + 0x20)) + (*(int32_t *)(t_c50 + 0x20)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d5c */
    uint64_t t_d74 = (uint64_t)_memcpy(0 + 0, *(uint64_t *)(t_c50 + 0x18), (*(int32_t *)(t_c50 + 0x10)) << (*(uint32_t *)(0x71 + 0x28)));  /* 0x100d70d74 */
    _objc_release(t_d4c);  /* 0x100d70d7c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t_c50)) > (*(uint32_t *)(0x71 + 0x28)))) goto L_100d70da0;  /* 0x100d70d9c */
    goto L_100d71020;  /* 0x100d70d9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v9_ddc = (*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) >> (*(uint32_t *)(0x71 + 0x28));  /* 0x100d70ddc */
    /* decoy store removed: slot never read */
    v10_de8 = (*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) >> (*(uint32_t *)(0x71 + 0x28));  /* 0x100d70de8 */
    ax_indirect_jump(*(uint64_t *)((0x101dba000) + (v10_de8 & (*(uint32_t *)(0x71 + 0x28)))));  /* runtime-computed target */  /* 0x100d70df8 */
    return 0;  /* 0x100d70df8 */
    v9_e00 = ((*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70e00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba020, v9_e00));  /* table 101dba020, 64 entries */  /* 0x100d70e14 */
    return 0;  /* 0x100d70e14 */
    uint64_t t_e28 = sub_100d7184c(0x71, t_b54, t_b7c, t_c50, *(uint32_t *)(0x71 + 0x28), 0x2e);  /* 0x100d70e28 */
    goto L_100d71064;  /* 0x100d70e2c */
L_100d70e30:;
    v9_e34 = ((*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) == (*(uint32_t *)(0x71 + 0x28)) ? 1 : 0);  /* 0x100d70e34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba010, v9_e34));  /* table 101dba010, 64 entries */  /* 0x100d70e48 */
    return 0;  /* 0x100d70e48 */
    /* indirect call through *(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30) */  /* 0x100d70e54 */
    goto L_100d71064;  /* 0x100d70e58 */
L_100d70e5c:;
    /* 0x100d70e60: fsub v0.2s, v0.2s, v8.2s */
    /* 0x100d70e64: fmul v0.2s, v9.2s, v0.2s */
    /* 0x100d70e68: fcmlt v2.2s, v0.2s, #0.0 */
    /* 0x100d70e70: fsub v1.2s, v1.2s, v8.2s */
    /* 0x100d70e74: fmul v1.2s, v9.2s, v1.2s */
    /* 0x100d70e78: fcmgt v2.2s, v1.2s, v10.2s */
    /* 0x100d70e7c: bit v1.8b, v10.8b, v2.8b */
    /* 0x100d70e80: fcmge v2.2s, v0.2s, v1.2s */
    /* 0x100d70e8c: fmov w9, s2 */
    v9_e94 = (ax_dispatch(0x101dba010, v9_e34)) & (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) & (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70e94 */
    /* decoy store removed: slot never read */
    v8_ea0 = (ax_dispatch(0x101dba010, v9_e34)) & (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) & (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70ea0 */
    ax_indirect_jump(ax_dispatch(0x101dba030, v8_ea0));  /* table 101dba030, 64 entries */  /* 0x100d70eac */
    return 0;  /* 0x100d70eac */
    v8_eb8 = ((*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x28)) == (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) ? 1 : 0);  /* 0x100d70eb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba040, v8_eb8));  /* table 101dba040, 64 entries */  /* 0x100d70ecc */
    return 0;  /* 0x100d70ecc */
    /* 0x100d70ed0: fcvtl v2.2d, v0.2s */
    /* 0x100d70ed4: fcvtzu v2.2d, v2.2d */
    /* 0x100d70ed8: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100d70edc: fcvtl v0.2d, v0.2s */
    /* 0x100d70ee0: fcvtzu v0.2d, v0.2d */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffb30) = *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)));  /* 0x100d70ee8 */
    /* decoy store removed: slot never read */
    ax_msg(t_b54, "setScissorRect:", 1, ((uint64_t)ax_frame) + 0xc1fffb30);  /* 0x100d70ef4 */
    v9_efc = (*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x10)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70efc */
    v10_f00 = (0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70f00 */
    v8_f08 = ((*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x10)) == (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) ? v10_f00 : v9_efc);  /* 0x100d70f08 */
    v8_f10 = ((*(uint64_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x10)) != (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) ? 1 : 0);  /* 0x100d70f10 */
    v8_f18 = ((*(uint64_t *)(v8_f08)) != (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) ? 0 : v8_f10);  /* 0x100d70f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba050, v8_f18));  /* table 101dba050, 64 entries */  /* 0x100d70f2c */
    return 0;  /* 0x100d70f2c */
    /* decoy store removed: slot never read */
    v8_f40 = ax_dispatch(0x101dba060, ((*(uint64_t *)(v8_f08)) == (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) ? 1 : 0));  /* 0x100d70f40 */
    ax_indirect_jump(v8_f40);  /* runtime-computed target */  /* 0x100d70f4c */
    return 0;  /* 0x100d70f4c */
    ax_msg(t_b54, "setFragmentTexture:atIndex:", 2, *(uint64_t *)(v8_f08), *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70f5c */
    /* 0x100d70f68: umull x8, w8, w9 */
    v2_f84 = ((*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x20)) - 0x55bd256082ad0000) + ((*(uint32_t *)(0x71 + 0x28)) + 0x55bd256082ad0000);  /* 0x100d70f84 */
    r_f94 = ax_msg(t_b54, "setVertexBufferOffset:atIndex:", 2, v2_f84, *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70f94 */
    r_fa0 = ax_msg(t_c74, "setVertexBufferOffset:atIndex:", 2, v2_f84, *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d70fa0 */
    uint64_t t_fa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa0);  /* 0x100d70fa8 */
    v6_fd0 = (*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x24) + 0x9ecdad7a5e1d0000) + 0x61325285a1e30000;  /* 0x100d70fd0 */
    r_fe8 = ax_msg(t_fa8, "drawIndexedPrimitives:indexCount:indexType:indexBuffer:indexBufferOffset:", 5, *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))), *(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x28), *(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))), t_fa8, v6_fd0);  /* 0x100d70fe8 */
    _objc_release(t_fa8);  /* 0x100d70ff0 */
    t1 = ((*(uint32_t *)(0x71 + 0x28)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) < (*(int32_t *)(t_c50)) ? 1 : 0);  /* 0x100d71000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dba070, t1));  /* table 101dba070, 64 entries */  /* 0x100d7101c */
    return 0;  /* 0x100d7101c */
    t2 = ((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) == (*(int64_t *)(0x71 + 0x8)) + (*(int32_t *)(0x71 + 0x10)) ? 1 : 0);  /* 0x100d71034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db9ff0, t2));  /* table 101db9ff0, 64 entries */  /* 0x100d71048 */
    return 0;  /* 0x100d71048 */
    /* 0x100d71050: smaddl x20, w9, w10, x20 */
    /* decoy store removed: slot never read */
    goto L_100d70cf8;  /* 0x100d71060 */
L_100d71064:;
    t3 = (*(uint32_t *)(0x71 + 0x28)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d71064 */
    /* decoy store removed: slot never read */
    if ((t3 < (*(int32_t *)(t_c50)))) goto L_100d71088;  /* 0x100d71084 */
    goto L_100d71020;  /* 0x100d71084 */
    t4 = (*(uint64_t *)((t3 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) >> (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d71094 */
    /* decoy store removed: slot never read */
    t5 = (*(uint64_t *)((t3 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x30)) >> (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))));  /* 0x100d710a0 */
    t6 = *(uint64_t *)((0x101dba000) + (t5 & (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))))));  /* 0x100d710a8 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d710b0 */
    return 0;  /* 0x100d710b0 */
    _objc_retain(t3);  /* 0x100d710c0 */
    /* 0x100d710dc: pacda x10, x9 */
    *(uint64_t *)(t_c50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100d710e0 */
    *(uint64_t *)(t_c50 + 0x8) = 0xc2000000;  /* 0x100d710ec */
    *(uint64_t *)(t_c50 + 0x10) = 0x1c2d71000;  /* 0x100d71104 */
    *(uint64_t *)(t_c50 + 0x18) = 0x1c3932000;  /* 0x100d71104 */
    t7 = (uint64_t)_objc_retain((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))));  /* 0x100d71114 */
    _objc_retain(((uint64_t)ax_frame) + 0xc1fffc80);  /* 0x100d71124 */
    t8 = (uint64_t)_objc_retain(t3);  /* 0x100d71138 */
    t9 = objc_msgSend(*(uint32_t *)(0x71 + 0x28), *(uint32_t *)(0x71 + 0x28));  /* 0x100d7114c */
    _objc_release(*(uint64_t *)(t_c50 + 0x30));  /* 0x100d71154 */
    _objc_release(*(uint64_t *)(t_c50 + 0x28));  /* 0x100d7115c */
    _objc_release(*(uint64_t *)(t_c50 + 0x20));  /* 0x100d71164 */
    _objc_release(t3);  /* 0x100d7116c */
    _objc_release(((uint64_t)ax_frame) + 0xc1fffc80);  /* 0x100d71174 */
    _objc_release((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))));  /* 0x100d7117c */
    _objc_release(t_b7c);  /* 0x100d71184 */
    _objc_release(t3 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)));  /* 0x100d71190 */
    _objc_release(*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x28));  /* 0x100d71198 */
    _objc_release(*(uint32_t *)(0x71 + 0x28));  /* 0x100d711a0 */
    return (uint64_t)0;  /* 0x100d711c8 */
    ___assert_rtn(0x1c3db7000, 0x1c3db7000, 0xc2000000);  /* 0x100d711e8 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d711ec */
L_100d711f0:;
    _objc_release(t_c50);  /* 0x100d711f8 */
    goto L_100d71204;  /* 0x100d711fc */
L_100d71200:;
L_100d71204:;
    _objc_release(t3);  /* 0x100d71208 */
    goto L_100d712a8;  /* 0x100d71210 */
L_100d71214:;
    goto L_100d71290;  /* 0x100d71214 */
L_100d71218:;
    goto L_100d712a0;  /* 0x100d71218 */
L_100d7121c:;
    _objc_release(*(uint64_t *)(t_c50 + 0x30));  /* 0x100d71224 */
    _objc_release(*(uint64_t *)(t_c50 + 0x28));  /* 0x100d7122c */
    _objc_release(*(uint64_t *)(t_c50 + 0x20));  /* 0x100d71234 */
    _objc_release(t3);  /* 0x100d7123c */
    goto L_100d7131c;  /* 0x100d71240 */
L_100d71244:;
    goto L_100d71314;  /* 0x100d71244 */
L_100d71248:;
    goto L_100d71324;  /* 0x100d71250 */
L_100d71254:;
    goto L_100d71328;  /* 0x100d7125c */
L_100d71260:;
    _objc_release(t_c50);  /* 0x100d71268 */
    goto L_100d71274;  /* 0x100d7126c */
L_100d71270:;
L_100d71274:;
    _objc_release(t_b7c);  /* 0x100d71278 */
    goto L_100d712b0;  /* 0x100d7127c */
L_100d71280:;
    _objc_release(t_b7c);  /* 0x100d71288 */
    goto L_100d712bc;  /* 0x100d7128c */
L_100d71290:;
    _objc_release(*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x28));  /* 0x100d71298 */
    goto L_100d712a4;  /* 0x100d7129c */
L_100d712a0:;
L_100d712a4:;
L_100d712a8:;
    _objc_release((*(int64_t *)(0x71 + 0x8)) + (*(uint32_t *)(0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)))));  /* 0x100d712a8 */
L_100d712b0:;
    goto L_100d71338;  /* 0x100d712b4 */
L_100d712b8:;
L_100d712bc:;
    goto L_100d71338;  /* 0x100d712c0 */
L_100d712c4:;
    goto L_100d71338;  /* 0x100d712c8 */
L_100d712cc:;
    goto L_100d71340;  /* 0x100d712d0 */
L_100d712d4:;
    goto L_100d71314;  /* 0x100d712d4 */
L_100d712d8:;
L_100d712dc:;
    _objc_release(t3);  /* 0x100d712e4 */
    goto L_100d71318;  /* 0x100d712e8 */
L_100d712ec:;
    _objc_release(t_fa8);  /* 0x100d712f4 */
    goto L_100d71308;  /* 0x100d712f8 */
L_100d712fc:;
    goto L_100d71304;  /* 0x100d712fc */
L_100d71300:;
    goto L_100d71314;  /* 0x100d71300 */
L_100d71304:;
L_100d71308:;
    goto L_100d7131c;  /* 0x100d71310 */
L_100d71314:;
L_100d71318:;
L_100d7131c:;
L_100d71324:;
    _objc_release(t_c74);  /* 0x100d71324 */
L_100d71328:;
    _objc_release(t_c30);  /* 0x100d7132c */
    _objc_release(t_b7c);  /* 0x100d71334 */
L_100d71338:;
    _objc_release(t3 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8)));  /* 0x100d7133c */
L_100d71340:;
    _objc_release(*(uint32_t *)((0 * (*(uint32_t *)(0x71 + 0x28)) + (*(uint64_t *)(t_c50 + 0x8))) + 0x28));  /* 0x100d71344 */
    _objc_release(*(uint32_t *)(0x71 + 0x28));  /* 0x100d7134c */
    __Unwind_Resume(0, 0x1c3db7000, 0xc2000000);  /* 0x100d71354 */
L_100d6f7ac:;  /* target 0x100d6f7ac was not a block leader */
    /* control continues at the address above */
L_100d70944:;  /* target 0x100d70944 was not a block leader */
    /* control continues at the address above */
L_100d70a54:;  /* target 0x100d70a54 was not a block leader */
    /* control continues at the address above */
L_100d70a74:;  /* target 0x100d70a74 was not a block leader */
    /* control continues at the address above */
L_100d70da0:;  /* target 0x100d70da0 was not a block leader */
    /* control continues at the address above */
L_100d71020:;  /* target 0x100d71020 was not a block leader */
    /* control continues at the address above */
L_100d71088:;  /* target 0x100d71088 was not a block leader */
    /* control continues at the address above */
L_100d710b4:;  /* target 0x100d710b4 was not a block leader */
    /* control continues at the address above */
L_100d7118c:;  /* target 0x100d7118c was not a block leader */
    /* control continues at the address above */
}