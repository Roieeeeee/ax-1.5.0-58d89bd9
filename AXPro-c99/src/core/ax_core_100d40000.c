/* helpers around 0x100d40000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d402d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d402d8 */
{
    uint64_t v1_4e4 = 0;  /* reconstructed temporary */
    uint64_t v11_404 = 0;  /* reconstructed temporary */
    uint64_t v11_448 = 0;  /* reconstructed temporary */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((a2 < a4 ? a2 : a4) > 0x0)) {
    L_100d403c0:;
        /* 0x100d403c4: ccmp w4, w8, #0, eq */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_100d405f8;  /* 0x100d403e0 */
        goto L_100d40474;  /* 0x100d403e0 */
    }
    /* decoy store removed: slot never read */
    v11_404 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1828, (a2 == 0x0 ? 1 : 0))) + 0x20)) + (((*(uint8_t *)((a1) + (xzr))) == (*(uint8_t *)((a3) + (xzr))) ? 1 : 0)));  /* 0x100d40404 */
    ax_indirect_jump(v11_404);  /* runtime-computed target */  /* 0x100d4040c */
    return 0;  /* 0x100d4040c */
L_100d40410:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1828, (a2 == 0x0 ? 1 : 0))) + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x100d4042c */
    return 0;  /* 0x100d4042c */
L_100d40430:;
    /* decoy store removed: slot never read */
    v11_448 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1828, (a2 == 0x0 ? 1 : 0))) + 0x20)) + (((*(uint8_t *)((a1) + (0x1))) == (*(uint8_t *)((a3) + (0x1))) ? 1 : 0)));  /* 0x100d40448 */
    ax_indirect_jump(v11_448);  /* runtime-computed target */  /* 0x100d40450 */
    return 0;  /* 0x100d40450 */
L_100d40454:;
    /* 0x100d40458: ccmp w4, w20, #0, eq */
    /* decoy store removed: slot never read */
    if ((a2 == 0x1)) goto L_100d405f8;  /* 0x100d40470 */
L_100d40474:;
    /* 0x100d404b0: ccmp x17, x10, #4, gt */
    /* decoy store removed: slot never read */
    if (((a2 + 0) > 0x1)) goto L_100d404cc;  /* 0x100d404c8 */
    goto L_100d40528;  /* 0x100d404c8 */
L_100d404cc:;
    /* decoy store removed: slot never read */
    v1_4e4 = ax_dispatch(0x101db1848, ((*(uint8_t *)(((a1 + a2) - 0x1) + (0x0))) == (*(uint8_t *)(((a3 + a4) - 0x1) + (0x0))) ? 1 : 0));  /* 0x100d404e4 */
    ax_indirect_jump(v1_4e4);  /* runtime-computed target */  /* 0x100d404ec */
    return 0;  /* 0x100d404ec */
L_100d404f0:;
    /* 0x100d4050c: ccmp x17, x10, #4, gt */
    /* decoy store removed: slot never read */
    if (((a2 + 0xffffffffffffffff) > 0x1)) goto L_100d404cc;  /* 0x100d40524 */
L_100d40528:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1858, (a4 + 0xffffffffffffffff + 0x1) & ((a2 + 0x1) + 0xffffffffffffffff) >> 0x1f));  /* table 101db1858, 64 entries */  /* 0x100d40558 */
    return 0;  /* 0x100d40558 */
L_100d4055c:;
    uint64_t t_578 = sub_100d694bc((*(uint64_t *)(a0 + 0x8)) + 0x20, 0x1, (a2 - 0x1) + 0xffffffffffffffff, (a4 - 0x1) + 0xffffffffffffffff, a4, a5);  /* 0x100d40578 */
    /* 0x100d40580: ccmp w21, #0, #8, ne */
    /* decoy store removed: slot never read */
    if ((t_578 < 0x0)) goto L_100d405f8;  /* 0x100d40598 */
L_100d4059c:;
    *(uint8_t *)(((t_578) + (xzr))) = *(uint8_t *)((a1 + 0x1) + (xzr));  /* 0x100d405ac */
    /* decoy store removed: slot never read */
    if ((0 < (((a2 + 0x1) + 0xffffffffffffffff) & 0xffffffff))) goto L_100d405d0;  /* 0x100d405cc */
    goto L_100d405f8;  /* 0x100d405cc */
L_100d405d0:;
    *(uint8_t *)(((t_578) + (0x1))) = *(uint8_t *)((a1 + 0x1) + (0x1));  /* 0x100d405d4 */
    /* decoy store removed: slot never read */
    if ((0x1 < (((a2 + 0x1) + 0xffffffffffffffff) & 0xffffffff))) goto L_100d405d0;  /* 0x100d405f4 */
L_100d405f8:;
    return (uint64_t)t_578;  /* 0x100d40608 */
}

uint64_t sub_100d4060c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4060c */
{
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* 0x100d40624: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0)) {
    L_100d4066c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0;  /* 0x100d40670 */
        uint64_t t_68c = sub_100d69444(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xc, 0x6);  /* 0x100d4068c */
        /* 0x100d40690: movi d1, #0000000000000000 */
    }
    /* 0x100d406a0: fmov s0, s8 */
    uint64_t t_6a4 = sub_100d699e4(a0, ((uint64_t)ax_frame) + 0xc, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xc, 0x6);  /* 0x100d406a4 */
    *(uint64_t *)(a1) = t_6a4;  /* 0x100d406a8 */
    *(uint64_t *)(a1 + 0x8) = t_6a4;  /* 0x100d406a8 */
    *(uint64_t *)(a1 + 0x8) = t_6a4;  /* 0x100d406ac */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d406b0 */
    *(uint8_t *)(a0 + 0x75) = 0x0;  /* 0x100d406c0 */
    return (uint64_t)t_6a4;  /* 0x100d406d4 */
}

uint64_t sub_100d406d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d406d8 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1898, a1 >> 0x1f));  /* table 101db1898, 64 entries */  /* 0x100d40714 */
    return 0;  /* 0x100d40714 */
L_100d40718:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) < a1)) {
    L_100d40738:;
        return (uint64_t)*(int8_t *)((*(uint64_t *)(a0 + 0x20)) + (a1));  /* 0x100d40748 */
    }
    uint64_t t_74c = sub_1017fdd48(*(int8_t *)((*(uint64_t *)(a0 + 0x20)) + (a1)), a1, a2, a3, a4, a5);  /* 0x100d4074c */
}

uint64_t sub_100d40750(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d40750 */
{
    uint64_t v0_f70 = 0;  /* reconstructed temporary */
    uint64_t v2_e20 = 0;  /* reconstructed temporary */
    uint64_t v8_db4 = 0;  /* reconstructed temporary */
    uint64_t v8_dcc = 0;  /* reconstructed temporary */
    uint64_t v10_c04 = 0;  /* reconstructed temporary */
    uint64_t v12_c38 = 0;  /* reconstructed temporary */
    uint64_t v12_c6c = 0;  /* reconstructed temporary */
    uint64_t v12_f60 = 0;  /* reconstructed temporary */
    uint64_t v15_d28 = 0;  /* reconstructed temporary */
    uint64_t v15_d78 = 0;  /* reconstructed temporary */
    uint64_t v15_da4 = 0;  /* reconstructed temporary */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813b8)) == 0x0)) goto L_100d40920;  /* 0x100d4091c */
    goto L_100d40b50;  /* 0x100d4091c */
    *(uint64_t *)(0x101d946c0) = 0xffffffffffffffd3;  /* 0x100d40950 */
    *(uint64_t *)(0x101d946c0 + 0x8) = w12 ^ 0x22b85b60;  /* 0x100d40950 */
    *(uint64_t *)(0x101d946c0 + 0x8) = 0x2e;  /* 0x100d40970 */
    *(uint64_t *)(0x101d946c0 + 0x10) = w12 ^ 0xda2f0f86;  /* 0x100d40970 */
    *(uint64_t *)(0x101d946c0 + 0x10) = 0x3b;  /* 0x100d40990 */
    *(uint64_t *)(0x101d946c0 + 0x18) = w12 ^ 0x4b1ec2;  /* 0x100d40990 */
    *(uint64_t *)(0x101d946c0 + 0x18) = 0x27c52228;  /* 0x100d409b8 */
    *(uint64_t *)(0x101d946c0 + 0x20) = w12 ^ 0xe1876086;  /* 0x100d409b8 */
    *(uint64_t *)(0x101d946c0 + 0x20) = 0x29;  /* 0x100d409d8 */
    *(uint64_t *)(0x101d946c0 + 0x28) = w12 ^ 0x3bc33637;  /* 0x100d409d8 */
    *(uint64_t *)(0x101d946c0 + 0x28) = 0x14f8b57f;  /* 0x100d40a00 */
    *(uint64_t *)(0x101d946c0 + 0x30) = w12 ^ 0x3cb8edab;  /* 0x100d40a00 */
    *(uint64_t *)(0x101d946c0 + 0x30) = 0x7d;  /* 0x100d40a30 */
    *(uint64_t *)(0x101d946c0 + 0x38) = (0xa9ca42b | ~ w12) & (w12 | 0xf5635bd4);  /* 0x100d40a30 */
    *(uint64_t *)(0x101d946c0 + 0x38) = 0x5b;  /* 0x100d40a50 */
    *(uint64_t *)(0x101d946c0 + 0x40) = (0xa9ca42b | ~ w12) ^ 0xa72fd8cc;  /* 0x100d40a50 */
    *(uint64_t *)(0x101d946c0 + 0x40) = 0x5d;  /* 0x100d40a78 */
    *(uint64_t *)(0x101d946c0 + 0x48) = ((0xa9ca42b | ~ w12) + 0x5c9c4ece) - ((0xa9ca42b | ~ w12) & 0x5c9c4ece);  /* 0x100d40a78 */
    *(uint64_t *)(0x101d946c0 + 0x48) = 0x7c;  /* 0x100d40aa0 */
    *(uint64_t *)(0x101d946c0 + 0x50) = (0xa9ca42b | ~ w12) + ((0xa9ca42b | ~ w12) & 0xc9246b41 - 0xc9246b41);  /* 0x100d40aa0 */
    *(uint64_t *)(0x101d946c0 + 0x50) = 0x21;  /* 0x100d40ac0 */
    *(uint64_t *)(0x101d946c0 + 0x58) = (0xa9ca42b | ~ w12) ^ 0xc061856;  /* 0x100d40ac0 */
    *(uint64_t *)(0x101d946c0 + 0x58) = 0xaf10a65d;  /* 0x100d40af0 */
    *(uint64_t *)(0x101d946c0 + 0x60) = (0xa9ca42b | ~ w12) + ((0xa9ca42b | ~ w12) & 0x13a22fe0 - 0x13a22fe0);  /* 0x100d40af0 */
    *(uint64_t *)(0x101d946c0 + 0x60) = 0x2f;  /* 0x100d40b10 */
    *(uint64_t *)(0x101d946c0 + 0x68) = (0xa9ca42b | ~ w12) ^ 0x376e89b8;  /* 0x100d40b10 */
    *(uint64_t *)(0x101d946c0 + 0x68) = 0xff0f;  /* 0x100d40b38 */
    *(uint64_t *)(0x101d946c0 + 0x70) = (0xa9ca42b | ~ w12) ^ 0xc118ec40;  /* 0x100d40b38 */
    *(uint64_t *)(0x101d946c0 + 0x70) = 0xd;  /* 0x100d40b4c */
    *(uint64_t *)(0x1020813b8) = 0x1;  /* 0x100d40b54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > a1)) {
        goto L_100d40f6c;  /* 0x100d40ba0 */
    }
    uint64_t t_bb0 = sub_100d7a918((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40bb0 */
    /* decoy store removed: slot never read */
    if (((t_bb0 + a1) < (*(int32_t *)(a0 + 0x18)))) goto L_100d40bd4;  /* 0x100d40bd0 */
    goto L_100d40f6c;  /* 0x100d40bd0 */
    /* 0x100d40be0: ccmp w21, #1, #8, eq */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)))) goto L_100d40dd8;  /* 0x100d40bf8 */
    goto L_100d40e74;  /* 0x100d40bf8 */
    v10_c04 = ((ax_dispatch(0x101db18e8, (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))) == 0x20 ? 1 : 0);  /* 0x100d40c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1928, v10_c04));  /* table 101db1928, 64 entries */  /* 0x100d40c18 */
    return 0;  /* 0x100d40c18 */
    /* 0x100d40c34: ccmp x11, x12, #4, ne */
    v12_c38 = ((*(uint32_t *)((0x101d946c0) + (xzr))) == (ax_dispatch(0x101db18e8, (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))) ? 1 : 0);  /* 0x100d40c38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1948, v12_c38));  /* table 101db1948, 64 entries */  /* 0x100d40c4c */
    return 0;  /* 0x100d40c4c */
    /* 0x100d40c68: ccmp x11, x12, #4, ne */
    v12_c6c = ((*(uint32_t *)((0x101d946c0) + (0x4))) == (ax_dispatch(0x101db18e8, (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))) ? 1 : 0);  /* 0x100d40c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1948, v12_c6c));  /* table 101db1948, 64 entries */  /* 0x100d40c80 */
    return 0;  /* 0x100d40c80 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) < 0x20)) goto L_100d40ce0;  /* 0x100d40ca0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) < 0x3)) goto L_100d40d34;  /* 0x100d40cbc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == 0x3)) goto L_100d40d54;  /* 0x100d40cdc */
    goto L_100d40d00;  /* 0x100d40cdc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == 0x9)) goto L_100d40d54;  /* 0x100d40cfc */
    /* 0x100d40d18: ccmp x15, x16, #4, ne */
    /* decoy store removed: slot never read */
    v15_d28 = ax_dispatch(0x101db19a8, ((*(uint32_t *)((0x101d946c0) + (xzr))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d40d28 */
    ax_indirect_jump(v15_d28);  /* runtime-computed target */  /* 0x100d40d30 */
    return 0;  /* 0x100d40d30 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) == 0x20)) goto L_100d40d54;  /* 0x100d40d50 */
    goto L_100d40d00;  /* 0x100d40d50 */
    /* 0x100d40d68: ccmp x15, x16, #4, ne */
    /* decoy store removed: slot never read */
    v15_d78 = ax_dispatch(0x101db19a8, ((*(uint32_t *)((0x101d946c0) + (xzr))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d40d78 */
    ax_indirect_jump(v15_d78);  /* runtime-computed target */  /* 0x100d40d80 */
    return 0;  /* 0x100d40d80 */
    /* 0x100d40d90: ccmp x14, x15, #4, ne */
    /* decoy store removed: slot never read */
    v15_da4 = ax_dispatch(0x101db19a8, ((*(uint32_t *)((0x101d946c0) + (0x4))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d40da4 */
    ax_indirect_jump(v15_da4);  /* runtime-computed target */  /* 0x100d40dac */
    return 0;  /* 0x100d40dac */
    v8_db4 = ((*(uint32_t *)((0x101d946c0) + (0x4))) == (ax_dispatch(0x101db18e8, (((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0))) ? 1 : 0);  /* 0x100d40db4 */
    /* decoy store removed: slot never read */
    v8_dcc = ax_dispatch(0x101db19b8, ((*(uint32_t *)((0x101d946c0) + (0x4))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ? v8_db4 : 0x1));  /* 0x100d40dcc */
    ax_indirect_jump(v8_dcc);  /* runtime-computed target */  /* 0x100d40dd4 */
    return 0;  /* 0x100d40dd4 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > (t_bb0 + a1))) goto L_100d40e18;  /* 0x100d40df4 */
    /* decoy store removed: slot never read */
    if ((((*(int32_t *)(a0 + 0x18)) + 0x1) < (*(int32_t *)(a0 + 0x18)))) goto L_100d40e4c;  /* 0x100d40e14 */
    goto L_100d40f6c;  /* 0x100d40e14 */
    v2_e20 = (*(uint64_t *)(a0 + 0x20)) + (ax_dispatch(0x101db19d8, (((*(int32_t *)(a0 + 0x18)) + 0x1) < (*(int32_t *)(a0 + 0x18)) ? 1 : 0)));  /* 0x100d40e20 */
    uint64_t t_e28 = sub_100d7a918(((uint64_t)ax_frame) + 0x0, (*(uint64_t *)(a0 + 0x20)) + ((*(int32_t *)(a0 + 0x18)) + 0x1), v2_e20, a3, a4, a5);  /* 0x100d40e28 */
    /* decoy store removed: slot never read */
    if (((t_e28 + ((*(int32_t *)(a0 + 0x18)) + 0x1)) < (*(int32_t *)(a0 + 0x18)))) goto L_100d40e4c;  /* 0x100d40e48 */
    goto L_100d40f6c;  /* 0x100d40e48 */
    /* 0x100d40e58: ccmp w21, #1, #8, eq */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x10)) ^ 0xfffffbff) < (*(uint32_t *)(a0 + 0x10)))) goto L_100d40dd8;  /* 0x100d40e70 */
    uint64_t t_e80 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (t_e28 + ((*(int32_t *)(a0 + 0x18)) + 0x1)), v2_e20, a3, a4, a5);  /* 0x100d40e80 */
    uint64_t t_e9c = sub_100d7a918((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (*(uint64_t *)(a0 + 0x20)) + (t_e28 + ((*(int32_t *)(a0 + 0x18)) + 0x1)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40e9c */
    uint64_t t_eb4 = sub_100d7a918(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t_e80, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), a3, a4, a5);  /* 0x100d40eb4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x20)) goto L_100d40f14;  /* 0x100d40ed4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) < 0x3)) goto L_100d40bfc;  /* 0x100d40ef0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x3)) goto L_100d40c1c;  /* 0x100d40f10 */
    goto L_100d40f34;  /* 0x100d40f10 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) == 0x9)) goto L_100d40c1c;  /* 0x100d40f30 */
    /* 0x100d40f50: ccmp x11, x12, #4, ne */
    /* decoy store removed: slot never read */
    v12_f60 = ax_dispatch(0x101db1948, ((*(uint32_t *)((0x101d946c0) + (xzr))) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0));  /* 0x100d40f60 */
    ax_indirect_jump(v12_f60);  /* runtime-computed target */  /* 0x100d40f68 */
    return 0;  /* 0x100d40f68 */
L_100d40f6c:;
    v0_f70 = ((t_e28 + ((*(int32_t *)(a0 + 0x18)) + 0x1)) < (*(int32_t *)(a0 + 0x18)) ? t_e28 + ((*(int32_t *)(a0 + 0x18)) + 0x1) : *(int32_t *)(a0 + 0x18));  /* 0x100d40f70 */
    return (uint64_t)v0_f70;  /* 0x100d40f90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)((0x101d946c0) + (xzr))))) goto L_100d41084;  /* 0x100d41028 */
L_100d4102c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t_e80 + 0x4)) > (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d410b0;  /* 0x100d41044 */
L_100d41048:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((0x101d946c0) + (xzr))) > (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d41064;  /* 0x100d41060 */
    goto L_100d410d4;  /* 0x100d41060 */
L_100d41064:;
    *(uint64_t *)(t_e80 + 0x8) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d41064 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t_e80 + 0x4)) == (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d410f0;  /* 0x100d41080 */
L_100d41084:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t_e80)) > (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d410a4;  /* 0x100d410a0 */
    goto L_100d410a8;  /* 0x100d410a0 */
L_100d410a4:;
    *(uint64_t *)(t_e80) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410a4 */
L_100d410a8:;
    return (uint64_t)v0_f70;  /* 0x100d410ac */
L_100d410b0:;
    *(uint64_t *)(t_e80 + 0x4) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410b0 */
    /* decoy store removed: slot never read */
    if ((0x101db1a28 > (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d41064;  /* 0x100d410d0 */
L_100d410d4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(v0_f70 + 0x18)) == 0x101db1a28)) goto L_100d410f0;  /* 0x100d410ec */
    goto L_100d41084;  /* 0x100d410ec */
L_100d410f0:;
    *(uint64_t *)(t_e80) = *(uint32_t *)(v0_f70 + 0x18);  /* 0x100d410f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(v0_f70 + 0x18)) > (*(uint32_t *)(v0_f70 + 0x18)))) goto L_100d410a4;  /* 0x100d41110 */
    goto L_100d410a8;  /* 0x100d41110 */
L_100d40920:;  /* target 0x100d40920 was not a block leader */
    /* control continues at the address above */
L_100d40b50:;  /* target 0x100d40b50 was not a block leader */
    /* control continues at the address above */
L_100d40bd4:;  /* target 0x100d40bd4 was not a block leader */
    /* control continues at the address above */
L_100d40bfc:;  /* target 0x100d40bfc was not a block leader */
    /* control continues at the address above */
L_100d40c1c:;  /* target 0x100d40c1c was not a block leader */
    /* control continues at the address above */
L_100d40ce0:;  /* target 0x100d40ce0 was not a block leader */
    /* control continues at the address above */
L_100d40d00:;  /* target 0x100d40d00 was not a block leader */
    /* control continues at the address above */
L_100d40d34:;  /* target 0x100d40d34 was not a block leader */
    /* control continues at the address above */
L_100d40d54:;  /* target 0x100d40d54 was not a block leader */
    /* control continues at the address above */
L_100d40dd8:;  /* target 0x100d40dd8 was not a block leader */
    /* control continues at the address above */
L_100d40e18:;  /* target 0x100d40e18 was not a block leader */
    /* control continues at the address above */
L_100d40e4c:;  /* target 0x100d40e4c was not a block leader */
    /* control continues at the address above */
L_100d40e74:;  /* target 0x100d40e74 was not a block leader */
    /* control continues at the address above */
L_100d40f14:;  /* target 0x100d40f14 was not a block leader */
    /* control continues at the address above */
L_100d40f34:;  /* target 0x100d40f34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d41114(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41114 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* 0x100d4112c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x17)) == 0x0)) goto L_100d41218;  /* 0x100d41188 */
L_100d4118c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = 0;  /* 0x100d41190 */
    t1 = sub_100d69444(*(uint64_t *)(a0), *(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0x2c, 0x6);  /* 0x100d411ac */
    /* 0x100d411b0: movi d1, #0000000000000000 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1 + 0x4)) == 0xbd1)) {
        goto L_100d411dc;  /* 0x100d411d0 */
    }
    *(uint64_t *)(a1 + 0x4) = *(uint32_t *)(a1);  /* 0x100d411d8 */
L_100d411dc:;
    /* 0x100d411e4: fmov s0, s8 */
    t2 = sub_100d699e4(a0, ((uint64_t)ax_frame) + 0x2c, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0x2c, 0x6);  /* 0x100d411e8 */
    *(uint64_t *)(a1 + 0x8) = t2;  /* 0x100d411ec */
    *(uint64_t *)(a1) = t2;  /* 0x100d411f0 */
    *(uint8_t *)(a0 + 0x75) = 0x0;  /* 0x100d41200 */
    return (uint64_t)t2;  /* 0x100d41214 */
L_100d41218:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x94)) + (((*(uint32_t *)(a1 + 0x4)) == 0x101db1a48 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d41234 */
    return 0;  /* 0x100d41234 */
}

uint64_t sub_100d41238(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41238 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x420];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a1)) < 0x20)) {
        goto L_100d41524;  /* 0x100d4147c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1a68, ((*(uint32_t *)(a1)) != 0xa ? 0 : a5)));  /* table 101db1a68, 64 entries */  /* 0x100d414a0 */
    return 0;  /* 0x100d414a0 */
L_100d414a4:;
    /* decoy store removed: slot never read */
    if ((a2 == 0x4000000)) {
        goto L_100d414d0;  /* 0x100d414c0 */
    }
    *(uint64_t *)(a1) = 0x20;  /* 0x100d414c8 */
L_100d414d0:;
    /* 0x100d414f4: ccmp w11, #9, #0, ne */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101db1a88, (a2 != 0x20 ? 1 : 0) ^ ((0x1 | ((a2 >> 0x1a) & ~ (0x0 ^ a2) & 0x1)) ^ 0x1) | ((/* csinc */ 0) ^ 0x1));  /* 0x100d41518 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d41520 */
    return 0;  /* 0x100d41520 */
L_100d41524:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1a98, a5));  /* table 101db1a98, 64 entries */  /* 0x100d41534 */
    return 0;  /* 0x100d41534 */
L_100d41538:;
    /* 0x100d41550: ccmp w13, #0x19, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1aa8, /* csinc */ 0));  /* table 101db1aa8, 64 entries */  /* 0x100d41568 */
    return 0;  /* 0x100d41568 */
L_100d4156c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1ab8, 0x1));  /* table 101db1ab8, 64 entries */  /* 0x100d41588 */
    return 0;  /* 0x100d41588 */
L_100d4158c:;
    /* 0x100d415a4: ccmp w12, w13, #0, ne */
    /* decoy store removed: slot never read */
    if ((a2 < 0x1000001f)) {
    L_100d415c0:;
        /* 0x100d415dc: ccmp w8, #0, #4, eq */
        /* 0x100d415f4: ccmp w11, #0, #4, lo */
        t2 = (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) & 0x7ffffff0;  /* 0x100d41608 */
        t3 = (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) ^ -48;  /* 0x100d41614 */
        /* 0x100d4161c: ccmp w12, #0xa, #0, ne */
        /* decoy store removed: slot never read */
        if ((a2 < 0x1)) {
        L_100d41638:;
            t4 = ((((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) != (*(uint16_t *)(a0 + 0xc18)) ? 1 : 0);  /* 0x100d4163c */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db1ae8, t4));  /* table 101db1ae8, 64 entries */  /* 0x100d41650 */
            return 0;  /* 0x100d41650 */
        }
        /* 0x100d41660: ccmp w12, #0xa, #0, ne */
        /* decoy store removed: slot never read */
        if (((a2 | 0x4) < (a2 ^ 0xfffffffb))) {
        L_100d4167c:;
            t5 = ((((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) != (*(uint16_t *)(a0 + 0xc18)) ? 1 : 0);  /* 0x100d41680 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db1b58, t5));  /* table 101db1b58, 64 entries */  /* 0x100d41694 */
            return 0;  /* 0x100d41694 */
        }
        t6 = (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) - 0x61;  /* 0x100d4169c */
        /* 0x100d416a4: ccmp w13, #6, #0, hs */
        t7 = (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) - 0x41;  /* 0x100d416b4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1bf8, /* csinc */ 0));  /* table 101db1bf8, 64 entries */  /* 0x100d416d0 */
        return 0;  /* 0x100d416d0 */
    L_100d416d4:;
        t8 = (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)) - 0x20;  /* 0x100d416dc */
        /* 0x100d416e4: ccmp w8, #0, #4, lo */
        t9 = (t6 != 0x1a ? t8 : (((*(uint16_t *)(a0 + 0xc18)) + -65281) != 0x5e ? (*(uint16_t *)(a0 + 0xc18)) + -65248 : *(uint16_t *)(a0 + 0xc18)));  /* 0x100d416e8 */
        /* decoy store removed: slot never read */
        if (((a2 ^ 0xffffffef) == a2)) goto L_100d41950;  /* 0x100d41708 */
    L_100d4170c:;
        /* decoy store removed: slot never read */
        if ((t9 < 0x20)) {
        L_100d41728:;
            /* decoy store removed: slot never read */
            if ((t9 < 0x3)) goto L_100d41930;  /* 0x100d41740 */
        L_100d41744:;
            /* decoy store removed: slot never read */
            if ((t9 == 0x3)) goto L_100d419f8;  /* 0x100d41760 */
            goto L_100d41950;  /* 0x100d41760 */
        }
        /* decoy store removed: slot never read */
        if ((a2 == 0x200000)) goto L_100d419f4;  /* 0x100d4177c */
        goto L_100d41970;  /* 0x100d4177c */
    L_100d41780:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x2d ? 1 : 0)) {  /* table 0x8008ac1200d45bb8 */  /* 0x100d41798 */
        }
    L_100d4179c:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x2f ? 1 : 0)) {  /* table 0x8008275b00d43f14 */  /* 0x100d417b4 */
        }
    L_100d417b8:;
        /* decoy store removed: slot never read */
        switch ((t9 == 0x2f ? 1 : 0)) {  /* table 0x8008275b00d43f84 */  /* 0x100d417d4 */
        }
    L_100d417d8:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x2f ? 1 : 0)) {  /* table 0x80087d2900d41f08 */  /* 0x100d417f0 */
        }
    L_100d417f4:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x45 ? 1 : 0)) {  /* table 0x80087d2900d41ee4 */  /* 0x100d4180c */
        }
    L_100d41810:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x65 ? 1 : 0)) {  /* table 0x80083b6c00d41e5c */  /* 0x100d41828 */
        }
    L_100d4182c:;
        /* decoy store removed: slot never read */
        switch ((t9 == 0x65 ? 1 : 0)) {  /* table 0x80083b6c00d41e3c */  /* 0x100d41848 */
        }
    L_100d4184c:;
        /* decoy store removed: slot never read */
        switch (((t9 - 0x2a) < 0x2 ? 1 : 0)) {  /* table 0x8008275b00d43f3c */  /* 0x100d4186c */
        }
    L_100d41870:;
        /* decoy store removed: slot never read */
        switch ((t9 < 0x2d ? 1 : 0)) {  /* table 0x80084f9300d41cec */  /* 0x100d41888 */
        }
    L_100d4188c:;
        /* decoy store removed: slot never read */
        switch ((t9 == 0x2d ? 1 : 0)) {  /* table 0x800810c300d41bf4 */  /* 0x100d418a8 */
        }
        }
    /* decoy store removed: slot never read */
    if ((t9 == 0x9)) goto L_100d419f8;  /* 0x100d418c8 */
    goto L_100d41950;  /* 0x100d418c8 */
L_100d418cc:;
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1c58, (t9 == 0x9 ? 1 : 0))) + 0x130)) + ((t9 == 0x2d ? 1 : 0)));  /* 0x100d418e0 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d418e8 */
    return 0;  /* 0x100d418e8 */
L_100d418ec:;
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1c58, (t9 == 0x9 ? 1 : 0))) + 0x90)) + ((t9 == 0x2f ? 1 : 0)));  /* 0x100d41900 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d41908 */
    return 0;  /* 0x100d41908 */
L_100d4190c:;
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101db1c58, (t9 == 0x9 ? 1 : 0))) + 0x60)) + (((t9 - 0x2a) < 0x2 ? 1 : 0)));  /* 0x100d41924 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d4192c */
    return 0;  /* 0x100d4192c */
L_100d41930:;
    /* decoy store removed: slot never read */
    if ((t9 == 0x20)) goto L_100d419f8;  /* 0x100d4194c */
L_100d41950:;
    *(uint64_t *)(a1) = t9;  /* 0x100d41950 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x200000)) goto L_100d419f4;  /* 0x100d4196c */
    /* 0x100d4197c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x29c) = *(uint64_t *)(0x1020f86a0);  /* 0x100d4198c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* indirect call through a3 */  /* 0x100d419a4 */
    /* decoy store removed: slot never read */
    if (((uint64_t)(((uint64_t)ax_frame) + 0x29c) == 0x0)) goto L_100d419cc;  /* 0x100d419c0 */
    goto L_100d419f8;  /* 0x100d419c8 */
L_100d419cc:;
    *(uint64_t *)(a1) = t9;  /* 0x100d419dc */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_100d419f8;  /* 0x100d419f0 */
L_100d419f4:;
L_100d419f8:;
    return (uint64_t)0x1;  /* 0x100d41a08 */
L_100d41a0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t9 == 0x0 ? 1 : 0) + 0xa0)) + ((t9 == 0x45 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d41a28 */
    return 0;  /* 0x100d41a28 */
L_100d41970:;  /* target 0x100d41970 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d41a2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41a2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < a1)) {
        goto L_100d41ae8;  /* 0x100d41a94 */
    }
    t1 = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d41aa4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d41acc:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d41ad4 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d41adc */
    }
    *(uint64_t *)(a0 + 0x4) = a1;  /* 0x100d41ae4 */
L_100d41ae8:;
    return (uint64_t)t3;  /* 0x100d41af8 */
}

uint64_t sub_100d41afc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41afc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    L_100d41b88:;
        goto L_100d41c14;  /* 0x100d41b88 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100d41bac:;
        goto L_100d41bc0;  /* 0x100d41bb8 */
    }
L_100d41bc0:;
    t1 = sub_100d7dc8c((0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1), a1, a2, a3, a4, a5);  /* 0x100d41bcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d41bf4:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d41bfc */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d41c04 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > ((*(uint32_t *)(a0)) + 0x1) ? 0x8 : (*(uint32_t *)(a0)) + 0x1);  /* 0x100d41c0c */
L_100d41c14:;
    *(uint8_t *)(((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0)))) = *(uint8_t *)(a1);  /* 0x100d41c1c */
    *(uint64_t *)(a0) = ((*(uint32_t *)(a0)) & 0x1) + ((*(uint32_t *)(a0)) | 0x1);  /* 0x100d41c30 */
    return (uint64_t)t3;  /* 0x100d41c44 */
}

uint64_t sub_100d41c48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41c48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_100d40f94(a0, a1, a2, a3, a4, a5);  /* 0x100d41c7c */
    t2 = sub_100d68300(a0, a1, a2, a3, a4, a5);  /* 0x100d41c88 */
    t3 = sub_100d68984(a0, *(uint32_t *)(a1), a2, a3, a4, a5);  /* 0x100d41c9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1ce8, t3));  /* table 101db1ce8, 64 entries */  /* 0x100d41cc4 */
    return 0;  /* 0x100d41cc4 */
L_100d41cc8:;
    t4 = sub_100d694bc(a1 + 0x20, *(uint32_t *)(a1), 0x0, a3, a4, a5);  /* 0x100d41cd8 */
    *(uint64_t *)(a1) = a3 + (*(uint32_t *)(a1));  /* 0x100d41ce4 */
    *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d41ce8 */
L_100d41cec:;
    return (uint64_t)t4;  /* 0x100d41cfc */
}

uint64_t sub_100d41d00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41d00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = sub_100d69880(a0, a1, 0x0, *(uint32_t *)(a0 + 0x18), a3, a5);  /* 0x100d41d40 */
    t2 = sub_100d688e0(a0, 0x0, *(uint32_t *)(a0 + 0x18), *(uint32_t *)(a0 + 0x18), a3, a5);  /* 0x100d41d50 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x100d41d54 */
    *(uint64_t *)(a1) = 0;  /* 0x100d41d58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 < 0x1)) {
    L_100d41d98:;
        t3 = sub_100d68984(a0, 0x0, a2, a3, a3, a5);  /* 0x100d41da8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1d08, t3));  /* table 101db1d08, 64 entries */  /* 0x100d41dbc */
        return 0;  /* 0x100d41dbc */
    L_100d41dc0:;
        *(uint64_t *)(a1 + 0x4) = a3;  /* 0x100d41dc0 */
        *(uint64_t *)(a1 + 0xc) = a3;  /* 0x100d41dc0 */
        *(uint64_t *)(a1) = a3;  /* 0x100d41dc4 */
        *(uint8_t *)(a1 + 0x16) = 0;  /* 0x100d41dc8 */
    }
    return (uint64_t)t3;  /* 0x100d41ddc */
L_100d41de0:;
    t4 = sub_1017fe414(t3, 0x0, a2, a3, a3, a5);  /* 0x100d41de0 */
}

uint64_t sub_100d41de4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41de4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0)) == 0x0)) {
    L_100d41e3c:;
        /* 0x100d41e40: ccmp w8, w2, #4, ge */
        /* decoy store removed: slot never read */
        if ((a2 <= 0x0)) goto L_100d41e7c;  /* 0x100d41e58 */
    L_100d41e5c:;
        goto L_100d41e6c;  /* 0x100d41e64 */
    }
L_100d41e6c:;
    return (uint64_t)a1 + 0x0;  /* 0x100d41e78 */
L_100d41e7c:;
    t1 = sub_1017fe808(a1 + 0x0, a1, a2, a3, a4, a5);  /* 0x100d41e7c */
}

uint64_t sub_100d41e80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41e80 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 + 0x1) < (*(uint32_t *)(a0)))) {
    L_100d41ee4:;
        goto L_100d41f14;  /* 0x100d41ee8 */
    }
    /* decoy store removed: slot never read */
    if ((a2 < 0x1)) {
    L_100d41f08:;
    L_100d41f14:;
        return (uint64_t)a1 + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x10)))) - 0x1);  /* 0x100d41f20 */
    }
    t1 = sub_1017feb88(a1 + ((*(uint32_t *)((*(uint64_t *)(a0 + 0x8)) + (*(uint32_t *)(a0 + 0x10)))) - 0x1), a1, a2, a3, a4, a5);  /* 0x100d41f24 */
}

uint64_t sub_100d41f28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d41f28 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813bc)) == 0x0)) goto L_100d4203c;  /* 0x100d42038 */
    goto L_100d43ce0;  /* 0x100d42038 */
    *(uint8_t *)(0x101d94984) = 0x75;  /* 0x100d42058 */
    *(uint8_t *)(0x101d94984 + 0x1) = 0x6f;  /* 0x100d42070 */
    *(uint8_t *)(0x101d94984 + 0x2) = 0x6c;  /* 0x100d42088 */
    *(uint8_t *)(0x101d94984 + 0x3) = 0x6f;  /* 0x100d4209c */
    *(uint8_t *)(0x101d94984 + 0x4) = 0x70;  /* 0x100d420bc */
    *(uint8_t *)(0x101d94984 + 0x5) = 0x6f;  /* 0x100d420cc */
    *(uint8_t *)(0x101d94984 + 0x6) = 0x78;  /* 0x100d420e8 */
    *(uint8_t *)(0x101d94984 + 0x7) = 0x6e;  /* 0x100d420f8 */
    *(uint8_t *)(0x101d94984 + 0x8) = 0x74;  /* 0x100d42104 */
    /* 0x100d42110: bfxil w9, w12, #0, #3 */
    *(uint8_t *)(0x101d94984 + 0x9) = 0x74;  /* 0x100d42114 */
    *(uint8_t *)(0x101d94984 + 0xa) = 0x7e;  /* 0x100d42128 */
    *(uint8_t *)(0x101d94930) = 0x75;  /* 0x100d42148 */
    *(uint8_t *)(0x101d94930 + 0x1) = 0x6e;  /* 0x100d42158 */
    *(uint8_t *)(0x101d94930 + 0x2) = 0x64;  /* 0x100d42174 */
    *(uint8_t *)(0x101d94930 + 0x3) = 0x6666666f;  /* 0x100d42180 */
    *(uint8_t *)(0x101d94930 + 0x4) = 0x5f;  /* 0x100d42198 */
    *(uint8_t *)(0x101d94930 + 0x5) = 0x55555570;  /* 0x100d421a4 */
    *(uint8_t *)(0x101d94930 + 0x6) = 0x7f;  /* 0x100d421bc */
    *(uint8_t *)(0x101d94930 + 0x7) = 0x69;  /* 0x100d421e0 */
    *(uint8_t *)(0x101d94930 + 0x8) = 0x6e;  /* 0x100d421fc */
    *(uint8_t *)(0x101d94930 + 0x9) = 0x74;  /* 0x100d42208 */
    *(uint8_t *)(0x101d94930 + 0xa) = 0x3a;  /* 0x100d4221c */
    *(uint8_t *)(0x101d94930 + 0xb) = 0x20;  /* 0x100d4222c */
    *(uint8_t *)(0x101d94930 + 0xc) = 0x25;  /* 0x100d4223c */
    *(uint8_t *)(0x101d94930 + 0xd) = 0x67;  /* 0x100d42250 */
    *(uint8_t *)(0x101d94930 + 0xe) = 0x2c;  /* 0x100d42264 */
    *(uint8_t *)(0x101d94930 + 0xf) = 0x20;  /* 0x100d42278 */
    *(uint8_t *)(0x101d94930 + 0x10) = 0xc;  /* 0x100d42294 */
    *(uint8_t *)(0x101d94930 + 0x11) = 0x65;  /* 0x100d422a4 */
    *(uint8_t *)(0x101d94930 + 0x12) = 0x7a;  /* 0x100d422c0 */
    *(uint8_t *)(0x101d94930 + 0x13) = 0xb0;  /* 0x100d422d8 */
    *(uint8_t *)(0x101d94930 + 0x14) = 0x5f;  /* 0x100d422f4 */
    *(uint8_t *)(0x101d94930 + 0x15) = 0x70;  /* 0x100d42304 */
    *(uint8_t *)(0x101d94930 + 0x16) = 0x6f;  /* 0x100d42310 */
    *(uint8_t *)(0x101d94930 + 0x17) = 0x96;  /* 0x100d42330 */
    *(uint8_t *)(0x101d94930 + 0x18) = 0x6e;  /* 0x100d4234c */
    *(uint8_t *)(0x101d94930 + 0x19) = 0x74;  /* 0x100d4235c */
    *(uint8_t *)(0x101d94930 + 0x1a) = 0x3a;  /* 0x100d4236c */
    *(uint8_t *)(0x101d94930 + 0x1b) = 0xdf;  /* 0x100d4238c */
    *(uint8_t *)(0x101d94930 + 0x1c) = 0xda;  /* 0x100d423b0 */
    *(uint8_t *)(0x101d94930 + 0x1d) = 0x77;  /* 0x100d423c8 */
    *(uint8_t *)(0x101d94930 + 0x1e) = 0xffffff68;  /* 0x100d423e4 */
    *(uint8_t *)(0x101d94930 + 0x1f) = 0x20;  /* 0x100d423f4 */
    *(uint8_t *)(0x101d94930 + 0x20) = 0x75;  /* 0x100d42410 */
    *(uint8_t *)(0x101d94930 + 0x21) = 0x6e;  /* 0x100d42420 */
    *(uint8_t *)(0x101d94930 + 0x22) = 0x9b;  /* 0x100d42440 */
    *(uint8_t *)(0x101d94930 + 0x23) = 0xffffff6f;  /* 0x100d4244c */
    *(uint8_t *)(0x101d94930 + 0x24) = 0x5c;  /* 0x100d42464 */
    *(uint8_t *)(0x101d94930 + 0x25) = 0x7f;  /* 0x100d42478 */
    *(uint8_t *)(0x101d94930 + 0x26) = 0x4a;  /* 0x100d42490 */
    *(uint8_t *)(0x101d94930 + 0x27) = 0x61;  /* 0x100d4249c */
    *(uint8_t *)(0x101d94930 + 0x28) = 0x73;  /* 0x100d424b0 */
    *(uint8_t *)(0x101d94930 + 0x29) = 0x5f;  /* 0x100d424bc */
    *(uint8_t *)(0x101d94930 + 0x2a) = 0x8f;  /* 0x100d424dc */
    *(uint8_t *)(0x101d94930 + 0x2b) = 0x7f;  /* 0x100d424f4 */
    *(uint8_t *)(0x101d94930 + 0x2c) = 0x69;  /* 0x100d42504 */
    *(uint8_t *)(0x101d94930 + 0x2d) = 0x6e;  /* 0x100d42514 */
    *(uint8_t *)(0x101d94930 + 0x2e) = 0x7e;  /* 0x100d42528 */
    *(uint8_t *)(0x101d94930 + 0x2f) = 0x3a;  /* 0x100d42550 */
    *(uint8_t *)(0x101d94930 + 0x30) = 0x20;  /* 0x100d42570 */
    *(uint8_t *)(0x101d94930 + 0x31) = 0x25;  /* 0x100d4257c */
    *(uint8_t *)(0x101d94930 + 0x32) = 0x6d;  /* 0x100d42594 */
    *(uint8_t *)(0x101d94930 + 0x33) = 0x2c;  /* 0x100d425a8 */
    *(uint8_t *)(0x101d94930 + 0x34) = 0xdf;  /* 0x100d425c4 */
    *(uint8_t *)(0x101d94930 + 0x35) = 0x72;  /* 0x100d425d4 */
    *(uint8_t *)(0x101d94930 + 0x36) = 0x9a;  /* 0x100d425f4 */
    *(uint8_t *)(0x101d94930 + 0x37) = 0x9b;  /* 0x100d42614 */
    /* 0x100d42620: bfxil w17, w11, #0, #3 */
    *(uint8_t *)(0x101d94930 + 0x38) = 0x97;  /* 0x100d42624 */
    *(uint8_t *)(0x101d94930 + 0x39) = 0x5f;  /* 0x100d42644 */
    *(uint8_t *)(0x101d94930 + 0x3a) = 0x63;  /* 0x100d42658 */
    *(uint8_t *)(0x101d94930 + 0x3b) = 0x86;  /* 0x100d42670 */
    *(uint8_t *)(0x101d94930 + 0x3c) = 0x61;  /* 0x100d4267c */
    *(uint8_t *)(0x101d94930 + 0x3d) = 0x8d;  /* 0x100d42698 */
    *(uint8_t *)(0x101d94930 + 0x3e) = 0x5f;  /* 0x100d426ac */
    *(uint8_t *)(0x101d94930 + 0x3f) = 0x70;  /* 0x100d426b8 */
    *(uint8_t *)(0x101d94930 + 0x40) = 0x6f;  /* 0x100d426c8 */
    *(uint8_t *)(0x101d94930 + 0x41) = 0xffffff69;  /* 0x100d426d4 */
    *(uint8_t *)(0x101d94930 + 0x42) = 0x6e;  /* 0x100d426e4 */
    *(uint8_t *)(0x101d94930 + 0x43) = 0x76;  /* 0x100d426fc */
    *(uint8_t *)(0x101d94930 + 0x44) = 0xcb;  /* 0x100d42714 */
    *(uint8_t *)(0x101d94930 + 0x45) = 0x20;  /* 0x100d42720 */
    *(uint8_t *)(0x101d94930 + 0x46) = 0x25;  /* 0x100d4272c */
    *(uint8_t *)(0x101d94930 + 0x47) = 0xfffffffffffffffd;  /* 0x100d42740 */
    *(uint8_t *)(0x101d94930 + 0x48) = 0x0;  /* 0x100d4274c */
    *(uint8_t *)(0x101d94820) = 0xbd;  /* 0x100d42778 */
    *(uint8_t *)(0x101d94820 + 0x1) = 0x75;  /* 0x100d42788 */
    *(uint8_t *)(0x101d94820 + 0x2) = 0x77;  /* 0x100d4279c */
    *(uint8_t *)(0x101d94820 + 0x3) = 0xbc;  /* 0x100d427bc */
    *(uint8_t *)(0x101d94820 + 0x4) = 0x9e;  /* 0x100d427e0 */
    *(uint8_t *)(0x101d94820 + 0x5) = 0xf3;  /* 0x100d42800 */
    *(uint8_t *)(0x101d94820 + 0x6) = 0x55555561;  /* 0x100d4280c */
    *(uint8_t *)(0x101d94820 + 0x7) = 0x9c;  /* 0x100d42828 */
    *(uint8_t *)(0x101d94820 + 0x8) = 0x69;  /* 0x100d42838 */
    *(uint8_t *)(0x101d94820 + 0x9) = 0x74;  /* 0x100d42844 */
    *(uint8_t *)(0x101d94820 + 0xa) = 0xaaaaaa79;  /* 0x100d42850 */
    *(uint8_t *)(0x101d94820 + 0xb) = 0x3a;  /* 0x100d42860 */
    /* 0x100d42870: bfxil w16, w11, #0, #3 */
    *(uint8_t *)(0x101d94820 + 0xc) = 0x25;  /* 0x100d4287c */
    *(uint8_t *)(0x101d94820 + 0xd) = 0x2d;  /* 0x100d42890 */
    *(uint8_t *)(0x101d94820 + 0xe) = 0x64;  /* 0x100d428a8 */
    *(uint8_t *)(0x101d94820 + 0xf) = 0x2c;  /* 0x100d428b4 */
    *(uint8_t *)(0x101d94820 + 0x10) = 0x20;  /* 0x100d428c8 */
    *(uint8_t *)(0x101d94820 + 0x11) = 0x4c;  /* 0x100d428ec */
    *(uint8_t *)(0x101d94820 + 0x12) = 0x69;  /* 0x100d42900 */
    *(uint8_t *)(0x101d94820 + 0x13) = 0x7e;  /* 0x100d42914 */
    *(uint8_t *)(0x101d94820 + 0x14) = 0x65;  /* 0x100d42924 */
    *(uint8_t *)(0x101d94820 + 0x15) = 0x43;  /* 0x100d42930 */
    *(uint8_t *)(0x101d94820 + 0x16) = 0x6f;  /* 0x100d4294c */
    *(uint8_t *)(0x101d94820 + 0x17) = 0x77;  /* 0x100d42964 */
    *(uint8_t *)(0x101d94820 + 0x18) = 0xc4;  /* 0x100d4297c */
    *(uint8_t *)(0x101d94820 + 0x19) = 0x74;  /* 0x100d42998 */
    *(uint8_t *)(0x101d94820 + 0x1a) = 0x3a;  /* 0x100d429a8 */
    *(uint8_t *)(0x101d94820 + 0x1b) = 0x20;  /* 0x100d429b4 */
    *(uint8_t *)(0x101d94820 + 0x1c) = 0x25;  /* 0x100d429c0 */
    *(uint8_t *)(0x101d94820 + 0x1d) = 0x64;  /* 0x100d429d8 */
    *(uint8_t *)(0x101d94820 + 0x1e) = 0xbbbbbb00;  /* 0x100d429ec */
    *(uint8_t *)(0x101d948c0) = 0x68;  /* 0x100d42a10 */
    *(uint8_t *)(0x101d948c0 + 0x1) = 0x61;  /* 0x100d42a20 */
    *(uint8_t *)(0x101d948c0 + 0x2) = 0x8c;  /* 0x100d42a40 */
    *(uint8_t *)(0x101d948c0 + 0x3) = 0x5f;  /* 0x100d42a58 */
    *(uint8_t *)(0x101d948c0 + 0x4) = 0x74;  /* 0x100d42a6c */
    *(uint8_t *)(0x101d948c0 + 0x5) = 0x72;  /* 0x100d42a7c */
    *(uint8_t *)(0x101d948c0 + 0x6) = 0x65;  /* 0x100d42a8c */
    *(uint8_t *)(0x101d948c0 + 0x7) = 0xffffff66;  /* 0x100d42a98 */
    *(uint8_t *)(0x101d948c0 + 0x8) = 0x65;  /* 0x100d42aa8 */
    *(uint8_t *)(0x101d948c0 + 0x9) = 0x72;  /* 0x100d42ab4 */
    *(uint8_t *)(0x101d948c0 + 0xa) = 0x72;  /* 0x100d42ac0 */
    *(uint8_t *)(0x101d948c0 + 0xb) = 0x7f;  /* 0x100d42ad4 */
    *(uint8_t *)(0x101d948c0 + 0xc) = 0x64;  /* 0x100d42ae0 */
    *(uint8_t *)(0x101d948c0 + 0xd) = 0x5f;  /* 0x100d42af0 */
    *(uint8_t *)(0x101d948c0 + 0xe) = 0x78;  /* 0x100d42b08 */
    *(uint8_t *)(0x101d948c0 + 0xf) = 0x3a;  /* 0x100d42b18 */
    *(uint8_t *)(0x101d948c0 + 0x10) = 0xffffff20;  /* 0x100d42b24 */
    *(uint8_t *)(0x101d948c0 + 0x11) = 0xda;  /* 0x100d42b48 */
    *(uint8_t *)(0x101d948c0 + 0x12) = 0x64;  /* 0x100d42b54 */
    *(uint8_t *)(0x101d948c0 + 0x13) = 0x20;  /* 0x100d42b6c */
    *(uint8_t *)(0x101d948c0 + 0x14) = 0x28;  /* 0x100d42b88 */
    *(uint8_t *)(0x101d948c0 + 0x15) = 0x3d;  /* 0x100d42b9c */
    *(uint8_t *)(0x101d948c0 + 0x16) = 0x2e;  /* 0x100d42bac */
    *(uint8_t *)(0x101d948c0 + 0x17) = 0x32;  /* 0x100d42bbc */
    *(uint8_t *)(0x101d948c0 + 0x18) = 0x66;  /* 0x100d42bc8 */
    *(uint8_t *)(0x101d948c0 + 0x19) = 0x6d;  /* 0x100d42be0 */
    *(uint8_t *)(0x101d948c0 + 0x1a) = 0xff;  /* 0x100d42bfc */
    *(uint8_t *)(0x101d94870) = 0x28;  /* 0x100d42c1c */
    *(uint8_t *)(0x101d94870 + 0x1) = 0x49;  /* 0x100d42c30 */
    *(uint8_t *)(0x101d94870 + 0x2) = 0x6e;  /* 0x100d42c40 */
    *(uint8_t *)(0x101d94870 + 0x3) = 0x74;  /* 0x100d42c50 */
    *(uint8_t *)(0x101d94870 + 0x4) = 0x65;  /* 0x100d42c68 */
    *(uint8_t *)(0x101d94870 + 0x5) = 0x76;  /* 0x100d42c80 */
    *(uint8_t *)(0x101d94870 + 0x6) = 0x7f;  /* 0x100d42c94 */
    *(uint8_t *)(0x101d94870 + 0x7) = 0x33333361;  /* 0x100d42cac */
    *(uint8_t *)(0x101d94870 + 0x8) = 0x7c;  /* 0x100d42cc0 */
    *(uint8_t *)(0x101d94870 + 0x9) = 0x20;  /* 0x100d42cd4 */
    *(uint8_t *)(0x101d94870 + 0xa) = 0x42;  /* 0x100d42ce0 */
    *(uint8_t *)(0x101d94870 + 0xb) = 0x444444b9;  /* 0x100d42cfc */
    *(uint8_t *)(0x101d94870 + 0xc) = 0x87;  /* 0x100d42d1c */
    *(uint8_t *)(0x101d94870 + 0xd) = 0x44444466;  /* 0x100d42d28 */
    *(uint8_t *)(0x101d94870 + 0xe) = 0x65;  /* 0x100d42d40 */
    *(uint8_t *)(0x101d94870 + 0xf) = 0x12;  /* 0x100d42d58 */
    *(uint8_t *)(0x101d94870 + 0x10) = 0x3a;  /* 0x100d42d78 */
    *(uint8_t *)(0x101d94870 + 0x11) = 0x20;  /* 0x100d42d8c */
    *(uint8_t *)(0x101d94870 + 0x12) = 0x7e;  /* 0x100d42da4 */
    *(uint8_t *)(0x101d94870 + 0x13) = 0x9a;  /* 0x100d42dc4 */
    *(uint8_t *)(0x101d94870 + 0x14) = 0x78;  /* 0x100d42de0 */
    *(uint8_t *)(0x101d94870 + 0x15) = 0x74;  /* 0x100d42e04 */
    *(uint8_t *)(0x101d94870 + 0x16) = 0x41;  /* 0x100d42e24 */
    *(uint8_t *)(0x101d94870 + 0x17) = 0x22222220;  /* 0x100d42e30 */
    *(uint8_t *)(0x101d94870 + 0x18) = 0x73;  /* 0x100d42e44 */
    *(uint8_t *)(0x101d94870 + 0x19) = 0x69;  /* 0x100d42e54 */
    *(uint8_t *)(0x101d94870 + 0x1a) = 0xffffffffffffffff;  /* 0x100d42e68 */
    *(uint8_t *)(0x101d94870 + 0x1b) = 0xbbbbbb65;  /* 0x100d42e74 */
    *(uint8_t *)(0x101d94870 + 0x1c) = 0x3a;  /* 0x100d42e84 */
    *(uint8_t *)(0x101d94870 + 0x1d) = 0xdf;  /* 0x100d42ea0 */
    *(uint8_t *)(0x101d94870 + 0x1e) = 0x25;  /* 0x100d42eb0 */
    *(uint8_t *)(0x101d94870 + 0x1f) = 0x9b;  /* 0x100d42ecc */
    *(uint8_t *)(0x101d94870 + 0x20) = 0x2c;  /* 0x100d42ed8 */
    *(uint8_t *)(0x101d94870 + 0x21) = 0xb9;  /* 0x100d42ef4 */
    *(uint8_t *)(0x101d94870 + 0x22) = 0x43;  /* 0x100d42f00 */
    *(uint8_t *)(0x101d94870 + 0x23) = 0x61;  /* 0x100d42f18 */
    *(uint8_t *)(0x101d94870 + 0x24) = 0xb3;  /* 0x100d42f34 */
    *(uint8_t *)(0x101d94870 + 0x25) = 0xffffff61;  /* 0x100d42f40 */
    *(uint8_t *)(0x101d94870 + 0x26) = 0x14;  /* 0x100d42f5c */
    *(uint8_t *)(0x101d94870 + 0x27) = 0x69;  /* 0x100d42f6c */
    *(uint8_t *)(0x101d94870 + 0x28) = 0x74;  /* 0x100d42f84 */
    *(uint8_t *)(0x101d94870 + 0x29) = 0xffffff79;  /* 0x100d42f90 */
    *(uint8_t *)(0x101d94870 + 0x2a) = 0x3b;  /* 0x100d42fa8 */
    *(uint8_t *)(0x101d94870 + 0x2b) = 0x20;  /* 0x100d42fb8 */
    *(uint8_t *)(0x101d94870 + 0x2c) = 0x25;  /* 0x100d42fd0 */
    *(uint8_t *)(0x101d94870 + 0x2d) = 0x64;  /* 0x100d42fe0 */
    *(uint8_t *)(0x101d94870 + 0x2e) = 0xa6;  /* 0x100d42ffc */
    *(uint8_t *)(0x101d94870 + 0x2f) = 0x0;  /* 0x100d4300c */
    *(uint8_t *)(0x101d947c0) = 0xab;  /* 0x100d43034 */
    *(uint8_t *)(0x101d947c0 + 0x1) = 0x65;  /* 0x100d43044 */
    *(uint8_t *)(0x101d947c0 + 0x2) = 0xeeeeee78;  /* 0x100d43050 */
    *(uint8_t *)(0x101d947c0 + 0x3) = 0x7f;  /* 0x100d43068 */
    *(uint8_t *)(0x101d947c0 + 0x4) = 0x4c;  /* 0x100d43078 */
    *(uint8_t *)(0x101d947c0 + 0x5) = 0x65;  /* 0x100d43094 */
    *(uint8_t *)(0x101d947c0 + 0x6) = 0x6e;  /* 0x100d430a0 */
    *(uint8_t *)(0x101d947c0 + 0x7) = 0x3a;  /* 0x100d430b8 */
    *(uint8_t *)(0x101d947c0 + 0x8) = 0x20;  /* 0x100d430c8 */
    *(uint8_t *)(0x101d947c0 + 0x9) = 0xffffffffffffffef;  /* 0x100d430dc */
    *(uint8_t *)(0x101d947c0 + 0xa) = 0x7d;  /* 0x100d430f4 */
    *(uint8_t *)(0x101d947c0 + 0xb) = 0x2c;  /* 0x100d43100 */
    *(uint8_t *)(0x101d947c0 + 0xc) = 0x20;  /* 0x100d43110 */
    *(uint8_t *)(0x101d947c0 + 0xd) = 0x43;  /* 0x100d4311c */
    *(uint8_t *)(0x101d947c0 + 0xe) = 0x77;  /* 0x100d43134 */
    *(uint8_t *)(0x101d947c0 + 0xf) = 0x72;  /* 0x100d43144 */
    *(uint8_t *)(0x101d947c0 + 0x10) = 0x73;  /* 0x100d43154 */
    *(uint8_t *)(0x101d947c0 + 0x11) = 0x6f;  /* 0x100d43168 */
    *(uint8_t *)(0x101d947c0 + 0x12) = 0x72;  /* 0x100d43174 */
    *(uint8_t *)(0x101d947c0 + 0x13) = 0x3a;  /* 0x100d4318c */
    *(uint8_t *)(0x101d947c0 + 0x14) = 0xffffff20;  /* 0x100d43198 */
    *(uint8_t *)(0x101d947c0 + 0x15) = 0x2f;  /* 0x100d431b0 */
    *(uint8_t *)(0x101d947c0 + 0x16) = 0x64;  /* 0x100d431bc */
    *(uint8_t *)(0x101d947c0 + 0x17) = 0x77;  /* 0x100d431d0 */
    *(uint8_t *)(0x101d947c0 + 0x18) = 0x8c;  /* 0x100d431e8 */
    *(uint8_t *)(0x101d947c0 + 0x19) = 0x2c;  /* 0x100d43204 */
    *(uint8_t *)(0x101d947c0 + 0x1a) = 0x20;  /* 0x100d43210 */
    *(uint8_t *)(0x101d947c0 + 0x1b) = 0x53;  /* 0x100d43228 */
    *(uint8_t *)(0x101d947c0 + 0x1c) = 0x75;  /* 0x100d43240 */
    *(uint8_t *)(0x101d947c0 + 0x1d) = 0x6c;  /* 0x100d43258 */
    *(uint8_t *)(0x101d947c0 + 0x1e) = 0x65;  /* 0x100d43268 */
    *(uint8_t *)(0x101d947c0 + 0x1f) = 0x63;  /* 0x100d43288 */
    *(uint8_t *)(0x101d947c0 + 0x20) = 0xf5;  /* 0x100d432a4 */
    *(uint8_t *)(0x101d947c0 + 0x21) = 0x69;  /* 0x100d432c4 */
    *(uint8_t *)(0x101d947c0 + 0x22) = 0x7f;  /* 0x100d432d8 */
    *(uint8_t *)(0x101d947c0 + 0x23) = 0x6e;  /* 0x100d432e8 */
    *(uint8_t *)(0x101d947c0 + 0x24) = 0xc5;  /* 0x100d43304 */
    *(uint8_t *)(0x101d947c0 + 0x25) = 0x20;  /* 0x100d4331c */
    *(uint8_t *)(0x101d947c0 + 0x26) = 0x25;  /* 0x100d43328 */
    *(uint8_t *)(0x101d947c0 + 0x27) = 0x13;  /* 0x100d43340 */
    *(uint8_t *)(0x101d947c0 + 0x28) = 0x2e;  /* 0x100d43354 */
    *(uint8_t *)(0x101d947c0 + 0x29) = 0xd1;  /* 0x100d43374 */
    *(uint8_t *)(0x101d947c0 + 0x2a) = 0x3f;  /* 0x100d43388 */
    *(uint8_t *)(0x101d947c0 + 0x2b) = 0x64;  /* 0x100d43394 */
    *(uint8_t *)(0x101d947c0 + 0x2c) = 0xff;  /* 0x100d433b4 */
    *(uint8_t *)(0x101d94782) = 0x20;  /* 0x100d433e8 */
    *(uint8_t *)(0x101d94782 + 0x1) = 0xef;  /* 0x100d43408 */
    *(uint8_t *)(0x101d94782 + 0x2) = 0x52;  /* 0x100d43418 */
    *(uint8_t *)(0x101d94782 + 0x3) = 0x29;  /* 0x100d43424 */
    *(uint8_t *)(0x101d94782 + 0x4) = 0xff;  /* 0x100d43444 */
    *(uint8_t *)(0x101d947f2) = 0x20;  /* 0x100d43470 */
    *(uint8_t *)(0x101d947f2 + 0x1) = 0xffffff28;  /* 0x100d4347c */
    *(uint8_t *)(0x101d947f2 + 0x2) = 0xffffff4c;  /* 0x100d43488 */
    *(uint8_t *)(0x101d947f2 + 0x3) = 0xffffff29;  /* 0x100d43494 */
    *(uint8_t *)(0x101d947f2 + 0x4) = 0x0;  /* 0x100d434a0 */
    *(uint8_t *)(0x101d949e0) = 0x25;  /* 0x100d434c0 */
    *(uint8_t *)(0x101d949e0 + 0x1) = 0x63;  /* 0x100d434cc */
    *(uint8_t *)(0x101d949e0 + 0x2) = 0xffffff20;  /* 0x100d434d8 */
    *(uint8_t *)(0x101d949e0 + 0x3) = 0x5b;  /* 0x100d434e8 */
    *(uint8_t *)(0x101d949e0 + 0x4) = 0x25;  /* 0x100d434f8 */
    *(uint8_t *)(0x101d949e0 + 0x5) = 0x30;  /* 0x100d43504 */
    *(uint8_t *)(0x101d949e0 + 0x6) = 0x32;  /* 0x100d43520 */
    *(uint8_t *)(0x101d949e0 + 0x7) = 0x6c;  /* 0x100d43534 */
    *(uint8_t *)(0x101d949e0 + 0x8) = 0xa6;  /* 0x100d43550 */
    *(uint8_t *)(0x101d949e0 + 0x9) = 0x3c;  /* 0x100d4356c */
    *(uint8_t *)(0x101d949e0 + 0xa) = 0x77;  /* 0x100d4358c */
    *(uint8_t *)(0x101d949e0 + 0xb) = 0x97;  /* 0x100d435a0 */
    *(uint8_t *)(0x101d949e0 + 0xc) = 0x45;  /* 0x100d435b4 */
    *(uint8_t *)(0x101d949e0 + 0xd) = 0x7a;  /* 0x100d435d4 */
    *(uint8_t *)(0x101d949e0 + 0xe) = 0x9a;  /* 0x100d435ec */
    *(uint8_t *)(0x101d949e0 + 0xf) = 0xd1;  /* 0x100d43604 */
    *(uint8_t *)(0x101d949e0 + 0x10) = 0x25;  /* 0x100d4361c */
    *(uint8_t *)(0x101d949e0 + 0x11) = 0x71;  /* 0x100d43630 */
    *(uint8_t *)(0x101d949e0 + 0x12) = 0x33;  /* 0x100d43640 */
    *(uint8_t *)(0x101d949e0 + 0x13) = 0x98;  /* 0x100d43658 */
    *(uint8_t *)(0x101d949e0 + 0x14) = 0x2e;  /* 0x100d43670 */
    *(uint8_t *)(0x101d949e0 + 0x15) = 0x20;  /* 0x100d4368c */
    *(uint8_t *)(0x101d949e0 + 0x16) = 0x6d;  /* 0x100d436a0 */
    *(uint8_t *)(0x101d949e0 + 0x17) = 0x91;  /* 0x100d436b0 */
    *(uint8_t *)(0x101d949e0 + 0x18) = 0x73;  /* 0x100d436bc */
    *(uint8_t *)(0x101d949e0 + 0x19) = 0x65;  /* 0x100d436d4 */
    *(uint8_t *)(0x101d949e0 + 0x1a) = 0x72;  /* 0x100d436e4 */
    *(uint8_t *)(0x101d949e0 + 0x1b) = 0xfffffffffffffffd;  /* 0x100d436f8 */
    *(uint8_t *)(0x101d949e0 + 0x1c) = 0xdf;  /* 0x100d4370c */
    *(uint8_t *)(0x101d949e0 + 0x1d) = 0x25;  /* 0x100d43718 */
    *(uint8_t *)(0x101d949e0 + 0x1e) = 0x30;  /* 0x100d43724 */
    *(uint8_t *)(0x101d949e0 + 0x1f) = 0x33;  /* 0x100d4373c */
    *(uint8_t *)(0x101d949e0 + 0x20) = 0x64;  /* 0x100d43758 */
    *(uint8_t *)(0x101d949e0 + 0x21) = 0x2c;  /* 0x100d43770 */
    *(uint8_t *)(0x101d949e0 + 0x22) = 0xffffffa7;  /* 0x100d43784 */
    *(uint8_t *)(0x101d949e0 + 0x23) = 0x64;  /* 0x100d43794 */
    *(uint8_t *)(0x101d949e0 + 0x24) = 0xffffff65;  /* 0x100d437a0 */
    *(uint8_t *)(0x101d949e0 + 0x25) = 0x6c;  /* 0x100d437c4 */
    *(uint8_t *)(0x101d949e0 + 0x26) = 0x65;  /* 0x100d437d4 */
    *(uint8_t *)(0x101d949e0 + 0x27) = 0x33333374;  /* 0x100d437f4 */
    *(uint8_t *)(0x101d949e0 + 0x28) = 0x65;  /* 0x100d43804 */
    *(uint8_t *)(0x101d949e0 + 0x29) = 0x20;  /* 0x100d43820 */
    *(uint8_t *)(0x101d949e0 + 0x2a) = 0x27;  /* 0x100d43834 */
    *(uint8_t *)(0x101d949e0 + 0x2b) = 0x73;  /* 0x100d43848 */
    *(uint8_t *)(0x101d949e0 + 0x2c) = 0x33;  /* 0x100d43858 */
    *(uint8_t *)(0x101d949e0 + 0x2d) = 0x64;  /* 0x100d43864 */
    *(uint8_t *)(0x101d949e0 + 0x2e) = 0x2c;  /* 0x100d43874 */
    *(uint8_t *)(0x101d949e0 + 0x2f) = 0xffffff20;  /* 0x100d4388c */
    *(uint8_t *)(0x101d949e0 + 0x30) = 0x63;  /* 0x100d43898 */
    *(uint8_t *)(0x101d949e0 + 0x31) = 0x68;  /* 0x100d438a8 */
    *(uint8_t *)(0x101d949e0 + 0x32) = 0x61;  /* 0x100d438b8 */
    *(uint8_t *)(0x101d949e0 + 0x33) = 0x72;  /* 0x100d438c8 */
    *(uint8_t *)(0x101d949e0 + 0x34) = 0x5f;  /* 0x100d438e0 */
    *(uint8_t *)(0x101d949e0 + 0x35) = 0x73;  /* 0x100d438f8 */
    *(uint8_t *)(0x101d949e0 + 0x36) = 0x74;  /* 0x100d43904 */
    *(uint8_t *)(0x101d949e0 + 0x37) = 0x6f;  /* 0x100d43914 */
    *(uint8_t *)(0x101d949e0 + 0x38) = 0x72;  /* 0x100d43934 */
    *(uint8_t *)(0x101d949e0 + 0x39) = 0x61;  /* 0x100d43940 */
    *(uint8_t *)(0x101d949e0 + 0x3a) = 0x67;  /* 0x100d4394c */
    *(uint8_t *)(0x101d949e0 + 0x3b) = 0x67;  /* 0x100d43960 */
    *(uint8_t *)(0x101d949e0 + 0x3c) = 0x20;  /* 0x100d43978 */
    *(uint8_t *)(0x101d949e0 + 0x3d) = 0x77777725;  /* 0x100d43984 */
    *(uint8_t *)(0x101d949e0 + 0x3e) = 0x30;  /* 0x100d43990 */
    *(uint8_t *)(0x101d949e0 + 0x3f) = 0xd;  /* 0x100d439a4 */
    *(uint8_t *)(0x101d949e0 + 0x40) = 0x64;  /* 0x100d439b0 */
    *(uint8_t *)(0x101d949e0 + 0x41) = 0xdf;  /* 0x100d439dc */
    *(uint8_t *)(0x101d949e0 + 0x42) = 0x22;  /* 0x100d439f0 */
    *(uint8_t *)(0x101d949e0 + 0x43) = 0xda;  /* 0x100d43a04 */
    *(uint8_t *)(0x101d949e0 + 0x44) = 0x2e;  /* 0x100d43a18 */
    *(uint8_t *)(0x101d949e0 + 0x45) = 0x2a;  /* 0x100d43a24 */
    *(uint8_t *)(0x101d949e0 + 0x46) = 0x73;  /* 0x100d43a40 */
    *(uint8_t *)(0x101d949e0 + 0x47) = 0x22;  /* 0x100d43a54 */
    *(uint8_t *)(0x101d949e0 + 0x48) = 0x0;  /* 0x100d43a74 */
    *(uint8_t *)(0x101d94760) = 0x49;  /* 0x100d43a88 */
    *(uint8_t *)(0x101d94760 + 0x1) = 0xc4;  /* 0x100d43a9c */
    *(uint8_t *)(0x101d94760 + 0x2) = 0x3a;  /* 0x100d43aac */
    *(uint8_t *)(0x101d94760 + 0x3) = 0x20;  /* 0x100d43ac8 */
    *(uint8_t *)(0x101d94760 + 0x4) = 0x30;  /* 0x100d43ad4 */
    *(uint8_t *)(0x101d94760 + 0x5) = 0x78;  /* 0x100d43ae0 */
    *(uint8_t *)(0x101d94760 + 0x6) = 0x25;  /* 0x100d43b00 */
    *(uint8_t *)(0x101d94760 + 0x7) = 0xd3;  /* 0x100d43b18 */
    *(uint8_t *)(0x101d94760 + 0x8) = 0xdb;  /* 0x100d43b28 */
    *(uint8_t *)(0x101d94760 + 0x9) = 0x5a;  /* 0x100d43b48 */
    *(uint8_t *)(0x101d94760 + 0xa) = 0x2c;  /* 0x100d43b64 */
    *(uint8_t *)(0x101d94760 + 0xb) = 0x57;  /* 0x100d43b78 */
    *(uint8_t *)(0x101d94760 + 0xc) = 0x41;  /* 0x100d43b88 */
    *(uint8_t *)(0x101d94760 + 0xd) = 0x63;  /* 0x100d43b9c */
    *(uint8_t *)(0x101d94760 + 0xe) = 0xffffff74;  /* 0x100d43bb4 */
    *(uint8_t *)(0x101d94760 + 0xf) = 0x69;  /* 0x100d43bc0 */
    *(uint8_t *)(0x101d94760 + 0x10) = 0x76;  /* 0x100d43bd8 */
    *(uint8_t *)(0x101d94760 + 0x11) = 0x65;  /* 0x100d43be4 */
    *(uint8_t *)(0x101d94760 + 0x12) = 0x49;  /* 0x100d43bf4 */
    *(uint8_t *)(0x101d94760 + 0x13) = 0x44;  /* 0x100d43c00 */
    *(uint8_t *)(0x101d94760 + 0x14) = 0x3a;  /* 0x100d43c0c */
    *(uint8_t *)(0x101d94760 + 0x15) = 0x20;  /* 0x100d43c2c */
    *(uint8_t *)(0x101d94760 + 0x16) = 0x30;  /* 0x100d43c40 */
    *(uint8_t *)(0x101d94760 + 0x17) = 0x87;  /* 0x100d43c5c */
    *(uint8_t *)(0x101d94760 + 0x18) = 0xda;  /* 0x100d43c8c */
    *(uint8_t *)(0x101d94760 + 0x19) = 0x30;  /* 0x100d43cac */
    *(uint8_t *)(0x101d94760 + 0x1a) = 0x3f;  /* 0x100d43cbc */
    *(uint8_t *)(0x101d94760 + 0x1b) = 0xa7;  /* 0x100d43cc4 */
    *(uint8_t *)(0x101d94760 + 0x1c) = 0xf9;  /* 0x100d43cdc */
    *(uint64_t *)(0x1020813bc) = 0x1;  /* 0x100d43ce4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint32_t *)(a0 + 0x14);  /* 0x100d43d10 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4);  /* 0x100d43d10 */
    t1 = sub_100d108dc(0x101d94760, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43d1c */
    t2 = sub_100e349a4(*(uint32_t *)(a0 + 0x14), 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43d28 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x10)) | 0xfeffffff) == 0x1)) {
        goto L_100d43d84;  /* 0x100d43d78 */
    }
L_100d43d84:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(0x28 + 0x4);  /* 0x100d43d8c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = 0x101d947f2;  /* 0x100d43d8c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0x28);  /* 0x100d43d90 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = 0x10191c0c2;  /* 0x100d43d90 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a0 + 0x18);  /* 0x100d43d94 */
    t3 = sub_100d108dc(0x101d947c0, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43da0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint32_t *)(a0 + 0x58);  /* 0x100d43db0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x8) = *(uint32_t *)(a0 + 0x64);  /* 0x100d43db0 */
    t4 = sub_100d108dc(0x101d94820, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dbc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x10) = *(uint32_t *)(a0 + 0x28);  /* 0x100d43dc8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + -0x8) = *(uint32_t *)(a0 + 0x64);  /* 0x100d43dc8 */
    t5 = sub_100d108dc(0x101d94870, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dd4 */
    /* 0x100d43de4: fcvt d0, s0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43dec */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint8_t *)(0x28 + 0x16);  /* 0x100d43df0 */
    t6 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43dfc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(0x28 + 0xa3c);  /* 0x100d43e18 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(0x28 + 0xa40);  /* 0x100d43e18 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(int16_t *)(0x28 + 0xa38);  /* 0x100d43e1c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(int16_t *)(0x28 + 0xa3a);  /* 0x100d43e1c */
    t7 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43e28 */
    t8 = sub_100df09a4(t7, 0xb9, 0x36, 0xa6, 0x95, 0xa1);  /* 0x100d43e30 */
    /* 0x100d43e34: fmov s1, #10.00000000 */
    /* 0x100d43e38: fmul s0, s0, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d43e3c */
    /* decoy store removed: slot never read */
    t9 = sub_100dc80a0(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, ((uint64_t)ax_frame) + 0x0, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1d78, t9));  /* table 101db1d78, 64 entries */  /* 0x100d43e6c */
    return 0;  /* 0x100d43e6c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d43e70 */
    t10 = sub_100d8d06c(*(uint32_t *)(0x28 + 0x1c), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43e7c */
    /* decoy store removed: slot never read */
    if ((0 < (*(int16_t *)(0x28 + 0xa38)))) goto L_100d43f60;  /* 0x100d43eac */
    goto L_100d43f3c;  /* 0x100d43eac */
L_100d43eb8:;
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43ec8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = (*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c));  /* 0x100d43ec8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + -0x4);  /* 0x100d43ecc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43ecc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + -0xc);  /* 0x100d43ed0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = 0xe7;  /* 0x100d43ed0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43edc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43edc */
    t11 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43ee0 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = ((*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43ef8 */
    t12 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100)) + (((*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0)));  /* 0x100d43f04 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d43f10 */
    return 0;  /* 0x100d43f10 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101db1d88, ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa38)) ? 1 : 0));  /* 0x100d43f28 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d43f38 */
    return 0;  /* 0x100d43f38 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101db1d98, ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) < (*(int16_t *)(0x28 + 0xa3a)) ? 1 : 0));  /* 0x100d43f50 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d43f5c */
    return 0;  /* 0x100d43f5c */
    t15 = ((*(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)))) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43f68 */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = t15;  /* 0x100d43f70 */
    ax_indirect_jump(ax_dispatch(0x101db1da8, t15));  /* table 101db1da8, 64 entries */  /* 0x100d43f80 */
    return 0;  /* 0x100d43f80 */
    goto L_100d43eb8;  /* 0x100d43f88 */
L_100d43f8c:;
    t16 = sub_100dd5004(*(uint32_t *)(0x28 + 0x1c), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43f90 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = 0;  /* 0x100d43fa8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = (*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(int32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c))));  /* 0x100d43fa8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)));  /* 0x100d43fac */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = *(int32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)));  /* 0x100d43fac */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)) + -0xc);  /* 0x100d43fb0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)((*(uint32_t *)(0x28 + 0x1c) + 0x28) + (*(uint32_t *)(0x28 + 0x1c)) + -0x8);  /* 0x100d43fb0 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(0x28 + 0x1c);  /* 0x100d43fc0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = (*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c));  /* 0x100d43fc0 */
    t17 = sub_100d108dc(*(uint32_t *)(0x28 + 0x1c) + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43fc4 */
    t18 = sub_100dd5270(t17, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d43fcc */
    *(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100) = ((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0);  /* 0x100d43fe0 */
    t19 = *(uint64_t *)((*(uint64_t *)((fp - (*(uint32_t *)(0x28 + 0x1c))) + -0x100)) + (((*(uint32_t *)(0x28 + 0x1c)) + (*(uint32_t *)(0x28 + 0x1c)) == (*(uint32_t *)(0x28 + 0x1c)) ? 1 : 0)));  /* 0x100d43fec */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d43ff8 */
    return 0;  /* 0x100d43ff8 */
    t20 = sub_100d8d78c(*(uint32_t *)(0x28 + 0x1c), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d44000 */
    t21 = sub_100dc9724(t20, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, *(uint32_t *)(0x28 + 0x1c), *(uint32_t *)(0x28 + 0x1c), 0x95, 0xa1);  /* 0x100d44004 */
    return (uint64_t)t21;  /* 0x100d44024 */
L_100d4203c:;  /* target 0x100d4203c was not a block leader */
    /* control continues at the address above */
L_100d43ce0:;  /* target 0x100d43ce0 was not a block leader */
    /* control continues at the address above */
L_100d43f3c:;  /* target 0x100d43f3c was not a block leader */
    /* control continues at the address above */
L_100d43f60:;  /* target 0x100d43f60 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d44028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d44028 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x770];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813c0)) == 0x0)) goto L_100d44570;  /* 0x100d4456c */
    goto L_100d45bb8;  /* 0x100d4456c */
    *(uint8_t *)(0x101d94c52) = 0x5f;  /* 0x100d44588 */
    *(uint8_t *)(0x101d94c52 + 0x1) = 0x4f;  /* 0x100d445a4 */
    *(uint8_t *)(0x101d94c52 + 0x2) = 0x6f;  /* 0x100d445bc */
    *(uint8_t *)(0x101d94c52 + 0x3) = 0xffffff4c;  /* 0x100d445c8 */
    *(uint8_t *)(0x101d94c52 + 0x4) = 0x34;  /* 0x100d445e4 */
    *(uint8_t *)(0x101d94c52 + 0x5) = 0x46;  /* 0x100d44608 */
    *(uint8_t *)(0x101d94c52 + 0x6) = 0x0;  /* 0x100d44614 */
    *(uint8_t *)(0x101d94c34) = 0x6b;  /* 0x100d4463c */
    *(uint8_t *)(0x101d94c34 + 0x1) = 0x23;  /* 0x100d4464c */
    *(uint8_t *)(0x101d94c34 + 0x2) = 0x70;  /* 0x100d44668 */
    *(uint8_t *)(0x101d94c34 + 0x3) = 0x69;  /* 0x100d4468c */
    *(uint8_t *)(0x101d94c34 + 0x4) = 0x9c;  /* 0x100d446ac */
    *(uint8_t *)(0x101d94c34 + 0x5) = 0x6b;  /* 0x100d446c8 */
    *(uint8_t *)(0x101d94c34 + 0x6) = 0x65;  /* 0x100d446d8 */
    *(uint8_t *)(0x101d94c34 + 0x7) = 0x72;  /* 0x100d446e8 */
    *(uint8_t *)(0x101d94c34 + 0x8) = 0x0;  /* 0x100d44704 */
    *(uint8_t *)(0x101d94c1e) = 0x21;  /* 0x100d44730 */
    *(uint8_t *)(0x101d94c1e + 0x1) = 0x30;  /* 0x100d4474c */
    *(uint8_t *)(0x101d94c1e + 0x2) = 0x2d;  /* 0x100d44768 */
    *(uint8_t *)(0x101d94c1e + 0x3) = 0x58;  /* 0x100d4477c */
    *(uint8_t *)(0x101d94c1e + 0x4) = 0xda;  /* 0x100d44798 */
    *(uint8_t *)(0x101d94c1e + 0x5) = 0x30;  /* 0x100d447ac */
    *(uint8_t *)(0x101d94c1e + 0x6) = 0x32;  /* 0x100d447bc */
    *(uint8_t *)(0x101d94c1e + 0x7) = 0x58;  /* 0x100d447e4 */
    *(uint8_t *)(0x101d94c1e + 0x8) = 0x25;  /* 0x100d447fc */
    *(uint8_t *)(0x101d94c1e + 0x9) = 0x88888830;  /* 0x100d44808 */
    *(uint8_t *)(0x101d94c1e + 0xa) = 0x32;  /* 0x100d44828 */
    *(uint8_t *)(0x101d94c1e + 0xb) = 0xffffff58;  /* 0x100d44834 */
    *(uint8_t *)(0x101d94c1e + 0xc) = 0x0;  /* 0x100d4484c */
    *(uint8_t *)(0x101d94bb3) = 0x67;  /* 0x100d44868 */
    *(uint8_t *)(0x101d94bb3 + 0x1) = 0x23;  /* 0x100d44874 */
    *(uint8_t *)(0x101d94bb3 + 0x2) = 0x54;  /* 0x100d44884 */
    *(uint8_t *)(0x101d94bb3 + 0x3) = 0x65;  /* 0x100d44894 */
    *(uint8_t *)(0x101d94bb3 + 0x4) = 0x78;  /* 0x100d448a0 */
    *(uint8_t *)(0x101d94bb3 + 0x5) = 0x74;  /* 0x100d448b0 */
    *(uint8_t *)(0x101d94bb3 + 0x6) = 0x0;  /* 0x100d448c4 */
    *(uint8_t *)(0x101d94ba5) = 0x70;  /* 0x100d448e8 */
    *(uint8_t *)(0x101d94ba5 + 0x1) = 0xfffffffffffffffb;  /* 0x100d448fc */
    *(uint8_t *)(0x101d94ba5 + 0x2) = 0x90;  /* 0x100d44914 */
    *(uint8_t *)(0x101d94ba5 + 0x3) = 0x6b;  /* 0x100d44938 */
    *(uint8_t *)(0x101d94ba5 + 0x4) = 0xcf;  /* 0x100d44954 */
    *(uint8_t *)(0x101d94ba5 + 0x5) = 0x72;  /* 0x100d4497c */
    *(uint8_t *)(0x101d94ba5 + 0x6) = 0xff;  /* 0x100d449a4 */
    *(uint8_t *)(0x101d94b7a) = 0x63;  /* 0x100d449c4 */
    *(uint8_t *)(0x101d94b7a + 0x1) = 0x6f;  /* 0x100d449d4 */
    *(uint8_t *)(0x101d94b7a + 0x2) = 0x7e;  /* 0x100d449e8 */
    *(uint8_t *)(0x101d94b7a + 0x3) = 0x74;  /* 0x100d449f8 */
    *(uint8_t *)(0x101d94b7a + 0x4) = 0x65;  /* 0x100d44a20 */
    *(uint8_t *)(0x101d94b7a + 0x5) = 0x78;  /* 0x100d44a30 */
    *(uint8_t *)(0x101d94b7a + 0x6) = 0x74;  /* 0x100d44a40 */
    *(uint8_t *)(0x101d94b7a + 0x7) = 0xff;  /* 0x100d44a68 */
    *(uint8_t *)(0x101d94b60) = 0x23;  /* 0x100d44a84 */
    *(uint8_t *)(0x101d94b60 + 0x1) = 0x25;  /* 0x100d44aa4 */
    *(uint8_t *)(0x101d94b60 + 0x2) = 0x30;  /* 0x100d44ab0 */
    *(uint8_t *)(0x101d94b60 + 0x3) = 0xbd;  /* 0x100d44ac8 */
    *(uint8_t *)(0x101d94b60 + 0x4) = 0x58;  /* 0x100d44af0 */
    *(uint8_t *)(0x101d94b60 + 0x5) = 0x25;  /* 0x100d44b00 */
    *(uint8_t *)(0x101d94b60 + 0x6) = 0xffffff30;  /* 0x100d44b0c */
    *(uint8_t *)(0x101d94b60 + 0x7) = 0x32;  /* 0x100d44b18 */
    *(uint8_t *)(0x101d94b60 + 0x8) = 0x58;  /* 0x100d44b28 */
    *(uint8_t *)(0x101d94b60 + 0x9) = 0x25;  /* 0x100d44b38 */
    *(uint8_t *)(0x101d94b60 + 0xa) = 0x30;  /* 0x100d44b44 */
    *(uint8_t *)(0x101d94b60 + 0xb) = 0x32;  /* 0x100d44b54 */
    *(uint8_t *)(0x101d94b60 + 0xc) = 0x58;  /* 0x100d44b60 */
    *(uint8_t *)(0x101d94b60 + 0xd) = 0x25;  /* 0x100d44b80 */
    *(uint8_t *)(0x101d94b60 + 0xe) = 0x30;  /* 0x100d44ba0 */
    *(uint8_t *)(0x101d94b60 + 0xf) = 0xcd;  /* 0x100d44bbc */
    *(uint8_t *)(0x101d94b60 + 0x10) = 0x58;  /* 0x100d44bd8 */
    *(uint8_t *)(0x101d94b60 + 0x11) = 0x0;  /* 0x100d44bec */
    *(uint8_t *)(0x101d94b25) = 0x53;  /* 0x100d44c04 */
    *(uint8_t *)(0x101d94b25 + 0x1) = 0x3a;  /* 0x100d44c10 */
    *(uint8_t *)(0x101d94b25 + 0x2) = 0x25;  /* 0x100d44c1c */
    *(uint8_t *)(0x101d94b25 + 0x3) = 0x34;  /* 0x100d44c34 */
    *(uint8_t *)(0x101d94b25 + 0x4) = 0x2e;  /* 0x100d44c48 */
    *(uint8_t *)(0x101d94b25 + 0x5) = 0x33;  /* 0x100d44c54 */
    *(uint8_t *)(0x101d94b25 + 0x6) = 0xffffff66;  /* 0x100d44c60 */
    *(uint8_t *)(0x101d94b25 + 0x7) = 0x88888800;  /* 0x100d44c6c */
    *(uint8_t *)(0x101d94ae5) = 0x47;  /* 0x100d44c94 */
    *(uint8_t *)(0x101d94ae5 + 0x1) = 0x3a;  /* 0x100d44cac */
    *(uint8_t *)(0x101d94ae5 + 0x2) = 0x25;  /* 0x100d44cbc */
    *(uint8_t *)(0x101d94ae5 + 0x3) = 0x30;  /* 0x100d44cc8 */
    *(uint8_t *)(0x101d94ae5 + 0x4) = 0x2e;  /* 0x100d44cd4 */
    *(uint8_t *)(0x101d94ae5 + 0x5) = 0x33;  /* 0x100d44ce4 */
    *(uint8_t *)(0x101d94ae5 + 0x6) = 0x66;  /* 0x100d44cf4 */
    *(uint8_t *)(0x101d94ae5 + 0x7) = 0x0;  /* 0x100d44d08 */
    *(uint8_t *)(0x101d94b05) = 0x41;  /* 0x100d44d28 */
    /* 0x100d44d34: bfxil w14, w8, #0, #1 */
    *(uint8_t *)(0x101d94b05 + 0x1) = 0xc4;  /* 0x100d44d38 */
    *(uint8_t *)(0x101d94b05 + 0x2) = 0x25;  /* 0x100d44d4c */
    *(uint8_t *)(0x101d94b05 + 0x3) = 0x30;  /* 0x100d44d5c */
    *(uint8_t *)(0x101d94b05 + 0x4) = 0x2e;  /* 0x100d44d74 */
    *(uint8_t *)(0x101d94b05 + 0x5) = 0x33;  /* 0x100d44d80 */
    *(uint8_t *)(0x101d94b05 + 0x6) = 0x66;  /* 0x100d44d90 */
    *(uint8_t *)(0x101d94b05 + 0x7) = 0x0;  /* 0x100d44da8 */
    *(uint8_t *)(0x101d94ad5) = 0x52;  /* 0x100d44dd4 */
    *(uint8_t *)(0x101d94ad5 + 0x1) = 0x3a;  /* 0x100d44dec */
    *(uint8_t *)(0x101d94ad5 + 0x2) = 0xffffff25;  /* 0x100d44df8 */
    *(uint8_t *)(0x101d94ad5 + 0x3) = 0x3d;  /* 0x100d44e10 */
    *(uint8_t *)(0x101d94ad5 + 0x4) = 0x2e;  /* 0x100d44e20 */
    *(uint8_t *)(0x101d94ad5 + 0x5) = 0x33;  /* 0x100d44e30 */
    *(uint8_t *)(0x101d94ad5 + 0x6) = 0x66;  /* 0x100d44e40 */
    *(uint8_t *)(0x101d94ad5 + 0x7) = 0x65;  /* 0x100d44e54 */
    *(uint8_t *)(0x101d94b90) = 0x23;  /* 0x100d44e78 */
    *(uint8_t *)(0x101d94b90 + 0x1) = 0x65;  /* 0x100d44e8c */
    *(uint8_t *)(0x101d94b90 + 0x2) = 0x30;  /* 0x100d44e98 */
    *(uint8_t *)(0x101d94b90 + 0x3) = 0x32;  /* 0x100d44ea4 */
    *(uint8_t *)(0x101d94b90 + 0x4) = 0x99999958;  /* 0x100d44eb0 */
    *(uint8_t *)(0x101d94b90 + 0x5) = 0x25;  /* 0x100d44ec8 */
    *(uint8_t *)(0x101d94b90 + 0x6) = 0x99999930;  /* 0x100d44ed4 */
    *(uint8_t *)(0x101d94b90 + 0x7) = 0xd3;  /* 0x100d44eec */
    *(uint8_t *)(0x101d94b90 + 0x8) = 0x58;  /* 0x100d44f08 */
    *(uint8_t *)(0x101d94b90 + 0x9) = 0x25;  /* 0x100d44f14 */
    *(uint8_t *)(0x101d94b90 + 0xa) = 0xffffff30;  /* 0x100d44f20 */
    *(uint8_t *)(0x101d94b90 + 0xb) = 0x37;  /* 0x100d44f38 */
    *(uint8_t *)(0x101d94b90 + 0xc) = 0x59;  /* 0x100d44f4c */
    *(uint8_t *)(0x101d94b90 + 0xd) = 0x0;  /* 0x100d44f64 */
    *(uint8_t *)(0x101d94aaf) = 0x53;  /* 0x100d44f80 */
    *(uint8_t *)(0x101d94aaf + 0x1) = 0x3f;  /* 0x100d44f94 */
    *(uint8_t *)(0x101d94aaf + 0x2) = 0x7d;  /* 0x100d44fa8 */
    *(uint8_t *)(0x101d94aaf + 0x3) = 0xcc;  /* 0x100d44fc8 */
    /* 0x100d44fd4: bfxil w14, w10, #0, #5 */
    *(uint8_t *)(0x101d94aaf + 0x4) = 0x84;  /* 0x100d44fd8 */
    *(uint8_t *)(0x101d94aaf + 0x5) = 0x55;  /* 0x100d44ff4 */
    *(uint8_t *)(0x101d94b35) = 0xa7;  /* 0x100d45014 */
    *(uint8_t *)(0x101d94b35 + 0x1) = 0x9999993a;  /* 0x100d45020 */
    *(uint8_t *)(0x101d94b35 + 0x2) = 0xba;  /* 0x100d45040 */
    *(uint8_t *)(0x101d94b35 + 0x3) = 0x30;  /* 0x100d4505c */
    *(uint8_t *)(0x101d94b35 + 0x4) = 0x2e;  /* 0x100d45068 */
    *(uint8_t *)(0x101d94b35 + 0x5) = 0x33;  /* 0x100d4507c */
    *(uint8_t *)(0x101d94b35 + 0x6) = 0x66;  /* 0x100d4509c */
    *(uint8_t *)(0x101d94b35 + 0x7) = 0x0;  /* 0x100d450ac */
    *(uint8_t *)(0x101d94b15) = 0x48;  /* 0x100d450d8 */
    *(uint8_t *)(0x101d94b15 + 0x1) = 0x3a;  /* 0x100d450e8 */
    *(uint8_t *)(0x101d94b15 + 0x2) = 0x25;  /* 0x100d450f4 */
    *(uint8_t *)(0x101d94b15 + 0x3) = 0x30;  /* 0x100d45104 */
    *(uint8_t *)(0x101d94b15 + 0x4) = 0xffffff2e;  /* 0x100d45110 */
    *(uint8_t *)(0x101d94b15 + 0x5) = 0x33;  /* 0x100d45128 */
    *(uint8_t *)(0x101d94b15 + 0x6) = 0x76;  /* 0x100d45144 */
    *(uint8_t *)(0x101d94b15 + 0x7) = 0xff;  /* 0x100d45160 */
    *(uint8_t *)(0x101d94aa3) = 0x48;  /* 0x100d4517c */
    *(uint8_t *)(0x101d94aa3 + 0x1) = 0xcccccc3a;  /* 0x100d45188 */
    *(uint8_t *)(0x101d94aa3 + 0x2) = 0x25;  /* 0x100d45198 */
    *(uint8_t *)(0x101d94aa3 + 0x3) = 0x33;  /* 0x100d451a8 */
    *(uint8_t *)(0x101d94aa3 + 0x4) = 0x9b;  /* 0x100d451c4 */
    *(uint8_t *)(0x101d94aa3 + 0x5) = 0xff;  /* 0x100d451e8 */
    *(uint8_t *)(0x101d94a8b) = 0xffffff42;  /* 0x100d451fc */
    *(uint8_t *)(0x101d94a8b + 0x1) = 0x3a;  /* 0x100d45218 */
    *(uint8_t *)(0x101d94a8b + 0x2) = 0x25;  /* 0x100d45228 */
    *(uint8_t *)(0x101d94a8b + 0x3) = 0x77;  /* 0x100d4523c */
    *(uint8_t *)(0x101d94a8b + 0x4) = 0x64;  /* 0x100d45248 */
    *(uint8_t *)(0x101d94a8b + 0x5) = 0xff;  /* 0x100d45268 */
    *(uint8_t *)(0x101d94a97) = 0xffffffffffffffe7;  /* 0x100d4528c */
    *(uint8_t *)(0x101d94a97 + 0x1) = 0x3a;  /* 0x100d4529c */
    *(uint8_t *)(0x101d94a97 + 0x2) = 0x7d;  /* 0x100d452b0 */
    *(uint8_t *)(0x101d94a97 + 0x3) = 0x33;  /* 0x100d452c0 */
    *(uint8_t *)(0x101d94a97 + 0x4) = 0x75;  /* 0x100d452d8 */
    *(uint8_t *)(0x101d94a97 + 0x5) = 0x0;  /* 0x100d452e4 */
    *(uint8_t *)(0x101d94c00) = 0x25;  /* 0x100d45310 */
    *(uint8_t *)(0x101d94c00 + 0x1) = 0x30;  /* 0x100d4531c */
    *(uint8_t *)(0x101d94c00 + 0x2) = 0x66666632;  /* 0x100d45328 */
    *(uint8_t *)(0x101d94c00 + 0x3) = 0x58;  /* 0x100d45338 */
    *(uint8_t *)(0x101d94c00 + 0x4) = 0x25;  /* 0x100d45348 */
    *(uint8_t *)(0x101d94c00 + 0x5) = 0x30;  /* 0x100d45358 */
    *(uint8_t *)(0x101d94c00 + 0x6) = 0xffffff32;  /* 0x100d45364 */
    *(uint8_t *)(0x101d94c00 + 0x7) = 0x58;  /* 0x100d45374 */
    *(uint8_t *)(0x101d94c00 + 0x8) = 0x25;  /* 0x100d45380 */
    *(uint8_t *)(0x101d94c00 + 0x9) = 0x30;  /* 0x100d4538c */
    *(uint8_t *)(0x101d94c00 + 0xa) = 0x32;  /* 0x100d45398 */
    *(uint8_t *)(0x101d94c00 + 0xb) = 0x58;  /* 0x100d453b4 */
    *(uint8_t *)(0x101d94c00 + 0xc) = 0x88888825;  /* 0x100d453c0 */
    *(uint8_t *)(0x101d94c00 + 0xd) = 0x30;  /* 0x100d453cc */
    *(uint8_t *)(0x101d94c00 + 0xe) = 0x32;  /* 0x100d453e0 */
    *(uint8_t *)(0x101d94c00 + 0xf) = 0x58;  /* 0x100d453ec */
    *(uint8_t *)(0x101d94c00 + 0x10) = 0x0;  /* 0x100d45404 */
    *(uint8_t *)(0x101d94a7f) = 0x47;  /* 0x100d45428 */
    *(uint8_t *)(0x101d94a7f + 0x1) = 0x3a;  /* 0x100d45440 */
    *(uint8_t *)(0x101d94a7f + 0x2) = 0x25;  /* 0x100d4545c */
    *(uint8_t *)(0x101d94a7f + 0x3) = 0x77;  /* 0x100d45474 */
    *(uint8_t *)(0x101d94a7f + 0x4) = 0x64;  /* 0x100d45498 */
    *(uint8_t *)(0x101d94a7f + 0x5) = 0x0;  /* 0x100d454a8 */
    *(uint8_t *)(0x101d94a69) = 0x25;  /* 0x100d454c8 */
    *(uint8_t *)(0x101d94a69 + 0x1) = 0x33;  /* 0x100d454d4 */
    *(uint8_t *)(0x101d94a69 + 0x2) = 0x64;  /* 0x100d454e4 */
    *(uint8_t *)(0x101d94a69 + 0x3) = 0x0;  /* 0x100d454f4 */
    *(uint8_t *)(0x101d94a73) = 0x52;  /* 0x100d4551c */
    *(uint8_t *)(0x101d94a73 + 0x1) = 0x3a;  /* 0x100d4552c */
    *(uint8_t *)(0x101d94a73 + 0x2) = 0x25;  /* 0x100d45540 */
    *(uint8_t *)(0x101d94a73 + 0x3) = 0x33;  /* 0x100d45550 */
    *(uint8_t *)(0x101d94a73 + 0x4) = 0x64;  /* 0x100d45570 */
    *(uint8_t *)(0x101d94a73 + 0x5) = 0x1b;  /* 0x100d45584 */
    *(uint8_t *)(0x101d94a61) = 0x3b;  /* 0x100d455a8 */
    *(uint8_t *)(0x101d94a61 + 0x1) = 0x23;  /* 0x100d455b8 */
    *(uint8_t *)(0x101d94a61 + 0x2) = 0x57;  /* 0x100d455c4 */
    *(uint8_t *)(0x101d94a61 + 0x3) = 0x0;  /* 0x100d455e0 */
    *(uint8_t *)(0x101d94a51) = 0xffffffffffffffff;  /* 0x100d45604 */
    *(uint8_t *)(0x101d94a51 + 0x1) = 0xffffffffffffffff;  /* 0x100d45618 */
    *(uint8_t *)(0x101d94a51 + 0x2) = 0x59;  /* 0x100d45628 */
    *(uint8_t *)(0x101d94a51 + 0x3) = 0x0;  /* 0x100d45634 */
    *(uint8_t *)(0x101d94ac7) = 0x25;  /* 0x100d45650 */
    *(uint8_t *)(0x101d94ac7 + 0x1) = 0x3e;  /* 0x100d45664 */
    *(uint8_t *)(0x101d94ac7 + 0x2) = 0x3f;  /* 0x100d45678 */
    *(uint8_t *)(0x101d94ac7 + 0x3) = 0x33;  /* 0x100d45688 */
    *(uint8_t *)(0x101d94ac7 + 0x4) = 0xd9;  /* 0x100d456a0 */
    *(uint8_t *)(0x101d94ac7 + 0x5) = 0x64;  /* 0x100d456b8 */
    *(uint8_t *)(0x101d94c44) = 0x5f;  /* 0x100d456d8 */
    *(uint8_t *)(0x101d94c44 + 0x1) = 0x43;  /* 0x100d456e4 */
    *(uint8_t *)(0x101d94c44 + 0x2) = 0x4f;  /* 0x100d456f4 */
    *(uint8_t *)(0x101d94c44 + 0x3) = 0x4c;  /* 0x100d45700 */
    *(uint8_t *)(0x101d94c44 + 0x4) = 0x33;  /* 0x100d45718 */
    *(uint8_t *)(0x101d94c44 + 0x5) = 0x46;  /* 0x100d45724 */
    *(uint8_t *)(0x101d94c44 + 0x6) = 0x0;  /* 0x100d45730 */
    *(uint8_t *)(0x101d94a49) = 0x23;  /* 0x100d45758 */
    *(uint8_t *)(0x101d94a49 + 0x1) = 0xdc;  /* 0x100d4577c */
    *(uint8_t *)(0x101d94a49 + 0x2) = 0x7d;  /* 0x100d45794 */
    *(uint8_t *)(0x101d94a49 + 0x3) = 0x0;  /* 0x100d457a0 */
    *(uint8_t *)(0x101d94bc8) = 0x23;  /* 0x100d457c0 */
    *(uint8_t *)(0x101d94bc8 + 0x1) = 0x23;  /* 0x100d457dc */
    *(uint8_t *)(0x101d94bc8 + 0x2) = 0x43;  /* 0x100d457ec */
    *(uint8_t *)(0x101d94bc8 + 0x3) = 0x6f;  /* 0x100d457f8 */
    *(uint8_t *)(0x101d94bc8 + 0x4) = 0x6c;  /* 0x100d45818 */
    *(uint8_t *)(0x101d94bc8 + 0x5) = 0x6f;  /* 0x100d4582c */
    *(uint8_t *)(0x101d94bc8 + 0x6) = 0x72;  /* 0x100d45840 */
    *(uint8_t *)(0x101d94bc8 + 0x7) = 0x73;  /* 0x100d45858 */
    *(uint8_t *)(0x101d94bc8 + 0x8) = 0x75;  /* 0x100d45870 */
    /* 0x100d4587c: bfxil w15, w13, #0, #2 */
    *(uint8_t *)(0x101d94bc8 + 0x9) = 0x88;  /* 0x100d45880 */
    *(uint8_t *)(0x101d94bc8 + 0xa) = 0x8b;  /* 0x100d458a0 */
    *(uint8_t *)(0x101d94bc8 + 0xb) = 0x6f;  /* 0x100d458bc */
    *(uint8_t *)(0x101d94bc8 + 0xc) = 0x6f;  /* 0x100d458d0 */
    *(uint8_t *)(0x101d94bc8 + 0xd) = 0xff;  /* 0x100d458e8 */
    *(uint8_t *)(0x101d94af5) = 0x42;  /* 0x100d45904 */
    *(uint8_t *)(0x101d94af5 + 0x1) = 0x3a;  /* 0x100d45914 */
    *(uint8_t *)(0x101d94af5 + 0x2) = 0x25;  /* 0x100d45920 */
    *(uint8_t *)(0x101d94af5 + 0x3) = 0x30;  /* 0x100d45938 */
    *(uint8_t *)(0x101d94af5 + 0x4) = 0x2e;  /* 0x100d45944 */
    *(uint8_t *)(0x101d94af5 + 0x5) = 0x3b;  /* 0x100d45958 */
    *(uint8_t *)(0x101d94af5 + 0x6) = 0x44;  /* 0x100d45974 */
    *(uint8_t *)(0x101d94af5 + 0x7) = 0x0;  /* 0x100d45984 */
    *(uint8_t *)(0x101d94abb) = 0x7e;  /* 0x100d459ac */
    *(uint8_t *)(0x101d94abb + 0x1) = 0x3a;  /* 0x100d459bc */
    *(uint8_t *)(0x101d94abb + 0x2) = 0x25;  /* 0x100d459d4 */
    *(uint8_t *)(0x101d94abb + 0x3) = 0x73;  /* 0x100d459e8 */
    *(uint8_t *)(0x101d94abb + 0x4) = 0x64;  /* 0x100d459fc */
    *(uint8_t *)(0x101d94abb + 0x5) = 0x0;  /* 0x100d45a08 */
    *(uint8_t *)(0x101d94a31) = 0xaa;  /* 0x100d45a30 */
    *(uint8_t *)(0x101d94a31 + 0x1) = 0x3a;  /* 0x100d45a3c */
    *(uint8_t *)(0x101d94a31 + 0x2) = 0x30;  /* 0x100d45a48 */
    *(uint8_t *)(0x101d94a31 + 0x3) = 0x2f;  /* 0x100d45a60 */
    *(uint8_t *)(0x101d94a31 + 0x4) = 0x30;  /* 0x100d45a78 */
    *(uint8_t *)(0x101d94a31 + 0x5) = 0x30;  /* 0x100d45a94 */
    *(uint8_t *)(0x101d94a31 + 0x6) = 0x30;  /* 0x100d45aa4 */
    *(uint8_t *)(0x101d94a31 + 0x7) = 0x0;  /* 0x100d45ab0 */
    *(uint8_t *)(0x101d94a59) = 0xdc;  /* 0x100d45adc */
    *(uint8_t *)(0x101d94a59 + 0x1) = 0x23;  /* 0x100d45aec */
    *(uint8_t *)(0x101d94a59 + 0x2) = 0x5a;  /* 0x100d45b08 */
    *(uint8_t *)(0x101d94a59 + 0x3) = 0x76;  /* 0x100d45b20 */
    *(uint8_t *)(0x101d94a3f) = 0xffffff4d;  /* 0x100d45b3c */
    *(uint8_t *)(0x101d94a3f + 0x1) = 0x3a;  /* 0x100d45b54 */
    *(uint8_t *)(0x101d94a3f + 0x2) = 0x30;  /* 0x100d45b68 */
    /* 0x100d45b7c: bfxil w13, w9, #0, #2 */
    *(uint8_t *)(0x101d94a3f + 0x3) = 0xcc;  /* 0x100d45b80 */
    *(uint8_t *)(0x101d94a3f + 0x4) = 0x30;  /* 0x100d45b9c */
    *(uint8_t *)(0x101d94a3f + 0x5) = 0x0;  /* 0x100d45bb4 */
    *(uint64_t *)(0x1020813c0) = 0x1;  /* 0x100d45bbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d45c30 */
    *(uint8_t *)(0x4b + 0xce) = 0x1;  /* 0x100d45c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1dd8, *(uint8_t *)(0x4b + 0xd1)));  /* table 101db1dd8, 64 entries */  /* 0x100d45c60 */
    return 0;  /* 0x100d45c60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_100df09cc(0x7d, 0xd8, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c74 */
    /* 0x100d45c78: fmov s8, s0 */
    t3 = sub_100d92040(0xb2, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c84 */
    /* decoy store removed: slot never read */
    t4 = sub_100df08ac(t3, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c8c */
    /* 0x100d45c90: fmov s9, s0 */
    /* 0x100d45c94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xda + 0x1e08) = d0;  /* 0x100d45c98 */
    t5 = sub_100df09e8(t4, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45c9c */
    t6 = sub_100de096c(0xb2, 0x0, 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45ca4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0xda + 0x255c)) == 0x0)) {
        /* decoy store removed: slot never read */
        if ((((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7) == 0x1)) goto L_100d45e14;  /* 0x100d45d14 */
        t7 = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0x700000) == 0x1 ? 1 : 0);  /* 0x100d45d28 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1e18, t7));  /* table 101db1e18, 64 entries */  /* 0x100d45d3c */
        return 0;  /* 0x100d45d3c */
        /* decoy store removed: slot never read */
        if (((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) == 0x1800000)) goto L_100d45d5c;  /* 0x100d45d58 */
        goto L_100d45e7c;  /* 0x100d45d58 */
        t8 = (((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff) & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) == 0x6000000 ? 1 : 0);  /* 0x100d45d74 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1e38, t8));  /* table 101db1e38, 64 entries */  /* 0x100d45d88 */
        return 0;  /* 0x100d45d88 */
        goto L_100d45ea4;  /* 0x100d45d8c */
    L_100d45d90:;
        goto L_100d46d04;  /* 0x100d45d94 */
    }
    t9 = *(int32_t *)(((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff) & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + 0x108);  /* 0x100d45d98 */
    /* decoy store removed: slot never read */
    if ((t9 < 0x1)) goto L_100d46d7c;  /* 0x100d45db4 */
    t10 = *(uint64_t *)(((*(uint32_t *)(0xda + 0x2558)) | 0xfe7fffff) & ~ (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + 0x110);  /* 0x100d45dbc */
    *(uint64_t *)(0xda + 0x255c) = *(uint32_t *)((t10 + t9) + -0x4);  /* 0x100d45dc8 */
    /* decoy store removed: slot never read */
    if ((((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0xfffffff7) == 0x1)) goto L_100d45e14;  /* 0x100d45e10 */
    goto L_100d45d18;  /* 0x100d45e10 */
    t11 = sub_100d46f14(0xf6, (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)), 0x82, 0x4f, 0x25, 0x4e);  /* 0x100d45e1c */
    t12 = ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) + ((a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7)) | 0x700000) == 0x1 ? 1 : 0);  /* 0x100d45e30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1e18, t12));  /* table 101db1e18, 64 entries */  /* 0x100d45e44 */
    return 0;  /* 0x100d45e44 */
    t13 = ((*(uint32_t *)(0xda + 0x2558)) + ((*(uint32_t *)(0xda + 0x2558)) | 0x700000) + 0x1) | (a2 == 0x20 ? a2 : 0x100008 | ~ (a2 | ~ 0xff8ffff7));  /* 0x100d45e5c */
    /* decoy store removed: slot never read */
    if ((t13 == 0x1800000)) goto L_100d45d5c;  /* 0x100d45e78 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x6000000)) goto L_100d45e98;  /* 0x100d45e94 */
    goto L_100d45d8c;  /* 0x100d45e94 */
L_100d45ea4:;
    t14 = ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) == 0x18000000 ? ((*(uint32_t *)(0xda + 0x2558)) | 0x18000000) & ((*(uint32_t *)(0xda + 0x2558)) ^ 0xe7ffffff) : 0);  /* 0x100d45eb8 */
    t15 = ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & 0x700000) ^ (((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & 0x700000) - 0x1);  /* 0x100d45ec4 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101db1e48, (t15 > (((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & 0x700000) - 0x1) ? 1 : 0));  /* 0x100d45ed8 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100d45ee0 */
    return 0;  /* 0x100d45ee0 */
    t17 = (((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) + ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) ^ t14);  /* 0x100d45eec */
    t18 = ((t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) & 0x18000000) ^ (((t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) & 0x18000000) - 0x1);  /* 0x100d45efc */
    t19 = (t18 > (((t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) & 0x18000000) - 0x1) ? 1 : 0);  /* 0x100d45f04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1e58, t19));  /* table 101db1e58, 64 entries */  /* 0x100d45f1c */
    return 0;  /* 0x100d45f1c */
    t20 = ((*(uint32_t *)(0xda + 0x2558)) & 0xe00fffff) | (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14));  /* 0x100d45f24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t20 == 0x10)) {
        /* 0x100d45f5c: movi d10, #0000000000000000 */
        /* 0x100d45f68: fsub s0, s9, s10 */
        /* 0x100d45f6c: fmov s1, #1.00000000 */
        /* 0x100d45f70: fmaxnm s9, s0, s1 */
        /* 0x100d45f74: fadd s0, s10, s9 */
        /* decoy store removed: slot never read */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(0xf6);  /* 0x100d45f80 */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = *(uint32_t *)(0xf6 + 0x4);  /* 0x100d45f94 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d45fac */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((t20 == 0x2)) goto L_100d45fc8;  /* 0x100d45fc4 */
        goto L_100d460d0;  /* 0x100d45fc4 */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc) = *(uint32_t *)(0xf6 + 0xc);  /* 0x100d45fcc */
        t21 = (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) ^ (*(uint32_t *)(0xf6 + 0xc)) & (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14));  /* 0x100d45fd4 */
        /* decoy store removed: slot never read */
        t22 = (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) + (*(uint32_t *)(0xf6 + 0xc)) | ~ (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14));  /* 0x100d45fe4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((t22 + (*(uint32_t *)(0xf6 + 0xc))) == (*(uint32_t *)(0xf6 + 0xc)))) goto L_100d46114;  /* 0x100d46008 */
        /* 0x100d46010: bics wzr, w8, w11 */
        /* decoy store removed: slot never read */
        if (((t22 + (*(uint32_t *)(0xf6 + 0xc))) == (*(uint32_t *)(0xf6 + 0xc)))) goto L_100d4602c;  /* 0x100d46028 */
        goto L_100d46120;  /* 0x100d46028 */
        t23 = sub_100d83328((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x0, a2, 0x4f, 0x25, 0x4e);  /* 0x100d46040 */
        t24 = sub_100d4807c(0xf6, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, 0x0, a2, 0x25, 0x4e);  /* 0x100d46058 */
        goto L_100d46120;  /* 0x100d4605c */
    }
    /* 0x100d46064: fadd s10, s8, s0 */
    /* 0x100d46070: fsub s0, s9, s10 */
    /* 0x100d46074: fmov s1, #1.00000000 */
    /* 0x100d46078: fmaxnm s9, s0, s1 */
    /* 0x100d4607c: fadd s0, s10, s9 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(0xf6);  /* 0x100d46088 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = *(uint32_t *)(0xf6 + 0x4);  /* 0x100d4609c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d460b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)(0xda + 0xca4)))) goto L_100d45fc8;  /* 0x100d460cc */
    /* 0x100d460d0: fmov s3, #1.00000000 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc) = *(uint32_t *)(0xf6 + 0x8);  /* 0x100d460d4 */
    t25 = (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) ^ (*(uint32_t *)(0xf6 + 0x8)) & (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14));  /* 0x100d460dc */
    /* decoy store removed: slot never read */
    t26 = (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14)) + (*(uint32_t *)(0xf6 + 0x8)) | ~ (t17 - ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) & ~ t14));  /* 0x100d460ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t26 + (*(uint32_t *)(0xf6 + 0x8))) == (*(uint32_t *)(0xf6 + 0x8)))) goto L_100d46114;  /* 0x100d46110 */
    goto L_100d4600c;  /* 0x100d46110 */
    t27 = sub_100d833a0((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a2, 0x25, 0x4e);  /* 0x100d4611c */
L_100d46120:;
    /* 0x100d46128: fcmge v1.4s, v0.4s, #0.0 */
    /* 0x100d4612c: movi v2.4s, #0xbf, lsl #24 */
    /* 0x100d46130: movi v3.4s, #0x3f, lsl #24 */
    /* 0x100d46134: bsl v1.16b, v3.16b, v2.16b */
    /* 0x100d4613c: dup v2.4s, w8 */
    /* 0x100d46140: fmla v1.4s, v2.4s, v0.4s */
    /* 0x100d46144: fcvtzs v0.4s, v1.4s */
    /* decoy store removed: slot never read */
    /* 0x100d46168: movi d15, #0000000000000000 */
    /* 0x100d4616c: fcsel s1, s10, s15, eq */
    /* 0x100d46170: fadd s1, s12, s1 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118);  /* 0x100d46174 */
    t28 = ((((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13) != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d4617c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1ea8, (t20 != (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) ? 0 : t28)));  /* table 101db1ea8, 64 entries */  /* 0x100d461a0 */
    return 0;  /* 0x100d461a0 */
    /* decoy store removed: slot never read */
    t29 = (t20 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) ? 1 : 0) & (((*(uint32_t *)(0xda + 0x2558)) & 0x6000000) | t13);  /* 0x100d461b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1ef8, t29));  /* table 101db1ef8, 64 entries */  /* 0x100d461c8 */
    return 0;  /* 0x100d461c8 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)))) goto L_100d46434;  /* 0x100d461f8 */
    /* 0x100d4620c: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101db2028, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) == t20 ? 1 : 0));  /* 0x100d4621c */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d46224 */
    return 0;  /* 0x100d46224 */
    t31 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) ? 1 : 0);  /* 0x100d4622c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2048, (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) & t31));  /* table 101db2048, 64 entries */  /* 0x100d46244 */
    return 0;  /* 0x100d46244 */
    /* 0x100d46258: ucvtf s1, w8 */
    /* 0x100d4625c: fmsub s13, s0, s1, s9 */
    /* 0x100d46260: ucvtf s14, w9 */
    /* 0x100d46264: fdiv s0, s13, s14 */
    /* 0x100d46268: fcvtzs s0, s0 */
    /* 0x100d4626c: scvtf s8, s0 */
    t32 = (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) | (*(uint32_t *)(t20 + 0xca4));  /* 0x100d46278 */
    t33 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) ? *(uint32_t *)(t20 + 0xca4) + 0x101d94000 : *(uint32_t *)(t20 + 0xca4) + 0x101d94000);  /* 0x100d46290 */
    /* 0x100d46298: fmov s0, #-1.00000000 */
    t34 = sub_100d93044(t33, *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4), a2, 0x25, 0x4e);  /* 0x100d462a4 */
    /* decoy store removed: slot never read */
    /* 0x100d462bc: fcmp s0, s8 */
    t35 = ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118)) < (*(uint32_t *)(t20 + 0xca4)) ? /* cinc */ 0 : *(uint32_t *)(t20 + 0xca4));  /* 0x100d462c0 */
    /* 0x100d462c8: fmov s11, #1.00000000 */
    /* 0x100d462cc: fcsel s8, s11, s15, eq */
    t36 = ((t20 & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118))) == (*(uint32_t *)(t20 + 0xca4)) ? *(uint32_t *)(t20 + 0xca4) : 0);  /* 0x100d462d4 */
    /* decoy store removed: slot never read */
    /* 0x100d462f0: movi d0, #0000000000000000 */
    if (((*(uint32_t *)(t20 + 0xca4)) == (*(uint32_t *)(t20 + 0xca4)))) goto L_100d46d80;  /* 0x100d462fc */
    goto L_100d46ef8;  /* 0x100d462fc */
    /* 0x100d4630c: fmov w8, s0 */
    t37 = ((ax_dispatch(0x101db1eb8, ((*(uint32_t *)(t20 + 0xca4)) == (*(uint32_t *)(t20 + 0xca4)) ? 1 : 0))) < (*(uint32_t *)(t20 + 0xca4)) ? ax_dispatch(0x101db1eb8, ((*(uint32_t *)(t20 + 0xca4)) == (*(uint32_t *)(t20 + 0xca4)) ? 1 : 0)) : *(uint32_t *)(t20 + 0xca4));  /* 0x100d46318 */
    t38 = ((*(uint32_t *)(t20 + 0xca4)) < (*(uint32_t *)(t20 + 0xca4)) ? *(uint32_t *)(t20 + 0xca4) : *(uint32_t *)(t20 + 0xca4));  /* 0x100d46328 */
    t39 = ((*(uint32_t *)(t20 + 0xca4)) < (*(uint32_t *)(t20 + 0xca4)) ? *(uint32_t *)(t20 + 0xca4) : *(uint32_t *)(t20 + 0xca4));  /* 0x100d46338 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)(t20 + 0xca4)))) {
        *(uint64_t *)(t1 + 0x8) = t38 & ~ t38;  /* 0x100d46358 */
        *(uint64_t *)(t1 + 0x10) = t39 & ~ t39;  /* 0x100d46358 */
        *(uint64_t *)(t1) = t37 & ~ t37;  /* 0x100d4635c */
        goto L_100d4638c;  /* 0x100d46368 */
    }
    t40 = ((*(uint32_t *)(t20 + 0xca4)) < (*(uint32_t *)(t20 + 0xca4)) ? *(uint32_t *)(t20 + 0xca4) : *(uint32_t *)(t20 + 0xca4));  /* 0x100d46374 */
    *(uint64_t *)(t1 + -0x20) = t37 & ~ t37;  /* 0x100d4637c */
    *(uint64_t *)(t1 + -0x18) = t38 & ~ t38;  /* 0x100d4637c */
    *(uint64_t *)(t1 + 0x10) = t39 & ~ t39;  /* 0x100d46380 */
    *(uint64_t *)(t1 + 0x18) = t40 & ~ t40;  /* 0x100d46380 */
L_100d4638c:;
    t41 = sub_100d7e744(*(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4) + 0x101d94000, a2, 0x25, 0x4e);  /* 0x100d46394 */
    /* 0x100d4639c: fmov s0, s9 */
    t42 = sub_100d853b4(t41, *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4) + 0x101d94000, a2, 0x25, 0x4e);  /* 0x100d463a0 */
    *(uint64_t *)(t20 & (*(uint32_t *)(t20 + 0xca4))) = 0;  /* 0x100d463a4 */
    t43 = sub_100d32044(*(uint32_t *)(t20 + 0xca4) + 0x101d94000, *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(t20 + 0xca4), t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d463cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f18, t43));  /* table 101db1f18, 64 entries */  /* 0x100d463e8 */
    return 0;  /* 0x100d463e8 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)(t20 + 0xca4)))) goto L_100d46bd8;  /* 0x100d46408 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)(t20 + 0xca4)))) goto L_100d46434;  /* 0x100d46430 */
    goto L_100d461fc;  /* 0x100d46430 */
    /* decoy store removed: slot never read */
    /* 0x100d46448: movi d0, #0000000000000000 */
    if ((t20 == (*(uint32_t *)(t20 + 0xca4)))) goto L_100d46454;  /* 0x100d46450 */
    goto L_100d464c0;  /* 0x100d46450 */
    /* decoy store removed: slot never read */
    t44 = ax_dispatch(0x101db1fb8, ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xd18)) == (*(uint32_t *)(t20 + 0xca4)) ? 1 : 0));  /* 0x100d46468 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100d46470 */
    return 0;  /* 0x100d46470 */
    /* 0x100d46478: fadd s0, s9, s0 */
    /* 0x100d46484: fadd s0, s12, s0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118) = *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca4);  /* 0x100d4648c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x11c);  /* 0x100d46494 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca4)))) goto L_100d464b8;  /* 0x100d464b4 */
    goto L_100d464fc;  /* 0x100d464b4 */
    goto L_100d46500;  /* 0x100d464bc */
L_100d464c0:;
    /* 0x100d464c8: fadd s0, s12, s0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118) = *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0xc);  /* 0x100d464d0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x11c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x11c);  /* 0x100d464d8 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0xc)))) goto L_100d464b8;  /* 0x100d464f8 */
    /* 0x100d464fc: fmov s2, #1.00000000 */
L_100d46500:;
    *(uint64_t *)(t35) = *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8);  /* 0x100d46500 */
    *(uint64_t *)(t35 + 0x8) = *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8);  /* 0x100d46504 */
    *(uint64_t *)(t35 + 0x10) = *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8);  /* 0x100d46504 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10) = 0;  /* 0x100d46508 */
    t45 = sub_100d482b4(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) + 0x101d94000, t35, t20, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d4651c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1fd8, (t20 != (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) ? 0 : t45)));  /* table 101db1fd8, 64 entries */  /* 0x100d46538 */
    return 0;  /* 0x100d46538 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)))) goto L_100d46558;  /* 0x100d46554 */
    goto L_100d46568;  /* 0x100d46554 */
    t46 = sub_100df4fb8(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8), t20, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46564 */
    t47 = sub_100df4be4(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8), t20, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1ff8, t47));  /* table 101db1ff8, 64 entries */  /* 0x100d46588 */
    return 0;  /* 0x100d46588 */
    /* 0x100d4659c: ccmn w8, #1, #0, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t20 + 0xca4)) == t20)) goto L_100d4682c;  /* 0x100d465b4 */
    goto L_100d46228;  /* 0x100d465b4 */
    *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x2570) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8));  /* 0x100d465bc */
    t48 = sub_100df1b50(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) + 0x101d94000, *(uint32_t *)(*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)), t20, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d465cc */
    /* 0x100d465dc: movi d3, #0000000000000000 */
    /* 0x100d465e0: fadd s0, s0, s3 */
    /* 0x100d465e4: fadd s1, s1, s2 */
    *(uint64_t *)(t48) = *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0);  /* 0x100d465ec */
    *(uint64_t *)(t48 + 0x8) = *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0);  /* 0x100d465ec */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d465f0 */
    t49 = sub_100dd69ec(t48, *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0), (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d465f8 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)))) goto L_100d46558;  /* 0x100d46614 */
    goto L_100d46568;  /* 0x100d46614 */
    t50 = ((*(uint16_t *)((*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) + 0xda)) == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d46624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2008, t50));  /* table 101db2008, 64 entries */  /* 0x100d46638 */
    return 0;  /* 0x100d46638 */
    goto L_100d46800;  /* 0x100d46640 */
L_100d46644:;
    t51 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0));  /* 0x100d46648 */
    t52 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0));  /* 0x100d4664c */
    t53 = ((*(uint8_t *)(*(uint32_t *)(t20 + 0xca4))) < (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d4665c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f28, t53));  /* table 101db1f28, 64 entries */  /* 0x100d46674 */
    return 0;  /* 0x100d46674 */
    t54 = ((*(uint8_t *)(*(uint32_t *)(t20 + 0xca4))) == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d4667c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f68, t54));  /* table 101db1f68, 64 entries */  /* 0x100d46690 */
    return 0;  /* 0x100d46690 */
    t55 = ((*(uint8_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x1)) < (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d466a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f28, t55));  /* table 101db1f28, 64 entries */  /* 0x100d466b4 */
    return 0;  /* 0x100d466b4 */
    t56 = ((*(uint8_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x1)) < (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d466c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f38, t56));  /* table 101db1f38, 64 entries */  /* 0x100d466d4 */
    return 0;  /* 0x100d466d4 */
    t57 = ((*(uint8_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x1)) == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d466dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f48, t57));  /* table 101db1f48, 64 entries */  /* 0x100d466f0 */
    return 0;  /* 0x100d466f0 */
    t58 = ((ax_dispatch(0x101db1f48, t57)) == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d466f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1f58, t58));  /* table 101db1f58, 64 entries */  /* 0x100d4670c */
    return 0;  /* 0x100d4670c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x0;  /* 0x100d46720 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)))) {
        *(uint64_t *)(t1 + 0x8) = t51;  /* 0x100d4673c */
        *(uint64_t *)(t1 + 0x10) = t52;  /* 0x100d4673c */
        *(uint64_t *)(t1) = ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d46740 */
        _sscanf(*(uint32_t *)(t20 + 0xca4), 0x101d94000, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d46750 */
        /* decoy store removed: slot never read */
        if ((t20 == 0x0)) goto L_100d46bd8;  /* 0x100d46770 */
        goto L_100d4640c;  /* 0x100d46770 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t20 + 0xca4)) == t20)) goto L_100d467a4;  /* 0x100d4678c */
        t59 = sub_100d101e0(t20, *(uint32_t *)(t20 + 0xca4), 0x0, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d4679c */
        t60 = sub_100d18344(t59, *(uint32_t *)(t20 + 0xca4), 0x0, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d467a0 */
        /* 0x100d467c0: fmov s0, #12.00000000 */
        /* 0x100d467c8: fmul s0, s1, s0 */
        t61 = sub_100d853b4(t60, *(uint32_t *)(t20 + 0xca4), 0x0, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x40) - 0x10) - 0x10, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d467cc */
        t62 = sub_100d48da0(s8 + 0x101d94000, *(uint32_t *)(t20 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d467e8 */
    L_100d46800:;
        t63 = sub_100df420c(t62, *(uint32_t *)(t20 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46800 */
        /* 0x100d46810: ccmn w8, #1, #0, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t20 + 0xca4)) == t20)) goto L_100d4682c;  /* 0x100d46828 */
        goto L_100d46228;  /* 0x100d46828 */
        /* 0x100d46838: movi d0, #0000000000000000 */
        t64 = sub_100def72c(t63, *(uint32_t *)(t20 + 0xca4), 0x700000 | ~ (a2 | ~ 0x1f890000), (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d4683c */
        /* decoy store removed: slot never read */
        if ((t20 == s8)) goto L_100d46854;  /* 0x100d46850 */
        goto L_100d46860;  /* 0x100d46850 */
        /* 0x100d4685c: fadd s10, s1, s0 */
        /* 0x100d46864: fadd s0, s12, s10 */
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x118) = *(uint32_t *)(0xda + 0xca4);  /* 0x100d4686c */
        t65 = sub_100d101e0(t20, *(uint32_t *)(t20 + 0xca4), *(uint32_t *)(0xda + 0xca4), (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d4687c */
        t66 = (t43 + t62) - (t62 & t43) & ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0);  /* 0x100d46888 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2048, t66));  /* table 101db2048, 64 entries */  /* 0x100d4689c */
        return 0;  /* 0x100d4689c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2058, 0 & (*(uint32_t *)(0xda + 0xca4))));  /* table 101db2058, 64 entries */  /* 0x100d468bc */
        return 0;  /* 0x100d468bc */
        /* 0x100d468c8: scvtf v0.4s, v0.4s */
        /* 0x100d468d0: dup v1.4s, w8 */
        /* 0x100d468d4: fdiv v0.4s, v0.4s, v1.4s */
        *(uint64_t *)((t20 == s8 ? 1 : 0)) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d468d8 */
        /* 0x100d468e4: bics wzr, w8, w9 */
        /* decoy store removed: slot never read */
        t67 = ax_dispatch(0x101db2068, ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) == (*(uint32_t *)(0xda + 0xca4)) ? 1 : 0));  /* 0x100d468fc */
        ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100d46904 */
        return 0;  /* 0x100d46904 */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x2564) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46908 */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x2568) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d4690c */
        t68 = sub_100d833a0((t20 == s8 ? 1 : 0), *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46918 */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x2560) = *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x255c);  /* 0x100d46920 */
        *(uint64_t *)(t1) = *(uint32_t *)((t20 == s8 ? 1 : 0));  /* 0x100d46930 */
        *(uint64_t *)(t1 + 0x8) = *(uint32_t *)((t20 == s8 ? 1 : 0));  /* 0x100d46934 */
        *(uint64_t *)(t1 + 0xc) = 0;  /* 0x100d46938 */
        t69 = sub_100d83288(t1, *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d4693c */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x256c) = t69;  /* 0x100d46940 */
        /* decoy store removed: slot never read */
        t70 = ax_dispatch(0x101db2078, ((t26 + (*(uint32_t *)(0xf6 + 0x8))) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0));  /* 0x100d46964 */
        ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x100d4696c */
        return 0;  /* 0x100d4696c */
        *(uint64_t *)(*(uint32_t *)(t20 + 0xca4)) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46978 */
        *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46978 */
        *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d4697c */
        /* decoy store removed: slot never read */
        if ((t20 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46994;  /* 0x100d46990 */
        goto L_100d46a44;  /* 0x100d46990 */
        *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0xc) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0xc);  /* 0x100d46998 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0xc)))) goto L_100d46a64;  /* 0x100d469b8 */
        goto L_100d46a68;  /* 0x100d469b8 */
        /* 0x100d469c4: bics wzr, w8, w9 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0xc)))) goto L_100d46908;  /* 0x100d469e4 */
        /* decoy store removed: slot never read */
        t71 = ax_dispatch(0x101db2078, ((t26 + (*(uint32_t *)(0xf6 + 0x8))) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0));  /* 0x100d46a00 */
        ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x100d46a08 */
        return 0;  /* 0x100d46a08 */
        t72 = sub_100d83328((t20 == s8 ? 1 : 0), *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46a14 */
        *(uint64_t *)(*(uint32_t *)(t20 + 0xca4)) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a28 */
        *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a28 */
        *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) = *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8);  /* 0x100d46a2c */
        /* decoy store removed: slot never read */
        if ((t20 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46994;  /* 0x100d46a40 */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0xda + 0x255c)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46a64;  /* 0x100d46a60 */
        goto L_100d46a68;  /* 0x100d46a60 */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x255c) = 0;  /* 0x100d46a64 */
        t73 = sub_100de2c30(t72, *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46a68 */
        t74 = sub_100deeac4(t73, *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46a6c */
        t75 = (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e48)) | (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8));  /* 0x100d46a78 */
        /* decoy store removed: slot never read */
        if ((t75 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46aec;  /* 0x100d46a94 */
        t76 = (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e44)) | (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8));  /* 0x100d46aa0 */
        t77 = ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e44)) + t76) + (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8));  /* 0x100d46aa8 */
        t78 = ((t77 | ((t20 ^ (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8))) & t20)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46abc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db20b8, t78));  /* table 101db20b8, 64 entries */  /* 0x100d46ad0 */
        return 0;  /* 0x100d46ad0 */
        t79 = sub_100dfb1ac(t74, *(uint32_t *)(t20 + 0xca4), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46ad4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db20c8, t79));  /* table 101db20c8, 64 entries */  /* 0x100d46ae8 */
        return 0;  /* 0x100d46ae8 */
        t80 = ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46af0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2108, t80));  /* table 101db2108, 64 entries */  /* 0x100d46b04 */
        return 0;  /* 0x100d46b04 */
        t81 = ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x14d4)) == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46b10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2118, t81));  /* table 101db2118, 64 entries */  /* 0x100d46b24 */
        return 0;  /* 0x100d46b24 */
        t82 = ((*(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x14f8)) == (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) ? 1 : 0);  /* 0x100d46b30 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2128, t82));  /* table 101db2128, 64 entries */  /* 0x100d46b44 */
        return 0;  /* 0x100d46b44 */
        *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e40) = *(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x14d4);  /* 0x100d46b48 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2138, (t43 + t62) - (t62 & t43) & (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8))));  /* table 101db2138, 64 entries */  /* 0x100d46b68 */
        return 0;  /* 0x100d46b68 */
        t83 = sub_100dfb52c(*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46b78 */
        /* decoy store removed: slot never read */
        if ((t83 != (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46c10;  /* 0x100d46b94 */
        goto L_100d46c28;  /* 0x100d46b98 */
    }
    *(uint64_t *)(t1 + 0x10) = (t43 + t62) - (t62 & t43) & (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8));  /* 0x100d46ba0 */
    *(uint64_t *)(t1 + 0x18) = (t83 != (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46ba0 */
    *(uint64_t *)(t1) = ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d46ba4 */
    *(uint64_t *)(t1 + 0x8) = ax_dispatch(0x101db20d8, (t83 != (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0));  /* 0x100d46ba4 */
    _sscanf(*(uint32_t *)(t20 + 0xca4), *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8) + 0x101d94000, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d46bb4 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46bd8;  /* 0x100d46bd4 */
    goto L_100d4640c;  /* 0x100d46bd4 */
    t84 = sub_100df4fb8(*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46be4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46434;  /* 0x100d46c0c */
    goto L_100d461fc;  /* 0x100d46c0c */
    *(uint64_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) = *(uint32_t *)((*(uint64_t *)(t84)) + 0x8);  /* 0x100d46c1c */
    *(uint64_t *)(*(uint32_t *)(t20 + 0xca4)) = *(uint64_t *)(*(uint64_t *)(t84));  /* 0x100d46c20 */
L_100d46c28:;
    t85 = sub_100dfb52c(*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8) + 0x101d94000, *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46c34 */
    /* decoy store removed: slot never read */
    if ((t85 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)))) goto L_100d46d50;  /* 0x100d46c50 */
    _memcpy(*(uint32_t *)(t20 + 0xca4), *(uint64_t *)(t85), (/* cinc */ 0) << (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)));  /* 0x100d46c64 */
    /* decoy store removed: slot never read */
    t86 = ax_dispatch(0x101db20f8, (t25 == (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 0 : *(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)));  /* 0x100d46c80 */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x100d46c88 */
    return 0;  /* 0x100d46c88 */
    t87 = sub_100d83328(*(uint32_t *)(t20 + 0xca4), *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46c9c */
    t88 = sub_100dfc190(t87, *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46ca0 */
    t89 = ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0)) == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46ca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2108, t89));  /* table 101db2108, 64 entries */  /* 0x100d46cbc */
    return 0;  /* 0x100d46cbc */
    /* decoy store removed: slot never read */
    t90 = ax_dispatch(0x101db2138, (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)));  /* 0x100d46cd0 */
    ax_indirect_jump(t90);  /* runtime-computed target */  /* 0x100d46cd8 */
    return 0;  /* 0x100d46cd8 */
    t91 = ((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e40)) == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) ? 1 : 0);  /* 0x100d46ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2148, t91));  /* table 101db2148, 64 entries */  /* 0x100d46cf8 */
    return 0;  /* 0x100d46cf8 */
    t92 = sub_100d9e690(*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0x1e40), *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46cfc */
L_100d46d04:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d46d1c:;
        return (uint64_t)(*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8));  /* 0x100d46d4c */
        t93 = (t25 == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) ? 0 : (t83 != (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0));  /* 0x100d46d58 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db20f8, t93));  /* table 101db20f8, 64 entries */  /* 0x100d46d6c */
        return 0;  /* 0x100d46d6c */
    }
    ___stack_chk_fail((*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) & (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)), *(uint64_t *)(t85), 0xf6);  /* 0x100d46d70 */
    t94 = sub_1017feef4(0, *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46d74 */
    t95 = sub_1017ff668(t94, *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46d78 */
    t96 = sub_1017ffd78(t95, *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46d7c */
L_100d46d80:;
    /* 0x100d46d8c: ucvtf s1, w24 */
    /* 0x100d46d90: fmul s1, s13, s1 */
    /* 0x100d46d94: fdiv s1, s1, s14 */
    /* 0x100d46d98: fcvtzs s1, s1 */
    /* 0x100d46d9c: scvtf s15, s1 */
    /* 0x100d46da0: fsub s0, s15, s0 */
    /* 0x100d46da4: fmaxnm s0, s0, s11 */
    t97 = sub_100d853b4(t96, *(uint64_t *)(t85), 0xf6, (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, t20 & (*(uint32_t *)(t20 + 0xca4)), *(uint32_t *)(t20 + 0xca4));  /* 0x100d46da8 */
    t98 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) + 0x101932000) + (*(uint32_t *)(t20 + 0xca4)));  /* 0x100d46db4 */
    /* decoy store removed: slot never read */
    if ((t20 == (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)))) goto L_100d46e50;  /* 0x100d46dc8 */
    t99 = (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8) + 0x101932000) + (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0));  /* 0x100d46dd4 */
    *(uint64_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + s8) = 0;  /* 0x100d46de8 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8);  /* 0x100d46dec */
    t100 = sub_100d25c40(t98, 0x3b808081, (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + (*(uint32_t *)(t20 + 0xca4)), (t20 & (*(uint32_t *)(t20 + 0xca4))) + s8, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)((t99) + (*(uint32_t *)(t20 + 0xca4))));  /* 0x100d46e00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t20 & (*(uint32_t *)(t20 + 0xca4))) == 0x3b808081)) goto L_100d46ea4;  /* 0x100d46e2c */
    /* decoy store removed: slot never read */
    t101 = ax_dispatch(0x101db1ee8, ((*(uint32_t *)(t20 + 0xca4)) + (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) == (/* cinc */ 0) ? 1 : 0));  /* 0x100d46e44 */
    ax_indirect_jump(t101);  /* runtime-computed target */  /* 0x100d46e4c */
    return 0;  /* 0x100d46e4c */
    t102 = *(uint64_t *)((*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0) + 0x13d13a081) + (*(uint32_t *)(t20 + 0xca4)));  /* 0x100d46e5c */
    t103 = (*(uint32_t *)((t20 & (*(uint32_t *)(t20 + 0xca4))) + 0xca0) + 0x13d13a081) + (*(uint32_t *)(t20 + 0xca4));  /* 0x100d46e64 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0;  /* 0x100d46e68 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = (t83 != (*(uint32_t *)((t20 == s8 ? 1 : 0) + 0x8)) ? 1 : 0);  /* 0x100d46e70 */
    /* 0x100d46e74: fmov s0, #1.00000000 */
    t104 = sub_100d25c40(t100, 0x3b808081, t103, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t102);  /* 0x100d46e80 */
    /* decoy store removed: slot never read */
    if (((t20 & (*(uint32_t *)(t20 + 0xca4))) == 0x3b808081)) goto L_100d46ea4;  /* 0x100d46ea0 */
    goto L_100d46e30;  /* 0x100d46ea0 */
    t105 = sub_100df4fb8(0x13d59c081, 0x3b808081, t103, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t102);  /* 0x100d46eb0 */
    /* decoy store removed: slot never read */
    t106 = ax_dispatch(0x101db1ee8, ((*(uint32_t *)(t20 + 0xca4)) + (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) == (/* cinc */ 0) ? 1 : 0));  /* 0x100d46ec8 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x100d46ed0 */
    return 0;  /* 0x100d46ed0 */
    /* decoy store removed: slot never read */
    t107 = ax_dispatch(0x101db1eb8, ((*(uint32_t *)(t20 + 0xca4)) + (*(uint32_t *)((*(uint32_t *)(t20 + 0xca4)) + 0x8)) == 0x3b808081 ? 1 : 0));  /* 0x100d46ee4 */
    /* 0x100d46ee8: fmov s0, s15 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x100d46ef4 */
    return 0;  /* 0x100d46ef4 */
    /* 0x100d46f00: movi d0, #0000000000000000 */
    t108 = sub_100def72c(t105, 0x3b808081, t103, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t102);  /* 0x100d46f04 */
    /* 0x100d46f08: fmov s0, s15 */
    goto L_100d46d80;  /* 0x100d46f10 */
L_100d44570:;  /* target 0x100d44570 was not a block leader */
    /* control continues at the address above */
L_100d45bb8:;  /* target 0x100d45bb8 was not a block leader */
    /* control continues at the address above */
L_100d45d18:;  /* target 0x100d45d18 was not a block leader */
    /* control continues at the address above */
L_100d45d5c:;  /* target 0x100d45d5c was not a block leader */
    /* control continues at the address above */
L_100d45d8c:;  /* target 0x100d45d8c was not a block leader */
    /* control continues at the address above */
L_100d45e14:;  /* target 0x100d45e14 was not a block leader */
    /* control continues at the address above */
L_100d45e7c:;  /* target 0x100d45e7c was not a block leader */
    /* control continues at the address above */
L_100d45e98:;  /* target 0x100d45e98 was not a block leader */
    /* control continues at the address above */
L_100d45fc8:;  /* target 0x100d45fc8 was not a block leader */
    /* control continues at the address above */
L_100d4600c:;  /* target 0x100d4600c was not a block leader */
    /* control continues at the address above */
L_100d4602c:;  /* target 0x100d4602c was not a block leader */
    /* control continues at the address above */
L_100d460d0:;  /* target 0x100d460d0 was not a block leader */
    /* control continues at the address above */
L_100d46114:;  /* target 0x100d46114 was not a block leader */
    /* control continues at the address above */
L_100d461fc:;  /* target 0x100d461fc was not a block leader */
    /* control continues at the address above */
L_100d46228:;  /* target 0x100d46228 was not a block leader */
    /* control continues at the address above */
L_100d4640c:;  /* target 0x100d4640c was not a block leader */
    /* control continues at the address above */
L_100d46434:;  /* target 0x100d46434 was not a block leader */
    /* control continues at the address above */
L_100d46454:;  /* target 0x100d46454 was not a block leader */
    /* control continues at the address above */
L_100d464b8:;  /* target 0x100d464b8 was not a block leader */
    /* control continues at the address above */
L_100d464fc:;  /* target 0x100d464fc was not a block leader */
    /* control continues at the address above */
L_100d46558:;  /* target 0x100d46558 was not a block leader */
    /* control continues at the address above */
L_100d46568:;  /* target 0x100d46568 was not a block leader */
    /* control continues at the address above */
L_100d467a4:;  /* target 0x100d467a4 was not a block leader */
    /* control continues at the address above */
L_100d4682c:;  /* target 0x100d4682c was not a block leader */
    /* control continues at the address above */
L_100d46854:;  /* target 0x100d46854 was not a block leader */
    /* control continues at the address above */
L_100d46860:;  /* target 0x100d46860 was not a block leader */
    /* control continues at the address above */
L_100d46908:;  /* target 0x100d46908 was not a block leader */
    /* control continues at the address above */
L_100d46994:;  /* target 0x100d46994 was not a block leader */
    /* control continues at the address above */
L_100d46a44:;  /* target 0x100d46a44 was not a block leader */
    /* control continues at the address above */
L_100d46a64:;  /* target 0x100d46a64 was not a block leader */
    /* control continues at the address above */
L_100d46a68:;  /* target 0x100d46a68 was not a block leader */
    /* control continues at the address above */
L_100d46aec:;  /* target 0x100d46aec was not a block leader */
    /* control continues at the address above */
L_100d46bd8:;  /* target 0x100d46bd8 was not a block leader */
    /* control continues at the address above */
L_100d46c10:;  /* target 0x100d46c10 was not a block leader */
    /* control continues at the address above */
L_100d46d50:;  /* target 0x100d46d50 was not a block leader */
    /* control continues at the address above */
L_100d46d7c:;  /* target 0x100d46d7c was not a block leader */
    /* control continues at the address above */
L_100d46e30:;  /* target 0x100d46e30 was not a block leader */
    /* control continues at the address above */
L_100d46e50:;  /* target 0x100d46e50 was not a block leader */
    /* control continues at the address above */
L_100d46ea4:;  /* target 0x100d46ea4 was not a block leader */
    /* control continues at the address above */
L_100d46ef8:;  /* target 0x100d46ef8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d46f14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d46f14 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020813c4)) == 0x0)) goto L_100d470bc;  /* 0x100d470b8 */
    goto L_100d47b34;  /* 0x100d470b8 */
    *(uint8_t *)(0x101d94d26) = 0x28;  /* 0x100d470d8 */
    *(uint8_t *)(0x101d94d26 + 0x1) = 0x25;  /* 0x100d470e8 */
    *(uint8_t *)(0x101d94d26 + 0x2) = 0x64;  /* 0x100d4710c */
    *(uint8_t *)(0x101d94d26 + 0x3) = 0x2c;  /* 0x100d4711c */
    *(uint8_t *)(0x101d94d26 + 0x4) = 0x25;  /* 0x100d47138 */
    *(uint8_t *)(0x101d94d26 + 0x5) = 0x7e;  /* 0x100d47150 */
    *(uint8_t *)(0x101d94d26 + 0x6) = 0x2c;  /* 0x100d4715c */
    *(uint8_t *)(0x101d94d26 + 0x7) = 0xffffff25;  /* 0x100d47168 */
    *(uint8_t *)(0x101d94d26 + 0x8) = 0x64;  /* 0x100d47174 */
    *(uint8_t *)(0x101d94d26 + 0x9) = 0x2c;  /* 0x100d47180 */
    *(uint8_t *)(0x101d94d26 + 0xa) = 0x25;  /* 0x100d47190 */
    *(uint8_t *)(0x101d94d26 + 0xb) = 0x64;  /* 0x100d4719c */
    *(uint8_t *)(0x101d94d26 + 0xc) = 0x7f;  /* 0x100d471b4 */
    *(uint8_t *)(0x101d94d26 + 0xd) = 0x0;  /* 0x100d471d0 */
    *(uint8_t *)(0x101d94d04) = 0x43;  /* 0x100d471fc */
    *(uint8_t *)(0x101d94d04 + 0x1) = 0x6f;  /* 0x100d4720c */
    *(uint8_t *)(0x101d94d04 + 0x2) = 0x70;  /* 0x100d4722c */
    *(uint8_t *)(0x101d94d04 + 0x3) = 0x66666679;  /* 0x100d47238 */
    *(uint8_t *)(0x101d94d04 + 0x4) = 0x20;  /* 0x100d47248 */
    *(uint8_t *)(0x101d94d04 + 0x5) = 0x61;  /* 0x100d47258 */
    *(uint8_t *)(0x101d94d04 + 0x6) = 0x7f;  /* 0x100d47270 */
    *(uint8_t *)(0x101d94d04 + 0x7) = 0x2e;  /* 0x100d4728c */
    *(uint8_t *)(0x101d94d04 + 0x8) = 0x2e;  /* 0x100d472b0 */
    *(uint8_t *)(0x101d94d04 + 0x9) = 0x0;  /* 0x100d472c0 */
    *(uint8_t *)(0x101d94cf6) = 0x48;  /* 0x100d472dc */
    *(uint8_t *)(0x101d94cf6 + 0x1) = 0x53;  /* 0x100d47300 */
    *(uint8_t *)(0x101d94cf6 + 0x2) = 0x56;  /* 0x100d4730c */
    *(uint8_t *)(0x101d94cf6 + 0x3) = 0x99999900;  /* 0x100d47320 */
    *(uint8_t *)(0x101d94cb0) = 0x23;  /* 0x100d47338 */
    *(uint8_t *)(0x101d94cb0 + 0x1) = 0x25;  /* 0x100d47354 */
    *(uint8_t *)(0x101d94cb0 + 0x2) = 0x30;  /* 0x100d47370 */
    *(uint8_t *)(0x101d94cb0 + 0x3) = 0x32;  /* 0x100d47388 */
    *(uint8_t *)(0x101d94cb0 + 0x4) = 0x58;  /* 0x100d47394 */
    *(uint8_t *)(0x101d94cb0 + 0x5) = 0x25;  /* 0x100d473a4 */
    *(uint8_t *)(0x101d94cb0 + 0x6) = 0x30;  /* 0x100d473c4 */
    *(uint8_t *)(0x101d94cb0 + 0x7) = 0x32;  /* 0x100d473d4 */
    *(uint8_t *)(0x101d94cb0 + 0x8) = 0xffffff58;  /* 0x100d473e0 */
    *(uint8_t *)(0x101d94cb0 + 0x9) = 0x25;  /* 0x100d473f0 */
    *(uint8_t *)(0x101d94cb0 + 0xa) = 0x30;  /* 0x100d47400 */
    *(uint8_t *)(0x101d94cb0 + 0xb) = 0x32;  /* 0x100d4741c */
    *(uint8_t *)(0x101d94cb0 + 0xc) = 0x58;  /* 0x100d47428 */
    *(uint8_t *)(0x101d94cb0 + 0xd) = 0x0;  /* 0x100d4744c */
    *(uint8_t *)(0x101d94cee) = 0x48;  /* 0x100d47480 */
    *(uint8_t *)(0x101d94cee + 0x1) = 0xffffffffffffffe5;  /* 0x100d47494 */
    *(uint8_t *)(0x101d94cee + 0x2) = 0x7c;  /* 0x100d474ac */
    *(uint8_t *)(0x101d94cee + 0x3) = 0xffffff00;  /* 0x100d474b8 */
    *(uint8_t *)(0x101d94d13) = 0x43;  /* 0x100d474dc */
    *(uint8_t *)(0x101d94d13 + 0x1) = 0x90;  /* 0x100d474f8 */
    *(uint8_t *)(0x101d94d13 + 0x2) = 0x70;  /* 0x100d47504 */
    *(uint8_t *)(0x101d94d13 + 0x3) = 0x79;  /* 0x100d47514 */
    *(uint8_t *)(0x101d94d13 + 0x4) = 0xffffff00;  /* 0x100d47534 */
    *(uint8_t *)(0x101d94cd7) = 0x30;  /* 0x100d47554 */
    *(uint8_t *)(0x101d94cd7 + 0x1) = 0x2e;  /* 0x100d47560 */
    *(uint8_t *)(0x101d94cd7 + 0x2) = 0x30;  /* 0x100d47570 */
    *(uint8_t *)(0x101d94cd7 + 0x3) = 0x30;  /* 0x100d4757c */
    *(uint8_t *)(0x101d94cd7 + 0x4) = 0x2e;  /* 0x100d47588 */
    *(uint8_t *)(0x101d94cd7 + 0x5) = 0x2e;  /* 0x100d47594 */
    *(uint8_t *)(0x101d94cd7 + 0x6) = 0xfffffffffffffff1;  /* 0x100d475a8 */
    *(uint8_t *)(0x101d94cd7 + 0x7) = 0x2e;  /* 0x100d475b8 */
    *(uint8_t *)(0x101d94cd7 + 0x8) = 0x99999930;  /* 0x100d475c4 */
    *(uint8_t *)(0x101d94cd7 + 0x9) = 0x74;  /* 0x100d475d8 */
    *(uint8_t *)(0x101d94cd7 + 0xa) = 0x39;  /* 0x100d475f0 */
    *(uint8_t *)(0x101d94cc5) = 0xaaaaaa30;  /* 0x100d4760c */
    *(uint8_t *)(0x101d94cc5 + 0x1) = 0x5555552e;  /* 0x100d47618 */
    *(uint8_t *)(0x101d94cc5 + 0x2) = 0x2e;  /* 0x100d47624 */
    *(uint8_t *)(0x101d94cc5 + 0x3) = 0x76;  /* 0x100d4763c */
    *(uint8_t *)(0x101d94cc5 + 0x4) = 0xca;  /* 0x100d4765c */
    *(uint8_t *)(0x101d94cc5 + 0x5) = 0x53;  /* 0x100d47674 */
    *(uint8_t *)(0x101d94cc5 + 0x6) = 0x0;  /* 0x100d47684 */
    *(uint8_t *)(0x101d94ce6) = 0x7e;  /* 0x100d476a8 */
    *(uint8_t *)(0x101d94ce6 + 0x1) = 0x47;  /* 0x100d476b8 */
    *(uint8_t *)(0x101d94ce6 + 0x2) = 0x6a;  /* 0x100d476cc */
    *(uint8_t *)(0x101d94ce6 + 0x3) = 0x7b;  /* 0x100d476e0 */
    *(uint8_t *)(0x101d94d60) = 0x6d;  /* 0x100d47708 */
    *(uint8_t *)(0x101d94d60 + 0x1) = 0x2f;  /* 0x100d47720 */
    *(uint8_t *)(0x101d94d60 + 0x2) = 0x2e;  /* 0x100d47738 */
    *(uint8_t *)(0x101d94d60 + 0x3) = 0x33;  /* 0x100d47744 */
    *(uint8_t *)(0x101d94d60 + 0x4) = 0x66;  /* 0x100d47754 */
    *(uint8_t *)(0x101d94d60 + 0x5) = 0x66;  /* 0x100d47760 */
    *(uint8_t *)(0x101d94d60 + 0x6) = 0x2c;  /* 0x100d47770 */
    *(uint8_t *)(0x101d94d60 + 0x7) = 0x2;  /* 0x100d47788 */
    *(uint8_t *)(0x101d94d60 + 0x8) = 0x25;  /* 0x100d477a4 */
    *(uint8_t *)(0x101d94d60 + 0x9) = 0x2e;  /* 0x100d477b0 */
    *(uint8_t *)(0x101d94d60 + 0xa) = 0xdddddd33;  /* 0x100d477bc */
    *(uint8_t *)(0x101d94d60 + 0xb) = 0x66;  /* 0x100d477cc */
    *(uint8_t *)(0x101d94d60 + 0xc) = 0x66;  /* 0x100d477d8 */
    *(uint8_t *)(0x101d94d60 + 0xd) = 0x2c;  /* 0x100d477e4 */
    *(uint8_t *)(0x101d94d60 + 0xe) = 0xffffff20;  /* 0x100d477f0 */
    *(uint8_t *)(0x101d94d60 + 0xf) = 0x25;  /* 0x100d4780c */
    *(uint8_t *)(0x101d94d60 + 0x10) = 0x2e;  /* 0x100d4781c */
    *(uint8_t *)(0x101d94d60 + 0x11) = 0x33;  /* 0x100d47828 */
    *(uint8_t *)(0x101d94d60 + 0x12) = 0x66;  /* 0x100d47844 */
    *(uint8_t *)(0x101d94d60 + 0x13) = 0x66;  /* 0x100d4785c */
    *(uint8_t *)(0x101d94d60 + 0x14) = 0x2c;  /* 0x100d4786c */
    *(uint8_t *)(0x101d94d60 + 0x15) = 0x20;  /* 0x100d4787c */
    *(uint8_t *)(0x101d94d60 + 0x16) = 0x25;  /* 0x100d47888 */
    *(uint8_t *)(0x101d94d60 + 0x17) = 0x2e;  /* 0x100d478a8 */
    *(uint8_t *)(0x101d94d60 + 0x18) = 0x33;  /* 0x100d478b4 */
    *(uint8_t *)(0x101d94d60 + 0x19) = 0x66;  /* 0x100d478c0 */
    *(uint8_t *)(0x101d94d60 + 0x1a) = 0x66;  /* 0x100d478e0 */
    *(uint8_t *)(0x101d94d60 + 0x1b) = 0xffffff29;  /* 0x100d478ec */
    *(uint8_t *)(0x101d94d60 + 0x1c) = 0x0;  /* 0x100d478f8 */
    *(uint8_t *)(0x101d94c9a) = 0x3;  /* 0x100d47924 */
    *(uint8_t *)(0x101d94c9a + 0x1) = 0x6f;  /* 0x100d47938 */
    *(uint8_t *)(0x101d94c9a + 0x2) = 0x6e;  /* 0x100d47958 */
    *(uint8_t *)(0x101d94c9a + 0x3) = 0x8b;  /* 0x100d47974 */
    /* 0x100d47984: bfxil w7, w5, #0, #6 */
    *(uint8_t *)(0x101d94c9a + 0x4) = 0x7e;  /* 0x100d4798c */
    *(uint8_t *)(0x101d94c9a + 0x5) = 0x78;  /* 0x100d479a8 */
    *(uint8_t *)(0x101d94c9a + 0x6) = 0x74;  /* 0x100d479b4 */
    *(uint8_t *)(0x101d94c9a + 0x7) = 0x0;  /* 0x100d479d0 */
    *(uint8_t *)(0x101d94c80) = 0x23;  /* 0x100d479f8 */
    *(uint8_t *)(0x101d94c80 + 0x1) = 0x2d;  /* 0x100d47a0c */
    *(uint8_t *)(0x101d94c80 + 0x2) = 0x30;  /* 0x100d47a20 */
    *(uint8_t *)(0x101d94c80 + 0x3) = 0x32;  /* 0x100d47a2c */
    *(uint8_t *)(0x101d94c80 + 0x4) = 0xa7;  /* 0x100d47a44 */
    *(uint8_t *)(0x101d94c80 + 0x5) = 0x25;  /* 0x100d47a50 */
    *(uint8_t *)(0x101d94c80 + 0x6) = 0x30;  /* 0x100d47a6c */
    *(uint8_t *)(0x101d94c80 + 0x7) = 0x32;  /* 0x100d47a7c */
    *(uint8_t *)(0x101d94c80 + 0x8) = 0xffffff58;  /* 0x100d47a88 */
    *(uint8_t *)(0x101d94c80 + 0x9) = 0xffffffffffffffef;  /* 0x100d47a9c */
    *(uint8_t *)(0x101d94c80 + 0xa) = 0xcf;  /* 0x100d47ab4 */
    *(uint8_t *)(0x101d94c80 + 0xb) = 0x32;  /* 0x100d47ac4 */
    *(uint8_t *)(0x101d94c80 + 0xc) = 0x58;  /* 0x100d47ad0 */
    *(uint8_t *)(0x101d94c80 + 0xd) = 0x25;  /* 0x100d47ae4 */
    *(uint8_t *)(0x101d94c80 + 0xe) = 0xcf;  /* 0x100d47b04 */
    *(uint8_t *)(0x101d94c80 + 0xf) = 0x32;  /* 0x100d47b20 */
    *(uint8_t *)(0x101d94c80 + 0x10) = 0x58;  /* 0x100d47b24 */
    *(uint8_t *)(0x101d94c80 + 0x11) = 0x55;  /* 0x100d47b30 */
    *(uint64_t *)(0x1020813c4) = 0x1;  /* 0x100d47b38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2168, /* csinc */ 0));  /* table 101db2168, 64 entries */  /* 0x100d47ba4 */
    return 0;  /* 0x100d47ba4 */
    t1 = sub_100df4be4(0x101d94c9a, 0x0, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47bb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2178, t1));  /* table 101db2178, 64 entries */  /* 0x100d47bc8 */
    return 0;  /* 0x100d47bc8 */
    t2 = sub_100dd4a54(0x10000, 0x1, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47bec */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == 0x0)) {
        /* decoy store removed: slot never read */
        if (((/* adds */ 0) == 0x0)) goto L_100d47c30;  /* 0x100d47c2c */
        goto L_100d47d44;  /* 0x100d47c2c */
        goto L_100d47cec;  /* 0x100d47c34 */
    }
    /* decoy store removed: slot never read */
    t3 = sub_100d16e90(0x101d94ce6, (((/* ands */ 0) == 0x0 ? 1 : 0) + (((/* ands */ 0) == 0x0 ? 1 : 0) | 0x100000) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47c60 */
    t4 = (t3 != 0x0 ? (((/* ands */ 0) == 0x0 ? 1 : 0) & 0xff8fffff) | 0x100000 : ((/* ands */ 0) == 0x0 ? 1 : 0)) + ((t3 != 0x0 ? (((/* ands */ 0) == 0x0 ? 1 : 0) & 0xff8fffff) | 0x100000 : ((/* ands */ 0) == 0x0 ? 1 : 0)) | 0x200000);  /* 0x100d47c80 */
    t5 = sub_100d16e90(0x101d94cf6, (t4 != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47c94 */
    t6 = (t5 != 0x0 ? (((/* ands */ 0) == 0x0 ? 1 : 0) & 0xff8fffff) | 0x200000 : (t3 != 0x0 ? (((/* ands */ 0) == 0x0 ? 1 : 0) & 0xff8fffff) | 0x100000 : ((/* ands */ 0) == 0x0 ? 1 : 0)));  /* 0x100d47ca0 */
    t7 = sub_100d16e90(0x101d94cee, 0 /* unrenderable argument */, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47cb4 */
    /* decoy store removed: slot never read */
    t8 = ax_dispatch(0x101db2198, ((*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) + 0x2558)) == 0x0 ? 1 : 0));  /* 0x100d47cd4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d47ce0 */
    return 0;  /* 0x100d47ce0 */
    t9 = sub_100d18d3c(t7, 0 /* unrenderable argument */, 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47ce8 */
L_100d47cec:;
    t10 = sub_100d16e90(0x101d94cc5, (((t7 != 0x0 ? (t6 | 0x400000) & 0xffcfffff : t6) | 0xff7fffff) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d04 */
    t11 = (t10 != 0x0 ? ((t7 != 0x0 ? (t6 | 0x400000) & 0xffcfffff : t6) & 0xfe7fffff) | 0x800000 : (t7 != 0x0 ? (t6 | 0x400000) & 0xffcfffff : t6));  /* 0x100d47d14 */
    t12 = sub_100d16e90(0x101d94cd7, ((t11 | 0xfeffffff) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d30 */
    t13 = sub_100d18d3c(t12, ((t11 | 0xfeffffff) != 0x1 ? 1 : 0), 0x2e, 0xd1, 0x28, 0x90);  /* 0x100d47d44 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0xbf800000;  /* 0x100d47d50 */
    t14 = sub_100d127cc(0x1c1594000, ((uint64_t)ax_frame) + 0x0, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db21b8, t14));  /* table 101db21b8, 64 entries */  /* 0x100d47d78 */
    return 0;  /* 0x100d47d78 */
    t15 = sub_100df1b50(0x1c1594000, 0xbf800000, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d88 */
    t16 = sub_100df4be4(0x1c1594000, 0xbf800000, 0xbf800000, 0xd1, 0x28, 0x90);  /* 0x100d47d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db21c8, t16));  /* table 101db21c8, 64 entries */  /* 0x100d47dac */
    return 0;  /* 0x100d47dac */
    /* 0x100d47db0: fmov s4, #1.00000000 */
    /* 0x100d47dbc: fcmp s0, s4 */
    /* 0x100d47dc0: fcsel s2, s4, s0, gt */
    /* 0x100d47dc4: fcmp s0, #0.0 */
    /* 0x100d47dc8: movi d7, #0000000000000000 */
    /* 0x100d47dcc: fcsel s2, s7, s2, mi */
    /* 0x100d47dd4: fmov s6, w8 */
    /* 0x100d47dd8: fmov s16, #0.50000000 */
    /* 0x100d47ddc: fmadd s3, s2, s6, s16 */
    /* 0x100d47de0: fcmp s1, s4 */
    /* 0x100d47de4: fcsel s2, s4, s1, gt */
    /* 0x100d47de8: fcmp s1, #0.0 */
    /* 0x100d47dec: fcsel s2, s7, s2, mi */
    /* 0x100d47df0: fmadd s5, s2, s6, s16 */
    /* 0x100d47df8: fcmp s2, s4 */
    /* 0x100d47dfc: fcsel s17, s4, s2, gt */
    /* 0x100d47e00: fcmp s2, #0.0 */
    /* 0x100d47e04: fcsel s17, s7, s17, mi */
    /* 0x100d47e08: fmadd s6, s17, s6, s16 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a0 + 0x8)))) {
        /* 0x100d47e28: fmov d4, #1.00000000 */
        /* decoy store removed: slot never read */
        goto L_100d47e64;  /* 0x100d47e34 */
    }
    /* 0x100d47e3c: fcmp s17, s4 */
    /* 0x100d47e40: fcsel s4, s4, s17, gt */
    /* 0x100d47e44: fcmp s17, #0.0 */
    /* 0x100d47e48: fcsel s4, s7, s4, mi */
    /* 0x100d47e50: fmov s7, w8 */
    /* 0x100d47e54: fmadd s4, s4, s7, s16 */
    /* 0x100d47e58: fcvtzs w8, s4 */
    /* decoy store removed: slot never read */
    /* 0x100d47e60: fcvt d4, s17 */
L_100d47e64:;
    /* 0x100d47e64: fcvtzs w24, s3 */
    /* 0x100d47e68: fcvtzs w8, s5 */
    /* decoy store removed: slot never read */
    /* 0x100d47e70: fcvt d0, s0 */
    /* 0x100d47e74: fcvtzs w27, s6 */
    /* 0x100d47e78: fcvt d1, s1 */
    /* 0x100d47e7c: fcvt d2, s2 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e84 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e84 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e88 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47e88 */
    t17 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, 0xd1, 0x28, 0x90);  /* 0x100d47e9c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) = 0;  /* 0x100d47ea4 */
    t18 = sub_100d1bc48((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, 0x28, 0x90);  /* 0x100d47eb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db21e8, t18));  /* table 101db21e8, 64 entries */  /* 0x100d47ecc */
    return 0;  /* 0x100d47ecc */
    t19 = sub_100da27b0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, 0x28, 0x90);  /* 0x100d47ed4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = ((uint64_t)ax_frame) + 0x0;  /* 0x100d47ee0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = 0xbf800000;  /* 0x100d47ee0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = a1;  /* 0x100d47ee8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x100d47ee8 */
    t20 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10, 0x28, 0x90);  /* 0x100d47efc */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) = 0;  /* 0x100d47f04 */
    t21 = sub_100d1bc48((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d47f18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db21f8, t21));  /* table 101db21f8, 64 entries */  /* 0x100d47f2c */
    return 0;  /* 0x100d47f2c */
    t22 = sub_100da27b0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d47f34 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = a1;  /* 0x100d47f44 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x100d47f44 */
    t23 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d47f58 */
    *(uint64_t *)(a1) = 0;  /* 0x100d47f60 */
    t24 = sub_100d1bc48((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), a1, 0x28, 0x90);  /* 0x100d47f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2208, t24));  /* table 101db2208, 64 entries */  /* 0x100d47f88 */
    return 0;  /* 0x100d47f88 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a0 + 0xc)))) goto L_100d47fcc;  /* 0x100d47fa4 */
    goto L_100d4802c;  /* 0x100d47fa4 */
    t25 = sub_100da27b0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), a1, 0x28, 0x90);  /* 0x100d47fac */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a0 + 0xc)))) goto L_100d47fcc;  /* 0x100d47fc8 */
    goto L_100d4802c;  /* 0x100d47fc8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = ((uint64_t)ax_frame) + 0x0;  /* 0x100d47fd4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x18) = *(uint32_t *)(a0 + 0xc);  /* 0x100d47fd4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = a1;  /* 0x100d47fdc */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0x18);  /* 0x100d47fdc */
    t26 = sub_100d7e744((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc) + 0x101d94000, a1, 0x28, 0x90);  /* 0x100d47ff0 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d47ffc */
    t27 = sub_100d1bc48((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d4800c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2228, t27));  /* table 101db2228, 64 entries */  /* 0x100d48020 */
    return 0;  /* 0x100d48020 */
    t28 = sub_100da27b0((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d48028 */
    t29 = sub_100df420c(t28, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d4802c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x28)) + 0x2558) = (t12 != 0x0 ? ((t7 != 0x0 ? (t6 | 0x400000) & 0xffcfffff : t6) & 0xfe7fffff) | 0x1000000 : t11);  /* 0x100d48034 */
    t30 = sub_100dd4bd0(t29, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d48038 */
    t31 = sub_100df420c(t30, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc), (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, 0x28, 0x90);  /* 0x100d4803c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d48058:;
        return (uint64_t)t31;  /* 0x100d48074 */
    }
    ___stack_chk_fail(t31, *(uint32_t *)(a0 + 0xc), *(uint32_t *)(a0 + 0xc));  /* 0x100d48078 */
L_100d470bc:;  /* target 0x100d470bc was not a block leader */
    /* control continues at the address above */
L_100d47b34:;  /* target 0x100d47b34 was not a block leader */
    /* control continues at the address above */
L_100d47c30:;  /* target 0x100d47c30 was not a block leader */
    /* control continues at the address above */
L_100d47d44:;  /* target 0x100d47d44 was not a block leader */
    /* control continues at the address above */
L_100d47fcc:;  /* target 0x100d47fcc was not a block leader */
    /* control continues at the address above */
L_100d4802c:;  /* target 0x100d4802c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d4807c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4807c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* ldr w8, [x22 + 0x255c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d482b0;  /* 0x100d4814c */
L_100d48150:;
    /* ldr w9, [x22 + 0x2560] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
    L_100d48170:;
        goto L_100d48270;  /* 0x100d48170 */
    }
    /* ldr w24, [x22 + 0x256c] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d83288(fp - (*(uint32_t *)(a0)), a1, a2, a3, a4, a5);  /* 0x100d4819c */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) {
        goto L_100d48270;  /* 0x100d481b8 */
    }
    /* 0x100d481c0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d48240;  /* 0x100d481d8 */
L_100d481dc:;
    /* 0x100d481e0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) {
        goto L_100d48220;  /* 0x100d481f8 */
    }
    /* ldr s1, [x22 + 0x2564] (untracked base) */
    /* 0x100d48200: fmov s0, #1.00000000 */
    /* 0x100d48204: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d4828c;  /* 0x100d4821c */
L_100d48220:;
    /* 0x100d48224: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d48268;  /* 0x100d4823c */
    goto L_100d48270;  /* 0x100d4823c */
L_100d48240:;
    /* ldr s0, [x22 + 0x2564] (untracked base) */
    *(uint64_t *)(a1) = x0;  /* 0x100d48244 */
    /* 0x100d4824c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d48268;  /* 0x100d48264 */
    goto L_100d48270;  /* 0x100d48264 */
L_100d48268:;
    /* ldr s0, [x22 + 0x2568] (untracked base) */
    *(uint64_t *)(a2) = x0;  /* 0x100d4826c */
L_100d48270:;
    return (uint64_t)t1;  /* 0x100d48288 */
L_100d4828c:;
    *(uint64_t *)(a1) = x0;  /* 0x100d4828c */
    /* 0x100d48294: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x124)) + ((x0 == t1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d482ac */
    return 0;  /* 0x100d482ac */
L_100d482b0:;
    t2 = sub_1017fffd8(t1, a1, a2, a3, a4, a5);  /* 0x100d482b0 */
}

uint64_t sub_100d482b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d482b4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813c8)) == 0x0)) goto L_100d484b8;  /* 0x100d484b4 */
    goto L_100d48694;  /* 0x100d484b4 */
    *(uint8_t *)(0x101d94d9f) = 0x53;  /* 0x100d484dc */
    *(uint8_t *)(0x101d94d9f + 0x1) = 0x6f;  /* 0x100d484ec */
    *(uint8_t *)(0x101d94d9f + 0x2) = 0x6c;  /* 0x100d484fc */
    *(uint8_t *)(0x101d94d9f + 0x3) = 0x6f;  /* 0x100d48524 */
    *(uint8_t *)(0x101d94d9f + 0x4) = 0x72;  /* 0x100d48530 */
    *(uint8_t *)(0x101d94d9f + 0x5) = 0x0;  /* 0x100d48544 */
    *(uint8_t *)(0x101d94d92) = 0x5f;  /* 0x100d4855c */
    *(uint8_t *)(0x101d94d92 + 0x1) = 0x7f;  /* 0x100d48570 */
    *(uint8_t *)(0x101d94d92 + 0x2) = 0x4f;  /* 0x100d48594 */
    *(uint8_t *)(0x101d94d92 + 0x3) = 0x4c;  /* 0x100d485b0 */
    *(uint8_t *)(0x101d94d92 + 0x4) = 0x34;  /* 0x100d485bc */
    *(uint8_t *)(0x101d94d92 + 0x5) = 0x66;  /* 0x100d485d0 */
    *(uint8_t *)(0x101d94d92 + 0x6) = 0x0;  /* 0x100d485f0 */
    *(uint8_t *)(0x101d94d84) = 0x5f;  /* 0x100d48610 */
    *(uint8_t *)(0x101d94d84 + 0x1) = 0x43;  /* 0x100d4861c */
    *(uint8_t *)(0x101d94d84 + 0x2) = 0x4f;  /* 0x100d4863c */
    *(uint8_t *)(0x101d94d84 + 0x3) = 0x7e;  /* 0x100d48654 */
    *(uint8_t *)(0x101d94d84 + 0x4) = 0x33;  /* 0x100d48664 */
    /* 0x100d48674: bfxil w10, w12, #0, #2 */
    *(uint8_t *)(0x101d94d84 + 0x5) = 0x45;  /* 0x100d48680 */
    *(uint8_t *)(0x101d94d84 + 0x6) = 0x0;  /* 0x100d48690 */
    *(uint64_t *)(0x1020813c8) = 0x1;  /* 0x100d48698 */
    /* [x20 + 0xce] = 0x1; (untracked base) */  /* 0x100d48704 */
    /* ldrb w8, [x20 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db22b8, x0));  /* table 101db22b8, 64 entries */  /* 0x100d4871c */
    return 0;  /* 0x100d4871c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x20, a0, 0x0, a3, a4, a5);  /* 0x100d48748 */
    /* decoy store removed: slot never read */
    t2 = sub_100df09cc(t1, a0, 0x0, a3, a4, a5);  /* 0x100d48750 */
    /* ldr x8, [x20 + 0x118] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d48758 */
    /* 0x100d48760: fcmeq v2.2s, v1.2s, #0.0 */
    /* 0x100d48764: dup v3.2s, v0.s[0] */
    /* 0x100d48768: bsl v2.8b, v3.8b, v1.8b */
    /* ldr d1, [x20 + 0x118] (untracked base) */
    /* 0x100d48770: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d48778 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d48788: fcmp s8, s0 */
    /* 0x100d48790: fmov s2, w8 */
    /* 0x100d48798: fmov s3, w9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813c8)) < 0x0)) {
        goto L_100d487c0;  /* 0x100d487b8 */
    }
    /* 0x100d487bc: movi d0, #0000000000000000 */
L_100d487c0:;
    /* 0x100d487c0: fsub s2, s1, s2 */
    /* 0x100d487c8: fsub s1, s1, s3 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90);  /* 0x100d487cc */
    /* decoy store removed: slot never read */
    t3 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, a0, 0x0, a3, a4, a5);  /* 0x100d487d4 */
    t4 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a4, a5);  /* 0x100d487ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db22d8, t4));  /* table 101db22d8, 64 entries */  /* 0x100d48800 */
    return 0;  /* 0x100d48800 */
    goto L_100d48d70;  /* 0x100d48808 */
L_100d4880c:;
    t5 = sub_100d1131c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d48820 */
    /* decoy store removed: slot never read */
    t6 = ((a2 | (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) == (a2 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90))) ? a2 : a2 & (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90)));  /* 0x100d48844 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1);  /* 0x100d48854 */
    /* decoy store removed: slot never read */
    if (((t6 + (t6 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)))) goto L_100d4889c;  /* 0x100d4887c */
    t7 = sub_100d833a0(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d48894 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d488a4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d488a8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc) = *(uint32_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d488b0 */
    /* 0x100d488b8: fcmp s0, s8 */
    /* 0x100d488bc: fcsel s0, s0, s8, mi */
    /* 0x100d488c8: fdiv s9, s0, s1 */
    /* 0x100d488d4: fmov s1, #0.50000000 */
    /* 0x100d488d8: fmul s1, s9, s1 */
    /* 0x100d488dc: fcmp s0, s1 */
    /* 0x100d488e0: fcsel s8, s0, s1, mi */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d488e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t6 + (t6 | (*(uint32_t *)(a1)))) == (*(uint32_t *)(a1)))) {
        /* 0x100d4890c: movi d10, #0000000000000000 */
        /* 0x100d48914: fmov s1, #1.00000000 */
        /* 0x100d48918: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2308, ((t6 + (t6 | (*(uint32_t *)(a1)))) < 0 ? 1 : 0) & t6));  /* table 101db2308, 64 entries */  /* 0x100d48938 */
        return 0;  /* 0x100d48938 */
        /* 0x100d48948: fadd s1, s0, s11 */
        /* 0x100d4894c: fmov s2, #0.50000000 */
        /* 0x100d48950: fmadd s1, s1, s2, s2 */
        /* 0x100d48954: fcvtzs s1, s1 */
        /* 0x100d48958: scvtf s15, s1 */
        t8 = (t6 == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48960 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2318, t8));  /* table 101db2318, 64 entries */  /* 0x100d48978 */
        return 0;  /* 0x100d48978 */
        /* 0x100d4897c: fadd s0, s9, s0 */
        *(uint64_t *)(a3) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4);  /* 0x100d48984 */
        *(uint64_t *)(a3 + 0x8) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4);  /* 0x100d48984 */
        t9 = sub_100d8a048(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0xc90), a5);  /* 0x100d4898c */
        /* 0x100d489a0: fmov s0, s8 */
        t10 = sub_100c54004((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a3, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t9, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4), a5);  /* 0x100d489a8 */
        goto L_100d48aa4;  /* 0x100d489ac */
    }
    /* 0x100d489bc: fadd v0.4s, v0.4s, v1.4s */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f400000;  /* 0x100d489c0 */
    /* 0x100d489c4: fmov s10, #-0.75000000 */
    /* 0x100d489cc: fmov s1, #1.00000000 */
    /* 0x100d489d0: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2308, (t6 < 0 ? 1 : 0) & t6));  /* table 101db2308, 64 entries */  /* 0x100d489f0 */
    return 0;  /* 0x100d489f0 */
    t11 = (t6 == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc)) ? ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10 : (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d489f8 */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t11);  /* 0x100d48a00 */
    t12 = t6 ^ (*(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc));  /* 0x100d48a08 */
    /* 0x100d48a14: fcmp s0, s1 */
    t13 = (/* csinc */ 0) ^ (*(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc));  /* 0x100d48a1c */
    /* decoy store removed: slot never read */
    t14 = *(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d48a30 */
    ax_indirect_jump(ax_dispatch(0x101db2328, t13));  /* table 101db2328, 64 entries */  /* 0x100d48a34 */
    return 0;  /* 0x100d48a34 */
    t15 = sub_100d8a048((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a3, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t9, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4), a5);  /* 0x100d48a3c */
    t16 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc));  /* 0x100d48a44 */
    /* 0x100d48a50: fmov s0, s8 */
    t17 = *(uint32_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d48a54 */
    t18 = sub_100c54004(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t16, t15, t17, a5);  /* 0x100d48a58 */
    goto L_100d48b20;  /* 0x100d48a5c */
L_100d48a60:;
    /* 0x100d48a60: fadd s12, s9, s0 */
    t19 = sub_100d8a048(t16, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t16, t15, t17, a5);  /* 0x100d48a70 */
    /* 0x100d48a78: fsub s5, s10, s9 */
    /* 0x100d48a7c: fmov s0, s12 */
    /* 0x100d48a84: fmov s1, s13 */
    /* 0x100d48a88: fmov s2, s11 */
    /* 0x100d48a8c: fmov s3, s14 */
    /* 0x100d48a90: fmov s4, s9 */
    /* 0x100d48a94: fmov s6, s10 */
    /* 0x100d48a98: fmov s7, s8 */
    t20 = sub_100ce5424((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t19, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), t15, t17, a5);  /* 0x100d48aa0 */
L_100d48aa4:;
    *(uint64_t *)(a3) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d48ab4 */
    *(uint64_t *)(a3 + 0x8) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc);  /* 0x100d48ab4 */
    t21 = sub_100d8a048((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t19, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), t15, t17, a5);  /* 0x100d48abc */
    /* 0x100d48ad0: fmov s0, s8 */
    t22 = sub_100c54004((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a3, t21, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), a5);  /* 0x100d48ad8 */
    goto L_100d48b24;  /* 0x100d48adc */
L_100d48ae0:;
    t23 = sub_100d8a048((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a3, t21, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), a5);  /* 0x100d48aec */
    /* 0x100d48af8: fmov s0, s11 */
    /* 0x100d48afc: fmov s1, s12 */
    /* 0x100d48b00: fmov s2, s13 */
    /* 0x100d48b04: fmov s3, s14 */
    /* 0x100d48b08: fmov s4, s9 */
    /* 0x100d48b0c: fmov s5, s10 */
    /* 0x100d48b10: fmov s6, s10 */
    /* 0x100d48b18: fmov s7, s8 */
    t24 = sub_100ce5424(t1, t23, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8), t21, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), a5);  /* 0x100d48b1c */
L_100d48b20:;
L_100d48b24:;
    t25 = ((/* ands */ 0) == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48b2c */
    t26 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8), t21, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), a5);  /* 0x100d48b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2338, t25));  /* table 101db2338, 64 entries */  /* 0x100d48b50 */
    return 0;  /* 0x100d48b50 */
    /* 0x100d48b60: ccmp w8, w23, #0, eq */
    t27 = (t6 == (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48b64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2358, t27));  /* table 101db2358, 64 entries */  /* 0x100d48b78 */
    return 0;  /* 0x100d48b78 */
    /* 0x100d48b84: fcmp s0, #0.0 */
    t28 = (t6 > (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48b88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2348, t28));  /* table 101db2348, 64 entries */  /* 0x100d48b9c */
    return 0;  /* 0x100d48b9c */
    /* 0x100d48ba4: fmov s0, #1.00000000 */
    t29 = sub_100d89ffc(*(uint32_t *)(t25 + 0xc98), t1, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8), t21, *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0xc), a5);  /* 0x100d48bac */
    /* 0x100d48bb4: fmov s1, #1.00000000 */
    /* 0x100d48bc4: fmov s0, s8 */
    t30 = sub_100c53ed0(x20, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t29, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48bcc */
    /* 0x100d48bd8: ccmp w8, w23, #0, eq */
    /* decoy store removed: slot never read */
    if ((t6 == (*(uint32_t *)(t25 + 0xc98)))) goto L_100d48c28;  /* 0x100d48bf0 */
    goto L_100d48c44;  /* 0x100d48bf0 */
    /* 0x100d48bfc: fmov s4, s8 */
    t31 = sub_100d93b88(t30, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t29, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48c00 */
    /* 0x100d48c0c: ccmp w8, w23, #0, eq */
    /* decoy store removed: slot never read */
    if ((t6 == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) goto L_100d48c28;  /* 0x100d48c24 */
    goto L_100d48c44;  /* 0x100d48c24 */
    t32 = sub_100df9540(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t29, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48c2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2368, t32));  /* table 101db2368, 64 entries */  /* 0x100d48c40 */
    return 0;  /* 0x100d48c40 */
    t33 = ((t6 + (t6 | (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48c54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2388, t33));  /* table 101db2388, 64 entries */  /* 0x100d48c6c */
    return 0;  /* 0x100d48c6c */
    /* decoy store removed: slot never read */
    if (((t6 ^ (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))) == t6)) {
        goto L_100d48cb4;  /* 0x100d48ca0 */
    }
L_100d48cb4:;
    t34 = sub_100dfa90c(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) + 0x101d94000, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48cb8 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d48cc0 */
    t35 = sub_100d482b4(t34, a1, t6, ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48ccc */
    /* 0x100d48cd0: movi d0, #0000000000000000 */
    /* 0x100d48cd4: fmov s1, #-1.00000000 */
    t36 = sub_100def72c(t35, a1, t6, ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48cd8 */
    t37 = sub_100d101e0(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) + 0x101d94000, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48cec */
    t38 = sub_100dfa7e4(t37, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48cf0 */
    t39 = ((t6 + (t6 | (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d48d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2388, t39));  /* table 101db2388, 64 entries */  /* 0x100d48d1c */
    return 0;  /* 0x100d48d1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2398, *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)));  /* table 101db2398, 64 entries */  /* 0x100d48d34 */
    return 0;  /* 0x100d48d34 */
    t40 = sub_100d9eab4(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db23a8, t40));  /* table 101db23a8, 64 entries */  /* 0x100d48d50 */
    return 0;  /* 0x100d48d50 */
    t41 = sub_100d4c458(a0, a1, t6 & 0x18000000, ((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t25 + 0xc98), a5);  /* 0x100d48d68 */
L_100d48d70:;
    return (uint64_t)t5;  /* 0x100d48d9c */
L_100d484b8:;  /* target 0x100d484b8 was not a block leader */
    /* control continues at the address above */
L_100d48694:;  /* target 0x100d48694 was not a block leader */
    /* control continues at the address above */
L_100d4889c:;  /* target 0x100d4889c was not a block leader */
    /* control continues at the address above */
L_100d48c28:;  /* target 0x100d48c28 was not a block leader */
    /* control continues at the address above */
L_100d48c44:;  /* target 0x100d48c44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d48da0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d48da0 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x900];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813cc)) == 0x0)) goto L_100d4932c;  /* 0x100d49328 */
    goto L_100d49a20;  /* 0x100d49328 */
    *(uint8_t *)(0x101d94e41) = 0x23;  /* 0x100d49350 */
    *(uint8_t *)(0x101d94e41 + 0x1) = 0xdddddd23;  /* 0x100d4935c */
    *(uint8_t *)(0x101d94e41 + 0x2) = 0x68;  /* 0x100d4936c */
    *(uint8_t *)(0x101d94e41 + 0x3) = 0x65;  /* 0x100d49378 */
    *(uint8_t *)(0x101d94e41 + 0x4) = 0x78;  /* 0x100d49394 */
    *(uint8_t *)(0x101d94e41 + 0x5) = 0xdddddd00;  /* 0x100d493a8 */
    *(uint8_t *)(0x101d94e35) = 0x37;  /* 0x100d493c8 */
    *(uint8_t *)(0x101d94e35 + 0x1) = 0x23;  /* 0x100d493d8 */
    *(uint8_t *)(0x101d94e35 + 0x2) = 0x68;  /* 0x100d493e4 */
    *(uint8_t *)(0x101d94e35 + 0x3) = 0x33;  /* 0x100d493fc */
    *(uint8_t *)(0x101d94e35 + 0x4) = 0x76;  /* 0x100d49418 */
    *(uint8_t *)(0x101d94e35 + 0x5) = 0x0;  /* 0x100d49428 */
    *(uint8_t *)(0x101d94ddf) = 0x43;  /* 0x100d49448 */
    *(uint8_t *)(0x101d94ddf + 0x1) = 0x75;  /* 0x100d49458 */
    *(uint8_t *)(0x101d94ddf + 0x2) = 0x72;  /* 0x100d49468 */
    *(uint8_t *)(0x101d94ddf + 0x3) = 0x8d;  /* 0x100d49488 */
    *(uint8_t *)(0x101d94ddf + 0x4) = 0x67;  /* 0x100d4949c */
    *(uint8_t *)(0x101d94ddf + 0x5) = 0x6e;  /* 0x100d494ac */
    *(uint8_t *)(0x101d94ddf + 0x6) = 0x74;  /* 0x100d494c8 */
    *(uint8_t *)(0x101d94ddf + 0x7) = 0x0;  /* 0x100d494e0 */
    *(uint8_t *)(0x101d94e29) = 0x23;  /* 0x100d494f4 */
    *(uint8_t *)(0x101d94e29 + 0x1) = 0x23;  /* 0x100d49504 */
    *(uint8_t *)(0x101d94e29 + 0x2) = 0x72;  /* 0x100d49514 */
    *(uint8_t *)(0x101d94e29 + 0x3) = 0x67;  /* 0x100d49524 */
    *(uint8_t *)(0x101d94e29 + 0x4) = 0x62;  /* 0x100d49534 */
    *(uint8_t *)(0x101d94e29 + 0x5) = 0x0;  /* 0x100d49544 */
    *(uint8_t *)(0x101d94df1) = 0x23;  /* 0x100d49578 */
    *(uint8_t *)(0x101d94df1 + 0x1) = 0x23;  /* 0x100d49588 */
    *(uint8_t *)(0x101d94df1 + 0x2) = 0x8d;  /* 0x100d495a4 */
    *(uint8_t *)(0x101d94df1 + 0x3) = 0x75;  /* 0x100d495c4 */
    /* 0x100d495d0: bfxil w20, w6, #0, #5 */
    *(uint8_t *)(0x101d94df1 + 0x4) = 0x92;  /* 0x100d495d4 */
    *(uint8_t *)(0x101d94df1 + 0x5) = 0x72;  /* 0x100d495e0 */
    *(uint8_t *)(0x101d94df1 + 0x6) = 0x9a;  /* 0x100d495f8 */
    *(uint8_t *)(0x101d94df1 + 0x7) = 0x6e;  /* 0x100d49608 */
    *(uint8_t *)(0x101d94df1 + 0x8) = 0x74;  /* 0x100d49614 */
    *(uint8_t *)(0x101d94df1 + 0x9) = 0x0;  /* 0x100d49624 */
    *(uint8_t *)(0x101d94e18) = 0x23;  /* 0x100d49644 */
    /* 0x100d49654: bfxil w5, w4, #0, #5 */
    *(uint8_t *)(0x101d94e18 + 0x1) = 0x32;  /* 0x100d49660 */
    *(uint8_t *)(0x101d94e18 + 0x2) = 0x6f;  /* 0x100d49670 */
    *(uint8_t *)(0x101d94e18 + 0x3) = 0x72;  /* 0x100d4967c */
    *(uint8_t *)(0x101d94e18 + 0x4) = 0x6d;  /* 0x100d49690 */
    *(uint8_t *)(0x101d94e18 + 0x5) = 0x6f;  /* 0x100d496a8 */
    *(uint8_t *)(0x101d94e18 + 0x6) = 0x90;  /* 0x100d496c8 */
    *(uint8_t *)(0x101d94e18 + 0x7) = 0x6e;  /* 0x100d496d8 */
    *(uint8_t *)(0x101d94e18 + 0x8) = 0xffffff61;  /* 0x100d496e4 */
    *(uint8_t *)(0x101d94e18 + 0x9) = 0x6c;  /* 0x100d496f4 */
    *(uint8_t *)(0x101d94e18 + 0xa) = 0x0;  /* 0x100d49728 */
    *(uint8_t *)(0x101d94dad) = 0x63;  /* 0x100d49754 */
    *(uint8_t *)(0x101d94dad + 0x1) = 0x6f;  /* 0x100d49764 */
    *(uint8_t *)(0x101d94dad + 0x2) = 0x6e;  /* 0x100d4977c */
    *(uint8_t *)(0x101d94dad + 0x3) = 0x74;  /* 0x100d49788 */
    *(uint8_t *)(0x101d94dad + 0x4) = 0x65;  /* 0x100d497a0 */
    *(uint8_t *)(0x101d94dad + 0x5) = 0x87;  /* 0x100d497a4 */
    *(uint8_t *)(0x101d94dad + 0x6) = 0x74;  /* 0x100d497c0 */
    *(uint8_t *)(0x101d94dad + 0x7) = 0x36;  /* 0x100d497cc */
    *(uint8_t *)(0x101d94dd3) = 0x68;  /* 0x100d497fc */
    *(uint8_t *)(0x101d94dd3 + 0x1) = 0x7f;  /* 0x100d49800 */
    *(uint8_t *)(0x101d94dd3 + 0x2) = 0x65;  /* 0x100d4981c */
    *(uint8_t *)(0x101d94dd3 + 0x3) = 0x0;  /* 0x100d49828 */
    *(uint8_t *)(0x101d94dcc) = 0x73;  /* 0x100d4984c */
    *(uint8_t *)(0x101d94dcc + 0x1) = 0x76;  /* 0x100d49858 */
    *(uint8_t *)(0x101d94dcc + 0x2) = 0x0;  /* 0x100d49870 */
    *(uint8_t *)(0x101d94e04) = 0x4f;  /* 0x100d49894 */
    *(uint8_t *)(0x101d94e04 + 0x1) = 0x72;  /* 0x100d498a8 */
    *(uint8_t *)(0x101d94e04 + 0x2) = 0x79;  /* 0x100d498b4 */
    *(uint8_t *)(0x101d94e04 + 0x3) = 0x84;  /* 0x100d498cc */
    *(uint8_t *)(0x101d94e04 + 0x4) = 0x69;  /* 0x100d498e4 */
    *(uint8_t *)(0x101d94e04 + 0x5) = 0x6e;  /* 0x100d498fc */
    *(uint8_t *)(0x101d94e04 + 0x6) = 0x61;  /* 0x100d49924 */
    *(uint8_t *)(0x101d94e04 + 0x7) = 0x6c;  /* 0x100d49928 */
    *(uint8_t *)(0x101d94e04 + 0x8) = 0x3c;  /* 0x100d49934 */
    *(uint8_t *)(0x101d94dc3) = 0xffffff61;  /* 0x100d49950 */
    *(uint8_t *)(0x101d94dc3 + 0x1) = 0x6c;  /* 0x100d49974 */
    *(uint8_t *)(0x101d94dc3 + 0x2) = 0x7e;  /* 0x100d49988 */
    *(uint8_t *)(0x101d94dc3 + 0x3) = 0x68;  /* 0x100d499a0 */
    *(uint8_t *)(0x101d94dc3 + 0x4) = 0x61;  /* 0x100d499b0 */
    *(uint8_t *)(0x101d94dc3 + 0x5) = 0x72;  /* 0x100d499c8 */
    *(uint8_t *)(0x101d94db9) = 0x68;  /* 0x100d499ec */
    *(uint8_t *)(0x101d94db9 + 0x1) = 0x73;  /* 0x100d499f8 */
    *(uint8_t *)(0x101d94db9 + 0x2) = 0x76;  /* 0x100d49a04 */
    *(uint8_t *)(0x101d94db9 + 0x3) = 0x0;  /* 0x100d49a1c */
    *(uint64_t *)(0x1020813cc) = 0x1;  /* 0x100d49a24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d49a9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ((((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d49b34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = ((((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d49bc0 */
    /* [x22 + 0xce] = 0x1; (untracked base) */  /* 0x100d49c08 */
    /* ldrb w8, [x22 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db23c8, x0));  /* table 101db23c8, 64 entries */  /* 0x100d49c20 */
    return 0;  /* 0x100d49c20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_100df08ac(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, (((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49c58 */
    /* 0x100d49c5c: fmov s9, s0 */
    /* ldr w8, [x25 + 0x1e0c] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x1e00] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d49c70: movi v0.2d, #0000000000000000 */
    /* [x25 + 0x1e08] = d0; (untracked base) */  /* 0x100d49c74 */
    t5 = sub_100de096c(a0, (((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49c80 */
    /* ldr w28, [x25 + 0x255c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d49ca4;  /* 0x100d49ca0 */
    goto L_100d49cd4;  /* 0x100d49ca0 */
    /* ldrsw x8, [x22 + 0x108] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < 0x1)) goto L_100d4b9ac;  /* 0x100d49cc0 */
    /* ldr x9, [x22 + 0x110] (untracked base) */
    /* [x25 + 0x255c] = *(uint32_t *)((x0 + x0) + -0x4); (untracked base) */  /* 0x100d49cd0 */
    t6 = sub_100df09e8(t5, (((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49cd8 */
    /* decoy store removed: slot never read */
    if (((a2 | 0xfffffff7) == 0x1)) {
        /* decoy store removed: slot never read */
        if ((a2 == 0x6000000)) goto L_100d49dfc;  /* 0x100d49d38 */
        /* decoy store removed: slot never read */
        t7 = ax_dispatch(0x101db2418, ((((((a2 >> 0x4) | 0x10) & ((a2 >> 0x4) ^ 0xffffffef) ^ 0x10) | a2) | 0xe7ffffff) == 0x1 ? 1 : 0));  /* 0x100d49d54 */
        ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d49d5c */
        return 0;  /* 0x100d49d5c */
        t8 = ((((((a2 >> 0x4) | 0x10) & ((a2 >> 0x4) ^ 0xffffffef) ^ 0x10) | a2) | 0xe7ffffff) == 0x1 ? 0x8000000 : /* ands */ 0) | ((((a2 >> 0x4) | 0x10) & ((a2 >> 0x4) ^ 0xffffffef) ^ 0x10) | a2);  /* 0x100d49d74 */
        /* decoy store removed: slot never read */
        t9 = ax_dispatch(0x101db2428, ((t8 & 0x6000000) ^ ((t8 & 0x6000000) - 0x1) > ((t8 & 0x6000000) - 0x1) ? 1 : 0));  /* 0x100d49d94 */
        ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100d49d9c */
        return 0;  /* 0x100d49d9c */
        t10 = sub_101800558(t6, (((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49da0 */
        goto L_100d4b8ec;  /* 0x100d49da8 */
    }
    t11 = sub_100d4ba74(a1, t8, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49dcc */
    /* decoy store removed: slot never read */
    if ((a2 == 0x6000000)) goto L_100d49dfc;  /* 0x100d49df8 */
    goto L_100d49d3c;  /* 0x100d49df8 */
    /* decoy store removed: slot never read */
    if (((((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | 0xe7ffffff) == 0x1)) goto L_100d49d60;  /* 0x100d49e38 */
    t12 = (((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x6000000) ^ ((((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x6000000) - 0x1);  /* 0x100d49e44 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101db2428, (t12 > ((((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x6000000) - 0x1) ? 1 : 0));  /* 0x100d49e58 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d49e60 */
    return 0;  /* 0x100d49e60 */
    /* decoy store removed: slot never read */
    t14 = ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + (((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | 0x18000000);  /* 0x100d49e70 */
    /* decoy store removed: slot never read */
    if ((((t14 + 0x1) ^ t14) > t14)) goto L_100d49e98;  /* 0x100d49e94 */
    goto L_100d4b9a8;  /* 0x100d49e94 */
    /* decoy store removed: slot never read */
    if ((((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == 0x8)) {
        goto L_100d49ed0;  /* 0x100d49ebc */
    }
L_100d49ed0:;
    t15 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x1fffe) & 0xffff0003;  /* 0x100d49ed4 */
    t16 = sub_100df09cc(t11, t8, t3, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d49ee4 */
    /* 0x100d49ee8: fmov s13, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d49efc: ucvtf s0, w8 */
    /* 0x100d49f04: fadd s1, s13, s15 */
    /* 0x100d49f08: fmsub s0, s0, s1, s9 */
    /* 0x100d49f0c: fcmp s13, s0 */
    /* 0x100d49f10: fcsel s0, s13, s0, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d49f20: fmov s10, w22 */
    /* 0x100d49f24: fadd s0, s0, s10 */
    /* decoy store removed: slot never read */
    /* 0x100d49f2c: fadd s11, s15, s0 */
    /* 0x100d49f30: fadd s12, s13, s11 */
    /* decoy store removed: slot never read */
    _memcpy(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, a1, (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d49f50 */
    /* 0x100d49f60: fmul s1, s3, s0 */
    /* 0x100d49f64: fmov s0, #0.50000000 */
    /* 0x100d49f68: fmul s2, s3, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d49f74: fsub s2, s2, s1 */
    /* 0x100d49f78: fadd s1, s13, s3 */
    /* 0x100d49f7c: fmadd s14, s1, s0, s10 */
    /* decoy store removed: slot never read */
    /* 0x100d49f88: fmov s8, w8 */
    /* 0x100d49f8c: fmadd s9, s3, s0, s8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f94 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d49f94 */
    /* 0x100d49fa0: fmul s0, s3, s0 */
    /* 0x100d49fa4: fcvtzs s0, s0 */
    /* 0x100d49fa8: scvtf s0, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d49fb0: fsub s0, s2, s0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3cdd2f1b;  /* 0x100d49fb8 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = 0;  /* 0x100d49fbc */
    /* 0x100d49fc8: fmul v1.2s, v1.2s, v0.s[0] */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0xbf000000;  /* 0x100d49fd0 */
    /* 0x100d49fdc: fmul s0, s0, s2 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x3f5db3d0;  /* 0x100d49fe4 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0x3f5db3d0;  /* 0x100d49fe4 */
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d49ff0 */
    /* decoy store removed: slot never read */
    /* [x22 + 0x0] = *(uint32_t *)(a1 + 0x4); (untracked base) */  /* 0x100d4a004 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(t15) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a014 */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a01c */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a020 */
    *(uint64_t *)(t1) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4a028 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t15 == 0x10)) {
        t17 = sub_100d83328(a1, x22, t15, t3 - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a058 */
        t18 = sub_100d4807c(a1, a1, x22, t15, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a06c */
        goto L_100d4a0ac;  /* 0x100d4a074 */
    }
    t19 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)(a1 + 0x8));  /* 0x100d4a07c */
    /* decoy store removed: slot never read */
    if ((t19 == (*(uint32_t *)(a1 + 0x8)))) goto L_100d4a0ac;  /* 0x100d4a09c */
    t20 = sub_100d833a0(t18, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1, t15, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a0a8 */
L_100d4a0ac:;
    /* 0x100d4a0b8: fadd s15, s15, s12 */
    t21 = sub_100dd4a54(*(uint32_t *)(a1 + 0x8), *(uint32_t *)(a1 + 0x8), t1, t15, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a0c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t19 == (*(uint32_t *)(a1 + 0x8)))) goto L_100d4a2bc;  /* 0x100d4a0ec */
    /* 0x100d4a100: fadd s0, s1, s0 */
    /* 0x100d4a104: fadd s0, s13, s0 */
    *(uint64_t *)(t1 - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a10c */
    *(uint64_t *)((t1 - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a10c */
    t22 = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, t1 - 0x10, *(uint32_t *)(a1 + 0xca4), t15, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a11c */
    t23 = sub_100dc7b20(t22, t1 - 0x10, *(uint32_t *)(a1 + 0xca4), t15, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a120 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101db2488, (t23 + (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4a144 */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100d4a14c */
    return 0;  /* 0x100d4a14c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4a164: fsub s8, s0, s14 */
    /* 0x100d4a16c: fsub s10, s0, s9 */
    /* 0x100d4a174: fsub s15, s0, s14 */
    /* 0x100d4a178: fmul s0, s10, s10 */
    /* 0x100d4a17c: fmadd s0, s8, s8, s0 */
    /* 0x100d4a180: fmov s2, #-1.00000000 */
    /* 0x100d4a188: fadd s2, s3, s2 */
    /* 0x100d4a18c: fmul s2, s2, s2 */
    /* 0x100d4a190: fcmp s0, s2 */
    /* decoy store removed: slot never read */
    /* 0x100d4a1a4: fsub s14, s1, s9 */
    if ((t19 < (*(uint32_t *)(a1 + 0x8)))) goto L_100d4a218;  /* 0x100d4a1ac */
    /* 0x100d4a1b4: fmov s9, #1.00000000 */
    /* 0x100d4a1bc: fadd s1, s1, s9 */
    /* 0x100d4a1c0: fmul s1, s1, s1 */
    /* 0x100d4a1c4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((t19 > (*(uint32_t *)(a1 + 0x8)))) goto L_100d4a218;  /* 0x100d4a1dc */
    /* 0x100d4a1e0: fmov s0, s14 */
    /* 0x100d4a1e4: fmov s1, s15 */
    _atan2f(t23, t1 - 0x10, *(uint32_t *)(a1 + 0xca4));  /* 0x100d4a1e8 */
    /* 0x100d4a1f4: fdiv s0, s0, s1 */
    /* 0x100d4a1f8: fmov s1, #0.50000000 */
    /* 0x100d4a1fc: fmul s0, s0, s1 */
    /* 0x100d4a200: fadd s1, s0, s9 */
    /* 0x100d4a204: fcmp s0, #0.0 */
    /* 0x100d4a208: fcsel s0, s1, s0, mi */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x40490fdb;  /* 0x100d4a210 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4a228: fmov s1, #-2.00000000 */
    /* 0x100d4a22c: fmul s0, s0, s1 */
    /* 0x100d4a238: fmul s0, s0, s1 */
    ___sincosf_stret(0, t1 - 0x10, *(uint32_t *)(a1 + 0xca4));  /* 0x100d4a23c */
    /* 0x100d4a240: fmov s15, s0 */
    /* 0x100d4a244: fmov s9, s1 */
    /* 0x100d4a248: fnmul s0, s10, s0 */
    /* 0x100d4a24c: fmadd s0, s8, s1, s0 */
    /* 0x100d4a250: fmul s1, s10, s1 */
    /* 0x100d4a254: fmadd s1, s8, s15, s1 */
    *(uint64_t *)((t1 - 0x10) - 0x10) = 0x40490fdb;  /* 0x100d4a25c */
    *(uint64_t *)(((t1 - 0x10) - 0x10) + 0x8) = 0x40490fdb;  /* 0x100d4a25c */
    t25 = sub_100d7d77c(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t1 - 0x10, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t1 - 0x10) - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db24b8, t25));  /* table 101db24b8, 64 entries */  /* 0x100d4a28c */
    return 0;  /* 0x100d4a28c */
    t26 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a294 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db24d8, t26));  /* table 101db24d8, 64 entries */  /* 0x100d4a2b8 */
    return 0;  /* 0x100d4a2b8 */
    /* decoy store removed: slot never read */
    t27 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)(a1 + 0x8));  /* 0x100d4a2cc */
    t28 = ((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + t27) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x100d4a2d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db24e8, t28));  /* table 101db24e8, 64 entries */  /* 0x100d4a2ec */
    return 0;  /* 0x100d4a2ec */
    *(uint64_t *)(0x40490fdb) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a2fc */
    *(uint64_t *)(0x40490fdb + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a2fc */
    t29 = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, 0x40490fdb, *(uint32_t *)(a1 + 0xca4), (t1 - 0x10) - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a30c */
    t30 = sub_100dc7b20(t29, 0x40490fdb, *(uint32_t *)(a1 + 0xca4), (t1 - 0x10) - 0x10, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a310 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101db24f8, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a324 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d4a32c */
    return 0;  /* 0x100d4a32c */
    /* 0x100d4a338: fsub s0, s0, s10 */
    /* 0x100d4a33c: fmov s2, #-1.00000000 */
    /* 0x100d4a344: fadd s2, s3, s2 */
    /* 0x100d4a348: fdiv s0, s0, s2 */
    /* 0x100d4a34c: fmov s3, #1.00000000 */
    /* 0x100d4a350: fcmp s0, s3 */
    /* 0x100d4a354: fcsel s4, s3, s0, gt */
    /* 0x100d4a358: fcmp s0, #0.0 */
    /* 0x100d4a35c: movi d0, #0000000000000000 */
    /* 0x100d4a360: fcsel s0, s0, s4, mi */
    *(uint64_t *)(0x101db24e8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a368 */
    /* 0x100d4a36c: fsub s0, s1, s8 */
    /* 0x100d4a370: fdiv s0, s0, s2 */
    /* 0x100d4a374: fcmp s0, s3 */
    /* 0x100d4a378: fcsel s1, s3, s0, gt */
    /* 0x100d4a37c: fsub s1, s3, s1 */
    /* 0x100d4a380: fcmp s0, #0.0 */
    /* 0x100d4a384: fcsel s0, s3, s1, mi */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a388 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) == (*(uint32_t *)(a1 + 0xca4)))) goto L_100d4b9b0;  /* 0x100d4a3b4 */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101db2518, ((*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x2560)) == (*(uint32_t *)((*(uint32_t *)(a1 + 0x8)) + 0x255c)) ? 1 : 0));  /* 0x100d4a3cc */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d4a3d4 */
    return 0;  /* 0x100d4a3d4 */
    t33 = (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)) ^ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a3d8 */
    t34 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(a1 + 0xca4)) ? 1 : 0);  /* 0x100d4a3e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2538, t34));  /* table 101db2538, 64 entries */  /* 0x100d4a3f4 */
    return 0;  /* 0x100d4a3f4 */
    /* 0x100d4a3f8: fmov s1, s14 */
    /* 0x100d4a3fc: fnmul s0, s14, s15 */
    /* 0x100d4a404: fmadd s0, s14, s9, s0 */
    /* 0x100d4a408: fmul s1, s1, s9 */
    /* 0x100d4a40c: fmadd s1, s14, s15, s1 */
    *(uint64_t *)(t33) = 0;  /* 0x100d4a414 */
    *(uint64_t *)(t33 + 0x8) = 0;  /* 0x100d4a414 */
    t35 = sub_100d7d77c(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db24c8, t35));  /* table 101db24c8, 64 entries */  /* 0x100d4a444 */
    return 0;  /* 0x100d4a444 */
    t36 = sub_100d7d8a8(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, ((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, ((t3 - 0x10) - 0x10) - 0x10);  /* 0x100d4a458 */
    *(uint64_t *)(t33) = 0;  /* 0x100d4a45c */
    *(uint64_t *)(t33 + 0x8) = 0;  /* 0x100d4a45c */
    t37 = sub_100d7d840(a1, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a480 */
    /* 0x100d4a488: fmov s1, #1.00000000 */
    /* 0x100d4a48c: fsub s0, s1, s0 */
    /* 0x100d4a490: fcmp s0, s1 */
    /* 0x100d4a494: fcsel s2, s1, s0, gt */
    /* 0x100d4a4a0: fcmp s0, s3 */
    /* 0x100d4a4a4: fcsel s0, s3, s2, mi */
    *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0x38d1b717;  /* 0x100d4a4ac */
    /* 0x100d4a4b4: fdiv s0, s2, s0 */
    /* 0x100d4a4b8: fcmp s0, s1 */
    /* 0x100d4a4bc: fcsel s1, s1, s0, gt */
    /* 0x100d4a4c0: fcmp s0, s3 */
    /* 0x100d4a4c4: fcsel s0, s3, s1, mi */
    *(uint64_t *)(0x1018ec000) = *(uint32_t *)((t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4c8 */
    t38 = *(uint32_t *)((t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4cc */
    /* decoy store removed: slot never read */
    t39 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)((t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)))) ? 1 : 0);  /* 0x100d4a4d8 */
    /* decoy store removed: slot never read */
    t40 = *(uint32_t *)((t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4e8 */
    t41 = *(uint32_t *)((t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a4ec */
    ax_indirect_jump(ax_dispatch(0x101db24d8, t39));  /* table 101db24d8, 64 entries */  /* 0x100d4a500 */
    return 0;  /* 0x100d4a500 */
    /* decoy store removed: slot never read */
    t42 = sub_100df4fb8(*(uint32_t *)(a1 + 0x8) + 0x101d94000, *(uint32_t *)(a1 + 0x8), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a514 */
    /* decoy store removed: slot never read */
    if ((t15 == (*(uint32_t *)(a1 + 0x8)))) goto L_100d4a6a0;  /* 0x100d4a538 */
    goto L_100d4a72c;  /* 0x100d4a538 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x100d4a550 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t43 = sub_100d83288(((uint64_t)ax_frame) + 0x0, *(uint32_t *)(a1 + 0x8), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a55c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t40 + 0x256c)) == t43)) goto L_100d4b978;  /* 0x100d4a57c */
    t44 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))) ? 1 : 0);  /* 0x100d4a588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2538, t44));  /* table 101db2538, 64 entries */  /* 0x100d4a59c */
    return 0;  /* 0x100d4a59c */
    t45 = sub_100df4fb8(*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x101d94000, *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5ac */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x100d4a5b8 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0xca4)) + 0x4) = x22 >> (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a5c0 */
    t46 = sub_100defcdc(*(uint32_t *)(a1 + 0xca4), *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5c4 */
    *(uint64_t *)(*(uint32_t *)(a1 + 0xca4)) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a5d0 */
    *(uint64_t *)((*(uint32_t *)(a1 + 0xca4)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a5d0 */
    t47 = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5e0 */
    t48 = sub_100dc7b20(t47, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a5e4 */
    t49 = (t48 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)));  /* 0x100d4a5f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2548, t49));  /* table 101db2548, 64 entries */  /* 0x100d4a60c */
    return 0;  /* 0x100d4a60c */
    /* 0x100d4a618: fsub s0, s0, s8 */
    /* 0x100d4a61c: fmov s1, #-1.00000000 */
    /* 0x100d4a624: fadd s1, s2, s1 */
    /* 0x100d4a628: fdiv s0, s0, s1 */
    /* 0x100d4a62c: fmov s1, #1.00000000 */
    /* 0x100d4a630: fcmp s0, s1 */
    /* 0x100d4a634: fcsel s1, s1, s0, gt */
    /* 0x100d4a638: fcmp s0, #0.0 */
    /* 0x100d4a63c: movi d0, #0000000000000000 */
    /* 0x100d4a640: fcsel s0, s0, s1, mi */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a648 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t15 == (*(uint32_t *)(a1 + 0xca4)))) goto L_100d4a6a0;  /* 0x100d4a678 */
    goto L_100d4a72c;  /* 0x100d4a678 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t15 == (*(uint32_t *)(a1 + 0xca4)))) goto L_100d4a6a0;  /* 0x100d4a69c */
    goto L_100d4a72c;  /* 0x100d4a69c */
    *(uint64_t *)((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6a4 */
    *(uint64_t *)(((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x4) = x22 >> (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a6ac */
    t50 = sub_100defcdc((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6b0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6bc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a6bc */
    t51 = sub_100d12c78(*(uint32_t *)(a1 + 0xca4) + 0x101d94000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6cc */
    t52 = sub_100dc7b20(t51, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a6d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2568, t52));  /* table 101db2568, 64 entries */  /* 0x100d4a6e4 */
    return 0;  /* 0x100d4a6e4 */
    /* 0x100d4a6f0: fsub s0, s0, s8 */
    /* 0x100d4a6f4: fmov s1, #-1.00000000 */
    /* 0x100d4a6fc: fadd s1, s2, s1 */
    /* 0x100d4a700: fdiv s0, s0, s1 */
    /* 0x100d4a704: fmov s1, #1.00000000 */
    /* 0x100d4a708: fcmp s0, s1 */
    /* 0x100d4a70c: fcsel s2, s1, s0, gt */
    /* 0x100d4a710: fsub s2, s1, s2 */
    /* 0x100d4a714: fcmp s0, #0.0 */
    /* 0x100d4a718: fcsel s0, s1, s2, mi */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0xc) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4a720 */
    /* decoy store removed: slot never read */
    /* 0x100d4a734: fmul s0, s13, s0 */
    /* 0x100d4a738: fcvtzs s9, s0 */
    t53 = sub_100dd4bd0(t52, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a73c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t15 == (*(uint32_t *)(a1 + 0xca4)))) goto L_100d4a77c;  /* 0x100d4a75c */
    t54 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == 0x3e4ccccd ? 1 : 0);  /* 0x100d4a764 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2588, t54));  /* table 101db2588, 64 entries */  /* 0x100d4a778 */
    return 0;  /* 0x100d4a778 */
    /* 0x100d4a784: movi d0, #0000000000000000 */
    t55 = sub_100def72c(t53, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a788 */
    t56 = sub_100df09e8(t55, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a78c */
    t57 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4)) ? 1 : 0);  /* 0x100d4a794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2588, t57));  /* table 101db2588, 64 entries */  /* 0x100d4a7a8 */
    return 0;  /* 0x100d4a7a8 */
    t58 = sub_100d92040(*(uint32_t *)(t40 + 0x256c), *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a7b4 */
    /* decoy store removed: slot never read */
    if ((t58 == (*(uint32_t *)(t40 + 0x256c)))) {
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4)))) goto L_100d4a804;  /* 0x100d4a7f0 */
        /* 0x100d4a7fc: movi d0, #0000000000000000 */
        t59 = sub_100def72c(t58, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), *(uint32_t *)(a1 + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a800 */
        t60 = sub_100d101e0(*(uint32_t *)(t40 + 0x256c), t58, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a810 */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4)))) goto L_100d4a830;  /* 0x100d4a82c */
        goto L_100d4a954;  /* 0x100d4a82c */
        /* 0x100d4a830: fmov s15, s9 */
        t61 = sub_100dd4a54(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a848 */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4)))) goto L_100d4a97c;  /* 0x100d4a868 */
        /* 0x100d4a86c: fmov s9, s10 */
        /* 0x100d4a870: fmov s14, s8 */
        /* 0x100d4a874: fmov s2, #1.00000000 */
        t62 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0);  /* 0x100d4a87c */
        *(uint64_t *)(/* ands */ 0) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4a884 */
        *(uint64_t *)((/* ands */ 0) + 0x8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4a888 */
        *(uint64_t *)((/* ands */ 0) + 0x10) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4a888 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db25d8, t62));  /* table 101db25d8, 64 entries */  /* 0x100d4a89c */
        return 0;  /* 0x100d4a89c */
        t63 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8) + 0x101d94000, *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xca4), t33, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a8a8 */
        /* 0x100d4a8b4: fmov s0, #3.00000000 */
        /* 0x100d4a8b8: fmul s8, s13, s0 */
        /* 0x100d4a8bc: fadd s10, s13, s13 */
        *(uint64_t *)(t2) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4a8c4 */
        *(uint64_t *)(t2 + 0x8) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4a8c4 */
        t64 = sub_100d482b4(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8) + 0x101d94000, 0 /* unrenderable argument */, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x18080000, t2, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a8d8 */
        /* decoy store removed: slot never read */
        t65 = ax_dispatch(0x101db25e8, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0));  /* 0x100d4a8f0 */
        ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100d4a8f8 */
        return 0;  /* 0x100d4a8f8 */
        t66 = sub_100d108dc(*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8) + 0x101d94000, 0 /* unrenderable argument */, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x18080000, t2, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a90c */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)))) goto L_100d4a9b0;  /* 0x100d4a92c */
        /* 0x100d4a930: fmov s2, #1.00000000 */
        goto L_100d4a9b4;  /* 0x100d4a934 */
    }
    t67 = (((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8)) ? 1 : 0);  /* 0x100d4a93c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db25b8, t67));  /* table 101db25b8, 64 entries */  /* 0x100d4a950 */
    return 0;  /* 0x100d4a950 */
    t68 = (t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) | (*(uint32_t *)(a1 + 0xca4)) & ~ (t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) & ~ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4a964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2618, t68));  /* table 101db2618, 64 entries */  /* 0x100d4a978 */
    return 0;  /* 0x100d4a978 */
    /* 0x100d4a97c: fmov s9, s10 */
    /* 0x100d4a980: fmov s14, s8 */
    t69 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == 0x80085cad ? 1 : 0);  /* 0x100d4a98c */
    *(uint64_t *)(((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0)) = 0x80085cad;  /* 0x100d4a994 */
    *(uint64_t *)(((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0) + 0x8) = 0x80085cad;  /* 0x100d4a998 */
    *(uint64_t *)(((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0) + 0x10) = 0x80085cad;  /* 0x100d4a998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db25d8, t69));  /* table 101db25d8, 64 entries */  /* 0x100d4a9ac */
    return 0;  /* 0x100d4a9ac */
L_100d4a9b4:;
    *(uint64_t *)(/* ands */ 0) = 0x80085cad;  /* 0x100d4a9b8 */
    *(uint64_t *)((/* ands */ 0) + 0x8) = 0x80085cad;  /* 0x100d4a9bc */
    *(uint64_t *)((/* ands */ 0) + 0x10) = 0x80085cad;  /* 0x100d4a9bc */
    *(uint64_t *)((t2 - 0x10) - 0x10) = 0x80085cad;  /* 0x100d4a9c0 */
    *(uint64_t *)(((t2 - 0x10) - 0x10) + 0x8) = 0x80085cad;  /* 0x100d4a9c0 */
    t70 = sub_100d482b4(0x181e19cad, 0 /* unrenderable argument */, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) & 0x18080000, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4a9d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2608, t70));  /* table 101db2608, 64 entries */  /* 0x100d4a9e4 */
    return 0;  /* 0x100d4a9e4 */
    goto L_100d4aa04;  /* 0x100d4a9e8 */
L_100d4a9ec:;
    _memcpy(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x98), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4a9f8 */
    /* decoy store removed: slot never read */
L_100d4aa04:;
    /* 0x100d4aa04: fmov s8, s14 */
    /* 0x100d4aa08: fmov s10, s9 */
    t71 = sub_100dd4bd0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x98), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa0c */
    t72 = sub_100deeac4(t71, *(uint64_t *)(((uint64_t)ax_frame) + 0x98), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa10 */
    t73 = (t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) | (*(uint32_t *)(a1 + 0xca4)) & ~ (t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) & ~ (*(uint32_t *)(a1 + 0xca4));  /* 0x100d4aa24 */
    /* decoy store removed: slot never read */
    /* 0x100d4aa34: fmov s9, s15 */
    ax_indirect_jump(ax_dispatch(0x101db2618, t73));  /* table 101db2618, 64 entries */  /* 0x100d4aa40 */
    return 0;  /* 0x100d4aa40 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(a1 + 0x8)))) goto L_100d4adf4;  /* 0x100d4aa60 */
    t74 = sub_100d833a0(0 /* unrenderable argument */, *(uint64_t *)(((uint64_t)ax_frame) + 0x98), a1, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aa80 */
    *(uint64_t *)(0x18080000 + 0x2564) = *(uint32_t *)(0x18080000);  /* 0x100d4aa8c */
    *(uint64_t *)(0x18080000 + 0x2568) = *(uint32_t *)(((/* ands */ 0) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)) ? 1 : 0));  /* 0x100d4aa94 */
    *(uint64_t *)(0x18080000 + 0x2560) = *(uint32_t *)(0x18080000 + 0x255c);  /* 0x100d4aa9c */
    *(uint64_t *)(((t2 - 0x10) - 0x10) - 0x10) = *(uint32_t *)(/* ands */ 0);  /* 0x100d4aaac */
    *(uint64_t *)((((t2 - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(/* ands */ 0);  /* 0x100d4aab0 */
    *(uint64_t *)((((t2 - 0x10) - 0x10) - 0x10) + 0xc) = 0;  /* 0x100d4aab4 */
    t75 = sub_100d83288(((t2 - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x98), a1, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aab8 */
    *(uint64_t *)(0x18080000 + 0x256c) = t75;  /* 0x100d4aabc */
    t76 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4aac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2648, t76));  /* table 101db2648, 64 entries */  /* 0x100d4aad8 */
    return 0;  /* 0x100d4aad8 */
    /* 0x100d4aaec: fcsel s0, s15, s11, eq */
    /* 0x100d4aaf0: fadd s0, s13, s0 */
    /* 0x100d4aaf4: fsub s0, s0, s10 */
    t77 = sub_100defe00(t75, *(uint64_t *)(((uint64_t)ax_frame) + 0x98), a1, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4aaf8 */
    t78 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)(/* ands */ 0));  /* 0x100d4ab14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2668, /* csinc */ 0));  /* table 101db2668, 64 entries */  /* 0x100d4ab34 */
    return 0;  /* 0x100d4ab34 */
    t79 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000 + 0x400000;  /* 0x100d4ab38 */
    t80 = sub_100d44028(*(uint32_t *)(/* ands */ 0) + 0x101d94000, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), t79 - (*(uint32_t *)(/* ands */ 0)), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ab4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2678, t80));  /* table 101db2678, 64 entries */  /* 0x100d4ab60 */
    return 0;  /* 0x100d4ab60 */
    /* decoy store removed: slot never read */
    t81 = ax_dispatch(0x101db2688, ((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0x14d4)) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0));  /* 0x100d4ab7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t81);  /* runtime-computed target */  /* 0x100d4ab8c */
    return 0;  /* 0x100d4ab8c */
    /* decoy store removed: slot never read */
    t82 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4aba8 */
    t83 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4abb4 */
    t84 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 0 : t82);  /* 0x100d4abbc */
    t85 = (t83 | ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8)) & (t84 ^ (*(uint32_t *)(/* ands */ 0)));  /* 0x100d4abc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2698, t85));  /* table 101db2698, 64 entries */  /* 0x100d4abd8 */
    return 0;  /* 0x100d4abd8 */
    t86 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000 + 0x400000;  /* 0x100d4abdc */
    t87 = sub_100d44028(*(uint32_t *)(/* ands */ 0) + 0x101d94000, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), t86 - (*(uint32_t *)(/* ands */ 0)), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4abf0 */
    /* decoy store removed: slot never read */
    t88 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)(/* ands */ 0));  /* 0x100d4ac0c */
    /* 0x100d4ac14: ccmn w8, #1, #0, ne */
    t89 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) != (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4ac18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db26a8, t89));  /* table 101db26a8, 64 entries */  /* 0x100d4ac2c */
    return 0;  /* 0x100d4ac2c */
    t90 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) | 0x400000;  /* 0x100d4ac38 */
    t91 = sub_100d44028(*(uint32_t *)(/* ands */ 0) + 0x101d94000, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), t90, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ac40 */
    t92 = ((*(uint32_t *)(/* ands */ 0)) + t87) - (t87 & (*(uint32_t *)(/* ands */ 0))) ^ (*(uint32_t *)(/* ands */ 0)) ^ (t91 ^ (*(uint32_t *)(/* ands */ 0)));  /* 0x100d4ac50 */
    t93 = ((*(uint32_t *)(/* ands */ 0)) + t87) - (t87 & (*(uint32_t *)(/* ands */ 0))) ^ (*(uint32_t *)(/* ands */ 0)) | (t91 ^ (*(uint32_t *)(/* ands */ 0)));  /* 0x100d4ac54 */
    /* decoy store removed: slot never read */
    goto L_100d4acc8;  /* 0x100d4ac64 */
L_100d4ac68:;
    t94 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4ac6c */
    t95 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4ac78 */
    t96 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(/* ands */ 0)) ? 0 : t94);  /* 0x100d4ac80 */
    t97 = (t95 | ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8)) & (t96 ^ (*(uint32_t *)(/* ands */ 0)));  /* 0x100d4ac88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2698, t97));  /* table 101db2698, 64 entries */  /* 0x100d4ac9c */
    return 0;  /* 0x100d4ac9c */
    t98 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)(/* ands */ 0));  /* 0x100d4aca4 */
    /* 0x100d4acac: ccmn w8, #1, #0, ne */
    t99 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) != (*(uint32_t *)(/* ands */ 0)) ? 1 : 0);  /* 0x100d4acb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db26a8, t99));  /* table 101db26a8, 64 entries */  /* 0x100d4acc4 */
    return 0;  /* 0x100d4acc4 */
L_100d4acc8:;
    t100 = sub_100df0438(t91, *(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), t90, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4acd4 */
    t101 = ((/* ands */ 0) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))));  /* 0x100d4acd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db26b8, t101 & (*(uint32_t *)(/* ands */ 0))));  /* table 101db26b8, 64 entries */  /* 0x100d4acf4 */
    return 0;  /* 0x100d4acf4 */
    t102 = sub_100d83328(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000, ((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((/* ands */ 0) == (*(uint32_t *)(/* ands */ 0)) ? 1 : 0), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ad18 */
    /* 0x100d4ad20: fcmp s0, #0.0 */
    /* 0x100d4ad30: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t103 = ax_dispatch(0x101db26c8, ((/* ands */ 0) <= (*(uint32_t *)(/* ands */ 0)) ? 0 : ((/* ands */ 0) <= (*(uint32_t *)(/* ands */ 0)) ? 1 : 0)));  /* 0x100d4ad40 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x100d4ad48 */
    return 0;  /* 0x100d4ad48 */
    /* 0x100d4ad50: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) > (*(uint32_t *)(/* ands */ 0)))) goto L_100d4ad90;  /* 0x100d4ad68 */
    /* 0x100d4ad74: fcmp s3, s2 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) != (*(uint32_t *)(/* ands */ 0)))) goto L_100d4b938;  /* 0x100d4ad8c */
    /* 0x100d4ad98: fcmp s1, #0.0 */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) > (*(uint32_t *)(/* ands */ 0)))) {
        /* 0x100d4adbc: fmov s3, #0.50000000 */
        /* 0x100d4adc0: fmul s1, s1, s3 */
        t104 = sub_100d833a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), ((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, a1, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4adcc */
        t105 = (t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4add8 */
        /* decoy store removed: slot never read */
        t106 = (t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4ade4 */
        ax_indirect_jump(ax_dispatch(0x101db2708, t106));  /* table 101db2708, 64 entries */  /* 0x100d4adf0 */
        return 0;  /* 0x100d4adf0 */
        t107 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d4adf8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2638, t107));  /* table 101db2638, 64 entries */  /* 0x100d4ae0c */
        return 0;  /* 0x100d4ae0c */
        *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4ae24 */
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8) = *(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4ae24 */
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8) = *(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4ae2c */
        t108 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d4ae34 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2648, t108));  /* table 101db2648, 64 entries */  /* 0x100d4ae48 */
        return 0;  /* 0x100d4ae48 */
        t109 = (((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) == (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d4ae50 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2648, t109));  /* table 101db2648, 64 entries */  /* 0x100d4ae64 */
        return 0;  /* 0x100d4ae64 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2658, t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))));  /* table 101db2658, 64 entries */  /* 0x100d4ae80 */
        return 0;  /* 0x100d4ae80 */
        t110 = (t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4ae8c */
        /* decoy store removed: slot never read */
        t111 = (t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4ae98 */
        ax_indirect_jump(ax_dispatch(0x101db2718, t111));  /* table 101db2718, 64 entries */  /* 0x100d4aea4 */
        return 0;  /* 0x100d4aea4 */
        t112 = ((/* ands */ 0) == (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d4aeb0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2728, t112));  /* table 101db2728, 64 entries */  /* 0x100d4aec4 */
        return 0;  /* 0x100d4aec4 */
        t113 = ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4aecc */
        t114 = (t113 == (*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d4aed4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2738, t114));  /* table 101db2738, 64 entries */  /* 0x100d4aeec */
        return 0;  /* 0x100d4aeec */
        *(uint64_t *)(ax_dispatch(0x101db2738, t114)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x100d4aef8 */
        *(uint64_t *)(*(uint32_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x100d4af00 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8);  /* 0x100d4af08 */
        t115 = sub_100d833a0(t104, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1, (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af14 */
        goto L_100d4af88;  /* 0x100d4af18 */
    }
    /* decoy store removed: slot never read */
    t116 = ax_dispatch(0x101db2708, (t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8)));  /* 0x100d4af34 */
    ax_indirect_jump(t116);  /* runtime-computed target */  /* 0x100d4af3c */
    return 0;  /* 0x100d4af3c */
    *(uint64_t *)((t92 | (t93 ^ (*(uint32_t *)(/* ands */ 0)))) & (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)) + 0x8))) = *(uint32_t *)(t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))));  /* 0x100d4af4c */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))));  /* 0x100d4af50 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + 0x8);  /* 0x100d4af5c */
    t117 = sub_100d83328(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t2 - 0x10) - 0x10, (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af70 */
    t118 = sub_100d4807c(t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000, ((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4af84 */
L_100d4af88:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4af94: scvtf s0, s9 */
    /* decoy store removed: slot never read */
    /* 0x100d4afb0: fmov s1, #1.00000000 */
    /* 0x100d4afb4: fcmp s0, s1 */
    /* 0x100d4afb8: fcsel s1, s1, s0, gt */
    /* 0x100d4afbc: fcmp s0, #0.0 */
    /* 0x100d4afc0: movi d2, #0000000000000000 */
    /* 0x100d4afc4: fcsel s1, s2, s1, mi */
    t119 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4afc8 */
    /* 0x100d4afcc: fmov s2, w8 */
    /* 0x100d4afd0: fmov s14, #0.50000000 */
    /* 0x100d4afd4: fmadd s1, s1, s2, s14 */
    /* 0x100d4afd8: fcvtzs w8, s1 */
    t120 = t119 << (*(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c));  /* 0x100d4afdc */
    t121 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4afe0 */
    /* 0x100d4afe4: bfi w9, w8, #0x18, #8 */
    /* decoy store removed: slot never read */
    t122 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4afec */
    /* 0x100d4aff4: bfi w9, w8, #0x18, #8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4b000: dup v1.4s, w10 */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8)) = 0xff;  /* 0x100d4b014 */
    /* 0x100d4b018: movi d3, #0xff00ff00ff00ffff */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x10) = 0xff;  /* 0x100d4b024 */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x18) = 0xff;  /* 0x100d4b028 */
    /* 0x100d4b02c: fmov w28, s2 */
    /* 0x100d4b030: fmov v9.2s, #1.00000000 */
    *(uint64_t *)((t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + 0x8) = 0xff;  /* 0x100d4b044 */
    *(uint64_t *)((t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + 0xc) = 0xff;  /* 0x100d4b048 */
    /* 0x100d4b054: fmov s1, #1.00000000 */
    /* 0x100d4b058: fmov s2, #1.00000000 */
    t123 = (t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + (*(uint32_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b05c */
    t124 = sub_100d833a0(t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), t123, t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b064 */
    t125 = sub_100d83288(t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), t123, t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b06c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b090 */
    *(uint64_t *)((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b090 */
    *(uint64_t *)((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b094 */
    *(uint64_t *)((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) + 0x10) = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b094 */
    t126 = sub_100d83288(((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10, t123, t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0))), *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b098 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) = 0;  /* 0x100d4b0a4 */
    /* decoy store removed: slot never read */
    t127 = ax_dispatch(0x101db2748, ((/* ands */ 0) == (*(uint32_t *)((t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + 0x8)) ? 1 : 0));  /* 0x100d4b0b0 */
    t128 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b0b4 */
    ax_indirect_jump(t127);  /* runtime-computed target */  /* 0x100d4b0b8 */
    return 0;  /* 0x100d4b0b8 */
    /* decoy store removed: slot never read */
    t129 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b0c0 */
    /* 0x100d4b0c8: fcvtzs w8, s1 */
    /* 0x100d4b0d4: smull x8, w8, w9 */
    t130 = ((t127 >> (*(uint32_t *)(a1 + 0xca4))) + (t127 >> (*(uint32_t *)(a1 + 0xca4))) > (*(uint32_t *)(a1 + 0xca4)) ? (t127 >> (*(uint32_t *)(a1 + 0xca4))) + (t127 >> (*(uint32_t *)(a1 + 0xca4))) : *(uint32_t *)(a1 + 0xca4));  /* 0x100d4b0ec */
    /* 0x100d4b0f8: fdiv s0, s14, s1 */
    /* decoy store removed: slot never read */
    /* 0x100d4b100: fneg s0, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d4b10c: fadd s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d4b114: fmul s11, s0, s14 */
L_100d4b11c:;
    /* 0x100d4b11c: ucvtf s0, w24 */
    /* 0x100d4b120: fmov s3, #6.00000000 */
    /* 0x100d4b124: fdiv s1, s0, s3 */
    /* 0x100d4b128: fadd s1, s1, s1 */
    /* 0x100d4b130: fmadd s9, s1, s8, s2 */
    /* 0x100d4b134: fmov s1, #1.00000000 */
    /* 0x100d4b138: fadd s0, s0, s1 */
    /* 0x100d4b13c: fdiv s0, s0, s3 */
    /* 0x100d4b140: fadd s0, s0, s0 */
    /* 0x100d4b148: fmadd s12, s0, s8, s1 */
    /* 0x100d4b15c: fmov s0, s11 */
    /* 0x100d4b160: fmov s1, s9 */
    /* 0x100d4b164: fmov s2, s12 */
    t131 = sub_100c51a18(a3, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8), t130, *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), (t30 ^ (*(uint32_t *)(a1 + 0xca4))) | (x0 | x0) & (*(uint32_t *)(a1 + 0x8)) & (*(uint32_t *)(a1 + 0x8)), (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b16c */
    t132 = sub_100c4f790(a3, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50), t121, 0x40490fdb, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b188 */
    *(uint64_t *)(a3 + 0x50) = 0;  /* 0x100d4b18c */
    /* 0x100d4b198: fmov s0, s9 */
    ___sincosf_stret(t132, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50));  /* 0x100d4b19c */
    /* 0x100d4b1a4: fmadd s9, s1, s15, s13 */
    /* 0x100d4b1ac: fmadd s14, s0, s15, s10 */
    /* 0x100d4b1b0: fmov s0, s12 */
    ___sincosf_stret(0, *(uint64_t *)(a3 + 0x58), *(uint32_t *)(a3 + 0x50));  /* 0x100d4b1b4 */
    /* 0x100d4b1b8: fmadd s2, s1, s15, s13 */
    /* 0x100d4b1bc: fmadd s3, s0, s15, s10 */
    t133 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) + (t129));  /* 0x100d4b1c0 */
    /* 0x100d4b1d0: fmov s0, s9 */
    /* 0x100d4b1d4: fmov s1, s14 */
    t134 = sub_100c5a918(a3, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20), *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b1e0 */
    t135 = (t129 == (*(uint32_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x4)) ? 1 : 0);  /* 0x100d4b1e8 */
    /* decoy store removed: slot never read */
    t136 = *(uint32_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x4);  /* 0x100d4b1f8 */
    ax_indirect_jump(ax_dispatch(0x101db2758, t135));  /* table 101db2758, 64 entries */  /* 0x100d4b1fc */
    return 0;  /* 0x100d4b1fc */
    t137 = t129 + (*(uint32_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x4));  /* 0x100d4b200 */
    goto L_100d4b11c;  /* 0x100d4b208 */
L_100d4b20c:;
    /* 0x100d4b214: fadd s0, s0, s0 */
    /* 0x100d4b218: fmul s0, s0, s8 */
    ___sincosf_stret(t134, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20));  /* 0x100d4b21c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4b238: fmul v1.2s, v4.2s, v2.s[0] */
    /* 0x100d4b23c: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100d4b240: fmla v3.2s, v2.2s, v1.2s */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) = 0x3cdd2f1b;  /* 0x100d4b248 */
    /* 0x100d4b264: fcsel s0, s1, s0, ne */
    /* 0x100d4b26c: fmul s9, s1, s0 */
    /* 0x100d4b274: fmov s0, s9 */
    t138 = sub_100c4ea24(a3, *(uint32_t *)(a3 + 0x20), *(uint32_t *)(a3 + 0x20), *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + (*(uint32_t *)(/* ands */ 0))), t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b278 */
    /* 0x100d4b288: fmov s0, s9 */
    t139 = sub_100c559a0(a3, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b, t125, t138, t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b298 */
    /* 0x100d4b29c: fmov s13, #1.00000000 */
    /* 0x100d4b2a0: fadd s0, s9, s13 */
    /* 0x100d4b2a4: fmov s1, #1.00000000 */
    t140 = sub_100c55844(a3, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b, 0x800000, t138, t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b2bc */
    /* 0x100d4b2c0: fmov s1, #1.00000000 */
    /* 0x100d4b2cc: fmov s0, s9 */
    t141 = sub_100c55844(a3, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b, t121, t138, t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b2dc */
    /* 0x100d4b2ec: fnmul s2, s1, s5 */
    /* 0x100d4b2f0: fmadd s2, s0, s6, s2 */
    /* 0x100d4b2f4: fmul s1, s6, s1 */
    /* 0x100d4b2f8: fmadd s0, s0, s5, s1 */
    /* 0x100d4b300: fadd s2, s1, s2 */
    /* 0x100d4b304: fadd s0, s3, s0 */
    *(uint64_t *)(t138) = *(uint32_t *)(t130);  /* 0x100d4b30c */
    *(uint64_t *)(t138 + 0x8) = *(uint32_t *)(t130);  /* 0x100d4b30c */
    /* 0x100d4b314: fnmul s4, s2, s5 */
    /* 0x100d4b318: fmadd s4, s0, s6, s4 */
    /* 0x100d4b31c: fmul s2, s6, s2 */
    /* 0x100d4b320: fmadd s0, s0, s5, s2 */
    /* 0x100d4b324: fadd s2, s1, s4 */
    /* 0x100d4b328: fadd s0, s3, s0 */
    *(uint64_t *)(t130) = 0x3e23d70a;  /* 0x100d4b32c */
    *(uint64_t *)(t130 + 0x8) = 0x3e23d70a;  /* 0x100d4b32c */
    /* 0x100d4b338: fnmul s4, s2, s5 */
    /* 0x100d4b33c: fmadd s4, s0, s6, s4 */
    /* 0x100d4b340: fmul s2, s6, s2 */
    /* 0x100d4b344: fmadd s0, s0, s5, s2 */
    /* 0x100d4b348: fadd s1, s1, s4 */
    /* 0x100d4b34c: fadd s0, s3, s0 */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b354 */
    *(uint64_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) + 0x8) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b354 */
    t142 = sub_100dd6b70(t141, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b, t121, t138, t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b358 */
    /* 0x100d4b35c: fmov s11, s0 */
    /* 0x100d4b360: fmov s12, s1 */
    t143 = sub_100c4f18c(a3, *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), t138, t133, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b370 */
    *(uint64_t *)(a3 + 0x48) = ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d4b380 */
    *(uint64_t *)(*(uint64_t *)(a3 + 0x40)) = *(uint64_t *)(t138);  /* 0x100d4b388 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b390 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b390 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = t125;  /* 0x100d4b394 */
    t144 = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b39c */
    *(uint64_t *)(a3 + 0x34) = t144;  /* 0x100d4b3a4 */
    t145 = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b3a8 */
    *(uint64_t *)(a3 + 0x40) = t145;  /* 0x100d4b3ac */
    *(uint64_t *)(a3 + 0x48) = ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d4b3ac */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x14) = *(uint64_t *)(t130);  /* 0x100d4b3b4 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b3bc */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b3bc */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = t120;  /* 0x100d4b3c4 */
    t146 = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b3c8 */
    t147 = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b3d0 */
    *(uint64_t *)(a3 + 0x34) = t147;  /* 0x100d4b3d4 */
    *(uint64_t *)(a3 + 0x40) = t146;  /* 0x100d4b3dc */
    *(uint64_t *)(a3 + 0x48) = *(uint64_t *)(t130);  /* 0x100d4b3dc */
    t148 = *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b);  /* 0x100d4b3e0 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x14) = t148;  /* 0x100d4b3e4 */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x8) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b3ec */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = *(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4b3ec */
    *(uint64_t *)((*(uint64_t *)(a3 + 0x40)) + 0x10) = t121;  /* 0x100d4b3f0 */
    t149 = (*(uint64_t *)(a3 + 0x40)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b3f4 */
    *(uint64_t *)(a3 + 0x40) = t149;  /* 0x100d4b3f8 */
    t150 = (*(uint32_t *)(a3 + 0x34)) + (*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4b400 */
    *(uint64_t *)(a3 + 0x34) = t150;  /* 0x100d4b404 */
    /* 0x100d4b408: fmov s0, #1.50000000 */
    t151 = sub_100c54f40(a3, t138, t130, ((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b, 0x800000, (x0 | x0) & (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4b420 */
    /* 0x100d4b42c: fcmp s0, s13 */
    /* 0x100d4b430: fcsel s1, s13, s0, gt */
    /* 0x100d4b434: fcmp s0, #0.0 */
    /* 0x100d4b438: movi d0, #0000000000000000 */
    /* 0x100d4b43c: fcsel s1, s0, s1, mi */
    /* 0x100d4b444: fsub s2, s13, s2 */
    /* 0x100d4b448: fcmp s2, s13 */
    /* 0x100d4b44c: fcsel s3, s13, s2, gt */
    /* 0x100d4b450: fcmp s2, #0.0 */
    /* 0x100d4b454: fcsel s0, s0, s3, mi */
    /* 0x100d4b460: fsub v3.2s, v3.2s, v2.2s */
    /* 0x100d4b464: fmla v2.2s, v3.2s, v1.s[0] */
    /* 0x100d4b46c: fsub v1.2s, v1.2s, v2.2s */
    /* 0x100d4b470: fmla v2.2s, v1.2s, v0.s[0] */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) = *(uint32_t *)(t130);  /* 0x100d4b478 */
    goto L_100d4b6a0;  /* 0x100d4b488 */
L_100d4b48c:;
    t152 = *(uint32_t *)((((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) | ~ 0x19880000) + 0xc4c);  /* 0x100d4b48c */
    /* decoy store removed: slot never read */
    if ((t152 == (*(uint32_t *)(a1 + 0x8)))) goto L_100d4b6a0;  /* 0x100d4b4b0 */
    /* 0x100d4b4b8: fadd s0, s0, s8 */
    *(uint64_t *)((t3 - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4c4 */
    *(uint64_t *)(((t3 - 0x10) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4c4 */
    t153 = sub_100c5412c(a3, t138, (t3 - 0x10) - 0x10, t121, t125, t125);  /* 0x100d4b4e4 */
    /* 0x100d4b4f0: dup v8.2s, v1.s[0] */
    /* 0x100d4b4f4: fadd v0.2s, v8.2s, v0.2s */
    *(uint64_t *)(((t3 - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b4fc */
    t154 = sub_100c5412c(a3, t138, ((t3 - 0x10) - 0x10) - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t120);  /* 0x100d4b518 */
    /* 0x100d4b524: fadd s2, s3, s0 */
    /* 0x100d4b528: fadd s3, s3, s1 */
    /* 0x100d4b52c: movi d4, #0000000000000000 */
    t155 = sub_100d93b88(t154, t138, ((t3 - 0x10) - 0x10) - 0x10, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t120);  /* 0x100d4b530 */
    /* 0x100d4b548: fmov s2, #1.00000000 */
    /* 0x100d4b54c: fsub s1, s2, s1 */
    /* 0x100d4b558: fcmlt v2.2s, v0.2s, #0.0 */
    /* 0x100d4b55c: fcmgt v3.2s, v0.2s, v9.2s */
    /* 0x100d4b560: bit v0.8b, v9.8b, v3.8b */
    /* 0x100d4b568: movi v2.2s, #0x40, lsl #24 */
    /* 0x100d4b56c: fadd v2.2s, v1.2s, v2.2s */
    /* 0x100d4b570: fadd v3.2s, v8.2s, v1.2s */
    /* 0x100d4b578: fmla v1.2s, v0.2s, v5.s[0] */
    /* 0x100d4b57c: movi v0.2s, #0x3f, lsl #24 */
    /* 0x100d4b580: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100d4b584: fcvtzs v0.2s, v0.2s */
    /* 0x100d4b588: scvtf v0.2s, v0.2s */
    /* 0x100d4b58c: movi v1.2s, #0xc0, lsl #24 */
    /* 0x100d4b590: fadd v1.2s, v3.2s, v1.2s */
    /* 0x100d4b594: fcmgt v3.2s, v2.2s, v0.2s */
    /* 0x100d4b598: fcmgt v4.2s, v0.2s, v1.2s */
    /* 0x100d4b59c: bit v0.8b, v1.8b, v4.8b */
    /* 0x100d4b5a0: bit v0.8b, v2.8b, v3.8b */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0x2558)) & 0x10000) | ((a2 == 0x6000000 ? 0x2000000 : /* ands */ 0) | t8) + 0x3cdd2f1b) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b5a4 */
    /* 0x100d4b5a8: fmov s0, #6.00000000 */
    /* 0x100d4b5ac: fdiv s8, s5, s0 */
L_100d4b5b8:;
    /* 0x100d4b5b8: ucvtf s0, w22 */
    /* 0x100d4b5c4: fmadd s0, s0, s8, s1 */
    /* 0x100d4b5cc: ucvtf s2, w25 */
    *(uint64_t *)(t130) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d4b5d0 */
    *(uint64_t *)(t130 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d4b5d0 */
    /* 0x100d4b5d4: fmadd s0, s2, s8, s1 */
    *(uint64_t *)(t125) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d4b5d8 */
    *(uint64_t *)(t125 + 0x8) = *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4);  /* 0x100d4b5d8 */
    t156 = *(uint32_t *)(((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4))) + (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b5dc */
    t157 = sub_100c5412c(a3, t130, t125, t133, t133, t156);  /* 0x100d4b5fc */
    /* decoy store removed: slot never read */
    t158 = ax_dispatch(0x101db2778, ((*(uint32_t *)(a1 + 0xca4)) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) ? 1 : 0));  /* 0x100d4b610 */
    ax_indirect_jump(t158);  /* runtime-computed target */  /* 0x100d4b618 */
    return 0;  /* 0x100d4b618 */
    goto L_100d4b5b8;  /* 0x100d4b624 */
L_100d4b628:;
    /* 0x100d4b63c: fmadd s0, s0, s3, s1 */
    /* 0x100d4b640: fmov s2, #0.50000000 */
    /* 0x100d4b644: fadd s0, s0, s2 */
    /* 0x100d4b648: fcvtzs s0, s0 */
    /* 0x100d4b64c: scvtf s9, s0 */
    /* 0x100d4b650: fadd s3, s3, s1 */
    /* 0x100d4b654: movi d4, #0000000000000000 */
    /* 0x100d4b658: fmov s0, s11 */
    /* 0x100d4b65c: fmov s2, s12 */
    t159 = sub_100d93b88(t157, t130, t125, t133, t133, t156);  /* 0x100d4b660 */
    /* 0x100d4b664: fmov s0, #-1.00000000 */
    /* 0x100d4b668: fadd s0, s11, s0 */
    /* 0x100d4b66c: fmov s1, #1.00000000 */
    /* 0x100d4b674: fadd s2, s3, s1 */
    /* 0x100d4b678: fmov s1, #2.00000000 */
    /* 0x100d4b67c: fadd s4, s13, s1 */
    /* 0x100d4b68c: fmov s1, s9 */
    t160 = sub_100d4c320(a3, t130, t125, t133, t133, t156);  /* 0x100d4b690 */
L_100d4b6a0:;
    /* 0x100d4b6c4: fcsel s0, s1, s0, ne */
    /* 0x100d4b6cc: fmul s9, s1, s0 */
    /* 0x100d4b6d4: fmov s0, s9 */
    t161 = sub_100c4ea24(a3, t130, t125, t133, t133, t156);  /* 0x100d4b6d8 */
    /* 0x100d4b6e8: fmov s0, s9 */
    t162 = sub_100c559a0(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)), t126, t161, t133, t156);  /* 0x100d4b6f8 */
    /* 0x100d4b6fc: fmov s10, #1.00000000 */
    /* 0x100d4b700: fadd s0, s9, s10 */
    /* 0x100d4b704: fmov s1, #1.00000000 */
    t163 = sub_100c55844(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)), 0x800000, t161, t133, t156);  /* 0x100d4b718 */
    /* 0x100d4b71c: fmov s1, #1.00000000 */
    /* 0x100d4b728: fmov s0, s9 */
    t164 = sub_100c55844(a3, (*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)), t121, t161, t133, t156);  /* 0x100d4b734 */
    /* decoy store removed: slot never read */
    if ((t15 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d8)) + 0xc4c)))) goto L_100d4b750;  /* 0x100d4b74c */
    goto L_100d4b830;  /* 0x100d4b74c */
    /* 0x100d4b754: fcmp s8, s10 */
    /* 0x100d4b758: fcsel s0, s10, s8, gt */
    /* 0x100d4b75c: fsub s9, s10, s0 */
    /* 0x100d4b768: fadd s2, s13, s15 */
    /* 0x100d4b770: fadd s3, s0, s1 */
    *(uint64_t *)(t121) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b778 */
    *(uint64_t *)(t121 + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b778 */
    *(uint64_t *)(t121 + 0x8) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b780 */
    *(uint64_t *)(t121 + 0xc) = *(uint32_t *)(a1 + 0xca4);  /* 0x100d4b784 */
    /* 0x100d4b788: fsub s0, s2, s15 */
    /* 0x100d4b78c: fmov s11, #0.50000000 */
    /* 0x100d4b790: fmul s4, s0, s11 */
    /* 0x100d4b794: movi d5, #0000000000000000 */
    /* 0x100d4b798: movi d6, #0000000000000000 */
    /* 0x100d4b79c: movi d7, #0000000000000000 */
    /* 0x100d4b7a4: fmov s0, s15 */
    t165 = sub_100ce5424(a3, *(uint32_t *)(a1 + 0xca4), *(uint32_t *)(a1 + 0xca4), t161, t133, t156);  /* 0x100d4b7b0 */
    t166 = sub_100c5412c(a3, t121, t121, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b7d0 */
    /* 0x100d4b7d8: fcmp s8, #0.0 */
    /* 0x100d4b7dc: fcsel s1, s10, s9, mi */
    /* 0x100d4b7e4: fmadd s0, s1, s2, s0 */
    /* 0x100d4b7e8: fadd s0, s0, s11 */
    /* 0x100d4b7ec: fcvtzs s0, s0 */
    /* 0x100d4b7f0: scvtf s9, s0 */
    /* 0x100d4b800: movi d4, #0000000000000000 */
    t167 = sub_100d93b88(t166, t121, t121, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b804 */
    /* 0x100d4b808: fmov s0, #-1.00000000 */
    /* 0x100d4b80c: fadd s0, s15, s0 */
    /* 0x100d4b814: fadd s2, s3, s10 */
    /* 0x100d4b818: fmov s1, #2.00000000 */
    /* 0x100d4b81c: fadd s4, s13, s1 */
    /* 0x100d4b828: fmov s1, s9 */
    t168 = sub_100d4c320(a3, t121, t121, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b82c */
    t169 = sub_100deeac4(t168, t121, t121, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b830 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2798, *(uint32_t *)((t40 ^ (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0)))) + 0x8)));  /* table 101db2798, 64 entries */  /* 0x100d4b850 */
    return 0;  /* 0x100d4b850 */
    t170 = (uint64_t)_memcmp(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b860 */
    t171 = (t170 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b86c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db27a8, t171));  /* table 101db27a8, 64 entries */  /* 0x100d4b880 */
    return 0;  /* 0x100d4b880 */
    t172 = ((*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0x1e40)) == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b88c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db27b8, t172));  /* table 101db27b8, 64 entries */  /* 0x100d4b8a4 */
    return 0;  /* 0x100d4b8a4 */
    t173 = sub_100d9e690(*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0x1e40), (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b8a8 */
    t174 = (x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b8b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db27c8, t174));  /* table 101db27c8, 64 entries */  /* 0x100d4b8c4 */
    return 0;  /* 0x100d4b8c4 */
    t175 = (x0 == (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c)) ? 1 : 0);  /* 0x100d4b8cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db27c8, t175));  /* table 101db27c8, 64 entries */  /* 0x100d4b8e0 */
    return 0;  /* 0x100d4b8e0 */
    *(uint64_t *)(((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0x255c)) = 0;  /* 0x100d4b8e4 */
    t176 = sub_100de2c30(t173, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), (t15 == 0x10 ? *(uint32_t *)(a1 + 0xca4) : *(uint32_t *)(a1 + 0xca4)), t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b8e8 */
L_100d4b8ec:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d4b904:;
        return (uint64_t)*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c);  /* 0x100d4b934 */
        /* 0x100d4b940: fmov s2, #0.50000000 */
        /* 0x100d4b944: fmul s2, s3, s2 */
        t177 = sub_100d833a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), a1, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b950 */
        /* decoy store removed: slot never read */
        t178 = ax_dispatch(0x101db2708, t121 & (*(uint32_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* 0x100d4b96c */
        ax_indirect_jump(t178);  /* runtime-computed target */  /* 0x100d4b974 */
        return 0;  /* 0x100d4b974 */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)) + 0x2564);  /* 0x100d4b980 */
        t179 = (*(uint32_t *)((*(uint32_t *)(a1 + 0xca4)) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x4)) + 0xc4c)) ^ (*(uint32_t *)((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)) + 0x2564));  /* 0x100d4b984 */
        t180 = (t121 == (*(uint32_t *)((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)) + 0x2564)) ? 1 : 0);  /* 0x100d4b98c */
        /* decoy store removed: slot never read */
        t181 = *(uint32_t *)((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)) + 0x2564);  /* 0x100d4b99c */
        ax_indirect_jump(ax_dispatch(0x101db2538, t180));  /* table 101db2538, 64 entries */  /* 0x100d4b9a0 */
        return 0;  /* 0x100d4b9a0 */
    }
    ___stack_chk_fail(t177, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), a1);  /* 0x100d4b9a4 */
    t182 = sub_101800ce4(0, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), a1, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9a8 */
    t183 = sub_101801988(t182, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), a1, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9ac */
    t184 = sub_101801424(t183, (((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + (*(uint32_t *)(a1 + 0xca4)), a1, t126, t126, t126 & (*(uint32_t *)(a1 + 0xca4)));  /* 0x100d4b9b0 */
L_100d4932c:;  /* target 0x100d4932c was not a block leader */
    /* control continues at the address above */
L_100d49a20:;  /* target 0x100d49a20 was not a block leader */
    /* control continues at the address above */
L_100d49ca4:;  /* target 0x100d49ca4 was not a block leader */
    /* control continues at the address above */
L_100d49cd4:;  /* target 0x100d49cd4 was not a block leader */
    /* control continues at the address above */
L_100d49d3c:;  /* target 0x100d49d3c was not a block leader */
    /* control continues at the address above */
L_100d49d60:;  /* target 0x100d49d60 was not a block leader */
    /* control continues at the address above */
L_100d49dfc:;  /* target 0x100d49dfc was not a block leader */
    /* control continues at the address above */
L_100d49e98:;  /* target 0x100d49e98 was not a block leader */
    /* control continues at the address above */
L_100d4a218:;  /* target 0x100d4a218 was not a block leader */
    /* control continues at the address above */
L_100d4a2bc:;  /* target 0x100d4a2bc was not a block leader */
    /* control continues at the address above */
L_100d4a6a0:;  /* target 0x100d4a6a0 was not a block leader */
    /* control continues at the address above */
L_100d4a72c:;  /* target 0x100d4a72c was not a block leader */
    /* control continues at the address above */
L_100d4a77c:;  /* target 0x100d4a77c was not a block leader */
    /* control continues at the address above */
L_100d4a804:;  /* target 0x100d4a804 was not a block leader */
    /* control continues at the address above */
L_100d4a830:;  /* target 0x100d4a830 was not a block leader */
    /* control continues at the address above */
L_100d4a954:;  /* target 0x100d4a954 was not a block leader */
    /* control continues at the address above */
L_100d4a97c:;  /* target 0x100d4a97c was not a block leader */
    /* control continues at the address above */
L_100d4a9b0:;  /* target 0x100d4a9b0 was not a block leader */
    /* control continues at the address above */
L_100d4ad90:;  /* target 0x100d4ad90 was not a block leader */
    /* control continues at the address above */
L_100d4adf4:;  /* target 0x100d4adf4 was not a block leader */
    /* control continues at the address above */
L_100d4b750:;  /* target 0x100d4b750 was not a block leader */
    /* control continues at the address above */
L_100d4b830:;  /* target 0x100d4b830 was not a block leader */
    /* control continues at the address above */
L_100d4b938:;  /* target 0x100d4b938 was not a block leader */
    /* control continues at the address above */
L_100d4b978:;  /* target 0x100d4b978 was not a block leader */
    /* control continues at the address above */
L_100d4b9a8:;  /* target 0x100d4b9a8 was not a block leader */
    /* control continues at the address above */
L_100d4b9ac:;  /* target 0x100d4b9ac was not a block leader */
    /* control continues at the address above */
L_100d4b9b0:;  /* target 0x100d4b9b0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d4b9b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4b9b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d48da0(a0, sp + (*(uint32_t *)(a1 + 0x8)), a2 | (*(uint32_t *)(a1 + 0x8)), *(uint32_t *)(a1 + 0x8), a4, a5);  /* 0x100d4ba0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db27d8, t1));  /* table 101db27d8, 64 entries */  /* 0x100d4ba34 */
    return 0;  /* 0x100d4ba34 */
L_100d4ba38:;
    *(uint64_t *)(a1) = *(uint32_t *)(a1);  /* 0x100d4ba3c */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4ba44 */
L_100d4ba48:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d4ba60:;
        return (uint64_t)t1;  /* 0x100d4ba6c */
    }
    ___stack_chk_fail(t1, sp + (*(uint32_t *)(a1 + 0x8)), a2 | (*(uint32_t *)(a1 + 0x8)));  /* 0x100d4ba70 */
}

uint64_t sub_100d4ba74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4ba74 */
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
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020813d0)) == 0x0)) {
        goto L_100d4c034;  /* 0x100d4bbc8 */
        *(uint8_t *)(0x101d94ebe) = 0x41;  /* 0x100d4bbe8 */
        *(uint8_t *)(0x101d94ebe + 0x1) = 0xffffff6c;  /* 0x100d4bbf4 */
        *(uint8_t *)(0x101d94ebe + 0x2) = 0x70;  /* 0x100d4bc04 */
        *(uint8_t *)(0x101d94ebe + 0x3) = 0x68;  /* 0x100d4bc14 */
        *(uint8_t *)(0x101d94ebe + 0x4) = 0x61;  /* 0x100d4bc24 */
        *(uint8_t *)(0x101d94ebe + 0x5) = 0x61;  /* 0x100d4bc38 */
        *(uint8_t *)(0x101d94ebe + 0x6) = 0x42;  /* 0x100d4bc44 */
        *(uint8_t *)(0x101d94ebe + 0x7) = 0x61;  /* 0x100d4bc54 */
        *(uint8_t *)(0x101d94ebe + 0x8) = 0x72;  /* 0x100d4bc70 */
        *(uint8_t *)(0x101d94ebe + 0x9) = 0x7f;  /* 0x100d4bc74 */
        *(uint8_t *)(0x101d94ea0) = 0x23;  /* 0x100d4bc9c */
        *(uint8_t *)(0x101d94ea0 + 0x1) = 0xdc;  /* 0x100d4bcbc */
        *(uint8_t *)(0x101d94ea0 + 0x2) = 0x76;  /* 0x100d4bcd0 */
        *(uint8_t *)(0x101d94ea0 + 0x3) = 0x72;  /* 0x100d4bce0 */
        /* 0x100d4bcf0: bfxil w13, w14, #0, #6 */
        *(uint8_t *)(0x101d94ea0 + 0x4) = 0x74;  /* 0x100d4bcfc */
        *(uint8_t *)(0x101d94ea0 + 0x5) = 0x76;  /* 0x100d4bd0c */
        *(uint8_t *)(0x101d94ea0 + 0x6) = 0x6b;  /* 0x100d4bd40 */
        *(uint8_t *)(0x101d94ea0 + 0x7) = 0xffffff65;  /* 0x100d4bd44 */
        *(uint8_t *)(0x101d94ea0 + 0x8) = 0x77;  /* 0x100d4bd5c */
        *(uint8_t *)(0x101d94ea0 + 0x9) = 0x6d;  /* 0x100d4bd68 */
        *(uint8_t *)(0x101d94ea0 + 0xa) = 0x6e;  /* 0x100d4bd80 */
        *(uint8_t *)(0x101d94ea0 + 0xb) = 0x67;  /* 0x100d4bd90 */
        *(uint8_t *)(0x101d94ea0 + 0xc) = 0x5f;  /* 0x100d4bda8 */
        *(uint8_t *)(0x101d94ea0 + 0xd) = 0x70;  /* 0x100d4bddc */
        *(uint8_t *)(0x101d94ea0 + 0xe) = 0x69;  /* 0x100d4bdf0 */
        *(uint8_t *)(0x101d94ea0 + 0xf) = 0x63;  /* 0x100d4be14 */
        *(uint8_t *)(0x101d94ea0 + 0x10) = 0x6b;  /* 0x100d4be2c */
        *(uint8_t *)(0x101d94ea0 + 0x11) = 0x67;  /* 0x100d4be40 */
        *(uint8_t *)(0x101d94ea0 + 0x12) = 0x72;  /* 0x100d4be44 */
        *(uint8_t *)(0x101d94ea0 + 0x13) = 0x0;  /* 0x100d4be4c */
        *(uint8_t *)(0x101d94e64) = 0x23;  /* 0x100d4be78 */
        *(uint8_t *)(0x101d94e64 + 0x1) = 0x27;  /* 0x100d4be88 */
        *(uint8_t *)(0x101d94e64 + 0x2) = 0x73;  /* 0x100d4bea0 */
        *(uint8_t *)(0x101d94e64 + 0x3) = 0x65;  /* 0x100d4beac */
        *(uint8_t *)(0x101d94e64 + 0x4) = 0x63;  /* 0x100d4bed0 */
        *(uint8_t *)(0x101d94e64 + 0x5) = 0x65;  /* 0x100d4beec */
        *(uint8_t *)(0x101d94e64 + 0x6) = 0x63;  /* 0x100d4bef0 */
        *(uint8_t *)(0x101d94e64 + 0x7) = 0x76;  /* 0x100d4bf14 */
        *(uint8_t *)(0x101d94e64 + 0x8) = 0x61;  /* 0x100d4bf40 */
        *(uint8_t *)(0x101d94e64 + 0x9) = 0x9d;  /* 0x100d4bf50 */
        *(uint8_t *)(0x101d94e64 + 0xa) = 0x5555556c;  /* 0x100d4bf5c */
        *(uint8_t *)(0x101d94e64 + 0xb) = 0x65;  /* 0x100d4bf74 */
        *(uint8_t *)(0x101d94e64 + 0xc) = 0x0;  /* 0x100d4bf80 */
        *(uint8_t *)(0x101d94e4f) = 0x63;  /* 0x100d4bf90 */
        *(uint8_t *)(0x101d94e4f + 0x1) = 0x6f;  /* 0x100d4bfb4 */
        *(uint8_t *)(0x101d94e4f + 0x2) = 0x6e;  /* 0x100d4bfd8 */
        *(uint8_t *)(0x101d94e4f + 0x3) = 0x74;  /* 0x100d4bfe8 */
        *(uint8_t *)(0x101d94e4f + 0x4) = 0x77;  /* 0x100d4bffc */
        *(uint8_t *)(0x101d94e4f + 0x5) = 0x78;  /* 0x100d4c014 */
        *(uint8_t *)(0x101d94e4f + 0x6) = 0x74;  /* 0x100d4c024 */
        *(uint8_t *)(0x101d94e4f + 0x7) = 0x0;  /* 0x100d4c030 */
        *(uint64_t *)(0x1020813d0) = 0x1;  /* 0x100d4c038 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db27f8, /* csinc */ 0));  /* table 101db27f8, 64 entries */  /* 0x100d4c084 */
        return 0;  /* 0x100d4c084 */
        t1 = sub_100df4be4(0x101d94e4f, 0x0, a2, a3, a4, a5);  /* 0x100d4c094 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2808, t1));  /* table 101db2808, 64 entries */  /* 0x100d4c0a8 */
        return 0;  /* 0x100d4c0a8 */
        t2 = sub_100dd4a54(0x10000, 0x1, a2, a3, a4, a5);  /* 0x100d4c0c8 */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == 0x0)) {
            /* decoy store removed: slot never read */
            if (((/* ands */ 0) == 0x0)) {
                goto L_100d4c2f0;  /* 0x100d4c100 */
                /* decoy store removed: slot never read */
                /* ldr s9, [x26 + 0x1150] (untracked base) */
                /* 0x100d4c114: fmov s10, #8.00000000 */
                /* 0x100d4c118: fmul s8, s9, s10 */
                t3 = sub_100df09cc(t2, 0x1, a2, a3, a4, a5);  /* 0x100d4c11c */
                /* ldr s1, [x26 + 0xca4] (untracked base) */
                /* 0x100d4c124: fadd s0, s0, s1 */
                /* 0x100d4c128: fnmsub s0, s9, s10, s0 */
                /* 0x100d4c12c: fmov s1, #1.00000000 */
                /* 0x100d4c130: fmaxnm s0, s0, s1 */
                *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d4c134 */
                /* decoy store removed: slot never read */
                /* 0x100d4c138: fmov s0, s8 */
                t4 = sub_100defe00(t3, 0x1, a2, a3, a4, a5);  /* 0x100d4c13c */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101db2828, 0 & x0));  /* table 101db2828, 64 entries */  /* 0x100d4c170 */
                return 0;  /* 0x100d4c170 */
                t5 = sub_100d18d3c(x0, 0x1, a2, a3, a4, a5);  /* 0x100d4c174 */
                t6 = sub_100de0dc4(x0, 0x1, a2, a3, a4, a5);  /* 0x100d4c184 */
                t7 = sub_100defcc4(t6, 0x1, a2, a3, a4, a5);  /* 0x100d4c1ac */
                *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d4c1b0 */
                *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4c1b0 */
                t8 = sub_100d1bc48(x0 + 0x101d94000, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d4c1c8 */
                *(uint64_t *)((fp - x0) + -0x100) = t8;  /* 0x100d4c1d0 */
                ax_indirect_jump(ax_dispatch(0x101db2838, t8));  /* table 101db2838, 64 entries */  /* 0x100d4c1e0 */
                return 0;  /* 0x100d4c1e0 */
                /* ldr w8, [x26 + 0x2558] (untracked base) */
                /* 0x100d4c1ec: bfi w8, w9, #0x19, #2 */
                /* [x26 + 0x2558] = x0; (untracked base) */  /* 0x100d4c1f0 */
                t9 = sub_100defcdc((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, x0, x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x100d4c1f8 */
                _bzero((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + (x0 == x0 ? x0 : x0), (/* ands */ 0) << x0);  /* 0x100d4c214 */
                t10 = (uint64_t)_memcpy(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint64_t *)((fp - x0) + -0x100), (x0 == x0 ? x0 : x0));  /* 0x100d4c228 */
                t11 = sub_100d48da0(x0 + 0x101d94000, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c240 */
                t12 = sub_100de2c30(t11, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c244 */
                *(uint64_t *)((fp - x0) + -0x100) = x0 & x0;  /* 0x100d4c250 */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + (x0 & x0)));  /* runtime-computed target */  /* 0x100d4c268 */
                return 0;  /* 0x100d4c268 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x10)) + (x0 & x0)));  /* runtime-computed target */  /* 0x100d4c2a0 */
                return 0;  /* 0x100d4c2a0 */
                t13 = sub_100df0438(x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c2b4 */
                *(uint64_t *)((fp - x0) + -0x100) = ((*(uint32_t *)((fp - x0) + -0x100)) == x0 ? 1 : 0);  /* 0x100d4c2bc */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + -0x100)) + (((*(uint32_t *)((fp - x0) + -0x100)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d4c2d0 */
                return 0;  /* 0x100d4c2d0 */
                t14 = sub_100d18d3c(t13, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (x0 != x0 ? (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2) | x0 : (x0 != x0 ? 0x2000000 : x0) | (a1 & 0x2)), x0, a4, a5);  /* 0x100d4c2d4 */
                t15 = sub_100d168ec(x0 + 0x101d94000, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2ec */
                t16 = sub_100dd4bd0(t15, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2f0 */
                t17 = sub_100df420c(t16, x26 + x0, x0, x0, a4, a5);  /* 0x100d4c2f4 */
                return (uint64_t)t17;  /* 0x100d4c31c */
            }
            /* control continues at the address above */
        L_100d4c034:;  /* target 0x100d4c034 was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100d4c2f0:;  /* target 0x100d4c2f0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d4c320(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4c320 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100d4c344: fmov s9, s4 */
    /* 0x100d4c348: fmov s8, s3 */
    /* 0x100d4c34c: fmov s10, s2 */
    /* 0x100d4c350: fmov s11, s1 */
    /* 0x100d4c354: fmov s12, s0 */
    /* 0x100d4c35c: fmov s1, #1.00000000 */
    /* 0x100d4c360: fcmp s5, s1 */
    /* 0x100d4c364: fcsel s0, s1, s5, gt */
    /* 0x100d4c368: fcmp s5, #0.0 */
    /* 0x100d4c36c: movi d2, #0000000000000000 */
    /* 0x100d4c370: fcsel s0, s2, s0, mi */
    /* 0x100d4c378: fmov s2, w8 */
    /* 0x100d4c37c: fmov s3, #0.50000000 */
    /* 0x100d4c380: fmadd s0, s0, s2, s3 */
    /* 0x100d4c384: fcvtzs w22, s0 */
    /* 0x100d4c388: fadd s13, s12, s10 */
    /* 0x100d4c38c: fadd s0, s13, s1 */
    /* 0x100d4c390: fmov s2, #2.00000000 */
    /* 0x100d4c394: fadd s14, s10, s2 */
    /* 0x100d4c398: fadd s15, s8, s1 */
    /* 0x100d4c3a0: fmov s1, s11 */
    /* 0x100d4c3a4: fmov s2, s14 */
    /* 0x100d4c3a8: fmov s3, s15 */
    t1 = sub_100ce410c(a0, 0x1, w22 << 0x18, a3, a4, a5);  /* 0x100d4c3b4 */
    /* 0x100d4c3bc: bfi w21, w22, #0x18, #8 */
    /* 0x100d4c3c4: fmov s0, s13 */
    /* 0x100d4c3c8: fmov s1, s11 */
    /* 0x100d4c3cc: fmov s2, s10 */
    /* 0x100d4c3d0: fmov s3, s8 */
    t2 = sub_100ce410c(a0, 0x1, 0xffffff, a3, a4, a5);  /* 0x100d4c3dc */
    /* 0x100d4c3e0: fadd s0, s12, s9 */
    /* 0x100d4c3e4: fsub s9, s0, s10 */
    /* 0x100d4c3e8: fmov s0, #-1.00000000 */
    /* 0x100d4c3ec: fadd s0, s9, s0 */
    /* 0x100d4c3f4: fmov s1, s11 */
    /* 0x100d4c3f8: fmov s2, s14 */
    /* 0x100d4c3fc: fmov s3, s15 */
    t3 = sub_100ce410c(a0, 0x0, w22 << 0x18, a3, a4, a5);  /* 0x100d4c408 */
    /* 0x100d4c410: fmov s0, s9 */
    /* 0x100d4c414: fmov s1, s11 */
    /* 0x100d4c418: fmov s2, s10 */
    /* 0x100d4c41c: fmov s3, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d4c450:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4c450 */
    }
    { /* branch to 0x100ce410c outside this function */ }  /* 0x100d4c454 */
}

uint64_t sub_100d4c458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4c458 */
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
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020813d4)) == 0x0)) goto L_100d4c594;  /* 0x100d4c590 */
    goto L_100d4d514;  /* 0x100d4c590 */
    *(uint8_t *)(0x101d95020) = 0x4e;  /* 0x100d4c5b4 */
    *(uint8_t *)(0x101d95020 + 0x1) = 0xc5;  /* 0x100d4c5c0 */
    *(uint8_t *)(0x101d95020 + 0x2) = 0x20;  /* 0x100d4c5e4 */
    *(uint8_t *)(0x101d95020 + 0x3) = 0x25;  /* 0x100d4c608 */
    *(uint8_t *)(0x101d95020 + 0x4) = 0x20;  /* 0x100d4c624 */
    *(uint8_t *)(0x101d95020 + 0x5) = 0xcc;  /* 0x100d4c648 */
    *(uint8_t *)(0x101d95020 + 0x6) = 0x66;  /* 0x100d4c658 */
    *(uint8_t *)(0x101d95020 + 0x7) = 0x2d;  /* 0x100d4c670 */
    *(uint8_t *)(0x101d95020 + 0x8) = 0x20;  /* 0x100d4c67c */
    *(uint8_t *)(0x101d95020 + 0x9) = 0x55;  /* 0x100d4c698 */
    *(uint8_t *)(0x101d95020 + 0xa) = 0xffffff3a;  /* 0x100d4c6a4 */
    *(uint8_t *)(0x101d95020 + 0xb) = 0x20;  /* 0x100d4c6b4 */
    *(uint8_t *)(0x101d95020 + 0xc) = 0x25;  /* 0x100d4c6c4 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x101d95020 + 0xd) = 0x2e;  /* 0x100d4c6e4 */
    *(uint8_t *)(0x101d95020 + 0xe) = 0x66666633;  /* 0x100d4c6f0 */
    *(uint8_t *)(0x101d95020 + 0xf) = 0x66;  /* 0x100d4c700 */
    *(uint8_t *)(0x101d95020 + 0x10) = 0x2c;  /* 0x100d4c710 */
    *(uint8_t *)(0x101d95020 + 0x11) = 0x20;  /* 0x100d4c71c */
    *(uint8_t *)(0x101d95020 + 0x12) = 0x56;  /* 0x100d4c738 */
    *(uint8_t *)(0x101d95020 + 0x13) = 0xe5;  /* 0x100d4c750 */
    *(uint8_t *)(0x101d95020 + 0x14) = 0x20;  /* 0x100d4c76c */
    *(uint8_t *)(0x101d95020 + 0x15) = 0x25;  /* 0x100d4c77c */
    *(uint8_t *)(0x101d95020 + 0x16) = 0xffffff2e;  /* 0x100d4c79c */
    *(uint8_t *)(0x101d95020 + 0x17) = 0x33;  /* 0x100d4c7c0 */
    *(uint8_t *)(0x101d95020 + 0x18) = 0x66;  /* 0x100d4c7cc */
    *(uint8_t *)(0x101d95020 + 0x19) = 0x0;  /* 0x100d4c7e4 */
    *(uint8_t *)(0x101d94fb0) = 0xac;  /* 0x100d4c80c */
    *(uint8_t *)(0x101d94fb0 + 0x1) = 0x25;  /* 0x100d4c828 */
    *(uint8_t *)(0x101d94fb0 + 0x2) = 0x30;  /* 0x100d4c844 */
    *(uint8_t *)(0x101d94fb0 + 0x3) = 0x32;  /* 0x100d4c858 */
    *(uint8_t *)(0x101d94fb0 + 0x4) = 0x58;  /* 0x100d4c878 */
    *(uint8_t *)(0x101d94fb0 + 0x5) = 0x25;  /* 0x100d4c894 */
    /* 0x100d4c8a0: bfxil w8, w11, #0, #5 */
    *(uint8_t *)(0x101d94fb0 + 0x6) = 0x2f;  /* 0x100d4c8a4 */
    *(uint8_t *)(0x101d94fb0 + 0x7) = 0x22;  /* 0x100d4c8c0 */
    *(uint8_t *)(0x101d94fb0 + 0x8) = 0x58;  /* 0x100d4c8cc */
    *(uint8_t *)(0x101d94fb0 + 0x9) = 0x22222225;  /* 0x100d4c8d8 */
    *(uint8_t *)(0x101d94fb0 + 0xa) = 0x30;  /* 0x100d4c8f4 */
    *(uint8_t *)(0x101d94fb0 + 0xb) = 0xffffff32;  /* 0x100d4c900 */
    *(uint8_t *)(0x101d94fb0 + 0xc) = 0x88888858;  /* 0x100d4c90c */
    *(uint8_t *)(0x101d94fb0 + 0xd) = 0xda;  /* 0x100d4c928 */
    *(uint8_t *)(0x101d94fb0 + 0xe) = 0x36;  /* 0x100d4c940 */
    *(uint8_t *)(0x101d94fb0 + 0xf) = 0x32;  /* 0x100d4c950 */
    *(uint8_t *)(0x101d94fb0 + 0x10) = 0x58;  /* 0x100d4c960 */
    *(uint8_t *)(0x101d94fb0 + 0x11) = 0xf5;  /* 0x100d4c980 */
    *(uint8_t *)(0x101d94fb0 + 0x12) = 0x52;  /* 0x100d4c990 */
    *(uint8_t *)(0x101d94fb0 + 0x13) = 0xc5;  /* 0x100d4c9b0 */
    *(uint8_t *)(0x101d94fb0 + 0x14) = 0x25;  /* 0x100d4c9c0 */
    *(uint8_t *)(0x101d94fb0 + 0x15) = 0x64;  /* 0x100d4c9d0 */
    *(uint8_t *)(0x101d94fb0 + 0x16) = 0x2c;  /* 0x100d4c9e0 */
    *(uint8_t *)(0x101d94fb0 + 0x17) = 0xffffff20;  /* 0x100d4c9ec */
    *(uint8_t *)(0x101d94fb0 + 0x18) = 0x22222247;  /* 0x100d4ca10 */
    *(uint8_t *)(0x101d94fb0 + 0x19) = 0x3a;  /* 0x100d4ca1c */
    /* 0x100d4ca2c: bfxil w22, w21, #0, #1 */
    *(uint8_t *)(0x101d94fb0 + 0x1a) = 0xda;  /* 0x100d4ca34 */
    *(uint8_t *)(0x101d94fb0 + 0x1b) = 0x7f;  /* 0x100d4ca4c */
    *(uint8_t *)(0x101d94fb0 + 0x1c) = 0x9999992c;  /* 0x100d4ca58 */
    *(uint8_t *)(0x101d94fb0 + 0x1d) = 0xdf;  /* 0x100d4ca70 */
    *(uint8_t *)(0x101d94fb0 + 0x1e) = 0x42;  /* 0x100d4ca88 */
    *(uint8_t *)(0x101d94fb0 + 0x1f) = 0x3a;  /* 0x100d4ca98 */
    *(uint8_t *)(0x101d94fb0 + 0x20) = 0x25;  /* 0x100d4caa4 */
    *(uint8_t *)(0x101d94fb0 + 0x21) = 0x9b;  /* 0x100d4cac4 */
    *(uint8_t *)(0x101d94fb0 + 0x22) = 0x2c;  /* 0x100d4cad4 */
    *(uint8_t *)(0x101d94fb0 + 0x23) = 0xdf;  /* 0x100d4caec */
    *(uint8_t *)(0x101d94fb0 + 0x24) = 0x41;  /* 0x100d4cb04 */
    *(uint8_t *)(0x101d94fb0 + 0x25) = 0x3a;  /* 0x100d4cb10 */
    *(uint8_t *)(0x101d94fb0 + 0x26) = 0x25;  /* 0x100d4cb20 */
    *(uint8_t *)(0x101d94fb0 + 0x27) = 0x76;  /* 0x100d4cb34 */
    *(uint8_t *)(0x101d94fb0 + 0x28) = 0xa;  /* 0x100d4cb44 */
    *(uint8_t *)(0x101d94fb0 + 0x29) = 0x28;  /* 0x100d4cb60 */
    *(uint8_t *)(0x101d94fb0 + 0x2a) = 0x25;  /* 0x100d4cb7c */
    *(uint8_t *)(0x101d94fb0 + 0x2b) = 0xffffff2e;  /* 0x100d4cb88 */
    *(uint8_t *)(0x101d94fb0 + 0x2c) = 0x33;  /* 0x100d4cba4 */
    *(uint8_t *)(0x101d94fb0 + 0x2d) = 0x66;  /* 0x100d4cbb4 */
    *(uint8_t *)(0x101d94fb0 + 0x2e) = 0x2c;  /* 0x100d4cbd0 */
    /* 0x100d4cbe0: bfxil w21, w22, #0, #4 */
    *(uint8_t *)(0x101d94fb0 + 0x2f) = 0x20;  /* 0x100d4cbe8 */
    *(uint8_t *)(0x101d94fb0 + 0x30) = 0xea;  /* 0x100d4cc08 */
    *(uint8_t *)(0x101d94fb0 + 0x31) = 0x2e;  /* 0x100d4cc18 */
    *(uint8_t *)(0x101d94fb0 + 0x32) = 0x33;  /* 0x100d4cc24 */
    *(uint8_t *)(0x101d94fb0 + 0x33) = 0x66;  /* 0x100d4cc34 */
    *(uint8_t *)(0x101d94fb0 + 0x34) = 0x2c;  /* 0x100d4cc40 */
    *(uint8_t *)(0x101d94fb0 + 0x35) = 0x20;  /* 0x100d4cc54 */
    *(uint8_t *)(0x101d94fb0 + 0x36) = 0x25;  /* 0x100d4cc64 */
    *(uint8_t *)(0x101d94fb0 + 0x37) = 0x6e;  /* 0x100d4cc78 */
    *(uint8_t *)(0x101d94fb0 + 0x38) = 0xcc;  /* 0x100d4cc98 */
    *(uint8_t *)(0x101d94fb0 + 0x39) = 0x66;  /* 0x100d4cca8 */
    *(uint8_t *)(0x101d94fb0 + 0x3a) = 0x2c;  /* 0x100d4ccc4 */
    *(uint8_t *)(0x101d94fb0 + 0x3b) = 0x29;  /* 0x100d4ccdc */
    *(uint8_t *)(0x101d94fb0 + 0x3c) = 0x25;  /* 0x100d4ccec */
    *(uint8_t *)(0x101d94fb0 + 0x3d) = 0x2e;  /* 0x100d4cd08 */
    *(uint8_t *)(0x101d94fb0 + 0x3e) = 0x33;  /* 0x100d4cd14 */
    *(uint8_t *)(0x101d94fb0 + 0x3f) = 0x66;  /* 0x100d4cd20 */
    *(uint8_t *)(0x101d94fb0 + 0x40) = 0x29;  /* 0x100d4cd2c */
    *(uint8_t *)(0x101d94fb0 + 0x41) = 0x99999900;  /* 0x100d4cd38 */
    *(uint8_t *)(0x101d95070) = 0x48;  /* 0x100d4cd54 */
    *(uint8_t *)(0x101d95070 + 0x1) = 0x3a;  /* 0x100d4cd60 */
    *(uint8_t *)(0x101d95070 + 0x2) = 0x20;  /* 0x100d4cd70 */
    *(uint8_t *)(0x101d95070 + 0x3) = 0x25;  /* 0x100d4cd90 */
    /* 0x100d4cd9c: bfxil w8, w14, #0, #4 */
    *(uint8_t *)(0x101d95070 + 0x4) = 0x21;  /* 0x100d4cda0 */
    *(uint8_t *)(0x101d95070 + 0x5) = 0x33;  /* 0x100d4cdac */
    *(uint8_t *)(0x101d95070 + 0x6) = 0x66;  /* 0x100d4cdbc */
    *(uint8_t *)(0x101d95070 + 0x7) = 0xd3;  /* 0x100d4cdd4 */
    *(uint8_t *)(0x101d95070 + 0x8) = 0x20;  /* 0x100d4cde4 */
    *(uint8_t *)(0x101d95070 + 0x9) = 0x53;  /* 0x100d4cdf4 */
    *(uint8_t *)(0x101d95070 + 0xa) = 0x3a;  /* 0x100d4ce04 */
    *(uint8_t *)(0x101d95070 + 0xb) = 0xffffff20;  /* 0x100d4ce10 */
    *(uint8_t *)(0x101d95070 + 0xc) = 0x25;  /* 0x100d4ce24 */
    *(uint8_t *)(0x101d95070 + 0xd) = 0x2e;  /* 0x100d4ce38 */
    *(uint8_t *)(0x101d95070 + 0xe) = 0x33;  /* 0x100d4ce48 */
    *(uint8_t *)(0x101d95070 + 0xf) = 0x66;  /* 0x100d4ce64 */
    *(uint8_t *)(0x101d95070 + 0x10) = 0x2d;  /* 0x100d4ce78 */
    *(uint8_t *)(0x101d95070 + 0x11) = 0x20;  /* 0x100d4ce84 */
    *(uint8_t *)(0x101d95070 + 0x12) = 0xa9;  /* 0x100d4cea4 */
    *(uint8_t *)(0x101d95070 + 0x13) = 0xd9;  /* 0x100d4cebc */
    *(uint8_t *)(0x101d95070 + 0x14) = 0x66;  /* 0x100d4ced4 */
    *(uint8_t *)(0x101d95070 + 0x15) = 0xda;  /* 0x100d4cef4 */
    *(uint8_t *)(0x101d95070 + 0x16) = 0x2e;  /* 0x100d4cf00 */
    *(uint8_t *)(0x101d95070 + 0x17) = 0xcc;  /* 0x100d4cf20 */
    *(uint8_t *)(0x101d95070 + 0x18) = 0x66;  /* 0x100d4cf2c */
    *(uint8_t *)(0x101d95070 + 0x19) = 0x2c;  /* 0x100d4cf38 */
    *(uint8_t *)(0x101d95070 + 0x1a) = 0x3f;  /* 0x100d4cf4c */
    *(uint8_t *)(0x101d95070 + 0x1b) = 0x41;  /* 0x100d4cf5c */
    *(uint8_t *)(0x101d95070 + 0x1c) = 0x3a;  /* 0x100d4cf68 */
    *(uint8_t *)(0x101d95070 + 0x1d) = 0x20;  /* 0x100d4cf78 */
    *(uint8_t *)(0x101d95070 + 0x1e) = 0xffffffbc;  /* 0x100d4cf94 */
    *(uint8_t *)(0x101d95070 + 0x1f) = 0x3e;  /* 0x100d4cfa8 */
    /* 0x100d4cfb4: bfxil w4, w17, #0, #2 */
    *(uint8_t *)(0x101d95070 + 0x20) = 0xcf;  /* 0x100d4cfb8 */
    *(uint8_t *)(0x101d95070 + 0x21) = 0x66;  /* 0x100d4cfcc */
    *(uint8_t *)(0x101d95070 + 0x22) = 0xffffffffffffffbb;  /* 0x100d4cfe0 */
    *(uint8_t *)(0x101d94f20) = 0x23;  /* 0x100d4d000 */
    *(uint8_t *)(0x101d94f20 + 0x1) = 0x25;  /* 0x100d4d01c */
    *(uint8_t *)(0x101d94f20 + 0x2) = 0x30;  /* 0x100d4d028 */
    *(uint8_t *)(0x101d94f20 + 0x3) = 0x37;  /* 0x100d4d040 */
    *(uint8_t *)(0x101d94f20 + 0x4) = 0x58;  /* 0x100d4d050 */
    *(uint8_t *)(0x101d94f20 + 0x5) = 0x25;  /* 0x100d4d060 */
    *(uint8_t *)(0x101d94f20 + 0x6) = 0x30;  /* 0x100d4d06c */
    *(uint8_t *)(0x101d94f20 + 0x7) = 0x32;  /* 0x100d4d084 */
    *(uint8_t *)(0x101d94f20 + 0x8) = 0x58;  /* 0x100d4d0a0 */
    *(uint8_t *)(0x101d94f20 + 0x9) = 0x2d;  /* 0x100d4d0b8 */
    *(uint8_t *)(0x101d94f20 + 0xa) = 0xffffff30;  /* 0x100d4d0d8 */
    *(uint8_t *)(0x101d94f20 + 0xb) = 0x32;  /* 0x100d4d0e4 */
    *(uint8_t *)(0x101d94f20 + 0xc) = 0x58;  /* 0x100d4d0f4 */
    /* 0x100d4d100: bfxil w8, w10, #0, #2 */
    *(uint8_t *)(0x101d94f20 + 0xd) = 0x9;  /* 0x100d4d104 */
    *(uint8_t *)(0x101d94f20 + 0xe) = 0x52;  /* 0x100d4d114 */
    *(uint8_t *)(0x101d94f20 + 0xf) = 0x3a;  /* 0x100d4d124 */
    *(uint8_t *)(0x101d94f20 + 0x10) = 0x20;  /* 0x100d4d134 */
    *(uint8_t *)(0x101d94f20 + 0x11) = 0xa4;  /* 0x100d4d154 */
    *(uint8_t *)(0x101d94f20 + 0x12) = 0x6c;  /* 0x100d4d168 */
    *(uint8_t *)(0x101d94f20 + 0x13) = 0xd0;  /* 0x100d4d184 */
    *(uint8_t *)(0x101d94f20 + 0x14) = 0x20;  /* 0x100d4d1a0 */
    *(uint8_t *)(0x101d94f20 + 0x15) = 0x47;  /* 0x100d4d1ac */
    *(uint8_t *)(0x101d94f20 + 0x16) = 0x3a;  /* 0x100d4d1b8 */
    *(uint8_t *)(0x101d94f20 + 0x17) = 0x20;  /* 0x100d4d1d0 */
    *(uint8_t *)(0x101d94f20 + 0x18) = 0x25;  /* 0x100d4d1e0 */
    *(uint8_t *)(0x101d94f20 + 0x19) = 0x11111164;  /* 0x100d4d1ec */
    *(uint8_t *)(0x101d94f20 + 0x1a) = 0x2c;  /* 0x100d4d204 */
    *(uint8_t *)(0x101d94f20 + 0x1b) = 0x78;  /* 0x100d4d21c */
    *(uint8_t *)(0x101d94f20 + 0x1c) = 0x72;  /* 0x100d4d230 */
    *(uint8_t *)(0x101d94f20 + 0x1d) = 0x3a;  /* 0x100d4d248 */
    *(uint8_t *)(0x101d94f20 + 0x1e) = 0x20;  /* 0x100d4d25c */
    *(uint8_t *)(0x101d94f20 + 0x1f) = 0x25;  /* 0x100d4d278 */
    *(uint8_t *)(0x101d94f20 + 0x20) = 0x64;  /* 0x100d4d284 */
    *(uint8_t *)(0x101d94f20 + 0x21) = 0x5a;  /* 0x100d4d29c */
    *(uint8_t *)(0x101d94f20 + 0x22) = 0x28;  /* 0x100d4d2ac */
    *(uint8_t *)(0x101d94f20 + 0x23) = 0x25;  /* 0x100d4d2d0 */
    *(uint8_t *)(0x101d94f20 + 0x24) = 0x2e;  /* 0x100d4d2dc */
    *(uint8_t *)(0x101d94f20 + 0x25) = 0x33;  /* 0x100d4d2e8 */
    *(uint8_t *)(0x101d94f20 + 0x26) = 0x66;  /* 0x100d4d2f8 */
    *(uint8_t *)(0x101d94f20 + 0x27) = 0x2c;  /* 0x100d4d310 */
    *(uint8_t *)(0x101d94f20 + 0x28) = 0x20;  /* 0x100d4d328 */
    *(uint8_t *)(0x101d94f20 + 0x29) = 0x25;  /* 0x100d4d34c */
    *(uint8_t *)(0x101d94f20 + 0x2a) = 0x3e;  /* 0x100d4d360 */
    *(uint8_t *)(0x101d94f20 + 0x2b) = 0x33;  /* 0x100d4d370 */
    *(uint8_t *)(0x101d94f20 + 0x2c) = 0x66;  /* 0x100d4d380 */
    *(uint8_t *)(0x101d94f20 + 0x2d) = 0x2c;  /* 0x100d4d390 */
    *(uint8_t *)(0x101d94f20 + 0x2e) = 0x34;  /* 0x100d4d3a4 */
    *(uint8_t *)(0x101d94f20 + 0x2f) = 0x6f;  /* 0x100d4d3b8 */
    *(uint8_t *)(0x101d94f20 + 0x30) = 0x4444442e;  /* 0x100d4d3d4 */
    *(uint8_t *)(0x101d94f20 + 0x31) = 0x33;  /* 0x100d4d3e4 */
    *(uint8_t *)(0x101d94f20 + 0x32) = 0x66;  /* 0x100d4d408 */
    *(uint8_t *)(0x101d94f20 + 0x33) = 0xa9;  /* 0x100d4d420 */
    *(uint8_t *)(0x101d94f20 + 0x34) = 0x0;  /* 0x100d4d434 */
    *(uint8_t *)(0x101d94ed2) = 0xdc;  /* 0x100d4d45c */
    *(uint8_t *)(0x101d94ed2 + 0x1) = 0x23;  /* 0x100d4d46c */
    *(uint8_t *)(0x101d94ed2 + 0x2) = 0x70;  /* 0x100d4d478 */
    *(uint8_t *)(0x101d94ed2 + 0x3) = 0x72;  /* 0x100d4d494 */
    *(uint8_t *)(0x101d94ed2 + 0x4) = 0x65;  /* 0x100d4d4a0 */
    *(uint8_t *)(0x101d94ed2 + 0x5) = 0x76;  /* 0x100d4d4c4 */
    *(uint8_t *)(0x101d94ed2 + 0x6) = 0x69;  /* 0x100d4d4d4 */
    *(uint8_t *)(0x101d94ed2 + 0x7) = 0x65;  /* 0x100d4d4ec */
    *(uint8_t *)(0x101d94ed2 + 0x8) = 0x11;  /* 0x100d4d504 */
    *(uint8_t *)(0x101d94ed2 + 0x9) = 0xdddddd00;  /* 0x100d4d510 */
    *(uint64_t *)(0x1020813d4) = 0x1;  /* 0x100d4d518 */
    t1 = sub_100df0e4c(0x2, 0x0, 0x7e, 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2888, t1));  /* table 101db2888, 64 entries */  /* 0x100d4d554 */
    return 0;  /* 0x100d4d554 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d4d59c;  /* 0x100d4d570 */
    t2 = sub_100d92040(a0, 0x0, 0x7e, 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d57c */
    /* decoy store removed: slot never read */
    if ((t2 > a0)) {
        /* 0x100d4d5a4: fadd s1, s1, s1 */
        /* 0x100d4d5a8: fmov s2, #3.00000000 */
        /* 0x100d4d5ac: fmadd s0, s0, s2, s1 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(0x9 + 0xc90);  /* 0x100d4d5b0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((t2 == a0)) goto L_100d4d638;  /* 0x100d4d5d8 */
        /* 0x100d4d5dc: fmov s3, #1.00000000 */
        goto L_100d4d63c;  /* 0x100d4d5e0 */
    }
    t3 = sub_100d101e0(a0, t2, *(uint32_t *)(a1 + 0x8), 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d5f0 */
    t4 = sub_100d18d3c(t3, t2, *(uint32_t *)(a1 + 0x8), 0x101d94ee0, 0x101d94f20, 0x27);  /* 0x100d4d5f4 */
    /* 0x100d4d600: fadd s1, s1, s1 */
    /* 0x100d4d604: fmov s2, #3.00000000 */
    /* 0x100d4d608: fmadd s0, s0, s2, s1 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)((/* ands */ 0) + 0xc90);  /* 0x100d4d60c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == a0)) goto L_100d4d638;  /* 0x100d4d634 */
    goto L_100d4d5dc;  /* 0x100d4d634 */
L_100d4d63c:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d644 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d644 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d648 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d648 */
    /* 0x100d4d64c: fmov s3, #1.00000000 */
    /* 0x100d4d650: fcmp s2, s3 */
    /* 0x100d4d654: fcsel s4, s3, s2, gt */
    /* 0x100d4d658: fcmp s2, #0.0 */
    /* 0x100d4d65c: movi d2, #0000000000000000 */
    /* 0x100d4d660: fcsel s9, s2, s4, mi */
    /* 0x100d4d664: fmov s8, #0.50000000 */
    /* 0x100d4d668: fcmp s1, s3 */
    /* 0x100d4d66c: fcsel s4, s3, s1, gt */
    /* 0x100d4d670: fcmp s1, #0.0 */
    /* 0x100d4d674: fcsel s10, s2, s4, mi */
    /* 0x100d4d678: fcmp s0, s3 */
    /* 0x100d4d67c: fcsel s1, s3, s0, gt */
    /* 0x100d4d680: fcmp s0, #0.0 */
    /* 0x100d4d684: fcsel s11, s2, s1, mi */
    /* decoy store removed: slot never read */
    if (((/* ands */ 0) == (*(uint32_t *)(a1 + 0xc)))) {
        goto L_100d4d6c8;  /* 0x100d4d6a0 */
    }
    /* 0x100d4d6a8: fcmp s0, s3 */
    /* 0x100d4d6ac: fcsel s1, s3, s0, gt */
    /* 0x100d4d6b0: fcmp s0, #0.0 */
    /* 0x100d4d6b4: fcsel s0, s2, s1, mi */
    /* 0x100d4d6bc: fmov s1, w8 */
    /* 0x100d4d6c0: fmadd s0, s0, s1, s8 */
    /* 0x100d4d6c4: fcvtzs w25, s0 */
L_100d4d6c8:;
    t5 = sub_100d482b4(*(uint32_t *)(a1 + 0xc) + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d6e8 */
    /* 0x100d4d6ec: movi d0, #0000000000000000 */
    /* 0x100d4d6f0: fmov s1, #-1.00000000 */
    t6 = sub_100def72c(t5, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d6f4 */
    /* 0x100d4d70c: fcvt d0, s0 */
    /* 0x100d4d710: fcvt d1, s1 */
    /* 0x100d4d718: fcvt d2, s2 */
    /* decoy store removed: slot never read */
    if (((a2 & (*(uint32_t *)(a1 + 0xc))) == (*(uint32_t *)(a1 + 0xc)))) {
        /* 0x100d4d734: fmov s3, w8 */
        /* 0x100d4d738: fmadd s4, s9, s3, s8 */
        /* 0x100d4d73c: fmadd s5, s10, s3, s8 */
        /* 0x100d4d740: fmadd s3, s11, s3, s8 */
        /* 0x100d4d744: fcvtzs w8, s4 */
        /* 0x100d4d748: fcvtzs w9, s5 */
        /* 0x100d4d74c: fcvtzs w10, s3 */
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)(a1 + 0x8)))) {
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d770 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x40) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d770 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d774 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = 0x101db28d8;  /* 0x100d4d778 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = 0x0;  /* 0x100d4d778 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = 0x0;  /* 0x100d4d77c */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d77c */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d788 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0x101db28d8;  /* 0x100d4d788 */
            t7 = sub_100d108dc(*(uint32_t *)(a1 + 0x8) + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d78c */
            goto L_100d4d828;  /* 0x100d4d794 */
        }
        /* decoy store removed: slot never read */
        if (((/* ands */ 0) == (*(uint32_t *)(a1 + 0x8)))) {
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7b8 */
            *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7b8 */
            *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a1 + 0x8);  /* 0x100d4d7bc */
            goto L_100d4d820;  /* 0x100d4d7c8 */
            }
        /* 0x100d4d7d0: fcvt d3, s3 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x50) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7d8 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x58) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7d8 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x40) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7dc */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x48) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7dc */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x30) = 0x0;  /* 0x100d4d7e0 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x38) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7e0 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x20) = ax_dispatch(0x101db28f8, ((/* ands */ 0) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0));  /* 0x100d4d7e4 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x28) = 0x101db28f8;  /* 0x100d4d7e4 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = 0x0;  /* 0x100d4d7e8 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d7e8 */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = ax_dispatch(0x101db28f8, ((/* ands */ 0) == (*(uint32_t *)(a1 + 0x8)) ? 1 : 0));  /* 0x100d4d7f4 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = 0x101db28f8;  /* 0x100d4d7f4 */
        t8 = sub_100d108dc(*(uint32_t *)(a1 + 0xc) + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d7f8 */
        goto L_100d4d828;  /* 0x100d4d800 */
        }
    /* 0x100d4d808: fcvt d3, s3 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d810 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x18) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d810 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d814 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1 + 0xc);  /* 0x100d4d814 */
L_100d4d820:;
    t9 = sub_100d108dc(*(uint32_t *)(a1 + 0xc) + 0x101d95000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d820 */
L_100d4d828:;
    t10 = sub_100df1588(t9, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a2 & 0x18000000) | (*(uint32_t *)(a1 + 0xc)), ((uint64_t)ax_frame) + 0x0, 0x101d94f20, 0x27);  /* 0x100d4d828 */
    return (uint64_t)t10;  /* 0x100d4d850 */
L_100d4c594:;  /* target 0x100d4c594 was not a block leader */
    /* control continues at the address above */
L_100d4d514:;  /* target 0x100d4d514 was not a block leader */
    /* control continues at the address above */
L_100d4d59c:;  /* target 0x100d4d59c was not a block leader */
    /* control continues at the address above */
L_100d4d5dc:;  /* target 0x100d4d5dc was not a block leader */
    /* control continues at the address above */
L_100d4d638:;  /* target 0x100d4d638 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d4d854(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4d854 */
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
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) + ((a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ^ 0x800000);  /* 0x100d4d8a0 */
    t2 = (((a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ^ 0xfe7fffff) == (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) ? t1 - ((a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0) & 0xff7fffff) : (a0 == 0x700000 ? (a0 + (a0 ^ 0x100000)) - (a0 & 0xffefffff) : a0));  /* 0x100d4d8ac */
    t3 = (0xc699ba & ~ (t2 == 0x6000000 ? t2 | 0x2000000 : t2)) | ((t2 == 0x6000000 ? t2 | 0x2000000 : t2) & ~ 0xc699ba);  /* 0x100d4d8cc */
    t4 = ((t2 == 0x6000000 ? t2 | 0x2000000 : t2) == 0x18000000 ? (t3 ^ 0x8c699ba) | ((t2 == 0x6000000 ? t2 | 0x2000000 : t2) & 0x8000000) : (t2 == 0x6000000 ? t2 | 0x2000000 : t2));  /* 0x100d4d8e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t4 & 0x700000) ^ ((t4 & 0x700000) - 0x1) > ((t4 & 0x700000) - 0x1))) {
        goto L_100d4d9b8;  /* 0x100d4d92c */
    }
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101db2918, ((t4 & 0x1800000) ^ ((t4 & 0x1800000) - 0x1) > ((t4 & 0x1800000) - 0x1) ? 1 : 0));  /* 0x100d4d94c */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d4d954 */
    return 0;  /* 0x100d4d954 */
L_100d4d958:;
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101db2928, ((t4 & 0x6000000) ^ ((t4 & 0x6000000) - 0x1) > ((t4 & 0x6000000) - 0x1) ? 1 : 0));  /* 0x100d4d974 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d4d97c */
    return 0;  /* 0x100d4d97c */
L_100d4d980:;
    /* decoy store removed: slot never read */
    t7 = ax_dispatch(0x101db2938, ((t4 & 0x18000000) ^ ((t4 & 0x18000000) - 0x1) > ((t4 & 0x18000000) - 0x1) ? 1 : 0));  /* 0x100d4d99c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d4d9a4 */
    return 0;  /* 0x100d4d9a4 */
L_100d4d9a8:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2558) = t4;  /* 0x100d4d9a8 */
    return (uint64_t)a0;  /* 0x100d4d9b4 */
L_100d4d9b8:;
    t8 = sub_101801bb8(a0, a1, a2, a3, a4, a5);  /* 0x100d4d9b8 */
L_100d4d9bc:;
    t9 = sub_101802424(t8, a1, a2, a3, a4, a5);  /* 0x100d4d9bc */
L_100d4d9c0:;
    t10 = sub_101802ca4(t9, a1, a2, a3, a4, a5);  /* 0x100d4d9c0 */
L_100d4d9c4:;
    t11 = sub_1018034a4(t10, a1, a2, a3, a4, a5);  /* 0x100d4d9c4 */
}

uint64_t sub_100d4d9c8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4d9c8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d4d9fc(a0, 0x0, a1, ((uint64_t)ax_frame) + 0x18, a4, a5);  /* 0x100d4d9ec */
    return (uint64_t)t1;  /* 0x100d4d9f8 */
}

uint64_t sub_100d4d9fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4d9fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4da3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2948, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db2948, 64 entries */  /* 0x100d4da64 */
    return 0;  /* 0x100d4da64 */
L_100d4da68:;
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4da74 */
    t2 = sub_100d7e8a4(((uint64_t)ax_frame) + 0x14, ((uint64_t)ax_frame) + 0xc, a2, a3, a4, a5);  /* 0x100d4da8c */
    t3 = sub_100d4dc5c(t1, a1, a2, *(uint64_t *)(((uint64_t)ax_frame) + 0xc), a4, a5);  /* 0x100d4da9c */
    goto L_100d4daa8;  /* 0x100d4daa0 */
L_100d4daa4:;
L_100d4daa8:;
    return (uint64_t)0x0;  /* 0x100d4dab8 */
}

uint64_t sub_100d4dabc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4dabc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d4daf0(a0, 0x0, a1, ((uint64_t)ax_frame) + 0x18, a4, a5);  /* 0x100d4dae0 */
    return (uint64_t)t1;  /* 0x100d4daec */
}

uint64_t sub_100d4daf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4daf0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4db30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2958, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db2958, 64 entries */  /* 0x100d4db58 */
    return 0;  /* 0x100d4db58 */
L_100d4db5c:;
    t1 = sub_100ddb86c(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, a2, a3, a4, a5);  /* 0x100d4db64 */
    t2 = sub_100d7e8a4(((uint64_t)ax_frame) + 0x14, ((uint64_t)ax_frame) + 0xc, a2, a3, a4, a5);  /* 0x100d4db7c */
    t3 = sub_100d4dc5c(t1, a1, a2, *(uint64_t *)(((uint64_t)ax_frame) + 0xc), a4, a5);  /* 0x100d4db8c */
    goto L_100d4db98;  /* 0x100d4db90 */
L_100d4db94:;
L_100d4db98:;
    return (uint64_t)0x0;  /* 0x100d4dba8 */
}

uint64_t sub_100d4dbac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4dbac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4dbe4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2968, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db2968, 64 entries */  /* 0x100d4dc0c */
    return 0;  /* 0x100d4dc0c */
L_100d4dc10:;
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4dc18 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d4dc40:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4dc40 */
    }
    { /* branch to 0x100d4dc5c outside this function */ }  /* 0x100d4dc44 */
L_100d4dc48:;
    return (uint64_t)0x0;  /* 0x100d4dc58 */
}

uint64_t sub_100d4dc5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4dc5c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x8f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813d8)) == 0x0)) goto L_100d4e2cc;  /* 0x100d4e2c8 */
    goto L_100d4e360;  /* 0x100d4e2c8 */
    *(uint8_t *)(0x101d9509d) = 0xffffff3e;  /* 0x100d4e2f8 */
    *(uint8_t *)(0x101d9509d + 0x1) = 0xffffff00;  /* 0x100d4e304 */
    *(uint8_t *)(0x101d95097) = 0x23;  /* 0x100d4e324 */
    *(uint8_t *)(0x101d95097 + 0x1) = 0x6b;  /* 0x100d4e33c */
    *(uint8_t *)(0x101d95097 + 0x2) = 0x23;  /* 0x100d4e34c */
    *(uint8_t *)(0x101d95097 + 0x3) = 0x0;  /* 0x100d4e35c */
    *(uint64_t *)(0x1020813d8) = 0x1;  /* 0x100d4e364 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* [x25 + 0xce] = 0x1; (untracked base) */  /* 0x100d4e3e4 */
    /* ldrb w9, [x25 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2988, x0));  /* table 101db2988, 64 entries */  /* 0x100d4e3fc */
    return 0;  /* 0x100d4e3fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x402)) goto L_100d4e4bc;  /* 0x100d4e440 */
    t1 = (a3 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (-4897))))) ? 1 : 0);  /* 0x100d4e458 */
    /* decoy store removed: slot never read */
    t2 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (-4897))));  /* 0x100d4e468 */
    ax_indirect_jump(ax_dispatch(0x101db29a8, t1));  /* table 101db29a8, 64 entries */  /* 0x100d4e46c */
    return 0;  /* 0x100d4e46c */
    t3 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (-4897))));  /* 0x100d4e474 */
    t4 = sub_100d92040(a2, t3, a2, a3, a4, a5);  /* 0x100d4e478 */
    goto L_100d4e4f4;  /* 0x100d4e480 */
L_100d4e484:;
    t5 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (-4897))));  /* 0x100d4e484 */
L_100d4e488:;
    return (uint64_t)t5;  /* 0x100d4e4b8 */
    t6 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (-4897))));  /* 0x100d4e4bc */
    /* ldr s1, [x25 + 0x150] (untracked base) */
    /* 0x100d4e4c8: fcmp s1, s0 */
    /* 0x100d4e4cc: fcsel s10, s1, s0, mi */
    /* decoy store removed: slot never read */
    if ((t4 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) goto L_100d4e470;  /* 0x100d4e4f0 */
L_100d4e4f4:;
    /* 0x100d4e4f4: fmov s0, #-1.00000000 */
    /* decoy store removed: slot never read */
    t7 = sub_100d93044(a2, t4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)), t4, a4, a5);  /* 0x100d4e508 */
    /* 0x100d4e50c: fmov s11, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0));  /* 0x100d4e514 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d4e52c: fmov s0, #3.00000000 */
    /* 0x100d4e530: fmov s3, #2.00000000 */
    /* 0x100d4e534: fcsel s0, s3, s0, eq */
    /* 0x100d4e538: fmul s0, s0, s13 */
    /* 0x100d4e53c: fadd s12, s0, s2 */
    /* ldr s0, [x25 + 0x150] (untracked base) */
    /* 0x100d4e544: fcmp s10, s0 */
    /* 0x100d4e548: fcsel s0, s10, s0, ge */
    /* 0x100d4e54c: fadd s4, s11, s2 */
    /* 0x100d4e550: fmadd s14, s13, s3, s4 */
    /* ldr s4, [x25 + 0x144] (untracked base) */
    /* 0x100d4e560: fmadd s2, s5, s3, s2 */
    /* 0x100d4e564: fcmp s4, s2 */
    /* 0x100d4e568: fcsel s2, s4, s2, mi */
    /* 0x100d4e56c: fmadd s1, s10, s3, s1 */
    /* 0x100d4e570: fcmp s2, s1 */
    /* 0x100d4e574: fcsel s1, s2, s1, ge */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) goto L_100d4e67c;  /* 0x100d4e594 */
    t8 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? 1 : 0);  /* 0x100d4e5a4 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) goto L_100d4e69c;  /* 0x100d4e5c0 */
    t9 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? 1 : 0);  /* 0x100d4e5d0 */
    /* decoy store removed: slot never read */
    t10 = ((a1 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4e5ec */
    t11 = (t8 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)) : t10);  /* 0x100d4e5f8 */
    /* ldr s3, [x250] (untracked base) */
    /* ldr s2, [x25 + 0x11c] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d4e604 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db29d8, t8));  /* table 101db29d8, 64 entries */  /* 0x100d4e618 */
    return 0;  /* 0x100d4e618 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 | x0) == (a1 ^ x0))) goto L_100d4e82c;  /* 0x100d4e640 */
    /* ldr s4, [x25 + 0x118] (untracked base) */
    /* 0x100d4e648: fadd s4, s14, s4 */
    /* 0x100d4e64c: fadd s4, s13, s4 */
    /* 0x100d4e660: fadd s5, s1, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e664 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = x0;  /* 0x100d4e664 */
    /* decoy store removed: slot never read */
    if ((((a1 ^ 0xfffffffd) & a1) == x0)) goto L_100d4e73c;  /* 0x100d4e678 */
    goto L_100d4e718;  /* 0x100d4e678 */
    /* decoy store removed: slot never read */
    if ((a1 == x0)) goto L_100d4e69c;  /* 0x100d4e698 */
    goto L_100d4e5c4;  /* 0x100d4e698 */
    /* decoy store removed: slot never read */
    /* ldr s3, [x250] (untracked base) */
    /* ldr s2, [x25 + 0x11c] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d4e6cc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e6cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db29d8, x0));  /* table 101db29d8, 64 entries */  /* 0x100d4e6e0 */
    return 0;  /* 0x100d4e6e0 */
    /* decoy store removed: slot never read */
    /* ldr s4, [x25 + 0x258] (untracked base) */
    /* 0x100d4e6fc: fadd s5, s1, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e700 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = x0;  /* 0x100d4e700 */
    /* decoy store removed: slot never read */
    if ((((a1 ^ 0xfffffffd) & a1) == x0)) goto L_100d4e73c;  /* 0x100d4e714 */
    /* ldr s5, [x25 + 0x58] (untracked base) */
    /* 0x100d4e71c: fmov s6, #0.50000000 */
    /* 0x100d4e720: fmul s5, s5, s6 */
    /* 0x100d4e724: fcvtzs s5, s5 */
    /* 0x100d4e728: scvtf s5, s5 */
    /* 0x100d4e72c: fsub s3, s3, s5 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d4e730 */
    /* 0x100d4e734: fadd s3, s4, s5 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e738 */
    /* ldr s3, [x25 + 0x118] (untracked base) */
    /* 0x100d4e740: fadd s8, s12, s3 */
    /* 0x100d4e744: fadd s9, s0, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d4e74c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d4e74c */
    *(uint64_t *)(t5) = x0;  /* 0x100d4e750 */
    *(uint64_t *)(t5 + 0x8) = x0;  /* 0x100d4e750 */
    /* 0x100d4e758: fmov s0, s10 */
    t12 = sub_100dc9ad0(t5, t4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)), t4, a4, a5);  /* 0x100d4e75c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d4e768 */
    t13 = ((a1 | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) == (a1 ^ (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) ? 1 : 0);  /* 0x100d4e780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a08, t13));  /* table 101db2a08, 64 entries */  /* 0x100d4e798 */
    return 0;  /* 0x100d4e798 */
    t14 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) ^ (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d4e7a4 */
    t15 = (t14 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e7ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a28, t15));  /* table 101db2a28, 64 entries */  /* 0x100d4e7c0 */
    return 0;  /* 0x100d4e7c0 */
    goto L_100d4e8a0;  /* 0x100d4e7cc */
L_100d4e7d0:;
    /* 0x100d4e7d4: fadd s0, s14, s0 */
    /* 0x100d4e7d8: fcmp s11, #0.0 */
    t16 = (t14 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e7dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a18, t16));  /* table 101db2a18, 64 entries */  /* 0x100d4e7f0 */
    return 0;  /* 0x100d4e7f0 */
    /* 0x100d4e7f4: movi d1, #0000000000000000 */
    /* 0x100d4e7f8: fadd s0, s0, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d4e800 */
    t17 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) ^ (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d4e80c */
    t18 = (t17 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) ? 1 : 0);  /* 0x100d4e814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a28, t18));  /* table 101db2a28, 64 entries */  /* 0x100d4e828 */
    return 0;  /* 0x100d4e828 */
    /* ldr s4, [x25 + 0x248] (untracked base) */
    /* 0x100d4e840: fadd s5, s1, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d4e844 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x10) = x0;  /* 0x100d4e844 */
    /* decoy store removed: slot never read */
    if ((((a1 ^ 0xfffffffd) & a1) == x0)) goto L_100d4e73c;  /* 0x100d4e858 */
    goto L_100d4e718;  /* 0x100d4e858 */
    /* 0x100d4e864: fadd s1, s1, s1 */
    /* 0x100d4e868: fadd s0, s0, s1 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0));  /* 0x100d4e870 */
    t19 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4e87c */
    t20 = (t19 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4e884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a28, t20));  /* table 101db2a28, 64 entries */  /* 0x100d4e898 */
    return 0;  /* 0x100d4e898 */
L_100d4e8a0:;
    /* decoy store removed: slot never read */
    t21 = sub_100d4fb58(a0, a1, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)), t4, a4, a5);  /* 0x100d4e8a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a38, x0 | (ax_dispatch(0x101db2a28, t20))));  /* table 101db2a38, 64 entries */  /* 0x100d4e8cc */
    return 0;  /* 0x100d4e8cc */
    t22 = sub_100dc9c3c(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, a0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)), a4, a5);  /* 0x100d4e8e0 */
    t23 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4e8f0 */
    t24 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4e8f4 */
    t25 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) + t24;  /* 0x100d4e8f8 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) = t25 - t23;  /* 0x100d4e900 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d4e90c */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101db2a48, ((a1 | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10))) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0));  /* 0x100d4e928 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d4e930 */
    return 0;  /* 0x100d4e930 */
    t27 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a58, t27));  /* table 101db2a58, 64 entries */  /* 0x100d4e95c */
    return 0;  /* 0x100d4e95c */
    /* ldr s10, [x25 + 0x260] (untracked base) */
    /* ldr s11, [x25 + 0x268] (untracked base) */
    /* ldr s0, [x25 + 0x250] (untracked base) */
    /* [x25 + 0x260] = x0; (untracked base) */  /* 0x100d4e96c */
    /* ldr s0, [x25 + 0x258] (untracked base) */
    /* [x25 + 0x268] = x0; (untracked base) */  /* 0x100d4e974 */
    t28 = sub_100dc9c3c(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t22, x0, x0, a4, a5);  /* 0x100d4e988 */
    /* [x25 + 0x260] = x0; (untracked base) */  /* 0x100d4e990 */
    /* [x25 + 0x268] = x0; (untracked base) */  /* 0x100d4e994 */
    t29 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0)) + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0)) ^ x0);  /* 0x100d4e9a8 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0) = t29 - ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0)) & x0);  /* 0x100d4e9b0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0) = *(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x100d4e9bc */
    t30 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10));  /* 0x100d4e9c4 */
    /* decoy store removed: slot never read */
    if ((t30 == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) goto L_100d4e934;  /* 0x100d4e9e0 */
    t31 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4e9ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a58, t31));  /* table 101db2a58, 64 entries */  /* 0x100d4ea00 */
    return 0;  /* 0x100d4ea00 */
    /* ldr s1, [x25 + 0x26c] (untracked base) */
    /* 0x100d4ea10: fcmp s0, s1 */
    t32 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) < 0 ? 1 : 0);  /* 0x100d4ea14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a68, t32));  /* table 101db2a68, 64 entries */  /* 0x100d4ea28 */
    return 0;  /* 0x100d4ea28 */
    t33 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a78, t33));  /* table 101db2a78, 64 entries */  /* 0x100d4ea50 */
    return 0;  /* 0x100d4ea50 */
    /* 0x100d4ea60: fcmp s0, #0.0 */
    t34 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) > (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea64 */
    t35 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4ea68 */
    t36 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4ea6c */
    t37 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)) ? 1 : 0);  /* 0x100d4ea74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a78, t37));  /* table 101db2a78, 64 entries */  /* 0x100d4ea88 */
    return 0;  /* 0x100d4ea88 */
    t38 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? 1 : 0);  /* 0x100d4ea90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a88, t38));  /* table 101db2a88, 64 entries */  /* 0x100d4eaa8 */
    return 0;  /* 0x100d4eaa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2a98, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x2)));  /* table 101db2a98, 64 entries */  /* 0x100d4eac4 */
    return 0;  /* 0x100d4eac4 */
    t39 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0xa7)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) ? 1 : 0);  /* 0x100d4ead0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2aa8, t39));  /* table 101db2aa8, 64 entries */  /* 0x100d4eae8 */
    return 0;  /* 0x100d4eae8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7)) == x25)) goto L_100d4ec8c;  /* 0x100d4eb0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ac8, t28));  /* table 101db2ac8, 64 entries */  /* 0x100d4eb20 */
    return 0;  /* 0x100d4eb20 */
    t40 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)));  /* 0x100d4eb28 */
    /* decoy store removed: slot never read */
    if ((t40 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) goto L_100d4ec54;  /* 0x100d4eb48 */
    /* ldr w8, [x25 + 0x1a8] (untracked base) */
    /* ldr w9, [x25 + 0x1a0] (untracked base) */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101db2ae8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) << (x0 + 0x1c5e40000) == x0 ? 1 : 0));  /* 0x100d4eb80 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100d4eb88 */
    return 0;  /* 0x100d4eb88 */
    /* 0x100d4eb98: smaddl x10, w11, w12, x10 */
    /* ldr s1, [x25 + 0x11c] (untracked base) */
    /* 0x100d4eba4: fcmp s0, s1 */
    /* 0x100d4eba8: fcsel s0, s0, s1, ge */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + -0x19)) + -0x8) = x0;  /* 0x100d4ebac */
    /* ldr s1, [x25 + 0x26c] (untracked base) */
    /* 0x100d4ebb8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101db2af8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) << (x0 + 0x1c5e40000) < x0 ? 1 : 0));  /* 0x100d4ebc8 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d4ebd0 */
    return 0;  /* 0x100d4ebd0 */
    /* [x25 + 0x1a8] = x0 & ~ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))) << (x0 + 0x1c5e40000); (untracked base) */  /* 0x100d4ebd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b08, t21 & t34));  /* table 101db2b08, 64 entries */  /* 0x100d4ebf0 */
    return 0;  /* 0x100d4ebf0 */
    /* 0x100d4ebf4: fsub s0, s8, s12 */
    t43 = sub_100d4fdac((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1, t22, x0, x0, a4, a5);  /* 0x100d4ec00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b18, ((/* ands */ 0) != x0 ? 0 : t21)));  /* table 101db2b18, 64 entries */  /* 0x100d4ec1c */
    return 0;  /* 0x100d4ec1c */
    /* 0x100d4ec30: movi d0, #0000000000000000 */
    t44 = sub_100defd00(t43, t22, x0, x0, a4, a5);  /* 0x100d4ec34 */
    *(uint64_t *)((/* ands */ 0) + 0x1a0) = (*(uint32_t *)((/* ands */ 0) + 0x1a0)) + x0;  /* 0x100d4ec40 */
    t45 = sub_100de0f34(a0, t22, x0, x0, a4, a5);  /* 0x100d4ec48 */
    goto L_100d4e488;  /* 0x100d4ec50 */
L_100d4ec54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b08, x0 & t34));  /* table 101db2b08, 64 entries */  /* 0x100d4ec68 */
    return 0;  /* 0x100d4ec68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b18, ((/* ands */ 0) != x0 ? 0 : x0)));  /* table 101db2b18, 64 entries */  /* 0x100d4ec84 */
    return 0;  /* 0x100d4ec84 */
    goto L_100d4e488;  /* 0x100d4ec88 */
L_100d4ec8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t46 = sub_100df6cc4(t45, t22, x0, x0, a4, a5);  /* 0x100d4ec90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ac8, t28));  /* table 101db2ac8, 64 entries */  /* 0x100d4ecac */
    return 0;  /* 0x100d4ecac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b28, a0));  /* table 101db2b28, 64 entries */  /* 0x100d4eccc */
    return 0;  /* 0x100d4eccc */
    t47 = ((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | x0) == (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ x0) ? 1 : 0);  /* 0x100d4ecdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b38, t47));  /* table 101db2b38, 64 entries */  /* 0x100d4ecf8 */
    return 0;  /* 0x100d4ecf8 */
    t48 = sub_100cfec24(t46, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, a4, a5);  /* 0x100d4ecfc */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0) = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0)) | x0;  /* 0x100d4ed0c */
    /* ldr q0, [x25 + 0x260] (untracked base) */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0) = x0;  /* 0x100d4ed18 */
    t49 = ((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | x0) == (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ x0) ? 1 : 0);  /* 0x100d4ed28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b38, t49));  /* table 101db2b38, 64 entries */  /* 0x100d4ed44 */
    return 0;  /* 0x100d4ed44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - x0)) == x0)) {
        t50 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == x0 ? (x0 + (x0 ^ x0)) - (x0 & x0) : x0);  /* 0x100d4ed84 */
        /* 0x100d4ed88: fsub s10, s8, s12 */
        /* 0x100d4ed94: fsub s2, s10, s0 */
        /* 0x100d4eda0: fcmp s1, s2 */
        t51 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) < x0 ? 1 : 0);  /* 0x100d4eda4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2b58, t51));  /* table 101db2b58, 64 entries */  /* 0x100d4edb8 */
        return 0;  /* 0x100d4edb8 */
        /* 0x100d4edc4: fmov s3, #2.00000000 */
        /* 0x100d4edc8: fmadd s2, s13, s3, s2 */
        /* 0x100d4edcc: fadd s2, s10, s2 */
        /* 0x100d4edd0: fadd s0, s0, s2 */
        /* 0x100d4edd4: fcmp s1, s0 */
        t52 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) < 0 ? 1 : 0);  /* 0x100d4edd8 */
        goto L_100d4ee30;  /* 0x100d4eddc */
    }
    t53 = 0 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4ede0 */
    t54 = 0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4ede4 */
    t55 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? (t54 + 0x0) - t53 : 0);  /* 0x100d4edf4 */
    /* 0x100d4edf8: fsub s10, s8, s12 */
    /* 0x100d4ee04: fsub s2, s10, s0 */
    t56 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))));  /* 0x100d4ee08 */
    /* 0x100d4ee10: fcmp s1, s2 */
    t57 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) < (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4ee14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b58, t57));  /* table 101db2b58, 64 entries */  /* 0x100d4ee28 */
    return 0;  /* 0x100d4ee28 */
L_100d4ee30:;
    t58 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* 0x100d4ee34 */
    t59 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ee3c */
    t60 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) + t59;  /* 0x100d4ee40 */
    t61 = (t60 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ee50 */
    t62 = (t58 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? t61 : 0) & ~ ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1);  /* 0x100d4ee5c */
    t63 = (t58 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? t61 : 0) ^ ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1);  /* 0x100d4ee60 */
    t64 = ((t58 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? t61 : 0) + t63) - t62;  /* 0x100d4ee68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b68, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* table 101db2b68, 64 entries */  /* 0x100d4ee88 */
    return 0;  /* 0x100d4ee88 */
    /* decoy store removed: slot never read */
    if ((t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) {
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t55 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4eeb0 */
        t65 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4eeb8 */
        t66 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) + t65;  /* 0x100d4eebc */
        /* decoy store removed: slot never read */
        if ((t66 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4efa4;  /* 0x100d4eed8 */
        goto L_100d4ef08;  /* 0x100d4eed8 */
        t67 = (ax_dispatch(0x101db2b88, (t66 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? 1 : 0))) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4eedc */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t67;  /* 0x100d4eee0 */
        t68 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) + (0x101db2b88 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* 0x100d4eee8 */
        /* decoy store removed: slot never read */
        if ((t68 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4efa4;  /* 0x100d4ef04 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t67 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef10 */
        t69 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef14 */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t69;  /* 0x100d4ef1c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2b98, /* ubfx */ 0));  /* table 101db2b98, 64 entries */  /* 0x100d4ef30 */
        return 0;  /* 0x100d4ef30 */
        t70 = *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* 0x100d4ef3c */
        t71 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef44 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db2bb8, (/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)))));  /* table 101db2bb8, 64 entries */  /* 0x100d4ef64 */
        return 0;  /* 0x100d4ef64 */
        t72 = (t67 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)))) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef68 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t72;  /* 0x100d4ef6c */
        goto L_100d4f01c;  /* 0x100d4ef70 */
    }
    t73 = (ax_dispatch(0x101db2bb8, (/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef74 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t73;  /* 0x100d4ef78 */
    t74 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4ef80 */
    t75 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) + t74;  /* 0x100d4ef84 */
    /* decoy store removed: slot never read */
    if ((t75 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4efa4;  /* 0x100d4efa0 */
    goto L_100d4ef08;  /* 0x100d4efa0 */
    t76 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4efa8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t76;  /* 0x100d4efb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2b98, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* table 101db2b98, 64 entries */  /* 0x100d4efc4 */
    return 0;  /* 0x100d4efc4 */
    t77 = sub_100d153ec(a0, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, t73, a5);  /* 0x100d4efd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ba8, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* table 101db2ba8, 64 entries */  /* 0x100d4eff0 */
    return 0;  /* 0x100d4eff0 */
    t78 = (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4eff4 */
    t79 = (0x4190000 & ~ t78) | (t78 & ~ 0x4190000) ^ ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) & 0x4190000);  /* 0x100d4f014 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t79;  /* 0x100d4f018 */
L_100d4f01c:;
    t80 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? 1 : 0);  /* 0x100d4f020 */
    t81 = sub_100d1131c(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f034 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2bc8, t80));  /* table 101db2bc8, 64 entries */  /* 0x100d4f054 */
    return 0;  /* 0x100d4f054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2bd8, t81));  /* table 101db2bd8, 64 entries */  /* 0x100d4f070 */
    return 0;  /* 0x100d4f070 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x3)) == a0)) goto L_100d4f1d4;  /* 0x100d4f094 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x3)) == a0)) goto L_100d4f228;  /* 0x100d4f0b0 */
    goto L_100d4f258;  /* 0x100d4f0b0 */
    t82 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* 0x100d4f0b8 */
    /* decoy store removed: slot never read */
    if ((t82 == a0)) goto L_100d4f180;  /* 0x100d4f0d8 */
    /* decoy store removed: slot never read */
    if ((t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4f120;  /* 0x100d4f0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c08, /* csinc */ 0));  /* table 101db2c08, 64 entries */  /* 0x100d4f11c */
    return 0;  /* 0x100d4f11c */
    /* decoy store removed: slot never read */
    if ((t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4f9ec;  /* 0x100d4f13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c28, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* table 101db2c28, 64 entries */  /* 0x100d4f150 */
    return 0;  /* 0x100d4f150 */
    t83 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? 1 : 0);  /* 0x100d4f15c */
    /* decoy store removed: slot never read */
    if ((t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) goto L_100d4f074;  /* 0x100d4f17c */
    goto L_100d4fa40;  /* 0x100d4f17c */
    t84 = (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4f188 */
    /* decoy store removed: slot never read */
    t85 = ax_dispatch(0x101db2c48, (t84 == (*(uint32_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d4f19c */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100d4f1a4 */
    return 0;  /* 0x100d4f1a4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x3)) == a0)) goto L_100d4f1d4;  /* 0x100d4f1d0 */
    goto L_100d4f098;  /* 0x100d4f1d0 */
    t86 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0xa7)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? 0 : x0);  /* 0x100d4f1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c68, t86));  /* table 101db2c68, 64 entries */  /* 0x100d4f1f0 */
    return 0;  /* 0x100d4f1f0 */
    t87 = sub_100df6908(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)), a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f1f8 */
    t88 = sub_100dc7ff8(t87, a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f1fc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x3)) == a0)) goto L_100d4f228;  /* 0x100d4f224 */
    goto L_100d4f258;  /* 0x100d4f224 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c88, /* csinc */ 0));  /* table 101db2c88, 64 entries */  /* 0x100d4f244 */
    return 0;  /* 0x100d4f244 */
    t89 = sub_100df6908(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)), a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f24c */
    t90 = sub_100dc7ff8(t89, a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f250 */
    goto L_100d4f44c;  /* 0x100d4f254 */
L_100d4f258:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c98, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* table 101db2c98, 64 entries */  /* 0x100d4f26c */
    return 0;  /* 0x100d4f26c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ca8, /* ubfx */ 0));  /* table 101db2ca8, 64 entries */  /* 0x100d4f284 */
    return 0;  /* 0x100d4f284 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t91 = ax_dispatch(0x101db2cc8, (t76 == (*(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d4f2a8 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x100d4f2b0 */
    return 0;  /* 0x100d4f2b0 */
    t92 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))));  /* 0x100d4f2b8 */
    *(uint64_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))))) = t92 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4f2c0 */
    /* 0x100d4f2d0: fmov s0, #1.00000000 */
    t93 = sub_100d89ffc(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)), a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f2d8 */
    t94 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x14)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)));  /* 0x100d4f2f0 */
    /* decoy store removed: slot never read */
    t95 = ax_dispatch(0x101db2cd8, (((a1 ^ 0xfffffffd) & a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? 1 : 0));  /* 0x100d4f2fc */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100d4f304 */
    return 0;  /* 0x100d4f304 */
    t96 = (*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) & (*(uint8_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4f31c */
    t97 = (*(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) & (*(uint8_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4f320 */
    t98 = (t96 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (t56)) : /* cinc */ 0);  /* 0x100d4f338 */
    /* 0x100d4f33c: fmov s0, #1.00000000 */
    t99 = sub_100d89ffc(t98, a0, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f340 */
    t100 = sub_100d93a34(t99, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))), (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f358 */
    t101 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f368 */
    t102 = (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))))) | (/* cinc */ 0);  /* 0x100d4f374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ce8, t102));  /* table 101db2ce8, 64 entries */  /* 0x100d4f388 */
    return 0;  /* 0x100d4f388 */
    t103 = sub_100cfec84(t101, a0, t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f38c */
    t104 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f390 */
    t105 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f394 */
    /* decoy store removed: slot never read */
    if ((t105 == t104)) goto L_100d4f3bc;  /* 0x100d4f3b8 */
    goto L_100d4f518;  /* 0x100d4f3b8 */
    t106 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) ? 1 : 0);  /* 0x100d4f3c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d08, t106));  /* table 101db2d08, 64 entries */  /* 0x100d4f3d8 */
    return 0;  /* 0x100d4f3d8 */
    /* 0x100d4f3dc: fsub s0, s12, s13 */
    /* 0x100d4f3e0: fsub s8, s8, s0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)));  /* 0x100d4f3e8 */
    t107 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f3ec */
    t108 = (t107 == ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ? 1 : 0);  /* 0x100d4f3f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d18, t108));  /* table 101db2d18, 64 entries */  /* 0x100d4f408 */
    return 0;  /* 0x100d4f408 */
    /* decoy store removed: slot never read */
    t109 = ax_dispatch(0x101db2d38, *(uint8_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d4f41c */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x100d4f424 */
    return 0;  /* 0x100d4f424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d48, *(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* table 101db2d48, 64 entries */  /* 0x100d4f440 */
    return 0;  /* 0x100d4f440 */
    goto L_100d4f5b8;  /* 0x100d4f448 */
L_100d4f44c:;
    /* ldr x0, [x25 + 0x1c0] (untracked base) */
    t110 = sub_100d843f0(x0, 0 /* unrenderable argument */, x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))), *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f45c */
    t111 = ((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f464 */
    t112 = (*(uint32_t *)(t111)) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f46c */
    *(uint64_t *)(t111) = t112;  /* 0x100d4f470 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2ca8, /* ubfx */ 0));  /* table 101db2ca8, 64 entries */  /* 0x100d4f488 */
    return 0;  /* 0x100d4f488 */
    t113 = (*(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f48c */
    t114 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)))) & ~ t113;  /* 0x100d4f490 */
    *(uint8_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t114;  /* 0x100d4f498 */
    t115 = sub_100d1587c(a0, t93, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f4ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2cb8, *(uint8_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)));  /* table 101db2cb8, 64 entries */  /* 0x100d4f4c4 */
    return 0;  /* 0x100d4f4c4 */
    /* decoy store removed: slot never read */
    if ((t76 == (*(uint8_t *)(t93)))) goto L_100d4f2c4;  /* 0x100d4f4e8 */
    goto L_100d4f2b4;  /* 0x100d4f4e8 */
    t116 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f4ec */
    t117 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))));  /* 0x100d4f4f0 */
    /* decoy store removed: slot never read */
    if ((t117 == t116)) goto L_100d4f3bc;  /* 0x100d4f514 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f524: fmadd s0, s12, s0, s8 */
    /* 0x100d4f530: fmov s2, #0.50000000 */
    /* 0x100d4f534: fmadd s1, s1, s2, s9 */
    t118 = sub_100ce3c1c(x0, t93, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f53c */
    t119 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4f540 */
    t120 = (t119 == ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ? 1 : 0);  /* 0x100d4f548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d18, t120));  /* table 101db2d18, 64 entries */  /* 0x100d4f560 */
    return 0;  /* 0x100d4f560 */
    /* 0x100d4f574: fadd s0, s0, s1 */
    /* 0x100d4f57c: fsub s0, s1, s0 */
    *(uint64_t *)(*(uint8_t *)(t93)) = *(uint32_t *)(*(uint8_t *)(t93));  /* 0x100d4f580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d28, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7af)));  /* table 101db2d28, 64 entries */  /* 0x100d4f598 */
    return 0;  /* 0x100d4f598 */
L_100d4f5b8:;
    /* 0x100d4f5b8: fmov s0, #1.00000000 */
    t121 = sub_100d89ffc(0 /* unrenderable argument */, t93, (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f5bc */
    /* 0x100d4f5c8: movi d4, #0000000000000000 */
    t122 = sub_100d93a34(t121, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8), (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f5d0 */
    t123 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a0, a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f5e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d58, (x0 ^ (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))) | 0x101db2d28));  /* table 101db2d58, 64 entries */  /* 0x100d4f600 */
    return 0;  /* 0x100d4f600 */
    t124 = sub_100cfec84(t123, a0, a0, *(uint64_t *)(((uint64_t)ax_frame) + 0x68), t79, a5);  /* 0x100d4f604 */
    t125 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d4f60c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d68, t125));  /* table 101db2d68, 64 entries */  /* 0x100d4f624 */
    return 0;  /* 0x100d4f624 */
    t126 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d4f62c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d78, t126));  /* table 101db2d78, 64 entries */  /* 0x100d4f640 */
    return 0;  /* 0x100d4f640 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d88, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7af)));  /* table 101db2d88, 64 entries */  /* 0x100d4f658 */
    return 0;  /* 0x100d4f658 */
    /* ldr w1, [x25 + 0x170] (untracked base) */
    t127 = sub_100df6970(a0, x0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t79, a5);  /* 0x100d4f670 */
    /* decoy store removed: slot never read */
    if ((t76 == (*(uint8_t *)(t93)))) goto L_100d4f2c4;  /* 0x100d4f694 */
    goto L_100d4f2b4;  /* 0x100d4f694 */
    t128 = (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) == (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d4f69c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d68, t128));  /* table 101db2d68, 64 entries */  /* 0x100d4f6b4 */
    return 0;  /* 0x100d4f6b4 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f6bc: fmov s1, #0.50000000 */
    /* 0x100d4f6c0: fmsub s0, s12, s1, s8 */
    /* 0x100d4f6cc: fmadd s1, s2, s1, s9 */
    t129 = sub_100ce3c1c(x0, t93, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))), ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t79, a5);  /* 0x100d4f6d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d88, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7af)));  /* table 101db2d88, 64 entries */  /* 0x100d4f6ec */
    return 0;  /* 0x100d4f6ec */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f6f4: fadd s0, s13, s10 */
    /* 0x100d4f70c: fmov s2, #1.00000000 */
    /* 0x100d4f710: fmov s1, s9 */
    t130 = sub_100ce39d0(x0, t93, 0 /* unrenderable argument */, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t79, a5);  /* 0x100d4f718 */
    t131 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4f71c */
    t132 = (t131 == ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10)))) | a1) ? 1 : 0);  /* 0x100d4f724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d18, t132));  /* table 101db2d18, 64 entries */  /* 0x100d4f738 */
    return 0;  /* 0x100d4f738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d28, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7af)));  /* table 101db2d28, 64 entries */  /* 0x100d4f750 */
    return 0;  /* 0x100d4f750 */
    t133 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))) + 0x101d95000;  /* 0x100d4f758 */
    t134 = sub_100dfc754(t133, t133, 0 /* unrenderable argument */, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t79, a5);  /* 0x100d4f760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d98, t42));  /* table 101db2d98, 64 entries */  /* 0x100d4f778 */
    return 0;  /* 0x100d4f778 */
    /* ldr x0, [x25 + 0x2c8] (untracked base) */
    /* 0x100d4f780: fadd s0, s13, s10 */
    /* 0x100d4f794: fmadd s1, s1, s2, s9 */
    t135 = sub_100ce39d0(x0, t93, 0 /* unrenderable argument */, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10, t79, a5);  /* 0x100d4f7b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d88, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x7af)));  /* table 101db2d88, 64 entries */  /* 0x100d4f7d0 */
    return 0;  /* 0x100d4f7d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d98, t42));  /* table 101db2d98, 64 entries */  /* 0x100d4f7e8 */
    return 0;  /* 0x100d4f7e8 */
    /* decoy store removed: slot never read */
    if ((((a1 ^ 0xfffffffd) & a1) == 0x3f333333)) goto L_100d4f954;  /* 0x100d4f80c */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d4f814 */
    t136 = sub_100d93270(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, *(uint8_t *)(t93), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f82c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2db8, 0));  /* table 101db2db8, 64 entries */  /* 0x100d4f844 */
    return 0;  /* 0x100d4f844 */
    t137 = sub_100cfec84(t136, *(uint8_t *)(t93), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f848 */
    t138 = (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))))) & (t46 | t42);  /* 0x100d4f850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2dc8, t138));  /* table 101db2dc8, 64 entries */  /* 0x100d4f864 */
    return 0;  /* 0x100d4f864 */
    /* 0x100d4f870: fsub s0, s0, s12 */
    t139 = sub_100d4fdac(t64, *(uint8_t *)(t93), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f878 */
    t140 = (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))))) ^ (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10));  /* 0x100d4f884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2dd8, (/* csinc */ 0) ^ (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10))));  /* table 101db2dd8, 64 entries */  /* 0x100d4f8a0 */
    return 0;  /* 0x100d4f8a0 */
    /* 0x100d4f8b4: movi d0, #0000000000000000 */
    t141 = sub_100defd00(t139, *(uint8_t *)(t93), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f8b8 */
    *(uint64_t *)(t93 + 0x1a0) = ((*(uint32_t *)(t93 + 0x1a0)) - 0x7470000) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) + 0x7470000;  /* 0x100d4f8d4 */
    t142 = sub_100de0f34(a0, *(uint8_t *)(t93), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f8dc */
    goto L_100d4e488;  /* 0x100d4f8e0 */
L_100d4f8e4:;
    t143 = sub_100dfc754(*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x101d95000, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f8f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2d98, t42));  /* table 101db2d98, 64 entries */  /* 0x100d4f908 */
    return 0;  /* 0x100d4f908 */
    /* 0x100d4f90c: fsub s0, s8, s12 */
    /* 0x100d4f910: fadd s0, s13, s0 */
    /* 0x100d4f91c: fmov s2, #0.50000000 */
    /* 0x100d4f920: fmadd s1, s1, s2, s9 */
    *(uint64_t *)(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))));  /* 0x100d4f928 */
    *(uint64_t *)((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))));  /* 0x100d4f928 */
    t144 = sub_100d50124(((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f92c */
    t145 = (((a1 ^ 0xfffffffd) & a1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4f938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2da8, t145));  /* table 101db2da8, 64 entries */  /* 0x100d4f950 */
    return 0;  /* 0x100d4f950 */
    /* 0x100d4f954: fmov s0, s8 */
    /* 0x100d4f958: fmov s1, s9 */
    t146 = sub_100d9219c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))), t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4f968 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2db8, 0));  /* table 101db2db8, 64 entries */  /* 0x100d4f980 */
    return 0;  /* 0x100d4f980 */
    t147 = (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))))) & (t46 | t42);  /* 0x100d4f988 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2dc8, t147));  /* table 101db2dc8, 64 entries */  /* 0x100d4f99c */
    return 0;  /* 0x100d4f99c */
    t148 = (x0 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8))))) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4f9a8 */
    t149 = (/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4f9b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2dd8, t149));  /* table 101db2dd8, 64 entries */  /* 0x100d4f9c4 */
    return 0;  /* 0x100d4f9c4 */
    goto L_100d4e488;  /* 0x100d4f9c8 */
L_100d4f9cc:;
    t150 = (t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4f9d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c18, t150));  /* table 101db2c18, 64 entries */  /* 0x100d4f9e8 */
    return 0;  /* 0x100d4f9e8 */
    t151 = (t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4f9f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c38, t151));  /* table 101db2c38, 64 entries */  /* 0x100d4fa08 */
    return 0;  /* 0x100d4fa08 */
    t152 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1fb1)) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4fa10 */
    t153 = t152 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))));  /* 0x100d4fa14 */
    t154 = (t153 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4fa1c */
    t155 = (t64 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))) ? 1 : 0);  /* 0x100d4fa24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2c38, t155));  /* table 101db2c38, 64 entries */  /* 0x100d4fa3c */
    return 0;  /* 0x100d4fa3c */
    t156 = *(uint16_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0))))));  /* 0x100d4fa44 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + 0x3)) == a0)) goto L_100d4f1d4;  /* 0x100d4fa70 */
    goto L_100d4f098;  /* 0x100d4fa70 */
    t157 = sub_101803cb4(t146, t4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1fb1) + (x0)))), t4, ((uint64_t)ax_frame) + 0x0, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d4fa74 */
L_100d4e2cc:;  /* target 0x100d4e2cc was not a block leader */
    /* control continues at the address above */
L_100d4e360:;  /* target 0x100d4e360 was not a block leader */
    /* control continues at the address above */
L_100d4e470:;  /* target 0x100d4e470 was not a block leader */
    /* control continues at the address above */
L_100d4e4bc:;  /* target 0x100d4e4bc was not a block leader */
    /* control continues at the address above */
L_100d4e5c4:;  /* target 0x100d4e5c4 was not a block leader */
    /* control continues at the address above */
L_100d4e67c:;  /* target 0x100d4e67c was not a block leader */
    /* control continues at the address above */
L_100d4e69c:;  /* target 0x100d4e69c was not a block leader */
    /* control continues at the address above */
L_100d4e718:;  /* target 0x100d4e718 was not a block leader */
    /* control continues at the address above */
L_100d4e73c:;  /* target 0x100d4e73c was not a block leader */
    /* control continues at the address above */
L_100d4e82c:;  /* target 0x100d4e82c was not a block leader */
    /* control continues at the address above */
L_100d4e934:;  /* target 0x100d4e934 was not a block leader */
    /* control continues at the address above */
L_100d4ef08:;  /* target 0x100d4ef08 was not a block leader */
    /* control continues at the address above */
L_100d4efa4:;  /* target 0x100d4efa4 was not a block leader */
    /* control continues at the address above */
L_100d4f074:;  /* target 0x100d4f074 was not a block leader */
    /* control continues at the address above */
L_100d4f098:;  /* target 0x100d4f098 was not a block leader */
    /* control continues at the address above */
L_100d4f120:;  /* target 0x100d4f120 was not a block leader */
    /* control continues at the address above */
L_100d4f180:;  /* target 0x100d4f180 was not a block leader */
    /* control continues at the address above */
L_100d4f1d4:;  /* target 0x100d4f1d4 was not a block leader */
    /* control continues at the address above */
L_100d4f228:;  /* target 0x100d4f228 was not a block leader */
    /* control continues at the address above */
L_100d4f2b4:;  /* target 0x100d4f2b4 was not a block leader */
    /* control continues at the address above */
L_100d4f2c4:;  /* target 0x100d4f2c4 was not a block leader */
    /* control continues at the address above */
L_100d4f3bc:;  /* target 0x100d4f3bc was not a block leader */
    /* control continues at the address above */
L_100d4f518:;  /* target 0x100d4f518 was not a block leader */
    /* control continues at the address above */
L_100d4f954:;  /* target 0x100d4f954 was not a block leader */
    /* control continues at the address above */
L_100d4f9ec:;  /* target 0x100d4f9ec was not a block leader */
    /* control continues at the address above */
L_100d4fa40:;  /* target 0x100d4fa40 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d4fa78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4fa78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xce) = 0x1;  /* 0x100d4fab0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2de8, *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0xd1)));  /* table 101db2de8, 64 entries */  /* 0x100d4fad8 */
    return 0;  /* 0x100d4fad8 */
L_100d4fadc:;
    t1 = sub_100d9c6f0(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460), a0, 0x0, a3, a4, a5);  /* 0x100d4fae8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d4fb10:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d4fb10 */
    }
    { /* branch to 0x100d4dc5c outside this function */ }  /* 0x100d4fb14 */
L_100d4fb18:;
    return (uint64_t)0x0;  /* 0x100d4fb28 */
}

uint64_t sub_100d4fb2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4fb2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100d4d9fc(a0, a1, a2, ((uint64_t)ax_frame) + 0x18, a4, a5);  /* 0x100d4fb48 */
    return (uint64_t)t1;  /* 0x100d4fb54 */
}

uint64_t sub_100d4fb58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4fb58 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((a1 == 0x100)) {
        goto L_100d4fcfc;  /* 0x100d4fc04 */
    }
    /* ldr x0, [x23 + 0x1c0] (untracked base) */
    t1 = (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ^ 0xfffffffd) == (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) ? 1 : 0);  /* 0x100d4fc38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e08, t1));  /* table 101db2e08, 64 entries */  /* 0x100d4fc4c */
    return 0;  /* 0x100d4fc4c */
L_100d4fc50:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db2e18, ((((*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e2c) + 0x1)) ^ 0x1) | 0xfe) == 0xff ? 1 : 0));  /* 0x100d4fc6c */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d4fc74 */
    return 0;  /* 0x100d4fc74 */
L_100d4fc78:;
    t3 = sub_100d843f0(x0, a0, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c), a3, a4, a5);  /* 0x100d4fc84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e38, (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e2c) + 0x934))));  /* table 101db2e38, 64 entries */  /* 0x100d4fca8 */
    return 0;  /* 0x100d4fca8 */
L_100d4fcac:;
    t4 = sub_100d8374c(t3, a0, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100d4fcb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e38, (a1 == 0x10 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e2c) + 0x934))));  /* table 101db2e38, 64 entries */  /* 0x100d4fce0 */
    return 0;  /* 0x100d4fce0 */
L_100d4fce4:;
    /* ldr w8, [x23 + 0x1a0] (untracked base) */
L_100d4fcfc:;
    return (uint64_t)/* csinc */ 0;  /* 0x100d4fd14 */
L_100d4fd18:;
    t5 = sub_100d8374c(0 /* unrenderable argument */, a0, -1, a3, a4, a5);  /* 0x100d4fd20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + ((t5 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d4fd3c */
    return 0;  /* 0x100d4fd3c */
L_100d4fd40:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((a1 == 0x10 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e2c) + 0x934))));  /* 0x100d4fd60 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d4fd68 */
    return 0;  /* 0x100d4fd68 */
L_100d4fd6c:;
    t7 = sub_100d843f0(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1460)) + 0x1c0), a0, *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e2c), a3, a4, a5);  /* 0x100d4fd84 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + ((a1 == 0x10 ? 1 : 0) & (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1e2c) + 0x934))));  /* 0x100d4fda0 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d4fda8 */
    return 0;  /* 0x100d4fda8 */
}

uint64_t sub_100d4fdac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d4fdac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t v8_b8 = 0;  /* reconstructed temporary */
    uint64_t v9_118 = 0;  /* reconstructed temporary */
    uint64_t v10_8 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* 0x100d4fdd0: fmov s8, s0 */
    /* decoy store removed: slot never read */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f94)) > (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) ? 1 : 0);  /* 0x100d4fe10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e48, t1));  /* table 101db2e48, 64 entries */  /* 0x100d4feb0 */
    return 0;  /* 0x100d4feb0 */
L_100d4feb4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f94)) == 0x0)) {
    L_100d4fed0:;
        goto L_100d4feec;  /* 0x100d4fedc */
    L_100d4fee0:;
        goto L_100d4ff88;  /* 0x100d4fee4 */
    }
L_100d4feec:;
    t2 = (0x8 > ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1) ? 0x8 : (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1);  /* 0x100d4fef0 */
    /* 0x100d4ff0c: smull x8, w8, w10 */
    /* 0x100d4ff18: smaddl x0, w9, w10, x8 */
    t3 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d4ff1c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x8)) == 0x0)) {
    L_100d4ff44:;
        t4 = (*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) & (-0xe000000000000029) * ((*(int32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) & 0x28);  /* 0x100d4ff60 */
        /* 0x100d4ff6c: smaddl x2, w8, w11, x9 */
        t5 = (uint64_t)_memcpy(t3, *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x8), a2);  /* 0x100d4ff74 */
        t6 = sub_100d7dea4(*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x8), *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x8), a2, a3, a4, a5);  /* 0x100d4ff7c */
    }
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x4) = t2;  /* 0x100d4ff84 */
L_100d4ff88:;
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1f90)) + 0x1;  /* 0x100d4ff88 */
    /* 0x100d4ff90: smaddl x8, w23, w8, x20 */
    *(uint64_t *)(0x28 + -0x28) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x150);  /* 0x100d4ff9c */
    *(uint64_t *)(0x28 + -0x20) = a0;  /* 0x100d4ff9c */
    *(uint64_t *)(0x28 + -0x20) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x14c);  /* 0x100d4ffa8 */
    *(uint64_t *)(0x28 + -0x1c) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x134);  /* 0x100d4ffb4 */
    t7 = ((a0 + (a0 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x134)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x134)) ? 1 : 0);  /* 0x100d4ffc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e78, t7));  /* table 101db2e78, 64 entries */  /* 0x100d4ffdc */
    return 0;  /* 0x100d4ffdc */
L_100d4ffe0:;
    /* 0x100d4ffe8: fmov s1, #0.50000000 */
    /* 0x100d4ffec: fmadd s0, s0, s1, s8 */
    t8 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) - 0x134)));  /* 0x100d4fff0 */
    /* 0x100d4fff8: fadd s0, s0, s1 */
    *(uint64_t *)(0x28 + -0xc) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d4fffc */
    v10_8 = ((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x308)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) ? 1 : 0);  /* 0x100d50008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db2e88, v10_8));  /* table 101db2e88, 64 entries */  /* 0x100d5001c */
    return 0;  /* 0x100d5001c */
L_100d50020:;
    *(uint64_t *)(0x28 + -0x4) = *(uint32_t *)((*(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + 0x308)) + 0x74);  /* 0x100d50024 */
    *(uint64_t *)(0x28 + -0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d5002c */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0); (untracked base) */  /* 0x100d50044 */
    /* decoy store removed: slot never read */
    if ((a0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))))) goto L_100d500c0;  /* 0x100d50060 */
    goto L_100d500ac;  /* 0x100d50060 */
L_100d50064:;
    *(uint64_t *)((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0) + -0x4)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d5006c */
    *(uint64_t *)((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0) + -0xc)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d50074 */
    *(uint64_t *)((((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0) + -0x4)) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d50074 */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0); (untracked base) */  /* 0x100d5008c */
    /* decoy store removed: slot never read */
    if ((a0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))))) goto L_100d500c0;  /* 0x100d500a8 */
L_100d500ac:;
    /* ldr w9, [x21 + 0x1a8] (untracked base) */
    v8_b8 = (x0 + ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0)) - (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0) & x0);  /* 0x100d500b8 */
    /* [x21 + 0x1a8] = v8_b8; (untracked base) */  /* 0x100d500bc */
L_100d500c0:;
    return (uint64_t)t6;  /* 0x100d500dc */
L_100d500e0:;
    *(uint64_t *)(v8_b8 + -0x4) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d500e4 */
    *(uint64_t *)(v8_b8 + -0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8));  /* 0x100d500ec */
    /* ldr w8, [x21 + 0x1a0] (untracked base) */
    /* ldr w9, [x21 + 0x1a4] (untracked base) */
    /* [x21 + 0x1a4] = x0 | ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) << x0); (untracked base) */  /* 0x100d50104 */
    /* decoy store removed: slot never read */
    v9_118 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + ((a0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x1f90) + (t8))) ? 1 : 0)));  /* 0x100d50118 */
    ax_indirect_jump(v9_118);  /* runtime-computed target */  /* 0x100d50120 */
    return 0;  /* 0x100d50120 */
}